// FUN_0c0037f2 @ 0xc0037f2  (thumb)

void FUN_0c0037f2(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 * param_4 + 0x20081958) == '\0') {
    FUN_0c004890();
    do {
    } while (*(int *)(*(int *)(param_1 * 4 + 0x2007fa20) + 0xc) << 0x1f < 0);
    return;
  }
  FUN_0c0048c6();
  FUN_0c0029fc(param_1);
  if ((param_2 == 4) && (*(char *)(param_1 + 0x2008124c) == '\0')) {
    iVar2 = *(int *)(param_1 * 4 + 0x2007fa20);
    iVar1 = 0;
    while (iVar1 = iVar1 + 4, iVar1 != 900) {
      *(undefined4 *)(param_1 * 900 + 0x20081250 + iVar1) = *(undefined4 *)(iVar2 + iVar1);
    }
    *(undefined1 *)(param_1 + 0x2008124c) = 1;
  }
  return;
}


