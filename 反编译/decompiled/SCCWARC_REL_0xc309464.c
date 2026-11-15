/* SCCWARC_REL @ 0xc309464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SCCWARC_REL(undefined4 *param_1)

{
  undefined4 *unaff_r4;
  
  *param_1 = _DAT_0c309484;
  func_0x0c150ff4(param_1 + 2);
  *unaff_r4 = _DAT_0c309488;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

