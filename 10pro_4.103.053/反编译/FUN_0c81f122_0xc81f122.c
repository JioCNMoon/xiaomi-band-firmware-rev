// FUN_0c81f122 @ 0xc81f122  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c81f122(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  byte in_r3;
  
  bRam20115378 = in_r3;
  FUN_0c81f03c(0x2ccafdb4,0x20115378,1);
  FUN_0c8f7474(0x3f,(uint)bRam20115378 * 0x48 + 0x200e8fb0,1);
  uVar3 = (uint)bRam20115378;
  puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 0x20005;
    puVar1[1] = uVar3 * 0x48 + 0x200e8fb0;
    puVar1[2] = 0;
    uVar2 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar1);
  }
  return uVar2;
}


