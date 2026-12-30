// FUN_0c95acc4 @ 0xc95acc4  (thumb)

undefined4 FUN_0c95acc4(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  
  do {
    if (in_r12 == unaff_r4) {
      if (in_r3[2] == in_r12) {
        (*(code *)in_r3[4])();
        return 0;
      }
    }
    else {
      if (unaff_r5 <= unaff_r4) {
        unaff_r4 = unaff_r4 - unaff_r5 * (unaff_r4 / unaff_r5);
      }
      if (in_lr != unaff_r4) {
LAB_0c95ad06:
        uVar1 = FUN_0c8c8480();
        return uVar1;
      }
    }
    in_r3 = (int *)*in_r3;
    if (in_r3 == (int *)0x0) goto LAB_0c95ad06;
    unaff_r4 = in_r3[1];
  } while( true );
}


