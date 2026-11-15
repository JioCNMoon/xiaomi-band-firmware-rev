/* ROW_REVERSE @ 0xc3fb654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ROW_REVERSE(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uStack00000000;
  
  bVar1 = *(byte *)(param_4 + param_1 * 4 + 8);
  uStack00000000 = (uint)bVar1;
  *_DAT_0c3fb6a0 = bVar1;
  func_0x0c130d74(6,uRam0c3fb6a4,uRam0c3fb694,uRam0c3fb690);
  return;
}

