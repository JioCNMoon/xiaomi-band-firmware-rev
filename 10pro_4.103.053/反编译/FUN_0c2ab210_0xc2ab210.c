// FUN_0c2ab210 @ 0xc2ab210  (thumb)

undefined4 FUN_0c2ab210(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  *(int *)(param_1 + 0xcf0) = iVar1;
  *(uint *)(param_1 + 0xcf8) = (uint)*(byte *)(param_2 + 0x311);
  if ((*(byte *)(param_1 + 0xcdd) == 0) || (*(byte *)(param_2 + 0x311) < *(byte *)(param_1 + 0xcdd))
     ) {
    *(byte *)(param_1 + 0xcdd) = *(byte *)(param_2 + 0x311);
  }
  if (((*(int *)(param_1 + 0xbf8) != 0 || *(int *)(param_1 + 0xbfc) != 0) &&
      (*(char *)(param_1 + 0xcde) == '\0')) && (iVar1 == 0x1a0)) {
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 8;
  }
  if (*(char *)(param_2 + 0x311) == '\n') {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbeac30);
    }
    FUN_0c2991a8(param_2,1);
    iVar1 = *(int *)(param_1 + 0xe0);
  }
  else if ((*(char *)(param_2 + 0x311) == '\x14') ||
          ((*(char *)(param_1 + 0xf9) == '\x02' && (iVar1 == 0x65)))) {
    **(undefined4 **)(param_2 + 0x2e8) = 2;
    iVar1 = *(int *)(param_1 + 0xe0);
  }
  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xef | (iVar1 - 100U < 100) << 4;
  if (iVar1 != 0xcc) {
    if (iVar1 != 0x130) {
      return 0;
    }
    if (*(char *)(param_1 + 0x390) != '\0') {
      *(byte *)(param_1 + 0xdb1) = *(byte *)(param_1 + 0xdb1) | 1;
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x10;
  return 0;
}


