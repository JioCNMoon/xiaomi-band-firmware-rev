// FUN_0c244aac @ 0xc244aac  (thumb)

int FUN_0c244aac(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  int iVar7;
  short *psVar8;
  int extraout_r1;
  int extraout_r1_00;
  short *extraout_r1_01;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int *piStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  if (param_4 != -1) {
    iVar1 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return iVar1;
  }
  uVar18 = FUN_0c21a550(param_1,param_6,*param_6,param_6[1],0);
  iVar1 = (int)(uVar18 >> 0x20);
  piVar15 = (int *)uVar18;
  if (iVar1 == 6) {
    return 0;
  }
  uVar17 = *(undefined8 *)(param_1 + 0x48);
  uVar19 = FUN_0c228880(param_1,iVar1,param_3,0xffffffff,uVar17);
  iVar14 = (int)(uVar19 >> 0x20);
  piVar2 = (int *)uVar19;
  if (iVar14 == 6) {
    if (uVar18 < 0xfffffff500000000) {
      return 0;
    }
    iVar13 = *piVar15;
    *piVar15 = iVar13 + -1;
    if (0 < iVar13 + -1) {
      return 0;
    }
    uVar22 = 0x300000000;
    uVar20 = 0x300000000;
    uVar21 = 0x300000000;
  }
  else {
    uVar20 = FUN_0c223e3c(param_1,iVar14,param_3,0xffffffff,0x6f,(int)((ulonglong)uVar17 >> 0x20),
                          param_3,0xffffffff,0);
    uVar6 = (undefined4)(uVar20 >> 0x20);
    piVar16 = (int *)uVar20;
    uVar21 = FUN_0c21a550(param_1,uVar6,piVar16,uVar6,0);
    iVar13 = (int)(uVar21 >> 0x20);
    piVar3 = (int *)uVar21;
    if ((0xfffffff4ffffffff < uVar20) &&
       (iVar10 = *piVar16, *piVar16 = iVar10 + -1, iVar10 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar13,piVar16,uVar6);
    }
    if (iVar13 == 6) {
      uVar22 = 0x300000000;
      uVar20 = 0x300000000;
    }
    else {
      uStack_38 = param_3;
      iStack_34 = param_4;
      iVar10 = iVar14;
      uStack_30 = uVar21;
      uVar20 = FUN_0c23d2cc(param_1,2,piVar2,iVar14,uVar19,2,&uStack_38,2);
      iVar7 = (int)(uVar20 >> 0x20);
      if (iVar7 == 6) {
        uVar22 = 0x300000000;
      }
      else {
        uVar17 = FUN_0c223e3c(param_1,iVar7,param_3,0xffffffff,0x57,iVar10,param_3,0xffffffff,0);
        iVar4 = FUN_0c222334(param_1,&iStack_40,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        if (iVar4 == 0) {
          if (iStack_3c == iStack_40 >> 0x1f) {
            iVar4 = 0;
          }
          else {
            uVar17 = FUN_0ca9d3b0();
            uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
            iStack_40 = (int)uVar17;
            uVar11 = uVar9 & 0x7fffffff;
            iStack_3c = (0x7ff00000 - uVar11) - (uint)(iStack_40 != 0);
            if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(iStack_40 == 0)) {
              iVar4 = uVar9 + 0x8007fff4;
            }
            else {
              iVar4 = -0xc;
              iStack_40 = 0;
            }
          }
          iVar10 = FUN_0c23b1cc(param_1,iStack_3c,(int)uVar20,iVar7,0x57,iVar10,iStack_40,iVar4,
                                0x4000);
          if (iVar10 < 0) {
            uVar22 = 0x300000000;
          }
          else {
            uVar22 = FUN_0c23c92c(param_1,0x27,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x138),
                                  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x13c),0x27);
            iVar7 = (int)(uVar22 >> 0x20);
            iVar10 = (int)uVar22;
            if (iVar7 != 6) {
              uVar17 = FUN_0c23011c(param_1,0x20);
              psVar8 = (short *)((ulonglong)uVar17 >> 0x20);
              puVar5 = (ulonglong *)uVar17;
              if (puVar5 != (ulonglong *)0x0) {
                *puVar5 = uVar20;
                puVar5[1] = uVar18;
                uVar9 = piVar3[1] & 0x7fffffff;
                if (*(char *)((int)piVar3 + 7) < '\0') {
                  if (uVar9 != 0) {
                    uVar11 = 0;
                    psVar8 = (short *)((int)piVar3 + 0xe);
                    do {
                      psVar8 = psVar8 + 1;
                      uVar11 = uVar11 + 1;
                      if (*psVar8 == 0x67) goto LAB_0c244c30;
                    } while (uVar9 != uVar11);
                    goto LAB_0c244d66;
                  }
                }
                else if (uVar9 != 0) {
                  uVar11 = 0;
                  psVar8 = (short *)((int)piVar3 + 0xf);
                  do {
                    psVar8 = (short *)((int)psVar8 + 1);
                    uVar11 = uVar11 + 1;
                    if (*(char *)psVar8 == 'g') goto LAB_0c244c30;
                  } while (uVar9 != uVar11);
LAB_0c244d66:
                  uVar9 = 0;
                }
LAB_0c244c32:
                *(uint *)(puVar5 + 2) = uVar9;
                uVar11 = piVar3[1] & 0x7fffffff;
                uVar9 = uVar11;
                if (*(char *)((int)piVar3 + 7) < '\0') {
                  if (uVar11 != 0) {
                    uVar12 = 0;
                    psVar8 = (short *)((int)piVar3 + 0xe);
                    do {
                      psVar8 = psVar8 + 1;
                      uVar12 = uVar12 + 1;
                      if (*psVar8 == 0x75) goto LAB_0c244c62;
                      uVar9 = 0;
                    } while (uVar11 != uVar12);
                  }
                }
                else if (uVar11 != 0) {
                  uVar12 = 0;
                  psVar8 = (short *)((int)piVar3 + 0xf);
                  do {
                    psVar8 = (short *)((int)psVar8 + 1);
                    uVar12 = uVar12 + 1;
                    if (*(char *)psVar8 == 'u') goto LAB_0c244c62;
                    uVar9 = 0;
                  } while (uVar11 != uVar12);
                }
LAB_0c244c66:
                *(uint *)((int)puVar5 + 0x14) = uVar9;
                *(undefined4 *)(puVar5 + 3) = 0;
                if (iVar7 == -1) {
                  *(ulonglong **)(iVar10 + 0x20) = puVar5;
                }
                if ((0xfffffff4ffffffff < uVar19) &&
                   (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),psVar8,piVar2,iVar14);
                  psVar8 = extraout_r1_01;
                }
                if (0xfffffff4ffffffff < uVar21) {
                  iVar1 = *piVar3;
                  *piVar3 = iVar1 + -1;
                  if (iVar1 + -1 < 1) {
                    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),psVar8,piVar3,iVar13);
                    return iVar10;
                  }
                  return iVar10;
                }
                return iVar10;
              }
            }
          }
        }
        else {
          uVar22 = 0x300000000;
        }
      }
    }
    if ((uVar18 < 0xfffffff500000000) ||
       (iVar13 = *piVar15, *piVar15 = iVar13 + -1, 0 < iVar13 + -1)) goto LAB_0c244cce;
  }
  uStack_44 = (uint)(uVar21 >> 0x20);
  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_44,piVar15,iVar1);
LAB_0c244cce:
  uStack_44 = (uint)(uVar21 >> 0x20);
  piVar15 = (int *)uVar21;
  uStack_48 = (undefined4)(uVar20 >> 0x20);
  piStack_4c = (int *)uVar20;
  piVar16 = (int *)uVar22;
  if ((0xfffffff4ffffffff < uVar19) && (iVar1 = *piVar2, *piVar2 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_44,piVar2,iVar14);
  }
  iVar1 = uStack_44 + 0xc;
  if ((0xfffffff3 < uStack_44 && iVar1 != 0) &&
     (iVar14 = *piVar15, *piVar15 = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar15,uStack_44);
    iVar1 = extraout_r1;
  }
  if ((0xfffffff4ffffffff < uVar20) &&
     (iVar14 = *piStack_4c, *piStack_4c = iVar14 + -1, iVar14 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piStack_4c,uStack_48);
    iVar1 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar22) && (iVar14 = *piVar16, *piVar16 = iVar14 + -1, iVar14 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar16,(int)(uVar22 >> 0x20));
  }
  return 0;
LAB_0c244c30:
  uVar9 = 1;
  goto LAB_0c244c32;
LAB_0c244c62:
  uVar9 = 1;
  goto LAB_0c244c66;
}


