Buyitem()
{

	lr_start_transaction("buy");

	web_add_cookie("__utmb=78382081.3.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_add_auto_header("Accept-Language", 
		"en-US,en;q=0.9");

	lr_think_time(16);

	web_url("books", 
		"URL=https://demowebshop.tricentis.com/books", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/", 
		"Snapshot=t4.inf", 
		"Mode=HTML", 
		LAST);

	web_set_sockets_option("TLS_SNI", "0");

	web_add_cookie("__utmb=78382081.4.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_custom_request("1", 
		"URL=https://demowebshop.tricentis.com/addproducttocart/catalog/13/1/1", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/books", 
		"Snapshot=t5.inf", 
		"Mode=HTML", 
		"EncType=", 
		LAST);

	web_url("computers", 
		"URL=https://demowebshop.tricentis.com/computers", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/books", 
		"Snapshot=t6.inf", 
		"Mode=HTML", 
		LAST);

	web_add_cookie("__utmb=78382081.5.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_set_sockets_option("TLS_SNI", "1");

	web_url("Desktops", 
		"URL=https://demowebshop.tricentis.com/desktops", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/computers", 
		"Snapshot=t7.inf", 
		"Mode=HTML", 
		LAST);

	web_add_cookie("__utmb=78382081.6.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_custom_request("1_2", 
		"URL=https://demowebshop.tricentis.com/addproducttocart/catalog/72/1/1", 
		"Method=POST", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=application/json", 
		"Referer=https://demowebshop.tricentis.com/desktops", 
		"Snapshot=t8.inf", 
		"Mode=HTML", 
		"EncType=", 
		LAST);

	web_url("build-your-cheap-own-computer", 
		"URL=https://demowebshop.tricentis.com/build-your-cheap-own-computer", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/desktops", 
		"Snapshot=t9.inf", 
		"Mode=HTML", 
		LAST);

	web_add_cookie("__utmb=78382081.7.10.1765269686; DOMAIN=demowebshop.tricentis.com");

/*Correlation comment - Do not change!  Original value='642125' Name ='ZipPostalCode' Type ='ResponseBased'*/
	web_reg_save_param_attrib(
		"ParamName=ZipPostalCode",
		"TagName=input",
		"Extract=value",
		"Name=ZipPostalCode",
		"Id=ZipPostalCode",
		"Class=zip-input",
		"Type=text",
		SEARCH_FILTERS,
		"IgnoreRedirections=No",
		"RequestUrl=*/cart*",
		LAST);

/*Correlation comment - Do not change!  Original value='checkout' Name ='checkout' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=checkout",
		"RegExp=div\\ class=\"(.*?)-buttons",
		"Ordinal=2",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		"RequestUrl=*/cart*",
		LAST);

	web_url("Shopping cart (1)", 
		"URL=https://demowebshop.tricentis.com/cart", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/build-your-cheap-own-computer", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_convert_param("checkout_URL3",
		"SourceString={checkout}",
		"SourceEncoding=HTML",
		"TargetEncoding=URL",
		LAST);

	web_convert_param("checkout_URL2",
		"SourceString={checkout}",
		"SourceEncoding=HTML",
		"TargetEncoding=URL",
		LAST);

	web_convert_param("checkout_URL1",
		"SourceString={checkout}",
		"SourceEncoding=HTML",
		"TargetEncoding=URL",
		LAST);

	web_convert_param("checkout_PLAIN",
		"SourceString={checkout}",
		"SourceEncoding=HTML",
		"TargetEncoding=PLAIN",
		LAST);

	web_add_cookie("__utmb=78382081.8.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_url("Shopping cart (1)_2", 
		"URL=https://demowebshop.tricentis.com/cart", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://demowebshop.tricentis.com/cart", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	web_add_cookie("__utmb=78382081.9.10.1765269686; DOMAIN=demowebshop.tricentis.com");

/*Correlation comment - Do not change!  Original value='4589438' Name ='billing_address_id' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=billing_address_id",
		"RegExp=option\\ value=\"(.*?)\">sudharson\\ R,\\ 3",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=Yes",
		"RequestUrl=*/onepage{checkout}*",
		LAST);

	web_submit_data("cart",
		"Action=https://demowebshop.tricentis.com/cart",
		"Method=POST",
		"EncType=multipart/form-data",
		"TargetFrame=",
		"RecContentType=text/html",
		"Referer=https://demowebshop.tricentis.com/cart",
		"Snapshot=t12.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=itemquantity6113128", "Value=1", ENDITEM,
		"Name=discountcouponcode", "Value=", ENDITEM,
		"Name=giftcardcouponcode", "Value=", ENDITEM,
		"Name=CountryId", "Value=2", ENDITEM,
		"Name=StateProvinceId", "Value=63", ENDITEM,
		"Name=ZipPostalCode", "Value={ZipPostalCode}", ENDITEM,
		"Name=termsofservice", "Value=on", ENDITEM,
		"Name={checkout}", "Value={checkout}", ENDITEM,
		LAST);

	web_set_sockets_option("TLS_SNI", "0");

	web_add_cookie("__utmb=78382081.10.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	lr_think_time(33);

	web_submit_data("OpcSaveBilling",
		"Action=https://demowebshop.tricentis.com/{checkout}/OpcSaveBilling/",
		"Method=POST",
		"EncodeAtSign=YES",
		"TargetFrame=",
		"RecContentType=application/json",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t13.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=billing_address_id", "Value={billing_address_id}", ENDITEM,
		"Name=BillingNewAddress.Id", "Value=0", ENDITEM,
		"Name=BillingNewAddress.FirstName", "Value=sudharson", ENDITEM,
		"Name=BillingNewAddress.LastName", "Value=R", ENDITEM,
		"Name=BillingNewAddress.Email", "Value=sudharson@sudharson.com", ENDITEM,
		"Name=BillingNewAddress.Company", "Value=", ENDITEM,
		"Name=BillingNewAddress.CountryId", "Value=0", ENDITEM,
		"Name=BillingNewAddress.StateProvinceId", "Value=0", ENDITEM,
		"Name=BillingNewAddress.City", "Value=", ENDITEM,
		"Name=BillingNewAddress.Address1", "Value=", ENDITEM,
		"Name=BillingNewAddress.Address2", "Value=", ENDITEM,
		"Name=BillingNewAddress.ZipPostalCode", "Value=", ENDITEM,
		"Name=BillingNewAddress.PhoneNumber", "Value=", ENDITEM,
		"Name=BillingNewAddress.FaxNumber", "Value=", ENDITEM,
		LAST);

	web_submit_data("OpcSaveShipping",
		"Action=https://demowebshop.tricentis.com/{checkout}/OpcSaveShipping/",
		"Method=POST",
		"EncodeAtSign=YES",
		"TargetFrame=",
		"RecContentType=application/json",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t14.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=shipping_address_id", "Value={billing_address_id}", ENDITEM,
		"Name=ShippingNewAddress.Id", "Value=0", ENDITEM,
		"Name=ShippingNewAddress.FirstName", "Value=sudharson", ENDITEM,
		"Name=ShippingNewAddress.LastName", "Value=R", ENDITEM,
		"Name=ShippingNewAddress.Email", "Value=sudharson@sudharson.com", ENDITEM,
		"Name=ShippingNewAddress.Company", "Value=", ENDITEM,
		"Name=ShippingNewAddress.CountryId", "Value=0", ENDITEM,
		"Name=ShippingNewAddress.StateProvinceId", "Value=0", ENDITEM,
		"Name=ShippingNewAddress.City", "Value=", ENDITEM,
		"Name=ShippingNewAddress.Address1", "Value=", ENDITEM,
		"Name=ShippingNewAddress.Address2", "Value=", ENDITEM,
		"Name=ShippingNewAddress.ZipPostalCode", "Value=", ENDITEM,
		"Name=ShippingNewAddress.PhoneNumber", "Value=", ENDITEM,
		"Name=ShippingNewAddress.FaxNumber", "Value=", ENDITEM,
		"Name=PickUpInStore", "Value=true", ENDITEM,
		"Name=PickUpInStore", "Value=false", ENDITEM,
		LAST);

	web_submit_data("OpcSavePaymentMethod",
		"Action=https://demowebshop.tricentis.com/{checkout}/OpcSavePaymentMethod/",
		"Method=POST",
		"TargetFrame=",
		"RecContentType=application/json",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t15.inf",
		"Mode=HTML",
		ITEMDATA,
		"Name=paymentmethod", "Value=Payments.CashOnDelivery", ENDITEM,
		LAST);

	web_custom_request("OpcSavePaymentInfo",
		"URL=https://demowebshop.tricentis.com/{checkout}/OpcSavePaymentInfo/",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=application/json",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t16.inf",
		"Mode=HTML",
		"EncType=",
		LAST);

	lr_think_time(5);

	web_custom_request("OpcConfirmOrder",
		"URL=https://demowebshop.tricentis.com/{checkout}/OpcConfirmOrder/",
		"Method=POST",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=application/json",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t17.inf",
		"Mode=HTML",
		"EncType=",
		LAST);

	web_url("completed",
		"URL=https://demowebshop.tricentis.com/{checkout}/completed/",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://demowebshop.tricentis.com/onepage{checkout}",
		"Snapshot=t18.inf",
		"Mode=HTML",
		LAST);

	web_add_cookie("__utmb=78382081.13.10.1765269686; DOMAIN=demowebshop.tricentis.com");

	web_url("Tricentis Demo Web Shop",
		"URL=https://demowebshop.tricentis.com/",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://demowebshop.tricentis.com/{checkout}/completed/",
		"Snapshot=t19.inf",
		"Mode=HTML",
		LAST);

	lr_end_transaction("buy",LR_AUTO);

	return 0;
}
