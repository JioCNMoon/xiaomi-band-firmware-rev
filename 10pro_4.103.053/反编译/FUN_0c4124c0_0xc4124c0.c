// FUN_0c4124c0 @ 0xc4124c0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4124c0(int param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  short sVar2;
  char **ppcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  undefined4 *puVar30;
  bool bVar31;
  undefined3 uStackY_54;
  int *piStack_2c;
  char *pcStack_28;
  int **ppiStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int iStack_4;
  
  pcVar11 = (char *)0x2cc23d44;
  do {
    pcVar13 = pcVar11;
    pcVar11 = pcVar13 + 1;
  } while (*pcVar11 != '\0');
  pcVar13 = pcVar13 + -0x2cc23d43;
  puStack_20 = (undefined4 *)0x2cc23d44;
  uStack_1c = 0x4050000;
  uVar6 = 0;
  ppiStack_24 = (int **)0x0;
  puVar15 = (undefined4 *)0x2cc23d44;
  pcStack_28 = pcVar13;
  if (*(short *)((int)param_3 + 0xe) != 3) {
LAB_0c4125b8:
    FUN_0ca3dfe4(0x2cc09220,0x483,uVar6);
    ppcVar3 = &pcStack_28;
    puVar5 = puVar15;
    goto LAB_0c41253a;
  }
  sVar2 = 3;
  puVar14 = (undefined4 *)param_3[2];
  puVar5 = puVar14;
  while (puVar5 != puVar14 + *param_3 * 8) {
    pcVar13 = (char *)(uStack_1c >> 0x10);
    if ((uStack_1c & 0x4000000) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x7c9);
      break;
    }
    uVar1 = *(ushort *)((int)puVar5 + 0xe);
    puVar15 = puVar5;
    if ((uVar1 & 0x400) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x7ca);
      uVar6 = extraout_r1;
      goto LAB_0c4125b8;
    }
    pcVar13 = (char *)((uint)pcVar13 & 0x1000);
    if ((uStack_1c & 0x10000000) == 0) {
      pcVar11 = pcStack_28;
      if ((int)((uint)uVar1 << 0x13) < 0) goto LAB_0c41251a;
      pcVar13 = (char *)*puVar5;
      ppcVar3 = (char **)puStack_20;
      if (pcVar13 == pcStack_28) goto LAB_0c412538;
    }
    else {
      pcVar11 = (char *)(0xd - (uStack_1c >> 8 & 0xff));
      if ((int)((uint)uVar1 << 0x13) < 0) {
LAB_0c41251a:
        if ((char *)(0xd - (uint)*(byte *)((int)puVar5 + 0xd)) == pcVar11) goto LAB_0c412564;
      }
      else {
        pcVar13 = (char *)*puVar5;
        ppcVar3 = &pcStack_28;
        if (pcVar13 == pcVar11) {
LAB_0c412538:
          puVar15 = (undefined4 *)puVar5[2];
          goto LAB_0c41253a;
        }
      }
    }
    while (puVar15 = puVar5 + 8, sVar2 != 3) {
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c412564:
      ppcVar3 = &pcStack_28;
      puVar5 = puVar15;
      if (pcVar13 == (char *)0x0) {
        ppcVar3 = (char **)puStack_20;
      }
LAB_0c41253a:
      if ((ppcVar3 == (char **)puVar15) || (iVar4 = FUN_0ca4ed90(), iVar4 == 0)) goto LAB_0c412576;
      sVar2 = *(short *)((int)param_3 + 0xe);
    }
    puVar5 = puVar15;
    puVar14 = (undefined4 *)param_3[2];
  }
