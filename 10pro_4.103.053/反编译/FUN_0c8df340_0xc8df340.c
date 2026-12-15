// FUN_0c8df340 @ 0xc8df340  (thumb)

undefined4 FUN_0c8df340(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 4) {
    uVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
    iVar1 = func_0x0c597140(0x2cbf9578,uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c597140(0x2cbf9584,uVar2);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = func_0x0c597140(0x2cc0790c,uVar2);
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = func_0x0c597140(0x2cbf95b0,uVar2);
      if (iVar1 == 0) {
        return 3;
      }
      iVar1 = func_0x0c597140(0x2cbf95a0,uVar2);
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = func_0x0c597140(0x2cbf9590,uVar2);
      if (iVar1 == 0) {
        return 5;
      }
    }
  }
  return 0;
}


