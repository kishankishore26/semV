<%@ page language="java" contentType="text/html; charset=UTF-8" pageEncoding="UTF-8"%>
<%@ page import="java.sql.*" %>
<%@ page import="com.student.dao.StudentDAO" %>
<%@ page import="com.student.model.Student" %>
<%@ page import="java.util.List" %>
<%@ page import="java.util.ArrayList" %>
<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Student List</title>
</head>
<body>
	<h2>Student List</h2>
	<table border="1">
		<tr>
			<th>Roll No</th>
			<th>Name</th>
			<th>Email</th>
			<th>Age</th>
			<th>Actions</th>
		</tr>
		<%
			StudentDAO dao = new StudentDAO();
			List<Student> students = new ArrayList<>();
			try{
				students = dao.getAllStudents();
			}catch(SQLException e){
				e.printStackTrace();
				out.println(e.getMessage());
			}
		%>
		<% for(Student student:students){ %>
		<tr>
			<td><%= student.getRollNo() %></td>
			<td><%= student.getName() %></td>
			<td><%= student.getEmail() %></td>
			<td><%= student.getAge() %></td>
			<td>
				<a href="update-students.jsp?RollNo=<%= student.getRollNo() %>">Update</a>
				<a href="delete-students.jsp?RollNo=<%= student.getRollNo() %>">Delete</a>
			</td>
		</tr>
		<% } %>
	</table>
	<a href="index.jsp">Back to Home</a>
</body>
</html>
