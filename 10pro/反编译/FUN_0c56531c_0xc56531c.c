// FUN_0c56531c @ 0xc56531c  (thumb)

void FUN_0c56531c(void)

{
  uint uVar1;
  uint uVar2;
  byte abStack_28 [8];
  byte abStack_20 [12];
  
  if (iRam2011cf64 != 0) {
    readjust_scroll(abStack_28,0xf);
    readjust_scroll(abStack_20,1);
    uVar1 = (uint)abStack_28[0];
    bRam200da9d1 = abStack_28[0];
    uVar2 = (uint)abStack_20[0];
    bRam200da9d0 = abStack_20[0];
    FUN_0c130d20(6,0x2cbd865c,0x2cbd88f8,0x2cd37434,uVar1,uVar2);
    if (bRam200da9d0 == 1) {
      uRam2011cef8 = 3;
      FUN_0c130d20(6,0x2cbd8bb8,0x2cbd88f8,0x2cd37434,uVar1,uVar2);
      FUN_0c9aea98(iRam2011cf64);
      if (iRam2011ced8 != 0) {
        FUN_0c130d20(6,0x2cbd8bf0,0x2cbd88f8,0x2cd3750c,0x2cd374f0,uVar2);
        FUN_0c9b39e0(0x2cbd88f8);
        FUN_0c9b2bfc(iRam2011ced8);
      }
      if (uRam200da9cc != 0 || uRam200da9cc < (5 < uRam200da9c8)) {
        generate_other_slots_config();
        uRam200da9c8 = 5;
        uRam200da9cc = 0;
      }
    }
    if (iRam2011ceec != 0) {
      func_0x0c4c8a30();
    }
    uRam2011cee0 = 0;
    uRam2011cee8 = 0;
    uRam2011cedc = 0;
    uRam2011cee4 = 0;
    uRam2011cecc = 0;
    FUN_0c564cac(iRam2011ceec);
    return;
  }
  FUN_0c130d20(4,0x2cbd8b9c,0x2cbd8b90,0x2cd37434);
  return;
}


