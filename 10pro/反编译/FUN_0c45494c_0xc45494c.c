// FUN_0c45494c @ 0xc45494c  (thumb)

void FUN_0c45494c(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8410();
  if (*(short *)(param_1 + 8) == 0x24) {
    func_0x0c4c7aa8();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  if ((*(short *)(param_1 + 8) == 0x18) && (*(char *)(*(int *)(iVar1 + 0x18) + 0x12) != '\0')) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  }
  return;
}


