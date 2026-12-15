// FUN_0c2e4320 @ 0xc2e4320  (thumb)

void FUN_0c2e4320(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 byte param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  bool bVar19;
  int iStack_84;
  int iStack_78;
  uint auStack_6c [5];
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar12 = (uint)param_6;
  iVar5 = *param_1;
  if ((uVar12 == 0) && (*(char *)(param_1[1] + 0xc) == '\0')) {
    uStack_44 = *param_4;
    uStack_40 = uVar12;
    uStack_3c = uVar12;
    uStack_38 = uVar12;
    uStack_34 = uVar12;
    uStack_30 = uVar12;
    uStack_2c = uVar12;
    FUN_0c2e4320();
  }
  if (*(char *)(param_4 + 1) == '\0') {
    uVar6 = *(int *)(param_3 + 0x14) + *(int *)(param_2 + 0x14);
    if (uVar6 < 0x61) {
      uVar11 = uVar6 + 7 >> 3;
      param_4[2] = uVar6;
      *(undefined2 *)(param_4 + 1) = 0x101;
      param_4[3] = uVar11;
      if (uVar6 != 0) {
        func_0x0c596e18(param_4 + 4,0xff,uVar11);
        *(byte *)((int)param_4 + uVar11 + 0xf) =
             (byte)(-1 << (-uVar6 & 7)) & *(byte *)((int)param_4 + uVar11 + 0xf);
      }
    }
    else {
      piVar8 = (int *)*param_4;
      if (((piVar8 == (int *)0x0) || (*piVar8 != 0)) ||
         (*piVar8 = 0x12, *(char *)(param_4 + 1) == '\0')) {
        if (*(char *)(iVar5 + 8) == '\0') {
          return;
        }
        *(undefined4 *)*param_4 = 0;
        *(undefined1 *)((int)param_1 + 0xd) = 0;
        return;
      }
    }
  }
  param_1[5] = 0;
  param_1[6] = 0;
  uVar6 = *(uint *)(param_2 + 0x14);
  uStack_44 = *param_4;
  uStack_40 = param_4[1];
  uStack_3c = param_4[2];
  uStack_38 = param_4[3];
  uStack_34 = param_4[4];
  uStack_30 = param_4[5];
  uStack_2c = param_4[6];
  if ((uint)param_4[2] < uVar6) {
    return;
  }
  if (*(char *)(iVar5 + 0xf9) != '\0') {
    uStack_58 = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    FUN_0c2e26ac(param_1,iVar5 + 0x120,&uStack_58);
    FUN_0c2e26ac(param_1,&uStack_58,iVar5 + 0x10c);
  }
  if (uVar6 != 0) {
    uVar16 = 0x80;
    uVar11 = 0;
    puVar17 = &uStack_34;
LAB_0c2e43ba:
    if ((uVar16 & (byte)*puVar17) != 0) {
      FUN_0c2e3434(auStack_6c,param_2,uVar11,iVar5,param_5,param_1[4],1);
      FUN_0c2e3434(&uStack_58,param_2,uVar11,iVar5,param_5,param_1[4],0);
      uVar7 = auStack_6c[3];
      if ((-1 < (int)(auStack_6c[0] << 0x1b)) && ((uStack_58 & 0x10) == 0)) {
        iVar9 = *(int *)(iVar5 + 0xf4);
        iVar2 = *(int *)(iVar5 + 0x104);
        if (iVar9 != 0) {
          if ((auStack_6c[0] & 5) == 0) {
            if ((uStack_58 & 10) != 0) {
              iVar18 = 0;
              iVar4 = iVar5;
              do {
                if (((*(char *)(iVar4 + 0x144) == '\0') &&
                    (iVar15 = *(int *)(iVar4 + 0x134), iVar15 - iVar2 <= iStack_50)) &&
                   (iStack_50 <= *(int *)(iVar4 + 0x138) + iVar2)) goto LAB_0c2e48f6;
                iVar18 = iVar18 + 1;
                iVar4 = iVar4 + 0x14;
              } while (iVar9 != iVar18);
            }
          }
          else if ((uStack_58 & 10) == 0) {
            iVar18 = 0;
            iVar4 = iVar5;
            do {
              if (((*(char *)(iVar4 + 0x144) != '\0') &&
                  (*(int *)(iVar4 + 0x134) - iVar2 <= (int)auStack_6c[2])) &&
                 (iVar15 = *(int *)(iVar4 + 0x138), (int)auStack_6c[2] <= iVar15 + iVar2))
              goto LAB_0c2e49fc;
              iVar18 = iVar18 + 1;
              iVar4 = iVar4 + 0x14;
            } while (iVar9 != iVar18);
          }
          else {
            iVar18 = 0;
            iVar4 = iVar5;
            do {
              if (*(char *)(iVar4 + 0x144) == '\0') {
                iVar15 = *(int *)(iVar4 + 0x134);
                if ((iVar15 - iVar2 <= iStack_50) && (iStack_50 <= *(int *)(iVar4 + 0x138) + iVar2))
                goto LAB_0c2e48f6;
              }
              else if ((*(int *)(iVar4 + 0x134) - iVar2 <= (int)auStack_6c[2]) &&
                      (iVar15 = *(int *)(iVar4 + 0x138), (int)auStack_6c[2] <= iVar2 + iVar15))
              goto LAB_0c2e49fc;
              iVar18 = iVar18 + 1;
              iVar4 = iVar4 + 0x14;
            } while (iVar18 != iVar9);
          }
        }
        goto LAB_0c2e439e;
      }
      goto LAB_0c2e4418;
    }
    goto LAB_0c2e439e;
  }
  if (uVar12 == 0) goto LAB_0c2e4584;
LAB_0c2e453c:
  if (((param_1[5] == 0) || (0 < param_1[9])) || (param_1[(param_1[5] + -1) * 5 + 9] < 0)) {
    auStack_6c[2] = 0;
    auStack_6c[3] = 0;
    auStack_6c[0] = 0x31;
    auStack_6c[1] = 0;
    iStack_54 = 0;
    iStack_50 = 0;
    iStack_4c = 0;
    uStack_48 = 0;
    uStack_58 = 0;
    auStack_6c[4] = param_1[4];
    FUN_0c2e26ac(param_1,auStack_6c,&uStack_58);
  }
LAB_0c2e4584:
  *(undefined4 *)(param_1[2] + 0x14) = 0;
  uVar6 = param_1[5];
  if (uVar6 != 0) {
    uVar11 = 0;
    do {
      while( true ) {
        uVar16 = param_1[uVar11 * 5 + 7] & 0x10;
        uVar7 = param_1[uVar11 * 5 + 7] & 0xc;
        if (uVar7 == 0) break;
        uVar13 = uVar11 + 1;
        if (uVar16 == 0) {
LAB_0c2e4694:
          uVar3 = param_1[uVar11 * 5 + 10];
          uVar16 = uVar3 & 0xffff;
          iStack_78 = uVar13 << 2;
          uVar10 = param_1[uVar13 * 5 + 10] & 0xffff;
          if (uVar16 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = 0x10000 - uVar16;
          }
          if (uVar10 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = 0x10000 - uVar10;
          }
          if (uVar16 <= uVar10) {
            uVar10 = uVar16;
          }
          if (iVar9 <= iVar5) {
            iVar5 = iVar9;
          }
          uVar16 = uVar13 + 1;
          if ((uVar13 < uVar6 - 1) &&
             (param_1[uVar16 * 5 + 10] < iVar5 + 0x8000 + param_1[uVar13 * 5 + 10])) {
            if ((uVar11 == 0) ||
               (param_1[(uVar11 - 1) * 5 + 10] <= (int)((-0x8000 - uVar10) + uVar3))) {
              if ((int)uVar10 <= iVar5) {
LAB_0c2e47ec:
                iStack_84 = -uVar10;
                goto LAB_0c2e473e;
              }
              iVar9 = param_1[uVar16 * 5 + 7];
              iStack_84 = -uVar10;
            }
            else {
              iVar9 = param_1[uVar16 * 5 + 7];
              iStack_84 = 0;
            }
            if (-1 < iVar9 << 0x1b) {
              iVar9 = param_1[2];
              iStack_54 = iVar5 - iStack_84;
              iVar5 = *(int *)(iVar9 + 0x14);
              uStack_58 = uVar13;
              if (iVar5 == *(int *)(iVar9 + 0xc)) {
                iVar5 = FUN_0c2e2df4(iVar9,*(int *)(iVar9 + 0x10) + iVar5);
                if (iVar5 != 0) {
                  iVar5 = *(int *)(iVar9 + 0x14);
                  goto LAB_0c2e4a8a;
                }
              }
              else {
LAB_0c2e4a8a:
                func_0x0c595e30(iVar5 * *(int *)(iVar9 + 8) + *(int *)(iVar9 + 0x1c),&uStack_58);
                *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + 1;
              }
              uVar3 = param_1[uVar11 * 5 + 10];
            }
LAB_0c2e473e:
            iVar2 = uVar3 + iStack_84;
            param_1[uVar11 * 5 + 10] = iVar2;
            if (uVar7 != 0) {
              param_1[uVar13 * 5 + 10] = param_1[uVar13 * 5 + 10] + iStack_84;
              if (uVar11 == 0) {
                iVar5 = uVar13 - 1;
              }
              else {
LAB_0c2e47b2:
                piVar8 = param_1 + uVar11 * 5;
                iVar9 = param_1[(uVar11 - 1) * 5 + 9];
                iVar5 = piVar8[9];
                if (iVar5 != iVar9) goto LAB_0c2e47fc;
                iVar5 = uVar13 - 1;
              }
              goto LAB_0c2e45b2;
            }
            if (uVar11 == 0) {
              uVar6 = param_1[5];
              goto LAB_0c2e45dc;
            }
          }
          else {
            if ((uVar11 == 0) ||
               (param_1[(uVar11 - 1) * 5 + 10] <= (int)((-0x8000 - uVar10) + uVar3))) {
              iStack_84 = iVar5;
              if ((int)uVar10 < iVar5) goto LAB_0c2e47ec;
              goto LAB_0c2e473e;
            }
            iVar2 = iVar5 + uVar3;
            param_1[uVar11 * 5 + 10] = iVar2;
            if (uVar7 != 0) {
              param_1[uVar13 * 5 + 10] = param_1[uVar13 * 5 + 10] + iVar5;
              goto LAB_0c2e47b2;
            }
          }
          iVar5 = param_1[uVar11 * 5 + 9];
          iVar9 = param_1[(uVar11 - 1) * 5 + 9];
          if (iVar5 != iVar9) {
LAB_0c2e47fe:
            iVar5 = FUN_0c2dac90(iVar2 - param_1[(uVar11 - 1) * 5 + 10],iVar5 - iVar9);
            param_1[(uVar11 - 1) * 5 + 0xb] = iVar5;
            if (uVar7 != 0) goto LAB_0c2e4818;
          }
        }
        else {
          if (uVar11 == 0) {
            uVar13 = 1;
            uVar16 = 2;
            iStack_78 = 4;
            iVar5 = 0;
          }
          else {
            iVar5 = param_1[uVar11 * 5 + 9];
            iVar9 = param_1[(uVar11 - 1) * 5 + 9];
            uVar16 = uVar11 + 2;
            if (iVar5 != iVar9) {
LAB_0c2e47f4:
              piVar8 = param_1 + uVar11 * 5;
LAB_0c2e47fc:
              iVar2 = piVar8[10];
              goto LAB_0c2e47fe;
            }
LAB_0c2e4818:
            iStack_78 = uVar13 << 2;
            iVar5 = uVar13 - 1;
          }
LAB_0c2e45b2:
          if (param_1[iStack_78 + uVar13 + 9] != param_1[iVar5 * 5 + 9]) {
            iVar9 = FUN_0c2dac90(param_1[iStack_78 + uVar13 + 10] - param_1[iVar5 * 5 + 10],
                                 param_1[iStack_78 + uVar13 + 9] - param_1[iVar5 * 5 + 9]);
            param_1[iVar5 * 5 + 0xb] = iVar9;
          }
        }
        uVar6 = param_1[5];
LAB_0c2e45dc:
        uVar11 = uVar16;
        if (uVar6 <= uVar16) goto LAB_0c2e460c;
      }
      uVar13 = uVar11;
      if (uVar16 == 0) goto LAB_0c2e4694;
      if (uVar11 != 0) {
        iVar5 = param_1[uVar11 * 5 + 9];
        iVar9 = param_1[(uVar11 - 1) * 5 + 9];
        uVar16 = uVar11 + 1;
        if (iVar5 != iVar9) goto LAB_0c2e47f4;
        goto LAB_0c2e45dc;
      }
      uVar11 = 1;
    } while (1 < uVar6);
  }
LAB_0c2e460c:
  iVar5 = param_1[2];
  uVar6 = *(uint *)(iVar5 + 0x14);
  if (uVar6 == 0) {
LAB_0c2e4434:
    if ((uVar12 == 0) && (uVar12 = param_1[5], uVar12 != 0)) {
      uVar6 = 0;
      piVar8 = param_1;
      do {
        uVar11 = piVar8[7];
        if ((uVar11 & 0x20) == 0) {
          uVar12 = piVar8[8];
          if (*(uint *)(param_2 + 0x14) <= uVar12) {
            piVar14 = *(int **)(param_2 + 4);
            if (piVar14 == (int *)0x0) {
              uVar12 = 0;
            }
            else if (*piVar14 == 0) {
              *piVar14 = 0x82;
              uVar11 = piVar8[7];
              uVar12 = 0;
            }
            else {
              uVar12 = 0;
            }
          }
          iVar18 = piVar8[10];
          iVar5 = *(int *)(param_2 + 8) * uVar12;
          iVar9 = *(int *)(param_2 + 0x1c);
          bVar19 = (uVar11 & 10) != 0;
          iVar2 = iVar9 + iVar5;
          if (bVar19) {
            *(int *)(iVar2 + 0x10) = iVar18;
          }
          if (!bVar19) {
            *(int *)(iVar2 + 0xc) = iVar18;
          }
          *(undefined1 *)(iVar9 + iVar5) = 1;
          uVar12 = param_1[5];
        }
        uVar6 = uVar6 + 1;
        piVar8 = piVar8 + 5;
      } while (uVar6 < uVar12);
    }
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)((int)param_4 + 5) = 0;
    return;
  }
  uVar16 = uVar6 - 1;
  uVar11 = uVar16;
  if (uVar16 < uVar6) goto LAB_0c2e4632;
  do {
    piVar8 = *(int **)(iVar5 + 4);
    if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
      *piVar8 = 0x82;
    }
    uVar16 = 0;
