/* linechange @ 0xc9c7456 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void linechange(void)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = _DAT_0c9c7478;
  *(undefined4 *)(unaff_r7 + 0x14) = _DAT_0c9c748c;
  (**(code **)(iVar1 + 8))(unaff_r7 + 4);
  return;
}

