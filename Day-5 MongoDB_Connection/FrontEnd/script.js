const API_URI="http://localhost:5000/api/tasks";
const taskForm=document.getElementById("taskForm");
const taskList=document.getElementById("taskList");
const desriptionInput=document.getElementById("description");
const titleInput=document.getElementById("title");

async function fetchTasks(){
    try {
        const response=await fetch(API_URI);
        const tasks=await response.json();
        taskList.innerHTML=""

        tasks.forEach(task => {
            const taskDiv=document.createElement("li");
            taskDiv.classList.add("task-item");
            taskDiv.innerHTML=`<h3>${task.title}</h3>
             <p>${task.description}</p><small>Stauts:${task.status}</small>`
            <hr>
            taskList.appendChild(taskDiv);
        })
    }
    catch (error) { 
            console.error("Error fetching tasks:", error);
        }   
    }  
taskForm.addEventListener("submit",async (e)=>{
    e.preventDefault();
    const title=titleInput.valuetrim();
    const description=desriptionInput.value.trim();
    if(!title){
        alert("Title is required");
        return;
    }
    try{
        const response=await fetch(API_URI,{
            method:"POST",
            headers:{"Content-Type":"application.json"

            },
            body:JSON.stringify({title,description})
        });
        if(response.ok){
           throw new Error("Failed to add");
        }
        titleInput.value="";    
        descriptionInput.value="";
        fetchTasks();
    }
    catch(error){
        console.error("Error",error);
    }
});
