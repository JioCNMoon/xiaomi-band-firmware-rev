/* charg @ 0xc044204 */

/* WARNING: Possible PIC construction at 0x0c044206: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c04420a) */
/* WARNING: Removing unreachable block (ram,0x0c027310) */
/* WARNING: Removing unreachable block (ram,0x0c043e7e) */
/* WARNING: Removing unreachable block (ram,0x0c02733a) */

void charg(void)

{
  uint extraout_r1;
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = 1000;
  func_0x0c04cf08(0x14000,0,1000,0);
  uStack_14 = extraout_r1;
  uStack_10 = uVar1;
  func_0x0c023f30(0x3029,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xffe1ffff | 0x140000;
  func_0x0c023fe0(0x3029);
  return;
}

