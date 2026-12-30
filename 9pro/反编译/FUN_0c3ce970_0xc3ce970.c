// FUN_0c3ce970 @ 0xc3ce970  (thumb)

void FUN_0c3ce970(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x14) != 0) &&
      (iVar1 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar1, iVar1 < 1)) &&
     (*(int *)(param_1 + 0x20) != 0)) {
    iVar1 = FUN_0c3c8910();
    if ((iVar1 == 2) && (*(char *)(param_1 + 0xf) != '\0')) {
      FUN_0c3ce964(0x2c7504b6);
    }
    FUN_0c3cca88(*(undefined4 *)(param_1 + 0x20));
  }
  return;
}


