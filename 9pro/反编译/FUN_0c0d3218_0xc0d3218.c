//  @ 0xc0d3218  (thumb)

undefined4 FUN_0c0d3218(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_7c [28];
  undefined1 auStack_60 [44];
  
  if (param_1 == 0) {
    FUN_0c0d2228(0x2c63b575);
  }
  else {
    iVar1 = func_0x0c0674b4(param_1,0x2c683dc1,&uStack_98);
    if (iVar1 == 1) {
      uStack_8c = uStack_98;
      uStack_88 = 0;
      uStack_84 = 0;
      func_0x0c45f188(&uStack_8c);
      uStack_94 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_94,auStack_60);
      uVar2 = func_0x0c068e20(auStack_60,auStack_7c);
      FUN_0c0d2228(0x2c63aa3c,uStack_98,uVar2);
      FUN_0c0d2228(0x2c63b587);
      return 1;
    }
    func_0x0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
  }
  FUN_0c0d2228(0x2c63b599);
  return 0;
}


