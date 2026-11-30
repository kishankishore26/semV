<%@ page language="java" contentType="text/html; charset=UTF-8" pageEncoding="UTF-8"%>
<%@ page import="java.sql.*" %>
<%@ page import="com.student.dao.StudentDAO" %>
<%@ page import="com.student.model.Student" %>
<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Delete Student</title>
</head>
<body>
	<h2>Delete Students</h2>
	<form action="delete-students.jsp" method="post">
		Enter the roll No to be deleted: <input type="text" name="rollNo">
		<input type="submit" value="Submit">
	</form>
	
	<%
		if(request.getMethod().equals("POST")){
			String rollNo=request.getParameter("rollNo");
			
			if(rollNo!=null && !rollNo.trim().isEmpty()){
				int rollNostr=Integer.parseInt(rollNo);
				
				StudentDAO dao = new StudentDAO();
				
				try{
					dao.deleteStudent(rollNostr);
					out.println("<p>Student with "+rollNostr+" deleted succesfully.</p>");
				}catch(SQLException e){
					e.printStackTrace();
					out.println(e.getMessage());
				}
			}else{
				out.println("<p>Enter valid rollNo</p>");
			}
		}
	%>
	<br>
	<a href="index.jsp">Back to Home</a>
</body>
</html>
