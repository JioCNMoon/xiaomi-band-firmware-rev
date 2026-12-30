// FUN_0c153300 @ 0xc153300  (thumb)

undefined8 FUN_0c153300(int *param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  while (param_1 != (int *)0x0) {
    while( true ) {
      *(int **)(unaff_r9 + unaff_r4 * 4) = param_1;
      unaff_r4 = unaff_r4 + 1;
      if (*(int *)(unaff_r6 + 0x44) <= unaff_r4) goto LAB_0c1532dc;
      if ((int)((uint)*(byte *)(*(int *)(unaff_r6 + 0x2c) + unaff_r4 * 8) << 0x1f) < 0) break;
      param_1 = *(int **)(*(int *)(unaff_r7 + 0x24) +
                         (uint)*(ushort *)(*(int *)(unaff_r6 + 0x2c) + unaff_r4 * 8 + 2) * 4);
      *param_1 = *param_1 + 1;
    }
    param_1 = (int *)FUN_0c15322c();
  }
  FUN_0c14c0d0();
  unaff_r5 = 0;
  unaff_r8 = 6;
LAB_0c1532dc:
  return CONCAT44(unaff_r8,unaff_r5);
}


