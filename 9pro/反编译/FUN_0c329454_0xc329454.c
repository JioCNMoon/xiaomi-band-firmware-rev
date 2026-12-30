// FUN_0c329454 @ 0xc329454  (thumb)

void FUN_0c329454(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined2 *unaff_r5;
  
  while (param_1 != 0) {
    if (((*(byte *)(unaff_r4 + 9) >> 4 != 6) ||
        (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x12) << 0x1f))) &&
       (iVar1 = marginTop(unaff_r4), iVar1 == 0)) {
      FUN_0c32934c(unaff_r4);
      unaff_r4 = 0;
    }
    param_1 = FUN_0c3271c0(unaff_r4,*unaff_r5);
    unaff_r4 = param_1;
  }
  return;
}


