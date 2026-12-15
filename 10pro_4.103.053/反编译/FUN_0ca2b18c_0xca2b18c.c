// FUN_0ca2b18c @ 0xca2b18c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca2b18c(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  int iStack_70;
  int *piStack_6c;
  int iStack_64;
  int iStack_54;
  int iStack_50;
  int *piStack_4c;
  int aiStack_48 [2];
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = FUN_0ca42be8(0x100);
  if (iVar2 == 0) {
    return -0xc;
  }
  if (((*(ushort *)(*(int *)(param_1 + 0x10) + 0x10) & 0xd) != 1) ||
     (*(int *)(iRam200b8060 + 0x4c) << 0x19 < 0)) {
    iVar11 = -9;
    goto LAB_0ca2b1c4;
  }
  iVar11 = FUN_0ca26758(param_1,0xf,iVar2);
  if ((iVar11 < 0) || (iVar11 = FUN_0ca2aec4(param_1,param_2,aiStack_48), iVar11 < 0))
  goto LAB_0ca2b1c4;
  iStack_30 = FUN_0ca45e9c();
  do {
    bVar19 = uRam200ee61c == 0x7fffffff;
    if ((bVar19) && (bVar19 = (bool)hasExclusiveAccess(0x200ee61c), bVar19)) {
      uRam200ee61c = *(uint *)(iRam200b8060 + 0x34);
    }
  } while (((!bVar19) && (iVar11 = FUN_0ca67ca8(0x200ee61c), iVar11 < 0)) &&
          ((iVar11 == -4 || (iVar11 == -0x7d))));
  piStack_4c = (int *)0x0;
  iStack_50 = iVar2;
  iVar11 = FUN_0ca460bc(iVar2,0,0,&iStack_54,0x2012e16c);
  if ((iVar11 == 1) && (piVar14 = *(int **)(iStack_54 + 4), piVar14 != (int *)0x0)) {
    piVar12 = (int *)*piVar14;
    piVar3 = piVar14;
    if ((short)aiStack_48[0] == 2) {
LAB_0ca2b602:
      piVar10 = piVar12 + -9;
      piVar9 = (int *)*piVar12;
      if (piVar3 != piVar12) goto LAB_0ca2b3e0;
      piVar5 = aiStack_48;
      piStack_6c = (int *)0x0;
      piVar14 = piVar12;
    }
    else {
      while (piVar9 = piStack_38, piVar10 = piVar12 + -9, piVar14 != piVar12) {
        piVar5 = piVar10;
        if ((short)aiStack_48[0] == 1) {
          while (((iVar11 = piVar5[5],
                  (int)((iVar11 - iStack_3c) - (uint)((uint)piVar5[4] < uStack_40)) < 0 !=
                  (SBORROW4(iVar11,iStack_3c) !=
                  SBORROW4(iVar11 - iStack_3c,(uint)((uint)piVar5[4] < uStack_40))) ||
                  (iVar11 = piVar5[3],
                  (int)((iStack_34 - iVar11) - (uint)(piStack_38 < (int *)piVar5[2])) < 0 !=
                  (SBORROW4(iStack_34,iVar11) !=
                  SBORROW4(iStack_34 - iVar11,(uint)(piStack_38 < (int *)piVar5[2]))))) ||
                 (iStack_30 == piVar5[6]))) {
            piVar13 = piVar5 + 9;
            piVar5 = (int *)*piVar13 + -9;
            if (piVar14 == (int *)*piVar13) goto LAB_0ca2b3d4;
          }
        }
        else {
          while (((iVar11 = piVar5[5],
                  (int)((iVar11 - iStack_3c) - (uint)((uint)piVar5[4] < uStack_40)) < 0 !=
                  (SBORROW4(iVar11,iStack_3c) !=
                  SBORROW4(iVar11 - iStack_3c,(uint)((uint)piVar5[4] < uStack_40))) ||
                  (iVar11 = piVar5[3],
                  (int)((iStack_34 - iVar11) - (uint)(piStack_38 < (int *)piVar5[2])) < 0 !=
                  (SBORROW4(iStack_34,iVar11) !=
                  SBORROW4(iStack_34 - iVar11,(uint)(piStack_38 < (int *)piVar5[2]))))) ||
                 (((short)*piVar5 != 1 || (piVar5[6] == iStack_30))))) {
            piVar13 = piVar5 + 9;
            piVar5 = (int *)*piVar13 + -9;
            if (piVar14 == (int *)*piVar13) goto LAB_0ca2b3d4;
          }
        }
        if (param_3 != 0) {
          iVar11 = -0xb;
          goto LAB_0ca2b652;
        }
        piVar14[6] = piVar14[6] + 1;
        ExclusiveAccess(0x200ee61c);
        bVar19 = uRam200ee61c != (uRam200ee61c & 0x7fffffff);
        iVar11 = iStack_3c;
        if (!bVar19) {
          uRam200ee61c = 0x7fffffff;
          iVar11 = 0;
        }
        if (bVar19 || iVar11 != 0) {
          FUN_0ca67ffc();
        }
        piVar12 = piVar14 + 2;
        iVar4 = *piVar12;
        if (piVar14[3] << 0x1d < 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          return -0xc;
        }
        if (iVar4 < 1) {
LAB_0ca2b6c0:
          FUN_0ca67ca8();
        }
        else {
          iVar6 = *piVar12;
          if (iVar6 == iVar4) {
            bVar19 = (bool)hasExclusiveAccess(piVar12);
            iVar11 = 1;
            if (bVar19) {
              iVar11 = 0;
              *piVar12 = iVar4 + -1;
            }
          }
          if (iVar6 != iVar4 || iVar11 != 0) goto LAB_0ca2b6c0;
        }
        bVar19 = uRam200ee61c == 0x7fffffff;
        if (bVar19) {
          bVar1 = (bool)hasExclusiveAccess(0x200ee61c);
          iVar11 = 1;
          if (bVar1) {
            iVar11 = 0;
            uRam200ee61c = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (!bVar19 || iVar11 != 0) {
          do {
            iVar11 = FUN_0ca67ca8(0x200ee61c);
            if ((-1 < iVar11) || ((iVar11 != -4 && (iVar11 != -0x7d)))) break;
            bVar19 = uRam200ee61c == 0x7fffffff;
            if (bVar19) {
              bVar1 = (bool)hasExclusiveAccess(0x200ee61c);
              piVar9 = (int *)0x1;
              if (bVar1) {
                piVar9 = (int *)0x0;
                uRam200ee61c = *(uint *)(iRam200b8060 + 0x34);
              }
            }
          } while (!bVar19 || piVar9 != (int *)0x0);
        }
        piVar12 = (int *)*piVar14;
        piVar14[6] = piVar14[6] + -1;
      }
      piVar5 = aiStack_48;
      piStack_6c = (int *)0x0;
    }
    goto LAB_0ca2b2a4;
  }
  piVar14 = param_2;
  if ((short)aiStack_48[0] == 2) {
LAB_0ca2b34c:
    iVar11 = 0;
    piStack_38 = piVar14;
  }
  else {
    piVar3 = (int *)FUN_0ca58054(0x1c);
    if (piVar3 != (int *)0x0) {
      iVar11 = FUN_0ca4e89c(iVar2);
      if (iVar11 == 0) {
        FUN_0ca57f88(piVar3);
      }
      else {
        iStack_50 = iVar11;
        piStack_4c = piVar3;
        iVar4 = FUN_0ca460bc(iVar11,piVar3,1,&iStack_54,0x2012e16c);
        if (iVar4 != 0) {
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          FUN_0ca46190(piVar3 + 2,0);
          piVar12 = (int *)*piVar3;
          goto LAB_0ca2b602;
        }
        FUN_0ca57f88(iVar11);
        FUN_0ca57f88(piVar3);
      }
    }
    iVar11 = -0xc;
    piStack_38 = param_2;
  }
LAB_0ca2b34e:
  ExclusiveAccess(0x200ee61c);
  bVar19 = uRam200ee61c == (uRam200ee61c & 0x7fffffff);
  if (bVar19) {
    uRam200ee61c = 0x7fffffff;
    piStack_38 = (int *)0x0;
  }
  if (!bVar19 || piStack_38 != (int *)0x0) {
    FUN_0ca67ffc();
  }
LAB_0ca2b1c4:
  FUN_0ca42c48(iVar2);
  return iVar11;
LAB_0ca2b3d4:
  piVar9 = (int *)*piVar12;
LAB_0ca2b3e0:
  iVar11 = 0;
  piVar5 = aiStack_48;
  piStack_6c = (int *)0x0;
  iStack_64 = 0;
  piVar13 = piVar10;
  piVar14 = piVar12;
  do {
    piVar10 = piVar13;
    iStack_70 = param_1;
    if (piVar5[6] == piVar13[6]) {
      uVar16 = piVar13[4];
      iVar4 = piVar13[5];
      uVar7 = piVar5[2];
      iVar11 = piVar5[3];
      if ((short)*piVar13 == (short)*piVar5) {
        iVar6 = iVar11 + -1 + (uint)(uVar7 != 0);
        bVar19 = uVar16 < uVar7 - 1;
        if ((int)((iVar4 - iVar6) - (uint)bVar19) < 0 !=
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar19))) goto LAB_0ca2b4f2;
        uVar8 = piVar13[2];
        iVar18 = piVar13[3];
        uVar15 = piVar5[4];
        iVar17 = piVar5[5];
        iVar6 = iVar18 + -1 + (uint)(uVar8 != 0);
        bVar19 = uVar15 < uVar8 - 1;
        if ((int)((iVar17 - iVar6) - (uint)bVar19) < 0 !=
            (SBORROW4(iVar17,iVar6) != SBORROW4(iVar17 - iVar6,(uint)bVar19))) break;
        if ((int)((iVar11 - iVar18) - (uint)(uVar7 < uVar8)) < 0 ==
            (SBORROW4(iVar11,iVar18) != SBORROW4(iVar11 - iVar18,(uint)(uVar7 < uVar8)))) {
          piVar5[2] = uVar8;
          piVar5[3] = iVar18;
          uVar16 = piVar13[4];
          iVar4 = piVar13[5];
        }
        else {
          piVar13[2] = uVar7;
          piVar13[3] = iVar11;
          uVar15 = piVar5[4];
          iVar17 = piVar5[5];
        }
        if ((int)((iVar4 - iVar17) - (uint)(uVar16 < uVar15)) < 0 ==
            (SBORROW4(iVar4,iVar17) != SBORROW4(iVar4 - iVar17,(uint)(uVar16 < uVar15)))) {
          piVar5[4] = uVar16;
          piVar5[5] = iVar4;
        }
        else {
          piVar13[4] = uVar15;
          piVar13[5] = iVar17;
        }
        if (iStack_64 == 0) {
          iStack_64 = 1;
          iVar11 = 1;
          piVar5 = piVar13;
        }
        else {
          piVar14 = (int *)piVar13[10];
          *(int **)(piVar13[9] + 4) = piVar14;
          *piVar14 = piVar13[9];
          FUN_0ca57f88();
          iVar11 = iStack_64;
        }
      }
      else if ((int)((iVar4 - iVar11) - (uint)(uVar16 < uVar7)) < 0 ==
               (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)(uVar16 < uVar7)))) {
        uVar8 = piVar13[2];
        uVar15 = piVar5[4];
        iVar6 = piVar5[5];
        iVar17 = piVar13[3];
        if ((int)((iVar6 - iVar17) - (uint)(uVar15 < uVar8)) < 0 !=
            (SBORROW4(iVar6,iVar17) != SBORROW4(iVar6 - iVar17,(uint)(uVar15 < uVar8)))) break;
        if ((short)*piVar5 == 2) {
          piVar12 = piVar13;
          if ((int)((iVar17 - iVar11) - (uint)(uVar8 < uVar7)) < 0 ==
              (SBORROW4(iVar17,iVar11) != SBORROW4(iVar17 - iVar11,(uint)(uVar8 < uVar7)))) {
            if ((int)((iVar6 - iVar4) - (uint)(uVar15 < uVar16)) < 0 !=
                (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar15 < uVar16))))
            goto LAB_0ca2b308;
LAB_0ca2b508:
            piVar14 = (int *)piVar13[10];
            *(int **)(piVar13[9] + 4) = piVar14;
            *piVar14 = piVar13[9];
            FUN_0ca57f88();
            goto LAB_0ca2b48c;
          }
          piStack_6c = piVar13;
          if ((int)((iVar6 - iVar4) - (uint)(uVar15 < uVar16)) < 0 !=
              (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar15 < uVar16))))
          goto LAB_0ca2b308;
          iStack_64 = 1;
          iVar11 = 1;
        }
        else if ((int)((iVar17 - iVar11) - (uint)(uVar8 < uVar7)) < 0 ==
                 (SBORROW4(iVar17,iVar11) != SBORROW4(iVar17 - iVar11,(uint)(uVar8 < uVar7)))) {
          if ((int)((iVar6 - iVar4) - (uint)(uVar15 < uVar16)) < 0 !=
              (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar15 < uVar16))))
          goto LAB_0ca2b748;
          if (iStack_64 != 0) goto LAB_0ca2b508;
          iVar11 = piVar5[1];
          iVar4 = piVar5[2];
          iVar6 = piVar5[3];
          *piVar13 = *piVar5;
          piVar13[1] = iVar11;
          piVar13[2] = iVar4;
          piVar13[3] = iVar6;
          iVar11 = piVar5[5];
          iVar4 = piVar5[6];
          iVar6 = piVar5[7];
          piVar13[4] = piVar5[4];
          piVar13[5] = iVar11;
          piVar13[6] = iVar4;
          piVar13[7] = iVar6;
