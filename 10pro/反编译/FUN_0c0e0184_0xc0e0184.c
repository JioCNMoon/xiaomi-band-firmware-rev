// FUN_0c0e0184 @ 0xc0e0184  (thumb)

undefined4 FUN_0c0e0184(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0c0e0044(param_1,*(uint *)(param_1 + 0x40) & 3,param_3,*(int *)(param_1 + 100),param_4);
  }
  *(int *)(param_1 + 100) = param_2;
  *(int *)(param_1 + 0x68) = param_2;
  *(uint *)(param_1 + 0x60) = (param_3 + param_2 & 0xfffffff8U) - param_2;
  FUN_0c0e01b8(param_2);
  return 0;
}


