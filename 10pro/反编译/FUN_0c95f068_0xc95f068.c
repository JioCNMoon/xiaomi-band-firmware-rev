// FUN_0c95f068 @ 0xc95f068  (thumb)

undefined4 FUN_0c95f068(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  if (in_ZR != '\0') goto LAB_0c95f086;
  while( true ) {
    if (unaff_r5 <= unaff_r4) {
      unaff_r4 = unaff_r4 - unaff_r5 * (unaff_r4 / unaff_r5);
    }
    if (in_lr != unaff_r4) break;
    while( true ) {
      in_r3 = (int *)*in_r3;
      if (in_r3 == (int *)0x0) goto LAB_0c95f032;
      unaff_r4 = in_r3[1];
      if (in_r12 != unaff_r4) break;
LAB_0c95f086:
      if (in_r3[2] == in_r12) {
        (*(code *)in_r3[4])();
        return 0;
      }
    }
  }
LAB_0c95f032:
  uVar1 = FUN_0c8c8480();
  return uVar1;
}


