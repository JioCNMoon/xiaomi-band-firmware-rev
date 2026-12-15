// FUN_0c5e0960 @ 0xc5e0960  (thumb)

void FUN_0c5e0960(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x11) == '\0') {
    *(short *)(iVar1 + 4) = *(short *)(iVar1 + 4) + 1;
    iVar1 = *(int *)(param_1 + 0x30);
    if (((10 < *(ushort *)(iVar1 + 4)) && (*(char *)(iVar1 + 0x11) == '\0')) &&
       (*(char *)(iVar1 + 0x10) != '\0')) {
      *(undefined1 *)(iVar1 + 0x11) = 1;
      FUN_0ca4ef40(6,0,0x2cc3dd0c,0x2cc3dd04,*(undefined1 *)(*(int *)(param_1 + 0x30) + 0x11));
    }
    return;
  }
  *(undefined2 *)(iVar1 + 4) = 0;
  return;
}


