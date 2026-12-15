// FUN_0c253b70 @ 0xc253b70  (thumb)

ulonglong FUN_0c253b70(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
                      int *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 != -1) goto LAB_0c253b80;
  uVar8 = (uint)*(ushort *)((int)param_3 + 6);
  if (uVar8 != 0xd) {
    if (uVar8 == 0x29) {
      if (*(char *)(param_3[8] + 0x10) == '\0') goto LAB_0c253b80;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar8 * 0x18 + 0x10) == 0) {
LAB_0c253b80:
      FUN_0c22687c(param_1,0x2cbe1cf0);
      return 0x600000000;
    }
  }
  uVar12 = FUN_0c23c92c(param_1,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                        0xe);
  iVar10 = (int)(uVar12 >> 0x20);
  piVar2 = (int *)uVar12;
  if (iVar10 == 6) {
    return 0x600000000;
  }
  *(byte *)((int)piVar2 + 5) =
       *(byte *)((int)piVar2 + 5) & 0xef |
       (byte)((((uint)*(byte *)((int)param_3 + 5) << 0x1b) >> 0x1f) << 4);
  uVar8 = param_5 - 1U & ~((int)(param_5 - 1U) >> 0x1f);
  piVar3 = (int *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                            (*(undefined4 **)(param_1 + 0x10) + 4,(uVar8 + 3) * 8);
  if (piVar3 == (int *)0x0) {
    iVar11 = *(int *)(param_1 + 0x10);
    iVar7 = 0;
    if (*(char *)(iVar11 + 0x88) == '\0') {
      *(undefined1 *)(iVar11 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar11 + 0x88) = 0;
      iVar7 = extraout_r1_01;
      if (*(code **)(iVar11 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar11 + 0xdc))(param_1);
        iVar7 = extraout_r1_02;
      }
    }
    goto LAB_0c253d28;
  }
  *param_3 = *param_3 + 1;
  *piVar3 = (int)param_3;
  piVar3[1] = -1;
  piVar6 = (int *)*param_6;
  uVar9 = param_6[1];
  if (0xfffffff4 < uVar9) {
    *piVar6 = *piVar6 + 1;
  }
  piVar3[2] = (int)piVar6;
  piVar3[3] = uVar9;
  piVar3[4] = uVar8;
  if (1 < param_5) {
    iVar7 = 0;
    piVar6 = piVar3 + 4;
    do {
      while( true ) {
        piVar1 = param_6 + 2;
        piVar4 = (int *)*piVar1;
        uVar9 = param_6[3];
        param_6 = piVar1;
        if (uVar9 < 0xfffffff5) break;
        iVar7 = iVar7 + 1;
        *piVar4 = *piVar4 + 1;
        piVar6[2] = (int)piVar4;
        piVar6[3] = uVar9;
        piVar6 = piVar6 + 2;
        if ((int)uVar8 <= iVar7) goto LAB_0c253c5c;
      }
      iVar7 = iVar7 + 1;
      piVar6[2] = (int)piVar4;
      piVar6[3] = uVar9;
      piVar6 = piVar6 + 2;
    } while (iVar7 < (int)uVar8);
  }
LAB_0c253c5c:
  piVar2[8] = (int)piVar3;
  uVar13 = FUN_0c236ee8(param_1,0,param_3,0x32);
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 < 0) goto LAB_0c253d28;
  if ((int)uVar13 == 0) goto LAB_0c253c74;
  uVar14 = FUN_0c223e3c(param_1,0x32,param_3,0xffffffff,0x32);
  iVar7 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (iVar7 == 6) goto LAB_0c253d28;
  if (iVar7 == 0) {
    if ((int)uVar8 < (int)piVar3) {
      iVar7 = (int)piVar3 - uVar8;
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    if (iVar7 + 0xbU < 0x12) {
      if ((0xfffffff4ffffffff < uVar14) &&
         (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar7);
      }
    }
    else {
      iVar7 = FUN_0ca9d940(piVar3,iVar7 + 0x7ff8000c,piVar3);
      if (iVar7 != 0) goto LAB_0c253ef4;
      uVar13 = FUN_0ca9f950(piVar3);
      uVar15 = FUN_0ca9d338(uVar8);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_30 = (undefined4)uVar13;
      uStack_2c = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar7 = FUN_0ca9d918((int)uVar15,uVar5,uStack_30,uStack_2c);
      if (iVar7 == 0) {
        lVar16 = FUN_0ca9d09c(uStack_30,uStack_2c,(int)uVar15,uVar5);
        uVar8 = (uint)((ulonglong)lVar16 >> 0x20);
        piVar3 = (int *)lVar16;
        iVar7 = FUN_0ca9d96c();
        lVar17 = FUN_0ca9d338();
        if (lVar16 != lVar17) {
          uVar9 = uVar8 & 0x7fffffff;
          if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(piVar3 == (int *)0x0)) {
            uVar8 = uVar8 + 0x8007fff4;
            FUN_0c224d80(param_1,uVar9,piVar2,iVar10,0x32);
            if (uVar8 < 0xfffffff5) goto LAB_0c253c9c;
            iVar7 = *piVar3;
            *piVar3 = iVar7 + -1;
            if (0 < iVar7 + -1) goto LAB_0c253c9c;
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,uVar8);
            goto LAB_0c253c9c;
          }
          iVar7 = 0;
        }
        goto LAB_0c253c78;
      }
    }
LAB_0c253c74:
    iVar7 = 0;
  }
LAB_0c253c78:
  while( true ) {
    FUN_0c224d80(param_1,iVar7,piVar2,iVar10,0x32);
LAB_0c253c9c:
    uVar14 = FUN_0c223e3c(param_1,0x38,param_3,0xffffffff,0x38);
    iVar7 = (int)(uVar14 >> 0x20);
    piVar3 = (int *)uVar14;
    if (iVar7 == 6) goto LAB_0c253d28;
    if (iVar7 == -7) goto LAB_0c253cc0;
    if ((0xfffffff4ffffffff < uVar14) && (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar7);
    }
    if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) break;
    FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c253ef4:
    iVar7 = 0;
  }
  piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
  *piVar3 = *piVar3 + 1;
LAB_0c253cc0:
  uVar14 = FUN_0c246808(param_1,0x2cbe2d34,piVar3,0xfffffff9,0x2ccef414);
  iVar7 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (iVar7 != 6) {
    FUN_0c224d80(param_1,iVar7,piVar2,iVar10,0x38);
    if (uVar14 < 0xfffffff500000000) {
      return uVar12;
    }
    iVar10 = *piVar3;
    *piVar3 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar3,iVar7);
      return uVar12;
    }
    return uVar12;
  }
LAB_0c253d28:
  if ((0xfffffff4ffffffff < uVar12) && (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,iVar10);
  }
  return 0x600000000;
}


