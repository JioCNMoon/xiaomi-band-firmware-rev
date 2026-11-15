/* APPMAIN @ 0xc88e1c4 */

/* WARNING: Removing unreachable block (ram,0x0c88e1ec) */
/* WARNING: Removing unreachable block (ram,0x0c88e1ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void APPMAIN(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  if (unaff_r5 == 0) {
    uStack0000000c = 0;
  }
  else {
    uStack0000000c = *(undefined4 *)(unaff_r5 + 0x25c);
  }
  uStack00000008 = *(undefined4 *)(unaff_r6 + 0x25c);
  iStack00000000 = _DAT_0c88e214;
  uStack00000004 = param_3;
  func_0x0c88e3c8(*(int *)(unaff_r4 + 4) + 0x4c,&stack0x00000000);
  (**(code **)(iStack00000000 + 0x10))();
  func_0x0c8c9450();
  return;
}

