// FUN_0c41c380 @ 0xc41c380  (thumb)

void FUN_0c41c380(void)

{
  uint uVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  FUN_0c130d20(4,0x2cb912f8,0x2cb8e884,0x2cd1d048);
  if (iRam2010e774 != 0) {
    func_0x0c4c8a30();
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    if (iRam2010e79c != 0) {
      func_0x0c4c8c08();
      iRam2010e79c = 0;
    }
    if (iRam2010e77c != 0) {
      func_0x0c4c8c08();
      iRam2010e77c = 0;
    }
    uVar1 = (uint)bRam2010e731;
    FUN_0c130d20(4,0x2cb90364,0x2cb8e884,0x2cd1d048,uVar1);
    if (bRam2010e731 != 0) {
      FUN_0c675220();
      bRam2010e731 = 0;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x1e0002;
    uStack_30 = 0x200eb708;
    (*pcRam200eb6e0)(auStack_3c);
    FUN_0c130d20(4,0x2cb91338,0x2cb8e884,0x2cd1d048,uVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb9131c,0x2cb8e884,0x2cd1d048);
  return;
}


