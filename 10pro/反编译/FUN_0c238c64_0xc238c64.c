// FUN_0c238c64 @ 0xc238c64  (thumb)

void FUN_0c238c64(int *param_1,uint param_2)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = param_1[3];
  if (unaff_r8 != *(int *)(iVar1 + (param_1[4] + 0x4a) * 4)) {
    if (((unaff_r6 != 0) && ((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*param_1 + 8))) {
      FUN_0c23f8c4();
    }
    goto LAB_0c238c86;
  }
  if (unaff_r6 == 0) {
    if ((int)(param_2 << 0x1e) < 0) {
LAB_0c238d88:
      FUN_0c256a1c();
      goto LAB_0c238d96;
    }
LAB_0c238d84:
    if (*(int *)(iVar1 + 0x30) == 0) goto LAB_0c238d88;
    *(int *)(unaff_r7 + 4) = iVar1;
    FUN_0c256a1c();
    FUN_0c2592d8();
    (**(code **)(*(int *)(unaff_r7 + 4) + 0x30))
              (*(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x34),unaff_r8);
    FUN_0c2592d8();
  }
  else {
    if (((int)((uint)*(byte *)(unaff_r6 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*unaff_r5 + 8))) {
      FUN_0c23f8c4();
      iVar1 = unaff_r5[3];
      param_2 = (uint)*(byte *)(unaff_r4 + 0x154);
      unaff_r8 = *(int *)(unaff_r4 + 0x94);
    }
    if ((int)(param_2 << 0x1e) < 0) {
      if (iVar1 != 0) goto LAB_0c238d88;
    }
    else if (iVar1 != 0) goto LAB_0c238d84;
LAB_0c238d96:
    FUN_0c0f9e48(unaff_r8);
  }
  *(undefined4 *)(unaff_r5[3] + (unaff_r5[4] + 0x4a) * 4) = 0xffffffff;
LAB_0c238c86:
  *(undefined4 *)(unaff_r4 + 0x94) = 0xffffffff;
  if (unaff_r5[4] == 0) {
    *(undefined4 *)(unaff_r5[3] + 0x44) = 0;
  }
  FUN_0c234fa8(unaff_r4 + 0x98);
  *(undefined4 *)(unaff_r4 + 0x120) = 0;
  *(byte *)(unaff_r4 + 0x154) = *(byte *)(unaff_r4 + 0x154) & 0xf3;
  *(undefined4 *)(unaff_r4 + 0x124) = 0;
  *(undefined4 *)(unaff_r4 + 0x128) = 0;
  *(undefined4 *)(unaff_r4 + 300) = 0;
  *(undefined4 *)(unaff_r4 + 0x130) = 0;
  *(undefined4 *)(unaff_r4 + 0x134) = 0;
  *(undefined4 *)(unaff_r4 + 0x138) = 0;
  *(undefined4 *)(unaff_r4 + 0x13c) = 0;
  *(byte *)(unaff_r5 + 5) = *(byte *)(unaff_r5 + 5) & 0xfe;
  return;
}


