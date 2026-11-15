// lv_img_buf_set_palette @ 0xc0b7d58  (thumb)

int lv_img_buf_set_palette(int param_1,uint param_2,short *param_3,int *param_4,uint param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint *puVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uStack_7c;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_48;
  int iStack_44;
  uint uStack_3c;
  uint uStack_38;
  int aiStack_34 [2];
  
  uVar15 = 0;
  piVar21 = *(int **)(param_1 + 0x68);
  iVar22 = piVar21[7];
  puVar25 = *(uint **)(param_1 + 0x2e0);
  uStack_3c = 0;
  if ((*(char *)(param_1 + 0x2dd) == '\0') || (puVar25 == (uint *)0x0)) {
    return 6;
  }
  for (; uVar15 != param_5; uVar15 = uVar15 + 1) {
    param_4[uVar15 * 2] = *(int *)(*(int *)(param_3 + 2) + uVar15 * 8) << 6;
    param_4[uVar15 * 2 + 1] = *(int *)(*(int *)(param_3 + 2) + uVar15 * 8 + 4) << 6;
  }
  if (puVar25[0x11] <= param_2) {
    return 0;
  }
  iVar26 = param_2 * 4 + 4;
  if (*(int *)(puVar25[0x12] + param_2 * 4) == *(int *)(puVar25[0x12] + iVar26)) {
    return 0;
  }
  iVar2 = FUN_0c0b6396(iVar22,8,0,param_5,0,aiStack_34);
  iStack_58 = aiStack_34[0];
  if (aiStack_34[0] != 0) {
    iStack_58 = 0;
    iStack_44 = 0;
    goto LAB_0c0b80f2;
  }
  iStack_44 = FUN_0c0b6396(iVar22,8,0,param_5,0,aiStack_34);
  if (aiStack_34[0] != 0) {
    goto LAB_0c0b80f2;
  }
  iStack_58 = FUN_0c0b6396(iVar22,1,0,param_5,0,aiStack_34);
  if (aiStack_34[0] != 0) goto LAB_0c0b80f2;
  iVar24 = *(int *)(puVar25[0x12] + param_2 * 4);
  iVar26 = *(int *)(puVar25[0x12] + iVar26);
  aiStack_34[0] = FUN_0c0b61a8(piVar21,iVar24);
  if (aiStack_34[0] != 0) goto LAB_0c0b80f2;
  uVar15 = iVar26 - iVar24;
  iStack_48 = FUN_0c0b6cf8(piVar21,uVar15);
  aiStack_34[0] = iStack_48;
  if (iStack_48 != 0) goto LAB_0c0b80f2;
  iVar24 = piVar21[8];
  iVar16 = *piVar21;
  iVar26 = FUN_0c0b6396(iVar22,4,0,*puVar25,0,aiStack_34);
  if (aiStack_34[0] == 0) {
    iStack_68 = FUN_0c0b6396(iVar22,4,0,*puVar25,0,aiStack_34);
    if (aiStack_34[0] != 0) {
      iStack_48 = 0;
      iStack_64 = 0;
      goto LAB_0c0b80ca;
    }
    iStack_64 = FUN_0c0b6396(iVar22,4,0,*puVar25,0,aiStack_34);
    iStack_48 = aiStack_34[0];
    if (aiStack_34[0] != 0) {
LAB_0c0b7ed0:
      iStack_48 = 0;
      goto LAB_0c0b80ca;
    }
    uVar3 = FUN_0c0b624c(piVar21);
    uVar4 = FUN_0c0b624c(piVar21);
    if ((uVar15 < uVar4) || (uVar15 < (uVar3 & 0xfff) << 2)) {
      aiStack_34[0] = 8;
      goto LAB_0c0b7ed0;
    }
    uVar4 = (iVar24 - iVar16) + uVar4;
    if ((int)(uVar3 << 0x10) < 0) {
      iVar24 = *piVar21;
      iVar16 = piVar21[9];
      iVar23 = piVar21[8];
      if (uVar4 < (uint)(iVar16 - iVar24)) {
        iVar16 = iVar24 + uVar4;
      }
      piVar21[8] = iVar16;
      iStack_48 = FUN_0c0b65c6(piVar21,puVar25[0x13],&uStack_3c);
      iVar16 = *piVar21;
      uVar4 = piVar21[8] - iVar16;
      iVar17 = piVar21[9];
      if ((uint)(iVar23 - iVar24) < (uint)(iVar17 - iVar16)) {
        iVar17 = iVar16 + (iVar23 - iVar24);
      }
      piVar21[8] = iVar17;
    }
    else {
    }
    piVar5 = (int *)FUN_0c0b6396(iVar22,4,0,param_5,0,aiStack_34);
    if (aiStack_34[0] == 0) {
      piStack_60 = (int *)FUN_0c0b6396(iVar22,4,0,param_5,0,aiStack_34);
      if (aiStack_34[0] == 0) {
        for (uVar15 = 0; uVar15 != param_5; uVar15 = uVar15 + 1) {
          *(int *)(iVar2 + uVar15 * 8) = *(int *)(*(int *)(param_3 + 2) + uVar15 * 8) << 0x10;
          *(int *)(iVar2 + 4 + uVar15 * 8) =
               *(int *)(*(int *)(param_3 + 2) + uVar15 * 8 + 4) << 0x10;
        }
        iStack_5c = 0;
        for (uStack_7c = 0; uStack_7c < (uVar3 & 0xfff); uStack_7c = uStack_7c + 1) {
          iVar24 = FUN_0c0b624c(piVar21);
          uVar15 = FUN_0c0b624c(piVar21);
          if ((int)(uVar15 << 0x10) < 0) {
            for (uVar27 = 0; uVar27 < *puVar25; uVar27 = uVar27 + 1) {
              sVar1 = FUN_0c0b624c(piVar21);
              *(int *)(iVar26 + uVar27 * 4) = (int)sVar1 << 2;
            }
          }
          else {
            if (puVar25[0xf] <= (uVar15 & 0xfff)) {
              aiStack_34[0] = 8;
              goto LAB_0c0b80b4;
            }
            func_0x0c4349f0(iVar26,*puVar25 * 4 * (uVar15 & 0xfff) + puVar25[0x10]);
          }
          if ((int)(uVar15 << 0x11) < 0) {
            for (uVar27 = 0; uVar27 < *puVar25; uVar27 = uVar27 + 1) {
              sVar1 = FUN_0c0b624c(piVar21);
              *(int *)(iStack_68 + uVar27 * 4) = (int)sVar1 << 2;
            }
            for (uVar27 = 0; uVar27 < *puVar25; uVar27 = uVar27 + 1) {
              sVar1 = FUN_0c0b624c(piVar21);
              *(int *)(iStack_64 + uVar27 * 4) = (int)sVar1 << 2;
            }
          }
          iVar16 = gif_open(puVar25,uVar15,iVar26,iStack_68,iStack_64);
          if (iVar16 != 0) {
            iVar23 = *piVar21;
            iVar17 = piVar21[8];
            iVar18 = piVar21[9];
            if (uVar4 < (uint)(iVar18 - iVar23)) {
              iVar18 = iVar23 + uVar4;
            }
            piVar21[8] = iVar18;
            if ((int)(uVar15 << 0x12) < 0) {
              iStack_5c = FUN_0c0b65c6(piVar21,puVar25[0x13],&uStack_38);
              iVar18 = iStack_5c;
            }
            else {
              uStack_38 = uStack_3c;
              iVar18 = iStack_48;
            }
            uVar15 = uStack_38;
            if (uStack_38 == 0) {
              uVar15 = param_5;
            }
            iVar6 = FUN_0c0b6f0c(piVar21,puVar25[0x13],uVar15);
            uVar15 = uStack_38;
            if (uStack_38 == 0) {
              uVar15 = param_5;
            }
            iVar7 = FUN_0c0b6f0c(piVar21,puVar25[0x13],uVar15);
            if (((iVar18 != 0) && (iVar7 != 0)) && (iVar6 != 0)) {
              if (iVar18 == -1) {
                piVar9 = piStack_60;
                piVar12 = piVar5;
                for (uVar15 = 0; uVar15 != param_5; uVar15 = uVar15 + 1) {
                  iVar19 = *piVar9;
                  iVar13 = *piVar12;
                  iVar18 = FUN_0c0b50c8(*(undefined4 *)(iVar6 + uVar15 * 4),iVar16);
                  iVar8 = FUN_0c0b50c8(*(undefined4 *)(iVar7 + uVar15 * 4));
                  if (uVar15 < param_5 - 4) {
                    *piVar12 = iVar13 + iVar18;
LAB_0c0b8280:
                    *piVar9 = iVar8 + iVar19;
                  }
                  else if (((param_5 - 4 == uVar15) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1d)) ||
                          ((param_5 - 3 == uVar15 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1e)))) {
                    *piVar12 = iVar13 + iVar18;
                  }
                  else {
                    if ((param_5 - 2 == uVar15) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1a))
                    goto LAB_0c0b8280;
                    if ((param_5 - 1 == uVar15) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1b)) {
                      *piVar9 = iVar19 + iVar8;
                    }
                  }
                  piVar12 = piVar12 + 1;
                  piVar9 = piVar9 + 1;
                }
              }
              else {
                for (uVar15 = 0; uVar15 != param_5; uVar15 = uVar15 + 1) {
                  *(undefined1 *)(iStack_58 + uVar15) = 0;
                  puVar14 = (undefined4 *)(iStack_44 + uVar15 * 8);
                  puVar10 = (undefined4 *)(iVar2 + uVar15 * 8);
                  uVar11 = puVar10[1];
                  *puVar14 = *puVar10;
                  puVar14[1] = uVar11;
                }
                for (uVar15 = 0; uVar15 < uStack_38; uVar15 = uVar15 + 1) {
                  uVar27 = (uint)*(ushort *)(iVar18 + uVar15 * 2);
                  if (uVar27 < param_5) {
                    *(undefined1 *)(iStack_58 + uVar27) = 1;
                    iVar8 = FUN_0c0b50c8(*(undefined4 *)(iVar6 + uVar15 * 4),iVar16);
                    iVar13 = iStack_44 + uVar27 * 8;
                    *(int *)(iStack_44 + uVar27 * 8) = iVar8 + *(int *)(iStack_44 + uVar27 * 8);
                    iVar8 = FUN_0c0b50c8(*(undefined4 *)(iVar7 + uVar15 * 4));
                    *(int *)(iVar13 + 4) = iVar8 + *(int *)(iVar13 + 4);
                  }
                }
                if (*param_3 != 0) {
                  iVar16 = 0;
                  sVar1 = 0;
                  do {
                    iVar8 = (int)*(short *)(*(int *)(param_3 + 6) + sVar1 * 2);
                    iVar18 = iVar16;
                    do {
                      iVar13 = iVar18;
                      iVar18 = iVar13;
                      if (iVar8 < iVar13) goto LAB_0c0b8460;
                      iVar18 = iVar13 + 1;
                      iVar19 = iVar13;
                      iVar20 = iVar18;
                    } while (*(char *)(iStack_58 + iVar13) == '\0');
                    for (; iVar20 <= iVar8; iVar20 = iVar20 + 1) {
                      if (*(char *)(iStack_58 + iVar20) != '\0') {
                        FUN_0c0b55e6(iVar19 + 1,iVar20 + -1,iVar19,iVar20,iVar2,iStack_44);
                        iVar19 = iVar20;
                      }
                    }
                    iVar20 = (iVar8 + 1) - iVar18;
                    if (iVar8 < iVar13) {
                      iVar20 = 0;
                    }
                    iVar18 = iVar18 + iVar20;
                    if (iVar13 == iVar19) {
                      iVar13 = iStack_44 + iVar19 * 8;
                      iVar20 = *(int *)(iStack_44 + iVar19 * 8) - *(int *)(iVar2 + iVar19 * 8);
                      iVar28 = *(int *)(iVar13 + 4) - *(int *)(iVar2 + iVar19 * 8 + 4);
                      if (iVar20 != 0 || iVar28 != 0) {
                        piVar9 = (int *)(iStack_44 + iVar16 * 8);
                        for (; iVar16 < iVar19; iVar16 = iVar16 + 1) {
                          *piVar9 = *piVar9 + iVar20;
                          piVar9[1] = piVar9[1] + iVar28;
                          piVar9 = piVar9 + 2;
                        }
                        while (iVar19 = iVar19 + 1, iVar19 <= iVar8) {
                          *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + iVar20;
                          *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + iVar28;
                          iVar13 = iVar13 + 8;
                        }
                      }
                    }
                    else {
                      FUN_0c0b55e6(iVar19 + 1,iVar8,iVar19,iVar13,iVar2,iStack_44);
                      if (0 < iVar13) {
                        FUN_0c0b55e6(iVar16,iVar13 + -1,iVar19,iVar13,iVar2,iStack_44);
                      }
                    }
LAB_0c0b8460:
                    iVar16 = iVar18;
                    sVar1 = sVar1 + 1;
                  } while (sVar1 < *param_3);
                }
                piVar9 = piStack_60;
                piVar12 = piVar5;
                for (uVar15 = 0; uVar15 != param_5; uVar15 = uVar15 + 1) {
                  iVar13 = *piVar9;
                  iVar8 = *(int *)(iStack_44 + uVar15 * 8) - *(int *)(iVar2 + uVar15 * 8);
                  iVar18 = *(int *)(iVar2 + 4 + uVar15 * 8);
                  iVar16 = *(int *)(iStack_44 + 4 + uVar15 * 8);
                  if (uVar15 < param_5 - 4) {
                    *piVar12 = *piVar12 + iVar8;
LAB_0c0b838c:
                    *piVar9 = iVar13 + (iVar16 - iVar18);
                  }
                  else if (((param_5 - 4 == uVar15) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1d)) ||
                          ((param_5 - 3 == uVar15 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1e)))) {
                    *piVar12 = *piVar12 + iVar8;
                  }
                  else if (((param_5 - 2 == uVar15) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1a)) ||
                          ((param_5 - 1 == uVar15 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1b))))
                  goto LAB_0c0b838c;
                  piVar12 = piVar12 + 1;
                  piVar9 = piVar9 + 1;
                }
              }
            }
            if (iStack_5c != -1) {
              FUN_0c0b66ba(iVar22,iStack_5c);
              iStack_5c = 0;
            }
            FUN_0c0b66ba(iVar22,iVar6);
            FUN_0c0b66ba(iVar22,iVar7);
            iVar16 = piVar21[9];
            if ((uint)(iVar17 - iVar23) < (uint)(iVar16 - *piVar21)) {
              iVar16 = (iVar17 - iVar23) + *piVar21;
            }
            piVar21[8] = iVar16;
          }
          uVar4 = uVar4 + iVar24;
        }
        piVar9 = piVar5 + -1;
        for (uVar15 = 0; uVar15 != param_5; uVar15 = uVar15 + 1) {
          piVar9 = piVar9 + 1;
          *param_4 = *param_4 + (*piVar9 + 0x200 >> 10);
          param_4[1] = param_4[1] + (piStack_60[uVar15] + 0x200 >> 10);
          *(int *)(*(int *)(param_3 + 2) + uVar15 * 8) =
               *(int *)(*(int *)(param_3 + 2) + uVar15 * 8) + (*piVar9 + 0x8000 >> 0x10);
          iVar24 = *(int *)(param_3 + 2) + uVar15 * 8;
          *(int *)(iVar24 + 4) = *(int *)(iVar24 + 4) + (piStack_60[uVar15] + 0x8000 >> 0x10);
          param_4 = param_4 + 2;
        }
      }
    }
    else {
      piStack_60 = (int *)0x0;
    }
LAB_0c0b80b4:
    FUN_0c0b66ba(iVar22,piVar5);
    FUN_0c0b66ba(iVar22,piStack_60);
    if (iStack_48 != -1) goto LAB_0c0b80ca;
  }
  else {
    iStack_68 = 0;
    iStack_64 = 0;
LAB_0c0b80ca:
    FUN_0c0b66ba(iVar22,iStack_48);
  }
  FUN_0c0b66ba(iVar22,iVar26);
  FUN_0c0b66ba(iVar22,iStack_68);
  FUN_0c0b66ba(iVar22,iStack_64);
  FUN_0c0b6dca(piVar21);
LAB_0c0b80f2:
  FUN_0c0b66ba(iVar22,iVar2);
  FUN_0c0b66ba(iVar22,iStack_44);
  FUN_0c0b66ba(iVar22,iStack_58);
  return aiStack_34[0];
}


