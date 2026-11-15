/* media_main_on_create @ 0xc945f58 */

void media_main_on_create(void)

{
  int iVar1;
  int *in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  char in_NG;
  
  if (in_NG != '\0') goto LAB_0c945f72;
  while (func_0x0c6888b8(unaff_r4,0x24), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      in_r3 = unaff_r4 + 2;
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
LAB_0c945f72:
      func_0x0c6888b8(in_r3[5],in_r3[3] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto code_r0x0c945f8a;
    }
  }
code_r0x0c945f8a:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

