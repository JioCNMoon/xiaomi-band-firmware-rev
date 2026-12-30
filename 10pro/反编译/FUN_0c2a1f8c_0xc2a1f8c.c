// FUN_0c2a1f8c @ 0xc2a1f8c  (thumb)

undefined4 FUN_0c2a1f8c(undefined4 param_1,int *param_2,uint param_3,int *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r11;
  undefined4 in_r12;
  uint uVar7;
  undefined4 in_lr;
  
  lVar1 = CONCAT44(in_lr,in_r12);
  while( true ) {
    param_4[-2] = (uint)(lVar1 + (ulonglong)param_3) >> 0x10 |
                  (int)(lVar1 + (ulonglong)param_3 >> 0x20) * 0x10000;
    lVar1 = (longlong)unaff_r8 * (longlong)param_4[-1] +
            (ulonglong)((int)((longlong)unaff_r8 * (longlong)param_4[-1] >> 0x3f) + 0x8000);
    param_4[-1] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    if (param_2 <= param_4) break;
    lVar1 = (longlong)unaff_r5 * (longlong)*param_4;
    param_3 = (int)(lVar1 >> 0x3f) + 0x8000;
    param_4 = param_4 + 2;
  }
  iVar3 = *unaff_r4;
  uVar7 = unaff_r4[4] & 2;
  if ((*(int *)(iVar3 + 0x2e4) << 0x1e < 0) && (uVar7 == 0)) {
    lVar1 = (longlong)unaff_r5 * (longlong)unaff_r4[0x11] +
            (ulonglong)((int)((longlong)unaff_r5 * (longlong)unaff_r4[0x11] >> 0x3f) + 0x8000);
    unaff_r4[0x11] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    lVar1 = (longlong)unaff_r5 * (longlong)unaff_r4[0x13] +
            (ulonglong)((int)((longlong)unaff_r5 * (longlong)unaff_r4[0x13] >> 0x3f) + 0x8000);
    unaff_r4[0x13] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    if (*(int *)(iVar3 + 0x2e4) << 0x1b < 0) {
LAB_0c2a287c:
      lVar1 = (longlong)unaff_r5 * (longlong)unaff_r4[0x2d] +
              (ulonglong)((int)((longlong)unaff_r5 * (longlong)unaff_r4[0x2d] >> 0x3f) + 0x8000);
      unaff_r4[0x2d] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
      lVar1 = (longlong)unaff_r8 * (longlong)unaff_r4[0x2e] +
              (ulonglong)((int)((longlong)unaff_r8 * (longlong)unaff_r4[0x2e] >> 0x3f) + 0x8000);
      unaff_r4[0x2e] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
      lVar1 = (longlong)unaff_r5 * (longlong)unaff_r4[0x2f] +
              (ulonglong)((int)((longlong)unaff_r5 * (longlong)unaff_r4[0x2f] >> 0x3f) + 0x8000);
      unaff_r4[0x2f] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
      lVar1 = (longlong)unaff_r8 * (longlong)unaff_r4[0x30] +
              (ulonglong)((int)((longlong)unaff_r8 * (longlong)unaff_r4[0x30] >> 0x3f) + 0x8000);
      unaff_r4[0x30] = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + *(int *)(unaff_r7 + 0x2c));
      uVar2 = puVar5[1];
      puVar6 = *(undefined4 **)(unaff_r7 + 0x48);
      iVar3 = *(int *)(unaff_r7 + 0x28);
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
      puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + iVar3);
      uVar2 = puVar5[1];
      puVar6 = *(undefined4 **)(unaff_r7 + 0x40);
      *puVar6 = *puVar5;
      puVar6[1] = uVar2;
    }
  }
  else {
    puVar6 = *(undefined4 **)(unaff_r7 + 0x3c);
    puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + unaff_r9);
    uVar2 = puVar5[1];
    *unaff_r11 = *puVar5;
    unaff_r11[1] = uVar2;
    puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + *(int *)(unaff_r7 + 0x30));
    uVar2 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    if (*(int *)(iVar3 + 0x2e4) << 0x1b < 0) {
      if (uVar7 != 0) {
        puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + *(int *)(unaff_r7 + 0x2c));
        uVar2 = puVar5[1];
        puVar6 = *(undefined4 **)(unaff_r7 + 0x48);
        iVar3 = *(int *)(unaff_r7 + 0x28);
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + iVar3);
        uVar2 = puVar5[1];
        puVar6 = *(undefined4 **)(unaff_r7 + 0x40);
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        goto LAB_0c2a2064;
      }
      goto LAB_0c2a287c;
    }
    puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + *(int *)(unaff_r7 + 0x2c));
    puVar6 = *(undefined4 **)(unaff_r7 + 0x48);
    uVar2 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar5 = (undefined4 *)(*(int *)(unaff_r6 + 0x3c) + *(int *)(unaff_r7 + 0x28));
    puVar6 = *(undefined4 **)(unaff_r7 + 0x40);
    uVar2 = puVar5[1];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    if (uVar7 != 0) goto LAB_0c2a2064;
  }
  *(short *)(unaff_r4 + 0x20) = (short)unaff_r4[0x20] + 4;
  uVar2 = FUN_0c29bcd4();
  *(undefined4 *)(unaff_r7 + 0xa0) = uVar2;
LAB_0c2a2064:
  FUN_0c2812cc(*(undefined4 *)(unaff_r7 + 0x34));
  *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0xa0);
  if (*(int *)(unaff_r7 + 0xa0) == 0) {
    FUN_0c27e050(*(undefined4 *)(unaff_r7 + 0x38));
  }
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x80) + 0x34);
    (**(code **)(*piVar4 + 4))(piVar4[1],unaff_r7 + 0x5c);
  }
  return *(undefined4 *)(unaff_r7 + 0x54);
}


