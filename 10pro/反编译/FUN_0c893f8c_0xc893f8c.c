// FUN_0c893f8c @ 0xc893f8c  (thumb)

undefined4 FUN_0c893f8c(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      unaff_r4 = unaff_r4 - unaff_r5 * (unaff_r4 / unaff_r5);
    }
    if (in_lr != unaff_r4) break;
    while( true ) {
      in_r3 = (int *)*in_r3;
      if (in_r3 == (int *)0x0) goto LAB_0c893f52;
      unaff_r4 = in_r3[1];
      if (in_r12 != unaff_r4) break;
      if (in_r3[2] == in_r12) {
        (*(code *)in_r3[4])();
        return 0;
      }
    }
    in_CY = unaff_r4 <= unaff_r5;
    in_ZR = unaff_r5 == unaff_r4;
  }
LAB_0c893f52:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


