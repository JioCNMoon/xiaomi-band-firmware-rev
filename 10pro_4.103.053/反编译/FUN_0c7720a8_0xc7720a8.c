// FUN_0c7720a8 @ 0xc7720a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e36a2) */
/* WARNING: Removing unreachable block (ram,0x0c7e3720) */
/* WARNING: Removing unreachable block (ram,0x0c7e3750) */
/* WARNING: Removing unreachable block (ram,0x0c7e36da) */
/* WARNING: Removing unreachable block (ram,0x0c7e369e) */
/* WARNING: Removing unreachable block (ram,0x0c7e36ee) */
/* WARNING: Removing unreachable block (ram,0x0c7e3714) */
/* WARNING: Removing unreachable block (ram,0x0c7e36f8) */
/* WARNING: Removing unreachable block (ram,0x0c7e36fe) */
/* WARNING: Removing unreachable block (ram,0x0c7e3702) */
/* WARNING: Removing unreachable block (ram,0x0c7e36a8) */

int FUN_0c7720a8(int param_1)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uRam2010e3b0 = uRam2010e3b0 - 1;
  if (uRam2010e3b0 == 0) {
    FUN_0c280a18();
    FUN_0c278508(param_1,0xc771eb1);
    uRam2010e32c = 0;
    FUN_0c8f7474(0xf0027,0x2010e32c,1);
    uStack_20 = 0x2cddc978;
    iVar1 = FUN_0ca4ef40(6,0,0x2cc8d6a8,0x2cca1904);
    return iVar1;
  }
  if ((uRam2010e3b0 * -0x33333333 >> 1 | uRam2010e3b0 * -0x80000000) < 0x1999999a) {
    FUN_0ca46938(0x2010e32e,0x40,0x2cc8d6c8,uRam2010e3b0 / 10);
    param_1 = FUN_0c8f7474(0xf0027,0x2010e32c,1);
    if (uRam2010e3b0 - 0x1e < 10) {
      FUN_0ca4ef40(6,0,0x2cca4074,0x2cca1904,0x2cde763c,0x21);
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0x2cc84e44;
      FUN_0c8fb0e8(&uStack_24);
      return (int)(char)uStack_24;
    }
  }
  return param_1;
}


