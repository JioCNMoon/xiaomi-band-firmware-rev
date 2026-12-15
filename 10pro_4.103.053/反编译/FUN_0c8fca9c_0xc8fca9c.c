// FUN_0c8fca9c @ 0xc8fca9c  (thumb)

undefined4 FUN_0c8fca9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [44];
  int iStack_30;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  uVar1 = FUN_0c86d654(1);
  func_0x0c596e18(auStack_5c,0,0x4c,uStack_10);
  uStack_64 = 0x1010001;
  uStack_60 = 0;
  iVar2 = func_0x0c5975e0(auStack_5c,param_1,&uStack_64);
  if (iVar2 == 1) {
    if (iStack_30 != 0) {
      uVar1 = func_0x0c596f10(uVar1);
      func_0x0c595ba8();
      func_0x0c596a70(auStack_5c);
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccd8c40,0x2cc782d4,0x2ce05f80,param_1);
  }
  return 0;
}


