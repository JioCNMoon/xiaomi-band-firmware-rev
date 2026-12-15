// FUN_0c6cd670 @ 0xc6cd670  (thumb)

void FUN_0c6cd670(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c596250();
  if (*(short *)(param_1 + 8) == 0x27) {
    func_0x0c596b38();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  if ((*(short *)(param_1 + 8) == 0x1b) && (*(char *)(*(int *)(iVar1 + 0x18) + 0x12) != '\0')) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
    return;
  }
  return;
}


