// FUN_0c761c80 @ 0xc761c80  (thumb)

void FUN_0c761c80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x454) = 0;
    if (*(char *)(iVar1 + 0x461) != '\0') {
      FUN_0c8da4b0(0x2cc8ab00);
    }
    if (*(int *)(iVar1 + 0x688) != 0) {
      FUN_0c8daab8(0x2cbe2cf8);
      FUN_0c8d961c(*(undefined4 *)(iVar1 + 0x688));
      *(undefined4 *)(iVar1 + 0x688) = 0;
    }
    (*(code *)0x1c065829)(iVar1 + 0x1dc,*(byte *)(iVar1 + 0x461) + 6);
    return;
  }
  return;
}


