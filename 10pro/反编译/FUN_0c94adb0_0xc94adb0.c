// FUN_0c94adb0 @ 0xc94adb0  (thumb)

undefined4 FUN_0c94adb0(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint uVar2;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  while (in_ZR != '\0') {
    while( true ) {
      while( true ) {
        in_r3 = (int *)*in_r3;
        if (in_r3 == (int *)0x0) goto LAB_0c94adfa;
        uVar2 = in_r3[1];
        if (in_r12 != uVar2) break;
        if (in_r3[2] == in_r12) {
          (*(code *)in_r3[4])();
          return 0;
        }
      }
      if (unaff_r5 <= uVar2) break;
      if (in_lr != uVar2) goto LAB_0c94adfa;
    }
    in_ZR = in_lr == uVar2 - unaff_r5 * (uVar2 / unaff_r5);
  }
LAB_0c94adfa:
  uVar1 = FUN_0c8c83e8();
  return uVar1;
}


