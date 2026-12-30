// FUN_0c29ab38 @ 0xc29ab38  (thumb)

void FUN_0c29ab38(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (**(char **)(param_1 + 0x18) == '\0') {
      bVar1 = (*(char **)(param_1 + 0x18))[4];
      uVar2 = (uint)bVar1 << 0x1e;
      if ((uint)bRam200ceed4 != uVar2 >> 0x1f) {
        bRam200ceed4 = (byte)(uVar2 >> 0x1f);
        if ((bVar1 & 2) == 0) {
          if (iRam200c9380 != 0) {
            *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) | 1;
          }
        }
        else if (iRam200c9380 != 0) {
          *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) & 0xfe;
          FUN_0c1d86bc();
          FUN_0c1da340(iRam200c9380);
        }
      }
    }
  }
  return;
}


