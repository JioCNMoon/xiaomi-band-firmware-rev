/* ENT_HTML5 @ 0xc8acc0c */

void ENT_HTML5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  
  while (func_0x0c6888b8(unaff_r4,param_2), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
      func_0x0c6888b8(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
      func_0x0c6888b8(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8acc3a;
    }
    param_2 = 0x24;
  }
LAB_0c8acc3a:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

