// page_setting_details @ 0xc3028c4  (FUN_0c3a2658)

undefined4 page_setting_details(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [8];
  
  func_0x0c4c8980(0x20104770,0,0x2c);
  iRam20104798 = func_0x0c2e9688(6);
  if (iRam20104798 != 0) {
    func_0x0c129aac(auStack_14);
    func_0x0c129af4(auStack_14,2);
    iVar1 = func_0x0c144db4(0x2010477c,auStack_14);
    if (iVar1 < 0) {
      if (iRam20104798 != 0) {
        func_0x0c2e97f4();
        iRam20104798 = 0;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 3;
}


