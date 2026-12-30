// FUN_0c8b52e8 @ 0xc8b52e8  (thumb)

void FUN_0c8b52e8(int param_1,uint param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  if (param_4 - unaff_r5 * (param_4 / unaff_r5) != param_2) {
    *(undefined4 *)(unaff_r6 + unaff_r9) = 0;
    if (*unaff_r4 == 0) {
      iVar1 = 0;
      goto LAB_0c8b5250;
    }
    param_4 = *(uint *)(*unaff_r4 + 4);
  }
  if (unaff_r5 <= param_4) {
    param_4 = param_4 - unaff_r5 * (param_4 / unaff_r5);
  }
  if (param_2 != param_4) {
    *(int **)(*(int *)(param_1 + 0x2a8) + param_4 * 4) = param_3;
  }
  iVar1 = *unaff_r4;
LAB_0c8b5250:
  *param_3 = iVar1;
  *unaff_r4 = 0;
  *(int *)(param_1 + 0x2b4) = *(int *)(param_1 + 0x2b4) + -1;
  if ((int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r8 + 0xc),*(uint *)(unaff_r8 + 4) & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


