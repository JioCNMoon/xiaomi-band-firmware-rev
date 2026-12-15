// FUN_0c5e0968 @ 0xc5e0968  (thumb)

void FUN_0c5e0968(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(short *)(param_4 + 4) = *(short *)(param_4 + 4) + 1;
  iVar1 = *(int *)(param_1 + 0x30);
  if (((10 < *(ushort *)(iVar1 + 4)) && (*(char *)(iVar1 + 0x11) == '\0')) &&
     (*(char *)(iVar1 + 0x10) != '\0')) {
    *(undefined1 *)(iVar1 + 0x11) = 1;
    FUN_0ca4ef40(6,0,0x2cc3dd0c,0x2cc3dd04,*(undefined1 *)(*(int *)(param_1 + 0x30) + 0x11));
  }
  return;
}


