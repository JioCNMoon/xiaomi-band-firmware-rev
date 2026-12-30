// FUN_0c01ebb2 @ 0xc01ebb2  (thumb)

undefined4 FUN_0c01ebb2(void)

{
  short sVar1;
  short *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short *unaff_r8;
  short *unaff_r10;
  int unaff_r11;
  char in_ZR;
  short *in_stack_00000088;
  
code_r0x0c01ebb2:
  if (in_ZR != '\0') goto LAB_0c01eb8a;
  if (-1 < unaff_r11) goto LAB_0c01eb82;
  sVar1 = -0x4000;
  do {
    *unaff_r8 = sVar1;
LAB_0c01eb8a:
    do {
      if (unaff_r5 <= unaff_r6) {
        if (in_stack_00000088 != (short *)0x0) {
          *in_stack_00000088 = *unaff_r10 >> 4;
          return 1;
        }
        return 1;
      }
      unaff_r6 = 1;
      unaff_r8 = unaff_r4;
      if (7 < *(int *)(unaff_r7 + 0x20)) {
        unaff_r11 = (int)*unaff_r4;
        FUN_0c01c5b8();
        *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + -8;
        in_ZR = *(int *)(unaff_r7 + 4) == 0;
        goto code_r0x0c01ebb2;
      }
    } while (*(int *)(unaff_r7 + 4) == 0);
LAB_0c01eb82:
    sVar1 = 0x4000;
  } while( true );
}


