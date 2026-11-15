//  @ 0xc172638  (thumb)

undefined8
FUN_0c172638(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  undefined4 extraout_r1_02;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined4 uVar20;
  int *piStack_4c;
  int iStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 0x12)) {
    func_0x0c14d2a8(param_1,0x12);
    return 0x600000000;
  }
  uVar14 = func_0x0c156764(param_1,param_2,*param_6,param_6[1]);
  iVar4 = (int)((ulonglong)uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  if (iVar4 == 6) {
    return uVar14;
  }
  uVar20 = 0;
  uVar15 = func_0x0c14ec14(param_1,iVar4,param_3,0xffffffff,0x57);
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  if (iVar3 == 6) {
LAB_0c17269c:
    func_0x0c14c0d0(param_1,iVar3,iVar2,iVar4);
    return 0x600000000;
  }
  uVar15 = func_0x0c152a20(param_1,&uStack_30,(int)uVar15,iVar3);
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) goto LAB_0c17269c;
  iVar11 = *(int *)(param_3 + 0x2c);
  bVar1 = *(byte *)(iVar11 + 0x10);
  if ((bVar1 & 0x21) == 0) {
    uStack_30 = 0;
    iStack_2c = 0;
  }
  uVar9 = (uint)*(byte *)(iVar11 + 0x11);
  if (uVar9 == 0) {
    piStack_34 = (int *)0x0;
  }
  else {
    uVar15 = func_0x0c14da68(param_1,uVar9 << 3);
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    piStack_34 = (int *)uVar15;
    if (piStack_34 == (int *)0x0) goto LAB_0c17269c;
  }
  uVar10 = (uint)(*(byte *)(iVar2 + 7) >> 7);
  uVar8 = *(uint *)(iVar2 + 4) & 0x7fffffff;
  uVar19 = (uint)(uVar8 < uStack_30);
  uVar5 = -uVar19 - iStack_2c;
  if (-iStack_2c < (int)uVar19) {
LAB_0c172702:
    uVar14 = func_0x0c14ac8a(param_1,uVar5,param_3,0xffffffff,0x57);
    uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
    if (-1 < (int)uVar14) {
LAB_0c172762:
      func_0x0c14c0d0(param_1,uVar5,iVar2,iVar4);
      uVar15 = 0x200000000;
      goto LAB_0c172774;
    }
LAB_0c17271e:
    lVar16 = (ulonglong)uVar5 << 0x20;
    uVar15 = 0x200000000;
    iStack_3c = 3;
  }
  else {
    iVar6 = iVar2 + 0x10;
    uVar19 = uVar10;
    uVar15 = func_0x0c1826f4(piStack_34,iVar11 + 0x10,iVar6,uStack_30,uVar8,uVar10,param_1,param_4,
                             uVar20);
    uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
    if (iVar3 != 1) {
      if (-1 < iVar3) {
        if ((iVar3 == 2) || ((bVar1 & 0x21) != 0)) goto LAB_0c172702;
        goto LAB_0c172762;
      }
      func_0x0c14da0e(param_1,0x2c6636dd);
      uVar5 = extraout_r1;
      goto LAB_0c17271e;
    }
    if ((bVar1 & 0x21) != 0) {
      uVar15 = func_0x0c14ac8a(param_1,uVar5,param_3,0xffffffff,0x57,uVar19,
                               piStack_34[1] - iVar6 >> uVar10,0);
      uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 < 0) goto LAB_0c17271e;
    }
    uVar15 = func_0x0c14dd98(param_1);
    uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar20 = (undefined4)uVar15;
    if (uVar5 == 6) {
      iStack_3c = 3;
      lVar16 = 0x600000000;
    }
    else {
      if (*(char *)(iVar11 + 0x10) < '\0') {
        pcStack_38 = (char *)(*(int *)(iVar11 + 0x13) + 7 + iVar11 + 0x10);
        lVar16 = func_0x0c14dd6e(param_1,uVar5,0,2);
        iStack_3c = (int)((ulonglong)lVar16 >> 0x20);
        if (iStack_3c == 6) goto LAB_0c1727f2;
      }
      else {
        lVar16 = (ulonglong)uVar5 << 0x20;
        pcStack_38 = (char *)0x0;
        iStack_3c = 3;
      }
      uVar7 = (undefined4)((ulonglong)lVar16 >> 0x20);
      uVar13 = (undefined4)lVar16;
      piStack_4c = piStack_34 + 1;
      for (iStack_40 = 0; iStack_40 < (int)uVar9; iStack_40 = iStack_40 + 1) {
        if ((piStack_4c[-1] == 0) || (*piStack_4c == 0)) {
          uVar18 = 0x300000000;
        }
        else {
          uVar18 = func_0x0c14ef0c(param_1,iVar2,piStack_4c[-1] - iVar6 >> uVar10,
                                   *piStack_4c - iVar6 >> uVar10);
          iVar3 = (int)(uVar18 >> 0x20);
          lVar16 = CONCAT44(iVar3,uVar13);
          if (iVar3 == 6) goto LAB_0c1727f2;
        }
        uVar7 = (undefined4)(uVar18 >> 0x20);
        piVar12 = (int *)uVar18;
        if ((pcStack_38 != (char *)0x0) && (iStack_40 != 0)) {
          if (*pcStack_38 != '\0') {
            if (0xfffffff4ffffffff < uVar18) {
              *piVar12 = *piVar12 + 1;
            }
            iVar3 = func_0x0c156196(param_1,uVar7,uVar13,iStack_3c,pcStack_38,uVar19,uVar18,0x4007);
            if (iVar3 < 0) {
              func_0x0c14c0d0(param_1,uVar7,piVar12,uVar7);
              lVar16 = CONCAT44(extraout_r1_02,uVar13);
              goto LAB_0c1727f2;
            }
          }
          iVar3 = func_0x0c434888(pcStack_38);
          pcStack_38 = pcStack_38 + iVar3 + 1;
        }
        uVar17 = func_0x0c156694(param_1,uVar7,uVar20,uVar5,iStack_40,uVar19,uVar18,0x4007);
        uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
        lVar16 = CONCAT44(uVar7,uVar13);
        piStack_4c = piStack_4c + 2;
        if ((int)uVar17 < 0) goto LAB_0c1727f2;
      }
      uVar17 = func_0x0c156150(param_1,uVar7,uVar20,uVar5,0x89,uVar19,uVar13,iStack_3c,0x4007);
      uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
      lVar16 = CONCAT44(uVar7,uVar13);
      if (-1 < (int)uVar17) {
        uVar17 = func_0x0c156150(param_1,uVar7,uVar20,uVar5,0x59,uVar19,
                                 *piStack_34 - iVar6 >> uVar10,0,0x4007);
        uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
        lVar16 = CONCAT44(uVar7,uVar13);
        if (-1 < (int)uVar17) {
          uVar14 = func_0x0c156150(param_1,uVar7,uVar20,uVar5,0x5a,uVar19,uVar14,0x4007);
          uVar20 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if (-1 < (int)uVar14) {
LAB_0c172774:
            func_0x0c14ad84(param_1,piStack_34);
            return uVar15;
          }
          goto LAB_0c172886;
        }
      }
    }
  }
LAB_0c1727f2:
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar16 >> 0x20),(int)lVar16,iStack_3c);
  func_0x0c14c0d0(param_1,extraout_r1_00,iVar2,iVar4);
  uVar20 = extraout_r1_01;
LAB_0c172886:
  func_0x0c14c0d0(param_1,uVar20,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  func_0x0c14ad84(param_1,piStack_34);
  return 0x600000000;
}


