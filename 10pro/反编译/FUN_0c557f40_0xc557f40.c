// FUN_0c557f40 @ 0xc557f40  (thumb)

void FUN_0c557f40(void)

{
  undefined4 uVar1;
  
  if (iRam2011cba0 != 0) {
    FUN_0c9e53c8(*(undefined4 *)(iRam2011cba0 + (iRam2011cb9c + 0x1fffffff) * 8),5,0);
  }
  if (iRam2011cb80 != 0) {
    uVar1 = FUN_0c9e53c8(iRam2011cb80,5,0);
    FUN_0c130d20(6,0x2cbd5884,0x2cbd4ddc,0x2cd36944,uVar1);
  }
  uRam2011cb94 = 1;
  if (iRam2011cb90 != 0) {
    FUN_0c98151c();
    iRam2011cb90 = 0;
  }
  if (iRam2011cb80 != 0) {
    func_0x0c4c7aa8();
    iRam2011cb80 = 0;
  }
  return;
}


