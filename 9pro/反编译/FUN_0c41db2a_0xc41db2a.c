// FUN_0c41db2a @ 0xc41db2a  (thumb)

int FUN_0c41db2a(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_0c41d6f0();
  if (iVar2 < 0) {
    uVar1 = CURL_SSLVERSION_TLSv1_3(-iVar2);
    http_code(0x2c76a70d,uVar1);
  }
  else {
    widget_read_data();
  }
  return -iVar2;
}


