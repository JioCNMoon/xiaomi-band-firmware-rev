// FUN_0c1f7488 @ 0xc1f7488  (thumb)

ulonglong FUN_0c1f7488(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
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
  
  if (param_4 != -1) goto LAB_0c1f7498;
  uVar8 = (uint)*(ushort *)((int)param_3 + 6);
  if (uVar8 != 0xd) {
    if (uVar8 == 0x29) {
      if (*(char *)(param_3[8] + 0x10) == '\0') goto LAB_0c1f7498;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar8 * 0x18 + 0x10) == 0) {
LAB_0c1f7498:
      ActResBP(param_1,0x2cb3a944);
      return 0x600000000;
    }
  }
  uVar12 = FUN_0c1e167c(param_1,0,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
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
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar11 + 0x88) = 0;
      iVar7 = extraout_r1_01;
      if (*(code **)(iVar11 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar11 + 0xdc))(param_1);
        iVar7 = extraout_r1_02;
      }
    }
    goto LAB_0c1f7640;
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
        if ((int)uVar8 <= iVar7) goto LAB_0c1f7574;
      }
      iVar7 = iVar7 + 1;
      piVar6[2] = (int)piVar4;
      piVar6[3] = uVar9;
      piVar6 = piVar6 + 2;
    } while (iVar7 < (int)uVar8);
  }
LAB_0c1f7574:
  piVar2[8] = (int)piVar3;
  uVar13 = FUN_0c1dab70(param_1,0,param_3,0x32);
  iVar7 = (int)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 < 0) goto LAB_0c1f7640;
  if ((int)uVar13 == 0) goto LAB_0c1f758c;
  uVar14 = FUN_0c1c7794(param_1,0x32,param_3,0xffffffff,0x32);
  iVar7 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (iVar7 == 6) goto LAB_0c1f7640;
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
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar7);
      }
    }
    else {
      iVar7 = FUN_0c67e3e0(piVar3,iVar7 + 0x7ff8000c,piVar3);
      if (iVar7 != 0) goto LAB_0c1f780c;
      uVar13 = FUN_0c680438(piVar3);
      uVar15 = FUN_0c67ddd8(uVar8);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uStack_30 = (undefined4)uVar13;
      uStack_2c = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar7 = FUN_0c67e3b8((int)uVar15,uVar5,uStack_30,uStack_2c);
      if (iVar7 == 0) {
        lVar16 = FUN_0c67db3c(uStack_30,uStack_2c,(int)uVar15,uVar5);
        uVar8 = (uint)((ulonglong)lVar16 >> 0x20);
        piVar3 = (int *)lVar16;
        iVar7 = FUN_0c67e40c();
        lVar17 = FUN_0c67ddd8();
        if (lVar16 != lVar17) {
          uVar9 = uVar8 & 0x7fffffff;
          if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(piVar3 == (int *)0x0)) {
            uVar8 = uVar8 + 0x8007fff4;
            FUN_0c1c86a8(param_1,uVar9,piVar2,iVar10,0x32);
            if (uVar8 < 0xfffffff5) goto LAB_0c1f75b4;
            iVar7 = *piVar3;
            *piVar3 = iVar7 + -1;
            if (0 < iVar7 + -1) goto LAB_0c1f75b4;
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1_00,piVar3,uVar8);
            goto LAB_0c1f75b4;
          }
          iVar7 = 0;
        }
        goto LAB_0c1f7590;
      }
    }
LAB_0c1f758c:
    iVar7 = 0;
  }
LAB_0c1f7590:
  while( true ) {
    FUN_0c1c86a8(param_1,iVar7,piVar2,iVar10,0x32);
LAB_0c1f75b4:
    uVar14 = FUN_0c1c7794(param_1,0x38,param_3,0xffffffff,0x38);
    iVar7 = (int)(uVar14 >> 0x20);
    piVar3 = (int *)uVar14;
    if (iVar7 == 6) goto LAB_0c1f7640;
    if (iVar7 == -7) goto LAB_0c1f75d8;
    if ((0xfffffff4ffffffff < uVar14) && (iVar11 = *piVar3, *piVar3 = iVar11 + -1, iVar11 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar3,iVar7);
    }
    if (0x31 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) break;
    FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c1f780c:
    iVar7 = 0;
  }
  piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + 0xc4);
  *piVar3 = *piVar3 + 1;
LAB_0c1f75d8:
  uVar14 = FUN_0c1d2620(param_1,0x2cb3b99c,piVar3,0xfffffff9,0x2cb31d9c);
  iVar7 = (int)(uVar14 >> 0x20);
  piVar3 = (int *)uVar14;
  if (iVar7 != 6) {
    FUN_0c1c86a8(param_1,iVar7,piVar2,iVar10,0x38);
    if (uVar14 < 0xfffffff500000000) {
      return uVar12;
    }
    iVar10 = *piVar3;
    *piVar3 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar3,iVar7);
      return uVar12;
    }
    return uVar12;
  }
LAB_0c1f7640:
  if ((0xfffffff4ffffffff < uVar12) && (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar7,piVar2,iVar10);
  }
  return 0x600000000;
}


