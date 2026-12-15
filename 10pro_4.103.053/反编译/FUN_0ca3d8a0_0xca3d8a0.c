// FUN_0ca3d8a0 @ 0xca3d8a0  (thumb)

undefined4 FUN_0ca3d8a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  FUN_0ca2cf70();
  uVar1 = FUN_0ca3bdd8(param_1,param_2);
  FUN_0ca2cfb4();
  return uVar1;
}


