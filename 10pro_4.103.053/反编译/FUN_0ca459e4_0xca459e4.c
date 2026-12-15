// FUN_0ca459e4 @ 0xca459e4  (thumb)

int FUN_0ca459e4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0ca4584c();
  if (iVar1 != 0) {
    return iVar1;
  }
  FUN_0ca45b60(0xca459d5,param_1);
  while ((*(int *)(param_1 + 0x38) != 0 || (*(char *)(param_1 + 0x3c) != '\0'))) {
    iVar1 = FUN_0ca453e0(param_1 + 0x1c,param_1);
    if (iVar1 != 0) {
LAB_0ca45a16:
      FUN_0ca45b80(0);
      FUN_0ca458a8(param_1);
      return iVar1;
    }
  }
  if (*(int *)(param_1 + 0x34) == -1) {
    iVar1 = 0xb;
  }
  else {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    iVar1 = 0;
  }
  goto LAB_0ca45a16;
}


