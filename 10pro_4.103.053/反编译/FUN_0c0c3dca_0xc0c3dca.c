// FUN_0c0c3dca @ 0xc0c3dca  (thumb)

void FUN_0c0c3dca(int param_1,int param_2)

{
  int iVar1;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(param_1 + 0x200b87c8) == '\0')) {
    iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
    do {
      *(undefined4 *)(param_1 * 900 + 0x200b87cc + param_2) = *(undefined4 *)(iVar1 + param_2);
      param_2 = param_2 + 4;
    } while (param_2 != 900);
    *(undefined1 *)(param_1 + 0x200b87c8) = 1;
  }
  return;
}


