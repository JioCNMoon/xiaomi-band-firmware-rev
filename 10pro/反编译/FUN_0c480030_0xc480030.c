// FUN_0c480030 @ 0xc480030  (thumb)

int FUN_0c480030(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\x17') {
    if (pcVar2[1] == '\b') {
      if (*(short *)(pcVar2 + 2) != 0x19) {
        return param_1;
      }
      iVar1 = FUN_0c130d20(6,0x2cba5038,0x2cba502c,0x2cd23610,*(undefined4 *)(pcVar2 + 0x10),
                           (int)*(short *)(pcVar2 + 0x14));
      return iVar1;
    }
  }
  else {
    FUN_0c124180(0x2cba4ff0,0xbd);
  }
  iVar1 = FUN_0c124180(0x2cba4ff0,0xbe);
  *(undefined4 *)(unaff_r5 + iVar1) = unaff_r4;
  *(int *)(&stack0xfffffff8 + iVar1) = iVar1;
  if (sRam201115c4 != 0) {
    return (uint)bRam201115ba * 0x188 + iRam201115c8 + 1;
  }
  FUN_0c130d20(3,0x2cba505c,0x2cba502c,0x2cd234f8,pcVar2);
  return 0;
}


