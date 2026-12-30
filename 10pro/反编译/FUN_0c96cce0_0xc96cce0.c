// FUN_0c96cce0 @ 0xc96cce0  (thumb)

void FUN_0c96cce0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r7;
  
  while (FUN_0c688864(param_1,param_2), param_1 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*param_1;
      if (-1 < (int)((uint)*(byte *)(param_1 + 5) << 0x1f)) break;
      FUN_0c688864(param_1[7],param_1[5] & 0xfffffffe);
      FUN_0c688864(param_1,0x24);
      param_1 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c96cd0c;
    }
    param_2 = 0x24;
  }
LAB_0c96cd0c:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


