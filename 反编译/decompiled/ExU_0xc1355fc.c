/* ExU @ 0xc1355fc */

void ExU(void)

{
  int *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  while( true ) {
    *unaff_r4 = unaff_r8;
    unaff_r5 = unaff_r5 + -1;
    if (in_ZR != '\0') break;
    unaff_r4 = unaff_r4 + -1;
    if ((*unaff_r4 != 0) && ((code *)*unaff_r5 != (code *)0x0)) {
      (*(code *)*unaff_r5)();
    }
    in_ZR = unaff_r4 == unaff_r6;
  }
  return;
}

