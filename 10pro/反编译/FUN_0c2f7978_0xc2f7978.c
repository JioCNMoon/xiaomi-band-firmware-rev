// FUN_0c2f7978 @ 0xc2f7978  (thumb)

undefined4 FUN_0c2f7978(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x8c) == param_2) {
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(param_1 + 0x8c) = param_2;
    return 1;
  }
  return 0;
}


