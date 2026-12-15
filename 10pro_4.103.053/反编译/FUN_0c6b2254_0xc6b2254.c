// FUN_0c6b2254 @ 0xc6b2254  (thumb)

void FUN_0c6b2254(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (iVar1 == 0) {
    uVar2 = 0x2cc23330;
  }
  else {
    iVar1 = func_0x0c597210(iVar1,0);
    if (iVar1 != 0) {
      iVar1 = func_0x0c597788();
      if (iVar1 == 0) {
        return;
      }
      (*(code *)0x1c05d545)();
      return;
    }
    uVar2 = 0x2cc782d4;
  }
  FUN_0ca4ef40(3,0,0x2cc685c4,0x2cc68e54,0x2cdd07a0,uVar2);
  return;
}


