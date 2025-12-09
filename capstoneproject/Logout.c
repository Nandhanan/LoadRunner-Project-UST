Logout()
{

	lr_start_transaction("logout");

	web_add_cookie("__utmb=78382081.14.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_add_header("Accept-Language", 
		"en-US,en;q=0.9");

	web_url("logout", 
		"URL=https://demowebshop.tricentis.com/logout", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t20.inf", 
		"Mode=HTML", 
		LAST);

	lr_end_transaction("logout",LR_AUTO);

	return 0;
}