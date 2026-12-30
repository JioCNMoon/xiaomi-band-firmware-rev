// FUN_0c19d1c0 @ 0xc19d1c0  (FUN_0c3a2658)

undefined4 FUN_0c19d1c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) && (param_3 == 0)) || (param_4 != 0)) {
    if (*(int *)(param_1 + 0xa4) == 0) {
      uVar1 = func_0x0c19d10c();
      return uVar1;
    }
    if (*(int *)(param_1 + 0xa4) == 1) {
      uVar1 = func_0x0c19cfa8();
      return uVar1;
    }
    uVar1 = 0xffffbf00;
  }
  else {
    uVar1 = 0xffffbf80;
  }
  return uVar1;
}


