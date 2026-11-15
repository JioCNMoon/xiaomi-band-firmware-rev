/* K0h @ 0xc171eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void K0h(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(_DAT_0c171ed4 + param_1 * 4);
  *puVar1 = uRam0c171ed8 & param_3 << 0x10 | param_2 & 0xfff | *puVar1 & 0xf000f000 | 0x80000000;
  return;
}

