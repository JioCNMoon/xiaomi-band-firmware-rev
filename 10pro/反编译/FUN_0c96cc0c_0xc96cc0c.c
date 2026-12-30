// FUN_0c96cc0c @ 0xc96cc0c  (thumb)

void FUN_0c96cc0c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (param_3 << 0x1f < 0) goto LAB_0c96cc28;
  while (FUN_0c688864(unaff_r4,0x24), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      param_4 = unaff_r4 + 2;
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
LAB_0c96cc28:
      FUN_0c688864(param_4[5],param_4[3] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c96cc40;
    }
  }
LAB_0c96cc40:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