LAB_0ca2b48c:
          iStack_64 = 1;
          iVar11 = 1;
        }
        else {
          piStack_6c = piVar13;
          if ((int)((iVar6 - iVar4) - (uint)(uVar15 < uVar16)) < 0 !=
              (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar15 < uVar16))))
          goto LAB_0ca2b748;
          iVar11 = 1;
        }
      }
      else {
LAB_0ca2b4f2:
        iVar11 = 1;
      }
    }
    else if (iVar11 != 0) break;
    bVar19 = piVar3 != piVar9;
    piVar13 = piVar9 + -9;
    piVar14 = piVar9;
    piVar10 = piVar9 + -9;
    piVar9 = (int *)*piVar9;
  } while (bVar19);
  if (iStack_64 != 0) goto LAB_0ca2b31e;
LAB_0ca2b2a4:
  if ((short)*piVar5 == 2) goto LAB_0ca2b332;
  piVar13 = (int *)0x0;
  while (piVar12 = (int *)FUN_0ca58054(0x30), piStack_38 = piVar14, piVar12 != (int *)0x0) {
    piVar12[8] = param_1;
    iVar11 = piVar5[1];
    iVar4 = piVar5[2];
    iVar6 = piVar5[3];
    *piVar12 = *piVar5;
    piVar12[1] = iVar11;
    piVar12[2] = iVar4;
    piVar12[3] = iVar6;
    iVar6 = piVar5[7];
    iVar11 = piVar5[4];
    iVar4 = piVar5[5];
    piVar12[6] = piVar5[6];
    piVar12[4] = iVar11;
    piVar12[5] = iVar4;
    piVar12[7] = iVar6;
    iVar11 = piVar10[10];
    piVar12[9] = (int)piVar14;
    piVar12[10] = iVar11;
    *(int **)piVar10[10] = piVar12 + 9;
    piVar10[10] = (int)(piVar12 + 9);
    if (piVar13 == (int *)0x0) goto LAB_0ca2b31e;
LAB_0ca2b308:
    do {
      if (piVar13 == piStack_6c) {
        piStack_6c = (int *)FUN_0ca58054(0x30);
        piStack_38 = piVar14;
        if (piStack_6c == (int *)0x0) goto LAB_0ca2b792;
        piVar9 = piStack_6c;
        piVar10 = piVar13;
        do {
          iVar6 = *piVar10;
          piVar14 = (int *)piVar10[1];
          iVar11 = piVar10[2];
          iVar4 = piVar10[3];
          piVar10 = piVar10 + 4;
          *piVar9 = iVar6;
          piVar9[1] = (int)piVar14;
          piVar9[2] = iVar11;
          piVar9[3] = iVar4;
          piVar9 = piVar9 + 4;
        } while (piVar10 != piVar13 + 0xc);
        piStack_6c[10] = piVar12[10];
        piStack_6c[9] = (int)(piVar12 + 9);
        *(int **)piVar12[10] = piStack_6c + 9;
        piVar12[10] = (int)(piStack_6c + 9);
        uVar7 = piVar5[4];
        iVar11 = piVar5[5];
        piVar13[2] = uVar7 + 1;
        piVar13[3] = iVar11 + (uint)(0xfffffffe < uVar7);
LAB_0ca2b322:
        iVar4 = piVar5[2];
        iVar11 = piVar5[3];
        piStack_6c[4] = iVar4 + -1;
        piStack_6c[5] = iVar11 + -1 + (uint)(iVar4 != 0);
      }
      else {
        uVar7 = piVar5[4];
        iVar11 = piVar5[5];
        piVar13[2] = uVar7 + 1;
        piVar13[3] = iVar11 + (uint)(0xfffffffe < uVar7);
LAB_0ca2b31e:
        if (piStack_6c != (int *)0x0) goto LAB_0ca2b322;
      }
LAB_0ca2b332:
      *(undefined1 *)(param_1 + 0x18) = 1;
      if (piVar3[6] == 0) {
        iVar11 = 0;
        piVar12 = piVar14;
        if (piVar3 == (int *)*piVar3) goto LAB_0ca2b662;
        goto LAB_0ca2b34c;
      }
      piVar12 = piVar3 + 2;
      iVar11 = *piVar12;
      if ((piVar3[3] & 4U) == 0) {
        if (iVar11 < 0) {
LAB_0ca2b6a8:
          FUN_0ca67ffc();
        }
        else if (iVar11 != 0x7fffffff) {
          ExclusiveAccess(piVar12);
          iVar4 = *piVar12;
          if (iVar4 == iVar11) {
            *piVar12 = iVar11 + 1;
            piVar14 = (int *)0x0;
          }
          if (iVar4 != iVar11 || piVar14 != (int *)0x0) goto LAB_0ca2b6a8;
        }
        piVar12 = (int *)*piVar3;
        iVar11 = 0;
        piStack_38 = piVar14;
        piVar14 = piVar3;
        goto LAB_0ca2b652;
      }
      piVar13 = (int *)FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      piStack_6c = piVar13;
LAB_0ca2b748:
      piVar12 = piVar13;
      param_1 = iStack_70;
      piVar10 = piVar13;
    } while (iStack_64 != 0);
  }
LAB_0ca2b792:
  iVar11 = -0xc;
  piVar12 = (int *)*piVar3;
  piVar14 = piVar3;
LAB_0ca2b652:
  if ((piVar14 == piVar12) && (piVar12 = piStack_38, piVar14[6] == 0)) {
LAB_0ca2b662:
    iStack_50 = iVar2;
    FUN_0ca460bc(iVar2,piStack_4c,2,0,0x2012e16c);
    piStack_38 = piVar12;
  }
  goto LAB_0ca2b34e;
}


