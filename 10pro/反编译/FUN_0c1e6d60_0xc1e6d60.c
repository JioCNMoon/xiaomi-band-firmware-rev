// FUN_0c1e6d60 @ 0xc1e6d60  (FUN_0c3a2658)

undefined8 FUN_0c1e6d60(undefined4 param_1,int param_2)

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
  int *piVar4;
  int unaff_r7;
  uint uVar5;
  int *piVar6;
  int *unaff_r11;
  char in_ZR;
  bool bVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  do {
    if (in_ZR != '\0') {
LAB_0c1e6d64:
      piVar4 = *(int **)(unaff_r7 + 0x18);
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
         (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1)) {
        func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar4,*(undefined4 *)(unaff_r7 + 0x20));
      }
LAB_0c1e6bf0:
      return CONCAT44(unaff_r5,unaff_r11);
    }
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      uVar8 = func_0x0c1d6dc8(*(undefined4 *)(unaff_r7 + 0x24),param_2,
                              *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20),
                              unaff_r4,unaff_r6);
      param_2 = (int)((ulonglong)uVar8 >> 0x20);
      *(undefined8 *)(unaff_r7 + 0x28) = uVar8;
      if (param_2 != 6) {
        *(int **)(unaff_r7 + 0x10) = unaff_r11;
        *(uint *)(unaff_r7 + 0x14) = unaff_r5;
        goto LAB_0c1e6cc6;
      }
      piVar4 = *(int **)(unaff_r7 + 0x18);
LAB_0c1e7142:
      if ((0xfffffff4 < unaff_r5) && (iVar3 = *unaff_r11, *unaff_r11 = iVar3 + -1, iVar3 + -1 < 1))
      {
        func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        unaff_r11,unaff_r5);
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x2c)) &&
         (iVar3 = **(int **)(unaff_r7 + 0x28) + -1, **(int **)(unaff_r7 + 0x28) = iVar3, iVar3 < 1))
      {
        func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x20)) &&
         (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1)) {
        func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar4,*(undefined4 *)(unaff_r7 + 0x20));
      }
      unaff_r11 = (int *)0x0;
      unaff_r5 = 6;
      goto LAB_0c1e6bf0;
    }
    *(int **)(unaff_r7 + 0x10) = unaff_r11;
    *(uint *)(unaff_r7 + 0x14) = unaff_r5;
    while( true ) {
      uVar8 = func_0x0c1d55f8(*(undefined4 *)(unaff_r7 + 0x24),param_2,
                              *(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x20),
                              unaff_r4,unaff_r6,unaff_r7 + 0x28);
      param_2 = (int)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 0) goto LAB_0c1e713c;
      if ((int)uVar8 != 0) break;
      bVar7 = unaff_r4 == 0;
      unaff_r4 = unaff_r4 + -1;
      unaff_r6 = unaff_r6 - (uint)bVar7;
      if (unaff_r6 == -1 && unaff_r4 == -1) goto LAB_0c1e6d64;
    }
LAB_0c1e6cc6:
    iVar3 = unaff_r6;
    iVar2 = unaff_r4;
    if (unaff_r4 >> 0x1f != unaff_r6) {
      uVar8 = func_0x0c67de50(unaff_r4,unaff_r6);
      uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
      piVar4 = (int *)uVar8;
      uVar1 = uVar5 & 0x7fffffff;
      param_2 = 0x7ff00000;
      if (0x7fefffff < uVar1 && (uint)(piVar4 == (int *)0x0) <= 0x7ff00000 - uVar1) {
        iVar3 = -0xc;
        iVar2 = 0;
        goto LAB_0c1e6cd4;
      }
      iVar3 = uVar5 + 0x8007fff4;
      *(int *)(unaff_r7 + 8) = iVar3;
      if (iVar3 != 6) {
        *(int **)(unaff_r7 + 0x40) = unaff_r11;
        *(uint *)(unaff_r7 + 0x44) = unaff_r5;
        *(int **)(unaff_r7 + 0x50) = piVar4;
        *(int *)(unaff_r7 + 0x54) = iVar3;
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
        piVar6 = *(int **)(unaff_r7 + 0x28);
        uVar5 = *(uint *)(unaff_r7 + 0x2c);
        *(int **)(unaff_r7 + 0x48) = piVar6;
        *(uint *)(unaff_r7 + 0x4c) = uVar5;
        uVar8 = func_0x0c1bf0a8(*(undefined4 *)(unaff_r7 + 0x24),0x7ff00000,
                                *(undefined4 *)(unaff_r7 + 0xc),0xffffffff);
        unaff_r5 = (uint)((ulonglong)uVar8 >> 0x20);
        if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
           (iVar3 = *piVar4, *piVar4 = iVar3 + -1, iVar3 + -1 < 1)) {
          func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),
                          *(int *)(unaff_r7 + 0x24),piVar4,*(undefined4 *)(unaff_r7 + 8));
          uVar8 = CONCAT44(extraout_r1,(int)uVar8);
        }
        goto LAB_0c1e6d1a;
      }
LAB_0c1e713c:
      piVar4 = *(int **)(unaff_r7 + 0x18);
      unaff_r11 = *(int **)(unaff_r7 + 0x10);
      unaff_r5 = *(uint *)(unaff_r7 + 0x14);
      goto LAB_0c1e7142;
    }
LAB_0c1e6cd4:
    *(int **)(unaff_r7 + 0x40) = unaff_r11;
    *(uint *)(unaff_r7 + 0x44) = unaff_r5;
    *(int *)(unaff_r7 + 0x50) = iVar2;
    *(int *)(unaff_r7 + 0x54) = iVar3;
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x20);
    piVar6 = *(int **)(unaff_r7 + 0x28);
    uVar5 = *(uint *)(unaff_r7 + 0x2c);
    *(int **)(unaff_r7 + 0x48) = piVar6;
    *(uint *)(unaff_r7 + 0x4c) = uVar5;
    uVar8 = func_0x0c1bf0a8(*(undefined4 *)(unaff_r7 + 0x24),param_2,*(undefined4 *)(unaff_r7 + 0xc)
                            ,0xffffffff);
    unaff_r5 = (uint)((ulonglong)uVar8 >> 0x20);
LAB_0c1e6d1a:
    param_2 = (int)((ulonglong)uVar8 >> 0x20);
    unaff_r11 = (int *)uVar8;
    if ((0xfffffff4 < uVar5) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
      func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                      piVar6,uVar5);
      param_2 = extraout_r1_00;
    }
    *(undefined8 *)(unaff_r7 + 0x28) = unaff_d8;
    if (unaff_r5 == 6) goto LAB_0c1e713c;
    if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
      piVar4 = *(int **)(unaff_r7 + 0x10);
      iVar3 = *piVar4;
      *piVar4 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        func_0x0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10),*(int *)(unaff_r7 + 0x24),
                        piVar4,*(undefined4 *)(unaff_r7 + 0x14));
        param_2 = extraout_r1_01;
      }
    }
    bVar7 = unaff_r4 == 0;
    unaff_r4 = unaff_r4 + -1;
    unaff_r6 = unaff_r6 - (uint)bVar7;
    in_ZR = unaff_r6 == -1 && unaff_r4 == -1;
    *(int **)(unaff_r7 + 0x30) = unaff_r11;
    *(uint *)(unaff_r7 + 0x34) = unaff_r5;
  } while( true );
}


