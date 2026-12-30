// FUN_0c8d8c94 @ 0xc8d8c94  (thumb)

void FUN_0c8d8c94(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (param_3 << 0x1f < 0) goto LAB_0c8d8cb0;
  while (FUN_0c688864(unaff_r4,0x24), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      param_4 = unaff_r4 + 2;
      unaff_r5 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
LAB_0c8d8cb0:
      FUN_0c688864(param_4[5],param_4[3] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c8d8cc8;
    }
  }
LAB_0c8d8cc8:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


