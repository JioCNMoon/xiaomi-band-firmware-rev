/* A8 @ 0xc3097c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A8(void)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = _DAT_0c3097dc;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

