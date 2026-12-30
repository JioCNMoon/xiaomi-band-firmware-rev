// FUN_0c1f84c0 @ 0xc1f84c0  (thumb)

ulonglong FUN_0c1f84c0(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  int *extraout_r1_01;
  undefined4 extraout_r1_02;
  int *extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar7;
  int *extraout_r1_06;
  int *extraout_r1_07;
  int *extraout_r1_08;
  int *extraout_r1_09;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 uStack_50;
  ulonglong *puStack_48;
  int *piStack_44;
  int iStack_40;
  uint auStack_3c [2];
  
  uVar15 = CONCAT44(param_4,param_3);
  if (param_4 == 0xffffffff) {
    uVar16 = FUN_0c1d3ac4(param_1,0x18);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    puStack_48 = (ulonglong *)uVar16;
    uStack_50 = 0xffffffff;
    piStack_44 = param_3;
    if (puStack_48 == (ulonglong *)0x0) goto LAB_0c1f87da;
    uVar17 = FUN_0c1e167c(param_1,uVar7,0,2,0x11);
    if ((int)(uVar17 >> 0x20) == 6) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puStack_48);
      uVar7 = extraout_r1_02;
      goto LAB_0c1f87da;
    }
  }
  else {
    if (1 < param_4 - 2) {
      uVar15 = FUN_0c1e452c();
      uStack_50 = (undefined4)(uVar15 >> 0x20);
      piStack_44 = (int *)uVar15;
      if ((0xfffffff4 < param_4) && (iVar8 = *param_3, *param_3 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_50,param_3,param_4);
      }
      uVar16 = FUN_0c1d3ac4(param_1,0x18);
      uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
      puStack_48 = (ulonglong *)uVar16;
      if (puStack_48 != (ulonglong *)0x0) {
        uVar17 = FUN_0c1e167c(param_1,uVar7,0,2,0x11);
        if ((int)(uVar17 >> 0x20) != 6) goto LAB_0c1f8556;
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puStack_48);
        uVar7 = extraout_r1_05;
      }
      if (uVar15 < 0xfffffff500000000) {
        return 0x600000000;
      }
LAB_0c1f87da:
      iVar8 = *piStack_44;
      *piStack_44 = iVar8 + -1;
      if (0 < iVar8 + -1) {
        return 0x600000000;
      }
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piStack_44,uStack_50);
      return 0x600000000;
    }
    uVar16 = FUN_0c1d3ac4(param_1,0x18);
    puStack_48 = (ulonglong *)uVar16;
    if (puStack_48 == (ulonglong *)0x0) {
      return 0x600000000;
    }
    uVar17 = FUN_0c1e167c(param_1,(int)((ulonglong)uVar16 >> 0x20),0,2,0x11);
    uVar15 = CONCAT44(param_4,param_3);
    if ((int)(uVar17 >> 0x20) == 6) {
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puStack_48);
      return 0x600000000;
    }
  }
LAB_0c1f8556:
  piStack_44 = (int *)uVar15;
  uVar7 = (undefined4)(uVar17 >> 0x20);
  piVar12 = (int *)uVar17;
  *puStack_48 = uVar15;
  *(undefined4 *)(puStack_48 + 1) = 0;
  *(undefined4 *)(puStack_48 + 2) = 0;
  piVar12[8] = (int)puStack_48;
  if (param_4 - 2 < 2) {
    return uVar17;
  }
  piVar9 = piStack_44;
  uVar19 = uVar15;
  if (0xfffffff4ffffffff < uVar15) {
    *piStack_44 = *piStack_44 + 1;
  }
LAB_0c1f8582:
  uVar6 = (undefined4)(uVar19 >> 0x20);
  piVar13 = (int *)uVar19;
  uVar18 = FUN_0c1f8348(param_1,piVar9,piVar13,uVar6);
  piVar4 = (int *)(uVar18 >> 0x20);
  piVar2 = (int *)uVar18;
  piVar9 = piVar4;
  if ((0xfffffff4ffffffff < uVar19) && (iVar8 = *piVar13, *piVar13 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar4,piVar13,uVar6);
    piVar9 = extraout_r1_01;
  }
  if (piVar4 != (int *)0x2) {
    if (piVar4 == (int *)0x6) goto LAB_0c1f8776;
    uVar16 = FUN_0c1dad38(param_1,&iStack_40,auStack_3c,piVar2,0x11);
    uVar10 = auStack_3c[0];
    iVar8 = iStack_40;
    piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) goto LAB_0c1f8760;
    if (iStack_40 == 0) {
      uVar6 = 0;
      piVar9 = (int *)0x0;
      if (auStack_3c[0] != 0) goto LAB_0c1f8626;
    }
    else {
      if (auStack_3c[0] != 0) {
        iVar14 = iStack_40 + 4;
        uVar11 = 0;
        do {
          iVar5 = *(int *)(iVar14 + uVar11 * 8);
          iVar3 = *(int *)(param_1 + 0x10);
          if (0xd3 < iVar5) {
            piVar9 = *(int **)(*(int *)(iVar3 + 0x38) + iVar5 * 4);
            iVar5 = *piVar9;
            *piVar9 = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              FUN_0c1b3ab0(iVar3,piVar9);
            }
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar10);
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar8);
        uVar6 = extraout_r1;
LAB_0c1f8626:
        if ((0xfffffff4ffffffff < uVar18) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar2,piVar4);
        }
        if (0xfffffff4ffffffff < uVar15) {
          *piStack_44 = *piStack_44 + 1;
        }
        do {
          uStack_50 = (undefined4)(uVar15 >> 0x20);
          piStack_44 = (int *)uVar15;
          uVar16 = FUN_0c1dad38(param_1,&iStack_40,auStack_3c,piStack_44,0x21);
          uVar10 = auStack_3c[0];
          iVar8 = iStack_40;
          uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) {
            FUN_0c1b8294(param_1,uVar6,piStack_44,uStack_50);
            piVar9 = extraout_r1_09;
            goto LAB_0c1f8776;
          }
          iVar14 = iStack_40 + 4;
          uVar11 = 0;
          if (auStack_3c[0] == 0) {
            if (iStack_40 != 0) goto LAB_0c1f86e8;
          }
          else {
            do {
              uVar6 = *(undefined4 *)(iVar14 + uVar11 * 8);
              uVar11 = uVar11 + 1;
              FUN_0c1c86a8(param_1,uVar6,piVar12,uVar7,uVar6);
            } while (uVar11 != uVar10);
            uVar11 = 0;
            do {
              while( true ) {
                iVar3 = *(int *)(iVar14 + uVar11 * 8);
                if ((0xd3 < iVar3) &&
                   (piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar3 * 4),
                   iVar3 = *piVar9 + -1, *piVar9 = iVar3, iVar3 < 1)) break;
                uVar11 = uVar11 + 1;
                if (uVar11 == uVar10) goto LAB_0c1f86e8;
              }
              uVar11 = uVar11 + 1;
              FUN_0c1b3ab0();
            } while (uVar11 != uVar10);
