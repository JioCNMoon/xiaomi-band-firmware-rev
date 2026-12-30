// FUN_0c3c86a4 @ 0xc3c86a4  (thumb)

void FUN_0c3c86a4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c1b9e44(*(undefined4 *)(param_1 + 0x50));
  if (iVar1 != 0) {
    FUN_0c04a0d8(0x200adb20);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_1 + 0x50);
    FUN_0c1c67a0(iVar1);
    *(int *)(iVar1 + 0xc) = param_1;
    FUN_0c04a194(0x200adb20);
  }
  return;
}


