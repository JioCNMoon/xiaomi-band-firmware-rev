// FUN_0c54a334 @ 0xc54a334  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54a334(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2011a4a4 != 0) {
    FUN_0c130d20(3,0x2cb8e960,0x2cb91d64,0x2cd35c80);
    iVar1 = iRam2011a4a4;
    *_FUN_0c54a39c = 1;
    FUN_0c9a0c8c(iVar1);
    iVar1 = FUN_0c9a38a0(iRam2011a4a4);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c9a3914(iRam2011a4a4,iVar3);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0xc) = 0;
      } while (iVar1 != iVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbd1b0c,0x2cb91d64,0x2cd35c80);
  return;
}


