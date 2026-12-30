// FUN_0c8ea754 @ 0xc8ea754  (thumb)

undefined4 FUN_0c8ea754(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  
  while (in_lr == unaff_r4) {
    while( true ) {
      while( true ) {
        in_r3 = (int *)*in_r3;
        if (in_r3 == (int *)0x0) goto LAB_0c8ea74a;
        unaff_r4 = in_r3[1];
        if (in_r12 != unaff_r4) break;
        if (in_r3[2] == in_r12) {
          (*(code *)in_r3[4])();
          return 0;
        }
      }
      if (unaff_r4 < unaff_r5) break;
      if (in_lr != unaff_r4 - unaff_r5 * (unaff_r4 / unaff_r5)) goto LAB_0c8ea74a;
    }
  }
LAB_0c8ea74a:
  uVar1 = FUN_0c8c83e8();
  return uVar1;
}


