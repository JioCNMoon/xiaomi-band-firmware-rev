// FUN_0cac5c2c @ 0xcac5c2c  (thumb)

void FUN_0cac5c2c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  *param_2 = 0;
  FUN_0cac588c(param_2 + 1,0,0x7d,0,param_4);
  uVar2 = 0x7d / *(int *)(param_1 + 0x70);
  uVar1 = FUN_0cac51c8((uVar2 & 0xffff) << 1);
  param_2[4] = uVar1;
  *(undefined2 *)(param_2 + 5) = 0;
  *(short *)((int)param_2 + 0x16) = (short)uVar2;
  return;
}


