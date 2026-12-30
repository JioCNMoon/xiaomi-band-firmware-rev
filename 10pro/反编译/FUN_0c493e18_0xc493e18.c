// FUN_0c493e18 @ 0xc493e18  (thumb)

void FUN_0c493e18(void)

{
  undefined4 in_r3;
  uint uVar1;
  
  FUN_0c130d20(4,0x2cbaa904,0x2cb96350,0x2cd248bc,in_r3);
  if (iRam201122dc != 0) {
    uVar1 = (uint)bRam20119af0;
    if (uVar1 == 0) {
      func_0x0c4c8a30();
      func_0x0c4c8980(uRam20112304,0,0x58);
      uRam201121b8 = uVar1;
      uRam201121bc = uVar1;
      uRam201121c0 = uVar1;
      uRam201121c4 = uVar1;
      uRam201121c8 = uVar1;
      uRam201121cc = uVar1;
      uRam201121d0 = uVar1;
      uRam201121dc = uVar1;
      uRam201121e0 = uVar1;
      uRam201122d0 = uVar1;
      uRam201122d4 = uVar1;
      uRam201121cc = FUN_0c9a7244(iRam201122dc);
      uRam201121c8 = FUN_0c9a7244(iRam201122dc);
      FUN_0c493158();
      if (uRam201121d0 == 0) {
        FUN_0c4937e0();
      }
      else {
        FUN_0c493238(0);
      }
      FUN_0c493378();
      return;
    }
    FUN_0c493158();
    if (uRam201121d0 == 0) {
      FUN_0c4937e0();
    }
    else {
      FUN_0c493238(0);
    }
    FUN_0c493378();
    bRam20119af0 = 0;
  }
  return;
}


