// FUN_0c1532c4 @ 0xc1532c4  (thumb)

undefined8 FUN_0c1532c4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c14e194(param_1,param_2 << 2);
    if (iVar1 == 0) {
LAB_0c153302:
      FUN_0c14c0d0();
      param_3 = 0;
      param_4 = 6;
    }
    else {
      *(int *)(param_3 + 0x2c) = iVar1;
      for (; unaff_r4 < *(int *)(unaff_r6 + 0x44); unaff_r4 = unaff_r4 + 1) {
        if ((int)((uint)*(byte *)(*(int *)(unaff_r6 + 0x2c) + unaff_r4 * 8) << 0x1f) < 0) {
          piVar2 = (int *)FUN_0c15322c();
          if (piVar2 == (int *)0x0) goto LAB_0c153302;
        }
        else {
          piVar2 = *(int **)(*(int *)(unaff_r7 + 0x24) +
                            (uint)*(ushort *)(*(int *)(unaff_r6 + 0x2c) + unaff_r4 * 8 + 2) * 4);
          *piVar2 = *piVar2 + 1;
        }
        *(int **)(iVar1 + unaff_r4 * 4) = piVar2;
      }
    }
  }
  return CONCAT44(param_4,param_3);
}


