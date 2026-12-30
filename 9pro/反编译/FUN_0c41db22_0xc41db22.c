// FUN_0c41db22 @ 0xc41db22  (thumb)

int FUN_0c41db22(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r4;
  
  iVar2 = FUN_0c066608();
  if (iVar2 == 0) {
    http_code(0x2c76a6f4,*unaff_r4);
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0c41d6f0();
    iVar2 = -iVar3;
    if (iVar3 < 0) {
      uVar1 = CURL_SSLVERSION_TLSv1_3(iVar2);
      http_code(0x2c76a70d,uVar1);
      return iVar2;
    }
  }
  widget_read_data();
  return iVar2;
}


