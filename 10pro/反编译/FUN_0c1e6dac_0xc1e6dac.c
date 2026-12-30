// FUN_0c1e6dac @ 0xc1e6dac  (thumb)

undefined8 FUN_0c1e6dac(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar4;
  int *piVar5;
  int *unaff_r11;
  bool bVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  
code_r0x0c1e6dac:
  *(int *)(unaff_r7 + 8) = param_4;
  if (param_4 == 6) {
LAB_0c1e713c:
    piVar5 = *(int **)(unaff_r7 + 0x18);
    unaff_r11 = *(int **)(unaff_r7 + 0x10);
    unaff_r5 = *(uint *)(unaff_r7 + 0x14);
LAB_0c1e7142:
    if ((0xfffffff4 < unaff_r5) && (iVar3 = *unaff_r11, *unaff_r11 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                   unaff_r11,unaff_r5);
    }
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x2c)) &&
       (iVar3 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar3, iVar3 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
    }
    if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
       (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                   piVar5,*(undefined4 *)(unaff_r7 + 0x20));
    }
    unaff_r11 = (int *)0x0;
    unaff_r5 = 6;
LAB_0c1e6bf0:
    return CONCAT44(unaff_r5,unaff_r11);
  }
  *(int **)(unaff_r7 + 0x40) = unaff_r11;
  *(uint *)(unaff_r7 + 0x44) = unaff_r5;
  *(int **)(unaff_r7 + 0x50) = param_1;
  *(int *)(unaff_r7 + 0x54) = param_4;
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
  piVar5 = *(int **)(unaff_r7 + 0x28);
  uVar4 = *(uint *)(unaff_r7 + 0x2c);
  *(int **)(unaff_r7 + 0x48) = piVar5;
  *(uint *)(unaff_r7 + 0x4c) = uVar4;
  uVar7 = FUN_0c1bf0a8(*(undefined4 *)(unaff_r7 + 0x24),param_2,*(undefined4 *)(unaff_r7 + 0xc),
                       0xffffffff);
  unaff_r5 = (uint)((ulonglong)uVar7 >> 0x20);
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
     (iVar3 = *unaff_r8, *unaff_r8 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                 unaff_r8,*(undefined4 *)(unaff_r7 + 8));
    uVar7 = CONCAT44(extraout_r1,(int)uVar7);
  }
  do {
    param_2 = (int)((ulonglong)uVar7 >> 0x20);
    unaff_r11 = (int *)uVar7;
    if ((0xfffffff4 < uVar4) && (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                   piVar5,uVar4);
      param_2 = extraout_r1_00;
    }
    *(undefined8 *)(unaff_r7 + 0x28) = unaff_d8;
    if (unaff_r5 == 6) goto LAB_0c1e713c;
    if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
      piVar5 = *(int **)(unaff_r7 + 0x10);
      iVar3 = *piVar5;
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                     piVar5,*(undefined4 *)(unaff_r7 + 0x14));
        param_2 = extraout_r1_01;
      }
    }
    bVar6 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 + -1;
    unaff_r6 = unaff_r6 - (uint)bVar6;
    *(int **)(unaff_r7 + 0x30) = unaff_r11;
    *(uint *)(unaff_r7 + 0x34) = unaff_r5;
    if (unaff_r6 == -1 && unaff_r4 == -1) {
LAB_0c1e6d64:
      piVar5 = *(int **)(unaff_r7 + 0x18);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
         (iVar3 = *piVar5, *piVar5 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                     piVar5,*(undefined4 *)(unaff_r7 + 0x20));
      }
      goto LAB_0c1e6bf0;
    }
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      *(int **)(unaff_r7 + 0x10) = unaff_r11;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5;
      while( true ) {
        uVar7 = FUN_0c1d55f8(*(undefined4 *)(unaff_r7 + 0x24),param_2,
                             *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20));
        param_2 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 < 0) goto LAB_0c1e713c;
        if ((int)uVar7 != 0) break;
        bVar6 = unaff_r4 == 0;
        unaff_r4 = unaff_r4 + -1;
        unaff_r6 = unaff_r6 - (uint)bVar6;
        if (unaff_r6 == -1 && unaff_r4 == -1) goto LAB_0c1e6d64;
      }
    }
    else {
      uVar7 = FUN_0c1d6dc8(*(undefined4 *)(unaff_r7 + 0x24),param_2,*(undefined4 *)(unaff_r7 + 0x18)
                           ,*(undefined4 *)(unaff_r7 + 0x20));
      param_2 = (int)((ulonglong)uVar7 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x28) = uVar7;
      if (param_2 == 6) {
        piVar5 = *(int **)(unaff_r7 + 0x18);
        goto LAB_0c1e7142;
      }
      *(int **)(unaff_r7 + 0x10) = unaff_r11;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5;
    }
    iVar3 = unaff_r6;
    iVar2 = unaff_r4;
    if (unaff_r4 >> 0x1f != unaff_r6) {
      uVar7 = FUN_0c67de50(unaff_r4,unaff_r6);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      param_1 = (int *)uVar7;
      uVar1 = uVar4 & 0x7fffffff;
      param_2 = 0x7ff00000;
      if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(param_1 == (int *)0x0)) break;
      iVar3 = -0xc;
      iVar2 = 0;
    }
    *(int **)(unaff_r7 + 0x40) = unaff_r11;
    *(uint *)(unaff_r7 + 0x44) = unaff_r5;
    *(int *)(unaff_r7 + 0x50) = iVar2;
    *(int *)(unaff_r7 + 0x54) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
    piVar5 = *(int **)(unaff_r7 + 0x28);
    uVar4 = *(uint *)(unaff_r7 + 0x2c);
    *(int **)(unaff_r7 + 0x48) = piVar5;
    *(uint *)(unaff_r7 + 0x4c) = uVar4;
    uVar7 = FUN_0c1bf0a8(*(undefined4 *)(unaff_r7 + 0x24),param_2,*(undefined4 *)(unaff_r7 + 0xc),
                         0xffffffff);
    unaff_r5 = (uint)((ulonglong)uVar7 >> 0x20);
  } while( true );
  param_4 = uVar4 + 0x8007fff4;
  unaff_r8 = param_1;
  goto code_r0x0c1e6dac;
}


