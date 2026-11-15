//  @ 0xc0d28f8  (thumb)

undefined4 FUN_0c0d28f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c0674b4(param_1,0x2c75ca85,&uStack_3c,&uStack_40);
  if (iVar1 == 2) {
    if (uStack_40 < 2) {
      if (iRam200b970c == 0) {
        iRam200b970c = func_0x0c44f5cc(0x2c63c570);
      }
      if (iRam200b970c == -1) goto LAB_0c0d291a;
      func_0x0c4349c0(auStack_38,0,0x20);
      uStack_2c = 1;
      uStack_28 = uStack_3c;
      uStack_30 = uStack_40;
      uStack_24 = 0x1c;
      func_0x0c06a09c(0x2c63b292,uStack_40,uStack_3c);
      func_0x0c08345c(0x2c63c570,iRam200b970c,auStack_38);
    }
    else {
      func_0x0c06b0e8(3,0x2c63b26a,0x2c74f275);
    }
    FUN_0c0d2228(0x2c63b2b5);
    uVar2 = 1;
  }
  else {
    func_0x0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
LAB_0c0d291a:
    FUN_0c0d2228(0x2c63b2c6);
    uVar2 = 0;
  }
  return uVar2;
}