LAB_0c2e4632:
    do {
      iVar9 = *(int *)(iVar5 + 8) * uVar16;
      iVar2 = *(int *)(*(int *)(iVar5 + 0x1c) + iVar9);
      iVar9 = *(int *)(iVar5 + 0x1c) + iVar9;
      iVar5 = param_1[iVar2 * 5 + 10] + *(int *)(iVar9 + 4);
      if ((iVar5 + 0x8000 <= param_1[(iVar2 + 1) * 5 + 10]) &&
         (param_1[iVar2 * 5 + 10] = iVar5, (param_1[iVar2 * 5 + 7] & 0xcU) != 0)) {
        param_1[(iVar2 + -1) * 5 + 10] = param_1[(iVar2 + -1) * 5 + 10] + *(int *)(iVar9 + 4);
      }
      if (uVar11 == 0) goto LAB_0c2e4434;
      iVar5 = param_1[2];
      uVar16 = uVar11 - 1;
      uVar11 = uVar16;
    } while (uVar16 < *(uint *)(iVar5 + 0x14));
  } while( true );
LAB_0c2e49fc:
  if (*(char *)(iVar5 + 0xf8) == '\0') {
    uVar13 = auStack_6c[3] + 0x8000 & 0xffff0000;
    uVar7 = uVar13;
    if ((*(int *)(iVar5 + 0x100) <= (int)(iVar15 - auStack_6c[2])) &&
       (uVar7 = *(int *)(iVar5 + iVar18 * 0x14 + 0x140) - 0x10000, (int)uVar13 <= (int)uVar7)) {
      uVar7 = uVar13;
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + iVar18 * 0x14 + 0x140);
  }
  auStack_6c[0] = auStack_6c[0] | 0x10;
  if (uStack_58 == 0) goto LAB_0c2e4418;
  iVar9 = uVar7 - auStack_6c[3];
  auStack_6c[3] = uVar7;
  goto LAB_0c2e4924;
