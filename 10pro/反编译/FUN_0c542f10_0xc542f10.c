// FUN_0c542f10 @ 0xc542f10  (thumb)

void FUN_0c542f10(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_1 + 0x18);
  if (((pcVar2 != (char *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) && (*pcVar2 == '\0')) {
    uVar1 = (uint)(byte)pcVar2[4] << 0x1e;
    if ((uint)bRam20119e78 != uVar1 >> 0x1f) {
      bRam20119e78 = (byte)(uVar1 >> 0x1f);
      if ((pcVar2[4] & 2U) == 0) {
        if (iRam20119e74 != 0) {
          func_0x0c4c7ba8();
          return;
        }
      }
      else if (iRam20119e74 != 0) {
        func_0x0c4c82c0();
        func_0x0c4c7e28(iRam20119e74);
      }
    }
  }
  return;
}


