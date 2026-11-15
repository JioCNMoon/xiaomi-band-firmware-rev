/* BGRA4444 @ 0xc30972c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BGRA4444(void)

{
  undefined4 *unaff_r5;
  
  *unaff_r5 = _DAT_0c30977c;
  if ((int *)unaff_r5[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r5[1] + 4))();
  }
  return;
}

