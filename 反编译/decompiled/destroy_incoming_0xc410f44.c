/* destroy_incoming @ 0xc410f44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void destroy_incoming(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  iVar1 = _DAT_0c410f94;
  uStack00000000 = *unaff_r4;
  uStack00000004 = unaff_r4[1];
  (**(code **)(_DAT_0c410f94 + 0x20))();
  (**(code **)(iVar1 + 0x34))();
  return;
}

