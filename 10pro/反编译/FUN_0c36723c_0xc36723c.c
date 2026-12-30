// FUN_0c36723c @ 0xc36723c  (thumb)

undefined4 FUN_0c36723c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 4)) {
    FUN_0c366f1c();
  }
  uVar1 = FUN_0c110a98(param_2,param_3 | 0x400,param_4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_0c366db4(param_1);
  return *(undefined4 *)(param_1 + 4);
}


