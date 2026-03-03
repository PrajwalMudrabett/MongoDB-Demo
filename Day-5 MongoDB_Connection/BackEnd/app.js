require("dotenv").config();
const express = require("express");
const cors = require("cors");
const mongoose = require("mongoose");
const app = express();
app.use(cors());
app.use(express.json());
const TaskRoutes=require("./Routes/TaskRoutes");
mongoose.connect(process.env.MONGO_URI,).then(() => console.log("Connected to MongoDB"));
app.use("/api/tasks",TaskRoutes); 


const PORT = process.env.PORT;
app.listen(PORT, () => {
    console.log(`Server is running on port ${PORT}`);
})