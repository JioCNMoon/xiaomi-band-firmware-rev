/* is_string @ 0xc8bb5b4 */

void is_string(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  char in_NG;
  
  if (in_NG != '\0') goto LAB_0c8bb5ce;
  while (func_0x0c6888b8(unaff_r4,0x1c), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      in_r3 = unaff_r4 + 2;
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f)) break;
LAB_0c8bb5ce:
      func_0x0c6888b8(in_r3[2],unaff_r4[2] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x1c);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto code_r0x0c8bb5e6;
    }
  }
code_r0x0c8bb5e6:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

