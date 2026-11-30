<%@ page language="java" contentType="text/html; charset=UTF-8" pageEncoding="UTF-8"%>
<%@ page import="java.sql.*" %>
<%@ page import="com.student.model.Student" %>
<%@ page import="com.student.dao.StudentDAO" %>
<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Add Students</title>
</head>
<body>
	<h2>Add Students</h2>
	<form action="add-students.jsp" method="POST">
		RollNo: <input type="text" name="rollNo"><br>
		Name: <input type="text" name="name"><br>
		Email: <input type="text" name="email"><br>
		Age: <input type="text" name="age"><br>
		<input type="submit" value="Submit">
	</form>
	
	<%
		if(request.getMethod().equals("POST")){
			int rollNo=Integer.parseInt(request.getParameter("rollNo"));
			String name=request.getParameter("name");
			String email=request.getParameter("email");
			int age=Integer.parseInt(request.getParameter("age"));
			
			Student student = new Student(rollNo,name,email,age);
			StudentDAO dao = new StudentDAO();
			
			try{
				dao.addStudent(student);
				out.println("<p>Student added succesfully.</p>");
			}catch(SQLException e){
				e.printStackTrace();
				out.println(e.getMessage());
			}
			
		}
	%>
	
	<a href="index.jsp">Back to home</a>
</body>
</html>
