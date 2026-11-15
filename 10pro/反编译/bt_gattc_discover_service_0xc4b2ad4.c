// bt_gattc_discover_service @ 0xc4b2ad4  (FUN_0c3a2658)

void bt_gattc_discover_service(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 == 7) {
    cVar1 = func_0x0c4c8310(param_1);
    if ((cVar1 == '\0') && (iRam201135ac != 0)) {
      iVar2 = func_0x0c99b688();
      if (iVar2 == 0) {
        func_0x0c130d20(3,0x2cbaf328,0x2cbaf2bc,0x2cd25fcc);
      }
      else {
        bRam200d44ec = bRam200d44ec ^ 1;
        func_0x0c130d20(6,0x2cbaf34c,0x2cbaf2bc,0x2cd25fcc,bRam200d44ec);
        isArray(iVar2,bRam200d44ec);
        func_0x0c31ae44(0x2cb8630c,(int)(char)bRam200d44ec);
      }
    }
  }
  return;
}


