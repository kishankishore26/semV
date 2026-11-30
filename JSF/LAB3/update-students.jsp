<%@ page language="java" contentType="text/html; charset=UTF-8" pageEncoding="UTF-8"%>
<%@ page import="java.sql.*" %>
<%@ page import="com.student.model.Student" %>
<%@ page import="com.student.dao.StudentDAO" %>
<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Update Students</title>
</head>
<body>
	<h2>Update Student</h2>
	<%
		int rollNo = Integer.parseInt(request.getParameter("rollNo"));
		StudentDAO dao = new StudentDAO();
		Student student = new Student();
		for(Student s: dao.getAllStudents()){
			if(s.getRollNo()==rollNo){
				student = s;
				break;
			}
		}
	%>
	<form action="update-students.jsp" method="POST">
		Roll No: <input type="text" name="rollNo" value="<%=student.getRollNo() %>" readonly="readonly"><br>
		Name: <input type="text" name="name" value="<%=student.getName() %>"><br>
		Email: <input type="text" name="email" value="<%=student.getEmail() %>"><br>
		Age: <input type="text" name="age" value="<%=student.getAge() %>"><br>
		<input type="submit" value="Submit">
	</form>
	
	<%
		if(request.getMethod().equals("POST")){
			int rollNoUpdate = Integer.parseInt(request.getParameter("rollNo"));
			String name = request.getParameter("name");
			String email = request.getParameter("email");
			int age = Integer.parseInt(request.getParameter("age"));
			
			Student updatedStudent = new Student(rollNoUpdate,name,email,age);
			try{
				dao.updateStudent(updatedStudent);
				out.println("<p>Student updated successfully!</p>");
			}catch(SQLException e){
				e.printStackTrace();
				out.println(e.getMessage());
			}
		}
	%>
	<a href="index.jsp">Back to Home</a>
</body>
</html>