LAB_0c1f86e8:
            (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar8);
            uVar6 = extraout_r1_00;
          }
          uVar19 = FUN_0c1f8348(param_1,uVar6,piStack_44,uStack_50);
          piVar2 = (int *)(uVar19 >> 0x20);
          piVar9 = piVar2;
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar8 = *piStack_44, *piStack_44 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar2,piStack_44,uStack_50);
            piVar9 = extraout_r1_07;
          }
          if (piVar2 == (int *)0x2) {
            return uVar17;
          }
          if (piVar2 == (int *)0x6) goto LAB_0c1f8776;
          iVar8 = *(int *)(param_1 + 0xd8) + -1;
          *(int *)(param_1 + 0xd8) = iVar8;
          uVar15 = uVar19;
          if (iVar8 < 1) {
            uVar16 = FUN_0c1cfdec(param_1);
            if ((int)uVar16 != 0) {
              FUN_0c1b8294(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)uVar19,piVar2);
              piVar9 = extraout_r1_08;
              goto LAB_0c1f8776;
            }
          }
        } while( true );
      }
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
      piVar9 = extraout_r1_03;
    }
    iVar8 = *(int *)(param_1 + 0xd8) + -1;
    *(int *)(param_1 + 0xd8) = iVar8;
    uVar19 = uVar18;
    if (0 < iVar8) goto LAB_0c1f8582;
    uVar16 = FUN_0c1cfdec(param_1);
    piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 0) goto LAB_0c1f8760;
    goto LAB_0c1f8582;
  }
  if (-1 < (int)((uint)*(byte *)((int)piStack_44 + 5) << 0x1c)) goto LAB_0c1f882e;
  iVar8 = *(int *)(piStack_44[4] + 0x20);
  iVar14 = piStack_44[4] + 0x30;
  if (iVar8 < 1) goto LAB_0c1f88fc;
  iVar3 = 0;
  while( true ) {
    pbVar1 = (byte *)(iVar14 + 3);
    iVar3 = iVar3 + 1;
    iVar14 = iVar14 + 8;
    if ((*pbVar1 & 0x10) != 0) break;
    if (iVar3 == iVar8) {
LAB_0c1f88fc:
      *(undefined4 *)(puStack_48 + 1) = 1;
      *(int *)((int)puStack_48 + 0xc) = piStack_44[10];
      return uVar17;
    }
  }
LAB_0c1f882e:
  uVar16 = FUN_0c1dad38(param_1,&iStack_40,auStack_3c,piStack_44,0x11);
  piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
  if ((int)uVar16 == 0) {
    if (auStack_3c[0] != 0) {
      uVar10 = 0;
      iVar8 = iStack_40;
      do {
        iVar14 = uVar10 * 8;
        uVar10 = uVar10 + 1;
        FUN_0c1df45c(param_1,iVar8,piVar12,uVar7,*(undefined4 *)(iStack_40 + 4 + iVar14));
        iVar8 = extraout_r1_04;
      } while (uVar10 != auStack_3c[0]);
    }
    if (iStack_40 != 0) {
      FUN_0c1b54c0(param_1,iStack_40,auStack_3c[0]);
      return uVar17;
    }
    return uVar17;
  }
LAB_0c1f8776:
  if ((0xfffffff4ffffffff < uVar17) && (iVar8 = *piVar12, *piVar12 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar9,piVar12,uVar7);
  }
  return 0x600000000;
LAB_0c1f8760:
  if ((0xfffffff4ffffffff < uVar18) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),piVar9,piVar2,piVar4);
    piVar9 = extraout_r1_06;
  }
  goto LAB_0c1f8776;
}