LAB_0c2e48f6:
  if (*(char *)(iVar5 + 0xf8) == '\0') {
    uVar7 = iStack_4c + 0x8000U & 0xffff0000;
    if ((*(int *)(iVar5 + 0x100) <= iStack_50 - iVar15) &&
       (uVar13 = *(int *)(iVar5 + iVar18 * 0x14 + 0x140) + 0x10000, (int)uVar7 < (int)uVar13)) {
      uVar7 = uVar13;
    }
  }
  else {
    uVar7 = *(uint *)(iVar5 + iVar18 * 0x14 + 0x140);
  }
  iVar9 = uVar7 - iStack_4c;
  if (auStack_6c[0] != 0) {
    auStack_6c[0] = auStack_6c[0] | 0x10;
    auStack_6c[3] = auStack_6c[3] + iVar9;
  }
LAB_0c2e4924:
  iStack_4c = iVar9 + iStack_4c;
  uStack_58 = uStack_58 | 0x10;
  uVar7 = auStack_6c[3];
LAB_0c2e4418:
  auStack_6c[3] = uVar7;
  FUN_0c2e26ac(param_1,auStack_6c,&uStack_58);
  *(byte *)puVar17 = (byte)*puVar17 & ~(byte)uVar16;
LAB_0c2e439e:
  uVar7 = uVar11 & 7;
  uVar11 = uVar11 + 1;
  if (uVar7 == 7) {
    uVar16 = 0x80;
    puVar17 = (uint *)((int)puVar17 + 1);
  }
  else {
    uVar16 = uVar16 >> 1;
  }
  if (uVar6 == uVar11) goto LAB_0c2e44ae;
  goto LAB_0c2e43ba;
LAB_0c2e44ae:
  if (uVar12 == 0) {
    uVar16 = 0x80;
    puVar17 = &uStack_34;
    uVar11 = 0;
    do {
      if ((uVar16 & (byte)*puVar17) != 0) {
        FUN_0c2e3434(auStack_6c,param_2,uVar11,iVar5,param_5,param_1[4],1);
        uVar1 = FUN_0c2e3434(&uStack_58,param_2,uVar11,iVar5,param_5,param_1[4],0);
        FUN_0c2e26ac(param_1,auStack_6c,uVar1);
      }
      uVar7 = uVar11 & 7;
      uVar11 = uVar11 + 1;
      if (uVar7 == 7) {
        uVar16 = 0x80;
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else {
        uVar16 = uVar16 >> 1;
      }
    } while (uVar11 != uVar6);
    goto LAB_0c2e4584;
  }
  goto LAB_0c2e453c;
}


