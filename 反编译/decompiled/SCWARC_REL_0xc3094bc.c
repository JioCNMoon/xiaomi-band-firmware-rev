/* SCWARC_REL @ 0xc3094bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SCWARC_REL(undefined4 *param_1)

{
  undefined4 *unaff_r4;
  
  *param_1 = _DAT_0c3094dc;
  func_0x0c150ff4(param_1 + 2);
  *unaff_r4 = _DAT_0c3094e0;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

