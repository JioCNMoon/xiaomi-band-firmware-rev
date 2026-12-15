// FUN_0c8fcad8 @ 0xc8fcad8  (thumb)

undefined4 FUN_0c8fcad8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 auStack_5c [44];
  int iStack_30;
  
  func_0x0c596e18(auStack_5c,0,0x4c);
  uStack_64 = 0x1010001;
  uStack_60 = 0;
  iVar1 = func_0x0c5975e0(auStack_5c,param_1,&uStack_64);
  if (iVar1 == 1) {
    if (iStack_30 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd8c40,0x2cc782d4,0x2ce05f80,param_1);
    }
    else {
      iVar1 = func_0x0c596f10(0x2010140c);
      func_0x0c595ba8();
      func_0x0c596a70(auStack_5c);
      if (iVar1 != 0) {
        uVar2 = FUN_0c907870(iVar1,param_2);
        func_0x0c595dd0(iVar1);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}


