// FUN_0c223f38 @ 0xc223f38  (thumb)

void FUN_0c223f38(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  pbVar1 = (byte *)FUN_0c220f4c();
  puVar3 = (undefined4 *)0x200caf1c;
  FUN_0c06b0e8(6,0x2c69d0d0,0x2c69ecb0,0x2c69e6a1,*pbVar1,iRam200caf1c,0);
  uVar2 = (uint)*pbVar1;
  if ((uVar2 < 2) || (uVar2 - 5 < 2)) {
    if (iRam200caf1c == 0) {
      return;
    }
  }
  else {
    if (uVar2 - 3 < 2) {
      if (iRam200cb4d4 != 0) {
        return;
      }
      iRam200cb4d4 = FUN_0c1da288(&UNK_0c29efd1,300000);
      return;
    }
    if (uVar2 != 2) {
      return;
    }
    if (*(short *)(pbVar1 + 0x84) == 0) {
      return;
    }
    if (iRam200caf1c == 0) {
      iRam200caf1c = 1;
    }
    puVar3 = (undefined4 *)0x200cb4d4;
    if (iRam200cb4d4 == 0) {
      return;
    }
    FUN_0c1d8698();
  }
  *puVar3 = 0;
  return;
}