LAB_0c412576:
  *(undefined1 *)(param_1 + 0xe0) = 1;
  puVar15 = (undefined4 *)(uint)*(ushort *)((int)param_3 + 0xe);
  if (puVar15 == (undefined4 *)0x3) {
    if (puVar5 != (undefined4 *)(param_3[2] + *param_3 * 0x20)) {
      uVar16 = (uint)*(ushort *)((int)puVar5 + 0x1e);
      if ((int)(uVar16 << 0x15) < 0) {
        if ((int)(uVar16 << 0x13) < 0) {
          puVar5 = puVar5 + 4;
        }
        else {
          puVar5 = (undefined4 *)puVar5[6];
        }
        uVar6 = FUN_0c4abaac(puVar5);
        iVar4 = FUN_0c43edd8(param_1,uVar6);
      }
      else {
        iStack_4 = uVar16 << 0x1a;
        if (-1 < iStack_4) {
          if (iRam200d7038 < 2) {
            piStack_2c = &iStack_4;
            ppiStack_24 = &piStack_2c;
            pcStack_28 = (char *)0x2cc1c34c;
            FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1c364,&pcStack_28);
          }
          return;
        }
        iVar4 = FUN_0c43edd8(param_1,puVar5[4]);
      }
      if (-1 < iVar4) {
        *(short *)(param_1 + 0xe2) = (short)iVar4;
      }
    }
    return;
  }
  uVar6 = 0;
  piVar29 = (int *)0xc4125ff;
  iVar4 = FUN_0ca3dfe4(0x2cc09220,0x437);
  *puVar15 = uVar6;
  puVar15[1] = puVar15;
  puVar15[2] = puVar5;
  *puVar15 = uVar6;
  puVar15[1] = param_1 + -0x44;
  puVar15[2] = puVar5;
  iVar24 = *(int *)(iVar4 + 0xac);
  if (iVar24 != 0) {
    piStack_2c = piVar29;
    iVar7 = func_0x0c596e90(iVar24);
    iVar21 = *(int *)(iVar4 + 0xf0);
    if (*(int *)(iVar4 + 0xf4) != iVar21) {
      uVar16 = 0;
      do {
        puVar15 = (undefined4 *)(iVar21 + uVar16 * 0x1c);
        if (iVar7 == 2) {
          puVar12 = (undefined4 *)puVar15[3];
          puVar14 = (undefined4 *)puVar15[4];
          uStackY_54 = (undefined3)puVar15[1];
          puVar18 = *(undefined4 **)(iVar4 + 0xbc);
          puVar5 = (undefined4 *)((int)puVar14 - (int)puVar12 >> 2);
          bVar31 = puVar18 < puVar5;
          if ((int)puVar5 < (int)puVar18) {
            if (puVar5 < puVar18) {
              uVar22 = (int)puVar18 - (int)puVar5;
              if ((uint)(puVar15[5] - (int)puVar14 >> 2) < uVar22) {
                if ((undefined4 *)0x3fffffff < puVar18) {
                  FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                uVar27 = puVar15[5] - (int)puVar12;
                if (uVar27 < 0x7ffffff9) {
                  puVar5 = (undefined4 *)(((int)uVar27 >> 2) << 1);
                  if (puVar5 < puVar18) {
                    puVar5 = puVar18;
                  }
                  iVar21 = (int)puVar5 << 2;
                }
                else {
                  iVar21 = -4;
                }
                iVar25 = FUN_0c9c1e5c(iVar21);
                puVar12 = (undefined4 *)(iVar25 + ((int)puVar14 - (int)puVar12));
                puVar14 = puVar12 + uVar22;
                for (puVar5 = puVar12; puVar5 != puVar14; puVar5 = puVar5 + 1) {
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = 0x7fffffff;
                  }
                }
                puVar26 = (undefined4 *)puVar15[3];
                puVar30 = (undefined4 *)puVar15[4];
                puVar5 = puVar30;
                puVar18 = puVar12;
                if (puVar30 != puVar26) {
                  do {
                    puVar9 = puVar5;
                    puVar5 = puVar9 + -1;
                    puVar18[-1] = *puVar5;
                    puVar18 = puVar18 + -1;
                  } while (puVar26 != puVar5);
                  puVar12 = (undefined4 *)
                            ((int)puVar12 + ~((int)puVar30 - (int)puVar9 & 0xfffffffcU ^ 3));
                }
                iVar17 = puVar15[5];
                puVar15[3] = puVar12;
                puVar15[4] = puVar14;
                puVar15[5] = iVar25 + iVar21;
                if (puVar26 != (undefined4 *)0x0) {
                  FUN_0c9c1eac(puVar26,iVar17 - (int)puVar26);
                  puVar12 = (undefined4 *)puVar15[3];
                }
              }
              else {
                puVar5 = puVar14 + uVar22;
                if (puVar14 != puVar5) {
                  if (puVar14 == (undefined4 *)0x0) {
                    if (puVar5 == (undefined4 *)0x4) goto LAB_0c412952;
                    puVar14 = (undefined4 *)0x4;
                  }
                  do {
                    puVar12 = puVar14 + 1;
                    *puVar14 = 0x7fffffff;
                    puVar14 = puVar12;
                  } while (puVar5 != puVar12);
                  puVar12 = (undefined4 *)puVar15[3];
                }
LAB_0c412952:
                puVar15[4] = puVar5;
              }
            }
            else {
              if (bVar31) {
                puVar18 = puVar12 + (int)puVar18;
              }
              if (bVar31) {
                puVar15[4] = puVar18;
              }
            }
          }
          func_0x0c596b78(iVar24,*puVar15,puVar12);
          func_0x0c596940(iVar24,*(undefined4 *)(iVar4 + 0xbc));
        }
        else {
          iVar21 = *(int *)(iVar4 + 0xb8);
          uStackY_54 = *(undefined3 *)((int)puVar15 + 7);
          if (iVar21 < 0) {
            iVar21 = ((int)(puVar15[4] - puVar15[3]) >> 2) + -1;
            *(int *)(iVar4 + 0xb8) = iVar21;
          }
          uVar22 = (uint)(short)((1 - (short)*(undefined4 *)(iVar4 + 0xb4)) + (short)iVar21);
          if ((int)uVar22 < 1) {
            uVar22 = 1;
          }
          func_0x0c596940(iVar24,uVar22);
          puVar5 = (undefined4 *)func_0x0c597320(iVar24,*puVar15);
          iVar21 = puVar15[3];
          iVar25 = puVar15[4];
          if (*(char *)(iVar4 + 0xe0) == '\0') {
            iVar8 = *(int *)(iVar4 + 0xb4);
            puVar14 = puVar5 + -1;
            iVar17 = 0;
            while( true ) {
              if (iVar17 + iVar8 < iVar25 - iVar21 >> 2) {
                puVar14[1] = *(undefined4 *)((int)puVar14 + (iVar8 * 4 - (int)puVar5) + iVar21 + 4);
              }
              else {
                puVar14[1] = 0x7fffffff;
              }
              if ((int)uVar22 <= iVar17 + 1) break;
              puVar14 = puVar14 + 1;
              iVar17 = iVar17 + 1;
              iVar21 = puVar15[3];
              iVar25 = puVar15[4];
            }
          }
          else {
            iVar25 = iVar25 - iVar21;
            iVar17 = *(int *)(iVar4 + 0xb4);
            if (iVar25 * 0x4000 >> 0x10 < (int)uVar22) {
              puVar14 = puVar5 + -1;
              iVar8 = 0;
              while( true ) {
                if (iVar8 + iVar17 < iVar25 >> 2) {
                  puVar14[1] = *(undefined4 *)
                                ((int)puVar14 + (iVar17 * 4 - (int)puVar5) + iVar21 + 4);
                }
                else {
                  puVar14[1] = 0x7fffffff;
                }
                if ((int)uVar22 <= iVar8 + 1) break;
                puVar14 = puVar14 + 1;
                iVar8 = iVar8 + 1;
                iVar21 = puVar15[3];
                iVar25 = puVar15[4] - iVar21;
              }
            }
            else {
              uVar27 = (uint)(iVar25 >> 2) / uVar22;
              iVar25 = (iVar25 >> 2) - uVar22 * uVar27;
              iVar8 = uVar22 * (uVar27 - 1);
              if (iVar25 == 0) {
                iVar25 = 0;
                puVar14 = puVar5;
                while( true ) {
                  iVar25 = iVar25 + 1;
                  *puVar14 = *(undefined4 *)
                              (iVar21 + ((iVar17 + iVar8) * 4 - (int)puVar5) + (int)puVar14);
                  if ((int)uVar22 <= iVar25) break;
                  iVar21 = puVar15[3];
                  puVar14 = puVar14 + 1;
                }
              }
              else {
                if (iVar17 < iVar25) {
                  iVar20 = iVar17 + uVar22;
                  if (iVar25 <= (int)(iVar17 + uVar22)) {
                    iVar20 = iVar25;
                  }
                  iVar28 = iVar17;
                  puVar14 = puVar5;
                  while( true ) {
                    if (iVar28 < (int)((uint)*(ushort *)(iVar4 + 0xe2) + iVar25)) {
                      uVar6 = *(undefined4 *)
                               ((int)puVar14 +
                               ((uVar22 + iVar8 + iVar17) * 4 - (int)puVar5) + iVar21);
                    }
                    else {
                      uVar6 = *(undefined4 *)
                               ((int)puVar14 + ((iVar8 + iVar17) * 4 - (int)puVar5) + iVar21);
                    }
                    iVar19 = iVar28 + 1;
                    *puVar14 = uVar6;
                    puVar14 = puVar14 + 1;
                    if (iVar20 <= iVar19) break;
                    iVar21 = puVar15[3];
                    iVar28 = iVar19;
                  }
                  iVar28 = (1 - iVar17) + iVar28;
                  iVar17 = iVar19;
                  if ((int)uVar22 <= iVar28) goto LAB_0c4126ee;
                }
                else {
                  iVar28 = 0;
                }
                iVar21 = iVar28 * -4;
                iVar20 = iVar17 - iVar28;
                piVar29 = puVar5 + iVar28;
                do {
                  iVar23 = iVar20 + iVar28;
                  iVar19 = (uint)*(ushort *)(iVar4 + 0xe2) + iVar25;
                  if (iVar23 < iVar19) {
                    iVar10 = 0x7fffffff;
                  }
                  else {
                    iVar10 = puVar15[3];
                  }
                  iVar28 = iVar28 + 1;
                  if (iVar19 <= iVar23) {
                    iVar10 = *(int *)((int)piVar29 +
                                     (((iVar8 + iVar17) * 4 + iVar21) - (int)puVar5) + iVar10);
                  }
                  *piVar29 = iVar10;
                  piVar29 = piVar29 + 1;
                } while (iVar28 < (int)uVar22);
              }
            }
          }
        }
LAB_0c4126ee:
        func_0x0c596388(iVar24,*(undefined4 *)(*(int *)(iVar4 + 0xf0) + uVar16 * 0x1c),uStackY_54);
        iVar21 = *(int *)(iVar4 + 0xf0);
        uVar16 = uVar16 + 1;
      } while (uVar16 < (uint)((*(int *)(iVar4 + 0xf4) - iVar21 >> 2) * -0x49249249));
    }
  }
  return;
}


