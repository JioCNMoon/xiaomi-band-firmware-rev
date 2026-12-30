// FUN_0c002dc6 @ 0xc002dc6  (thumb)

void FUN_0c002dc6(int param_1)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if ((in_ZR != '\0') && (*(char *)(param_1 + 0x2008124c) == '\0')) {
    iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
    iVar1 = 0;
    while (iVar1 = iVar1 + 4, iVar1 != 900) {
      *(undefined4 *)(param_1 * 900 + 0x20081250 + iVar1) = *(undefined4 *)(iVar2 + iVar1);
    }
    *(undefined1 *)(param_1 + 0x2008124c) = 1;
  }
  return;
}


