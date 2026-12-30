// FUN_0c1e9f9c @ 0xc1e9f9c  (thumb)

ulonglong FUN_0c1e9f9c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  ulonglong *puVar4;
  int iVar5;
  short *psVar6;
  int extraout_r1;
  int extraout_r1_00;
  short *extraout_r1_01;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 uVar21;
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
    uVar17 = ActResBP(param_1,0x2cb3bc8c);
    return uVar17;
  }
  uVar17 = FUN_0c1bdc28(param_1,0,*param_6,param_6[1],0);
  iVar11 = (int)(uVar17 >> 0x20);
  piVar14 = (int *)uVar17;
  if (iVar11 == 6) {
    return 0x600000000;
  }
  uVar16 = *(undefined4 *)(param_1 + 0x4c);
  uVar18 = FUN_0c1cc268(param_1,iVar11,param_3,0xffffffff,*(undefined4 *)(param_1 + 0x48),uVar16);
  iVar13 = (int)(uVar18 >> 0x20);
  piVar1 = (int *)uVar18;
  if (iVar13 == 6) {
    if (uVar17 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar12 = *piVar14;
    *piVar14 = iVar12 + -1;
    if (0 < iVar12 + -1) {
      return 0x600000000;
    }
    uVar22 = 0x300000000;
    uVar19 = 0x300000000;
    uVar20 = 0x300000000;
  }
  else {
    uVar19 = FUN_0c1c7794(param_1,iVar13,param_3,0xffffffff,0x6f,uVar16,param_3,0xffffffff,0);
    uVar16 = (undefined4)(uVar19 >> 0x20);
    piVar15 = (int *)uVar19;
    uVar20 = FUN_0c1bdc28(param_1,uVar16,piVar15,uVar16,0);
    iVar12 = (int)(uVar20 >> 0x20);
    piVar2 = (int *)uVar20;
    if ((0xfffffff4ffffffff < uVar19) && (iVar8 = *piVar15, *piVar15 = iVar8 + -1, iVar8 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar12,piVar15,uVar16);
    }
    if (iVar12 == 6) {
      uVar22 = 0x300000000;
      uVar19 = 0x300000000;
    }
    else {
      iVar8 = iVar13;
      uStack_38 = param_3;
      iStack_34 = param_4;
      uStack_30 = uVar20;
      uVar19 = FUN_0c1e2318(param_1,2,piVar1,iVar13,uVar18,2,&uStack_38,2);
      iVar5 = (int)(uVar19 >> 0x20);
      if (iVar5 == 6) {
        uVar22 = 0x300000000;
      }
      else {
        uVar21 = FUN_0c1c7794(param_1,iVar5,param_3,0xffffffff,0x57,iVar8,param_3,0xffffffff,0);
        iVar3 = FUN_0c1c5b3c(param_1,&iStack_40,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
        if (iVar3 == 0) {
          if (iStack_3c == iStack_40 >> 0x1f) {
            iVar3 = 0;
          }
          else {
            uVar21 = FUN_0c67de50();
            uVar7 = (uint)((ulonglong)uVar21 >> 0x20);
            iStack_40 = (int)uVar21;
            uVar9 = uVar7 & 0x7fffffff;
            iStack_3c = (0x7ff00000 - uVar9) - (uint)(iStack_40 != 0);
            if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iStack_40 == 0)) {
              iVar3 = uVar7 + 0x8007fff4;
            }
            else {
              iVar3 = -0xc;
              iStack_40 = 0;
            }
          }
          iVar8 = FUN_0c1df45c(param_1,iStack_3c,(int)uVar19,iVar5,0x57,iVar8,iStack_40,iVar3,0x4000
                              );
          if (iVar8 < 0) {
            uVar22 = 0x300000000;
          }
          else {
            uVar22 = FUN_0c1e167c(param_1,0x27,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x138),
                                  *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x13c),0x27);
            iVar8 = (int)(uVar22 >> 0x20);
            if (iVar8 != 6) {
              uVar21 = FUN_0c1d3ac4(param_1,0x20);
              psVar6 = (short *)((ulonglong)uVar21 >> 0x20);
              puVar4 = (ulonglong *)uVar21;
              if (puVar4 != (ulonglong *)0x0) {
                *puVar4 = uVar19;
                puVar4[1] = uVar17;
                uVar7 = piVar2[1] & 0x7fffffff;
                if (*(char *)((int)piVar2 + 7) < '\0') {
                  if (uVar7 != 0) {
                    uVar9 = 0;
                    psVar6 = (short *)((int)piVar2 + 0xe);
                    do {
                      psVar6 = psVar6 + 1;
                      uVar9 = uVar9 + 1;
                      if (*psVar6 == 0x67) goto LAB_0c1ea124;
                    } while (uVar7 != uVar9);
                    goto LAB_0c1ea252;
                  }
                }
                else if (uVar7 != 0) {
                  uVar9 = 0;
                  psVar6 = (short *)((int)piVar2 + 0xf);
                  do {
                    psVar6 = (short *)((int)psVar6 + 1);
                    uVar9 = uVar9 + 1;
                    if (*(char *)psVar6 == 'g') goto LAB_0c1ea124;
                  } while (uVar7 != uVar9);
LAB_0c1ea252:
                  uVar7 = 0;
                }
LAB_0c1ea126:
                *(uint *)(puVar4 + 2) = uVar7;
                uVar9 = piVar2[1] & 0x7fffffff;
                uVar7 = uVar9;
                if (*(char *)((int)piVar2 + 7) < '\0') {
                  if (uVar9 != 0) {
                    uVar10 = 0;
                    psVar6 = (short *)((int)piVar2 + 0xe);
                    do {
                      psVar6 = psVar6 + 1;
                      uVar10 = uVar10 + 1;
                      if (*psVar6 == 0x75) goto LAB_0c1ea156;
                      uVar7 = 0;
                    } while (uVar9 != uVar10);
                  }
                }
                else if (uVar9 != 0) {
                  uVar10 = 0;
                  psVar6 = (short *)((int)piVar2 + 0xf);
                  do {
                    psVar6 = (short *)((int)psVar6 + 1);
                    uVar10 = uVar10 + 1;
                    if (*(char *)psVar6 == 'u') goto LAB_0c1ea156;
                    uVar7 = 0;
                  } while (uVar9 != uVar10);
                }
LAB_0c1ea15a:
                *(uint *)((int)puVar4 + 0x14) = uVar7;
                *(undefined4 *)(puVar4 + 3) = 0;
                if (iVar8 == -1) {
                  *(ulonglong **)((int)uVar22 + 0x20) = puVar4;
                }
                if ((0xfffffff4ffffffff < uVar18) &&
                   (iVar11 = *piVar1, *piVar1 = iVar11 + -1, iVar11 + -1 < 1)) {
                  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),psVar6,piVar1,iVar13);
                  psVar6 = extraout_r1_01;
                }
                if ((0xfffffff4ffffffff < uVar20) &&
                   (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
                  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),psVar6,piVar2,iVar12);
                }
                return uVar22;
              }
            }
          }
        }
        else {
          uVar22 = 0x300000000;
        }
      }
    }
    if ((uVar17 < 0xfffffff500000000) ||
       (iVar12 = *piVar14, *piVar14 = iVar12 + -1, 0 < iVar12 + -1)) goto LAB_0c1ea1c2;
  }
  uStack_44 = (uint)(uVar20 >> 0x20);
  FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_44,piVar14,iVar11);
LAB_0c1ea1c2:
  uStack_44 = (uint)(uVar20 >> 0x20);
  piVar14 = (int *)uVar20;
  uStack_48 = (undefined4)(uVar19 >> 0x20);
  piStack_4c = (int *)uVar19;
  piVar15 = (int *)uVar22;
  if ((0xfffffff4ffffffff < uVar18) && (iVar11 = *piVar1, *piVar1 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uStack_44,piVar1,iVar13);
  }
  iVar11 = uStack_44 + 0xc;
  if ((0xfffffff3 < uStack_44 && iVar11 != 0) &&
     (iVar13 = *piVar14, *piVar14 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piVar14,uStack_44);
    iVar11 = extraout_r1;
  }
  if ((0xfffffff4ffffffff < uVar19) &&
     (iVar13 = *piStack_4c, *piStack_4c = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piStack_4c,uStack_48);
    iVar11 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar22) && (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar11,piVar15,(int)(uVar22 >> 0x20));
  }
  return 0x600000000;
LAB_0c1ea124:
  uVar7 = 1;
  goto LAB_0c1ea126;
LAB_0c1ea156:
  uVar7 = 1;
  goto LAB_0c1ea15a;
}


