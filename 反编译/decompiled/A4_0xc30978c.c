/* A4 @ 0xc30978c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A4(int *param_1)

{
  undefined4 *unaff_r4;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *unaff_r4 = _DAT_0c3097ac;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

