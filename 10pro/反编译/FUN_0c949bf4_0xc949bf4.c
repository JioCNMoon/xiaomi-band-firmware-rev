// FUN_0c949bf4 @ 0xc949bf4  (thumb)

void FUN_0c949bf4(void)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  while (FUN_0c688864(unaff_r4,0x24), unaff_r4 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c949c00;
    }
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
  }
LAB_0c949c00:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


