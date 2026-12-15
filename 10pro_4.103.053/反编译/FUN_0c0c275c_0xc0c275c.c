// FUN_0c0c275c @ 0xc0c275c  (thumb)

void FUN_0c0c275c(undefined4 *param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *unaff_r7;
  undefined4 *puVar20;
  uint unaff_r8;
  code *unaff_r9;
  bool bVar21;
  
  do {
    FUN_0c0c21f0(param_1,param_2,param_3,param_4);
LAB_0c0c22e0:
    do {
      if (unaff_r8 <= (uint)unaff_r7[10]) {
        return;
      }
      uVar3 = unaff_r8 / (uint)unaff_r7[10];
      param_1 = (undefined4 *)(unaff_r7[8] - unaff_r8);
      unaff_r7[1] = param_1;
      if ((((uint)param_1 | unaff_r7[10]) & 3) == 0) {
        iVar8 = unaff_r7[10] - 4;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        unaff_r7[9] = iVar8;
      }
      else {
        unaff_r7[9] = 2;
      }
      if (uVar3 < 7) {
        uVar16 = unaff_r7[10];
        puVar14 = (undefined4 *)(uVar16 * uVar3 + (int)param_1);
        puVar20 = (undefined4 *)((int)param_1 + uVar16);
        if (puVar14 <= puVar20) {
          return;
        }
        unaff_r7[0xb] = unaff_r9;
        unaff_r7[10] = unaff_r7[7] << 2;
        iVar8 = unaff_r7[9];
        unaff_r7[8] = puVar14;
        goto LAB_0c0c25a0;
      }
      iVar8 = unaff_r7[10];
      iVar9 = iVar8 * (uVar3 - 1);
      puVar20 = (undefined4 *)(iVar8 * (uVar3 >> 1) + (int)param_1);
      unaff_r7[4] = iVar9;
      puVar14 = (undefined4 *)((int)param_1 + iVar9);
      if (uVar3 != 7) {
        puVar11 = puVar14;
        puVar15 = param_1;
        if (0x28 < uVar3) {
          iVar8 = iVar8 * (uVar3 >> 3);
          puVar15 = (undefined4 *)((int)param_1 + iVar8);
          unaff_r7[0xb] = iVar8 * 2;
          iVar9 = (*unaff_r9)(param_1,puVar15);
          puVar11 = (undefined4 *)((int)param_1 + iVar8 * 2);
          if (iVar9 < 0) {
            iVar9 = (*unaff_r9)(puVar15,puVar11);
            if (-1 < iVar9) {
              iVar9 = (*unaff_r9)(param_1,puVar11);
              goto joined_r0x0c0c2e30;
            }
          }
          else {
            iVar9 = (*unaff_r9)();
            if (iVar9 < 1) {
              iVar9 = (*unaff_r9)(param_1,puVar11);
joined_r0x0c0c2e30:
              puVar15 = param_1;
              if (iVar9 < 0) {
                puVar15 = puVar11;
              }
            }
          }
          puVar12 = (undefined4 *)((int)puVar20 - iVar8);
          unaff_r7[8] = -iVar8;
          iVar9 = (*unaff_r9)(puVar12,puVar20);
          puVar11 = (undefined4 *)(iVar8 + (int)puVar20);
          if (iVar9 < 0) {
            iVar8 = (*unaff_r9)(puVar20,puVar11);
            if (-1 < iVar8) {
              iVar8 = (*unaff_r9)(puVar12,puVar11);
              goto joined_r0x0c0c2e18;
            }
          }
          else {
            iVar8 = (*unaff_r9)();
            if (iVar8 < 1) {
              iVar8 = (*unaff_r9)(puVar12,puVar11);
joined_r0x0c0c2e18:
              puVar20 = puVar12;
              if (iVar8 < 0) {
                puVar20 = puVar11;
              }
            }
          }
          puVar12 = (undefined4 *)((int)puVar14 - unaff_r7[0xb]);
          puVar11 = (undefined4 *)(unaff_r7[8] + (int)puVar14);
          iVar8 = (*unaff_r9)(puVar12,puVar11);
          if (iVar8 < 0) {
            iVar8 = (*unaff_r9)(puVar11,puVar14);
            if (-1 < iVar8) {
              iVar8 = (*unaff_r9)(puVar12,puVar14);
              goto joined_r0x0c0c2d10;
            }
          }
          else {
            iVar8 = (*unaff_r9)();
            if (iVar8 < 1) {
              iVar8 = (*unaff_r9)(puVar12,puVar14);
joined_r0x0c0c2d10:
              puVar11 = puVar12;
              if (iVar8 < 0) {
                puVar11 = puVar14;
              }
            }
          }
        }
        iVar8 = (*unaff_r9)(puVar15,puVar20);
        if (iVar8 < 0) {
          iVar8 = (*unaff_r9)(puVar20,puVar11);
          if (-1 < iVar8) {
            iVar8 = (*unaff_r9)(puVar15,puVar11);
            goto joined_r0x0c0c28fa;
          }
        }
        else {
          iVar8 = (*unaff_r9)();
          if (iVar8 < 1) {
            iVar8 = (*unaff_r9)(puVar15,puVar11);
joined_r0x0c0c28fa:
            puVar20 = puVar15;
            if (iVar8 < 0) {
              puVar20 = puVar11;
            }
          }
        }
      }
      if (unaff_r7[9] == 0) {
        uVar10 = *param_1;
        *param_1 = *puVar20;
        *puVar20 = uVar10;
        unaff_r7[2] = (undefined1 *)(unaff_r7[10] + (int)param_1);
      }
      else if (unaff_r7[9] == 1) {
        if (((uint)unaff_r7[5] < 0x7ffffffb) &&
           ((undefined1 *)0xe < (undefined1 *)((int)param_1 + (7 - (int)puVar20)))) {
          uVar3 = unaff_r7[10];
          uVar16 = uVar3 >> 3;
          puVar11 = puVar20;
          puVar15 = param_1;
          do {
            uVar19 = puVar11[1];
            uVar17 = *puVar15;
            *puVar15 = *puVar11;
            uVar10 = puVar15[1];
            puVar15[1] = uVar19;
            puVar15 = puVar15 + 2;
            *puVar11 = uVar17;
            puVar11[1] = uVar10;
            puVar11 = puVar11 + 2;
          } while (puVar15 != (undefined4 *)((int)param_1 + (uVar3 & 0xfffffff8)));
          if (unaff_r7[7] != uVar16 * 2) {
            uVar10 = param_1[uVar16 * 2];
            param_1[uVar16 * 2] = puVar20[uVar16 * 2];
            iVar8 = unaff_r7[10];
            puVar20[uVar16 * 2] = uVar10;
            unaff_r7[2] = (undefined1 *)(iVar8 + (int)param_1);
            goto LAB_0c0c2282;
          }
        }
        else {
          iVar8 = unaff_r7[7];
          puVar11 = param_1;
          do {
            uVar10 = *puVar11;
            iVar8 = iVar8 + -1;
            *puVar11 = *puVar20;
            *puVar20 = uVar10;
            puVar11 = puVar11 + 1;
            puVar20 = puVar20 + 1;
          } while (0 < iVar8);
        }
LAB_0c0c2b84:
        unaff_r7[2] = (undefined1 *)(unaff_r7[10] + (int)param_1);
      }
      else if (((uint)unaff_r7[6] < 0x7ffffffb) &&
              ((undefined1 *)0x6 < (undefined1 *)((int)param_1 + (3 - (int)puVar20)))) {
        iVar9 = unaff_r7[7];
        iVar8 = iVar9 * 4;
        puVar11 = puVar20;
        puVar15 = param_1;
        do {
          puVar12 = puVar15;
          uVar10 = *puVar12;
          puVar15 = puVar12 + 1;
          *puVar12 = *puVar11;
          *puVar11 = uVar10;
          puVar11 = puVar11 + 1;
        } while (puVar15 != param_1 + iVar9);
        iVar5 = unaff_r7[10];
        uVar3 = iVar5 + iVar9 * -4;
        if (iVar5 == iVar8) {
          unaff_r7[2] = (undefined1 *)((int)param_1 + iVar5);
        }
        else {
          iVar9 = unaff_r7[7];
          uVar1 = *(undefined1 *)puVar15;
          *(undefined1 *)puVar15 = *(undefined1 *)(puVar20 + iVar9);
          *(undefined1 *)(puVar20 + iVar9) = uVar1;
          if ((int)uVar3 < 2) goto LAB_0c0c2b84;
          uVar1 = *(undefined1 *)((int)puVar12 + 5);
          bVar21 = uVar3 != 2;
          *(undefined1 *)((int)puVar12 + 5) = *(undefined1 *)((int)puVar20 + iVar8 + 1);
          *(undefined1 *)((int)puVar20 + iVar8 + 1) = uVar1;
          if (bVar21) {
            uVar1 = *(undefined1 *)((int)puVar20 + iVar8 + 2);
            uVar3 = (uint)*(byte *)((int)puVar12 + 6);
          }
          if (bVar21) {
            *(undefined1 *)((int)puVar12 + 6) = uVar1;
          }
          iVar9 = unaff_r7[10];
          if (bVar21) {
            *(char *)((int)puVar20 + iVar8 + 2) = (char)uVar3;
          }
          unaff_r7[2] = (undefined1 *)(iVar9 + (int)param_1);
        }
      }
      else {
        iVar8 = unaff_r7[10];
        unaff_r7[2] = (undefined1 *)((int)param_1 + iVar8);
        puVar11 = param_1;
        do {
          uVar1 = *(undefined1 *)puVar11;
          puVar15 = (undefined4 *)((int)puVar11 + 1);
          *(undefined1 *)puVar11 = *(undefined1 *)puVar20;
          *(undefined1 *)puVar20 = uVar1;
          puVar11 = puVar15;
          puVar20 = (undefined4 *)((int)puVar20 + 1);
        } while (0 < ((int)param_1 + iVar8) - (int)puVar15);
      }
LAB_0c0c2282:
      puVar11 = (undefined4 *)unaff_r7[2];
      *unaff_r7 = puVar11;
      unaff_r7[3] = puVar11;
      unaff_r7[0xb] = 0;
      puVar20 = puVar14;
      while (puVar15 = puVar11, puVar11 <= puVar14) {
        iVar8 = (*unaff_r9)(puVar11,param_1);
        if (iVar8 < 1) {
          if (iVar8 == 0) {
            if (unaff_r7[9] == 0) {
              puVar15 = (undefined4 *)unaff_r7[3];
              uVar10 = *puVar15;
              *puVar15 = *puVar11;
              *puVar11 = uVar10;
              puVar2 = (undefined1 *)((int)puVar15 + unaff_r7[10]);
            }
            else if (unaff_r7[9] == 1) {
              if ((uint)unaff_r7[5] < 0x7ffffffb) {
                puVar12 = (undefined4 *)unaff_r7[3];
                if ((uint)((int)puVar12 + (7 - (int)puVar11)) < 0xf) {
                  iVar8 = unaff_r7[7];
                  goto LAB_0c0c2b3e;
                }
                puVar7 = (undefined4 *)((int)puVar12 + (unaff_r7[10] & 0xfffffff8));
                uVar3 = (uint)unaff_r7[10] >> 3;
                do {
                  uVar19 = puVar15[1];
                  uVar17 = *puVar12;
                  *puVar12 = *puVar15;
                  uVar10 = puVar12[1];
                  puVar12[1] = uVar19;
                  puVar12 = puVar12 + 2;
                  *puVar15 = uVar17;
                  puVar15[1] = uVar10;
                  puVar15 = puVar15 + 2;
                } while (puVar7 != puVar12);
                if (unaff_r7[7] != uVar3 * 2) {
                  iVar8 = unaff_r7[3];
                  uVar10 = *(undefined4 *)(iVar8 + uVar3 * 8);
                  *(undefined4 *)(iVar8 + uVar3 * 8) = puVar11[uVar3 * 2];
                  iVar9 = unaff_r7[10];
                  puVar11[uVar3 * 2] = uVar10;
                  puVar2 = (undefined1 *)(iVar8 + iVar9);
                  goto LAB_0c0c24ca;
                }
              }
              else {
                puVar12 = (undefined4 *)unaff_r7[3];
                iVar8 = unaff_r7[7];
LAB_0c0c2b3e:
                do {
                  uVar10 = *puVar12;
                  iVar8 = iVar8 + -1;
                  *puVar12 = *puVar15;
                  *puVar15 = uVar10;
                  puVar12 = puVar12 + 1;
                  puVar15 = puVar15 + 1;
                } while (0 < iVar8);
              }
LAB_0c0c2b52:
              puVar2 = (undefined1 *)(unaff_r7[3] + unaff_r7[10]);
            }
            else {
              if ((uint)unaff_r7[6] < 0x7ffffffb) {
                puVar15 = (undefined4 *)unaff_r7[3];
                if ((undefined1 *)0x6 < (undefined1 *)((int)puVar15 + (3 - (int)puVar11))) {
                  iVar8 = unaff_r7[7];
                  iVar9 = iVar8 * 4;
                  puVar7 = puVar15 + iVar8;
                  puVar12 = puVar11;
                  do {
                    uVar10 = *puVar15;
                    puVar13 = puVar15 + 1;
                    *puVar15 = *puVar12;
                    *puVar12 = uVar10;
                    puVar12 = puVar12 + 1;
                    puVar15 = puVar13;
                  } while (puVar7 != puVar13);
                  if (unaff_r7[10] == iVar9) {
                    puVar2 = (undefined1 *)(unaff_r7[3] + unaff_r7[10]);
                  }
                  else {
                    iVar5 = unaff_r7[7];
                    uVar1 = *(undefined1 *)puVar7;
                    *(undefined1 *)puVar7 = *(undefined1 *)(puVar11 + iVar5);
                    *(undefined1 *)(puVar11 + iVar5) = uVar1;
                    iVar8 = unaff_r7[10] + iVar8 * -4;
                    if (iVar8 < 2) goto LAB_0c0c2b52;
                    uVar1 = *(undefined1 *)((int)puVar7 + 1);
                    *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar11 + iVar9 + 1);
                    iVar5 = unaff_r7[3];
                    *(undefined1 *)((int)puVar11 + iVar9 + 1) = uVar1;
                    if (iVar8 == 2) {
                      puVar2 = (undefined1 *)(iVar5 + unaff_r7[10]);
                    }
                    else {
                      puVar2 = (undefined1 *)(iVar5 + unaff_r7[10]);
                      uVar1 = *(undefined1 *)((int)puVar7 + 2);
                      *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar11 + iVar9 + 2);
                      *(undefined1 *)((int)puVar11 + iVar9 + 2) = uVar1;
                    }
                  }
                  goto LAB_0c0c24ca;
                }
              }
              else {
                puVar15 = (undefined4 *)unaff_r7[3];
              }
              puVar2 = (undefined1 *)((int)puVar15 + unaff_r7[10]);
              puVar12 = puVar11;
              do {
                uVar1 = *(undefined1 *)puVar15;
                puVar7 = (undefined4 *)((int)puVar15 + 1);
                *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
                *(undefined1 *)puVar12 = uVar1;
                puVar15 = puVar7;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
              } while (0 < (int)puVar2 - (int)puVar7);
            }
LAB_0c0c24ca:
            unaff_r7[3] = puVar2;
            puVar11 = (undefined4 *)((int)puVar11 + unaff_r7[10]);
            unaff_r7[0xb] = 1;
          }
          else {
            puVar11 = (undefined4 *)((int)puVar11 + unaff_r7[10]);
          }
        }
        else {
          unaff_r7[8] = puVar11;
          iVar8 = -unaff_r7[10];
          iVar9 = unaff_r7[9];
          while( true ) {
            iVar5 = (*unaff_r9)(puVar14,param_1);
            if (iVar5 < 0) break;
            if (iVar5 == 0) {
              if (iVar9 == 0) {
                uVar10 = *puVar14;
                *puVar14 = *puVar20;
                *puVar20 = uVar10;
              }
              else if (iVar9 == 1) {
                if (((uint)unaff_r7[5] < 0x7ffffffb) &&
                   ((undefined1 *)0xe < (undefined1 *)((int)puVar20 + (7 - (int)puVar14)))) {
                  uVar3 = unaff_r7[10];
                  uVar16 = uVar3 >> 3;
                  unaff_r7[0xb] = puVar20;
                  puVar15 = puVar14;
                  do {
                    uVar17 = puVar20[1];
                    uVar19 = *puVar15;
                    *puVar15 = *puVar20;
                    uVar10 = puVar15[1];
                    puVar15[1] = uVar17;
                    puVar15 = puVar15 + 2;
                    *puVar20 = uVar19;
                    puVar20[1] = uVar10;
                    puVar20 = puVar20 + 2;
                  } while ((undefined4 *)((uVar3 & 0xfffffff8) + (int)puVar14) != puVar15);
                  puVar20 = (undefined4 *)unaff_r7[0xb];
                  if (unaff_r7[7] != uVar16 * 2) {
                    uVar10 = puVar14[uVar16 * 2];
                    puVar14[uVar16 * 2] = puVar20[uVar16 * 2];
                    puVar20[uVar16 * 2] = uVar10;
                  }
                }
                else {
                  iVar5 = unaff_r7[7];
                  puVar15 = puVar20;
                  puVar12 = puVar14;
                  do {
                    uVar10 = *puVar12;
                    iVar5 = iVar5 + -1;
                    *puVar12 = *puVar15;
                    *puVar15 = uVar10;
                    puVar15 = puVar15 + 1;
                    puVar12 = puVar12 + 1;
                  } while (0 < iVar5);
                }
              }
              else if (((uint)unaff_r7[6] < 0x7ffffffb) &&
                      ((undefined1 *)0x6 < (undefined1 *)((int)puVar20 + (3 - (int)puVar14)))) {
                iVar4 = unaff_r7[7];
                iVar5 = iVar4 * 4;
                puVar15 = puVar20;
                puVar12 = puVar14;
                do {
                  puVar7 = puVar12;
                  uVar10 = *puVar7;
                  puVar12 = puVar7 + 1;
                  *puVar7 = *puVar15;
                  *puVar15 = uVar10;
                  puVar15 = puVar15 + 1;
                } while (puVar12 != puVar14 + iVar4);
                iVar4 = unaff_r7[10] + iVar4 * -4;
                if (unaff_r7[10] != iVar5) {
                  iVar6 = unaff_r7[7];
                  uVar1 = *(undefined1 *)puVar12;
                  *(undefined1 *)puVar12 = *(undefined1 *)(puVar20 + iVar6);
                  *(undefined1 *)(puVar20 + iVar6) = uVar1;
                  if (1 < iVar4) {
                    uVar1 = *(undefined1 *)((int)puVar7 + 5);
                    *(undefined1 *)((int)puVar7 + 5) = *(undefined1 *)((int)puVar20 + iVar5 + 1);
                    *(undefined1 *)((int)puVar20 + iVar5 + 1) = uVar1;
                    if (iVar4 != 2) {
                      uVar1 = *(undefined1 *)((int)puVar7 + 6);
                      *(undefined1 *)((int)puVar7 + 6) = *(undefined1 *)((int)puVar20 + iVar5 + 2);
                      *(undefined1 *)((int)puVar20 + iVar5 + 2) = uVar1;
                    }
                  }
                }
              }
              else {
                iVar5 = unaff_r7[10];
                puVar15 = puVar20;
                puVar12 = puVar14;
                do {
                  uVar1 = *(undefined1 *)puVar12;
                  puVar7 = (undefined4 *)((int)puVar12 + 1);
                  *(undefined1 *)puVar12 = *(undefined1 *)puVar15;
                  *(undefined1 *)puVar15 = uVar1;
                  puVar15 = (undefined4 *)((int)puVar15 + 1);
                  puVar12 = puVar7;
                } while (0 < (int)((int)puVar14 + (iVar5 - (int)puVar7)));
              }
              puVar20 = (undefined4 *)((int)puVar20 + iVar8);
              unaff_r7[0xb] = 1;
            }
            puVar14 = (undefined4 *)((int)puVar14 + iVar8);
            if (puVar14 < puVar11) {
              puVar15 = (undefined4 *)unaff_r7[8];
              goto LAB_0c0c2296;
            }
          }
          puVar15 = (undefined4 *)unaff_r7[8];
          if (unaff_r7[9] == 0) {
            uVar10 = *puVar11;
            *puVar11 = *puVar14;
            iVar9 = unaff_r7[10];
            *puVar14 = uVar10;
            puVar11 = (undefined4 *)((int)puVar11 + iVar9);
          }
          else {
            if (unaff_r7[9] == 1) {
              puVar12 = puVar14;
              if ((uint)unaff_r7[5] < 0x7ffffffb) {
                if ((undefined1 *)0xe < (undefined1 *)((int)puVar11 + (7 - (int)puVar14))) {
                  uVar3 = unaff_r7[10];
                  uVar16 = uVar3 >> 3;
                  puVar15 = puVar14;
                  puVar12 = puVar11;
                  do {
                    uVar17 = puVar15[1];
                    uVar10 = *puVar12;
                    *puVar12 = *puVar15;
                    uVar19 = puVar12[1];
                    puVar12[1] = uVar17;
                    puVar12 = puVar12 + 2;
                    *puVar15 = uVar10;
                    puVar15[1] = uVar19;
                    puVar15 = puVar15 + 2;
                  } while (puVar12 != (undefined4 *)((uVar3 & 0xfffffff8) + (int)puVar11));
                  bVar21 = unaff_r7[7] != uVar16 * 2;
                  if (bVar21) {
                    puVar15 = (undefined4 *)puVar11[uVar16 * 2];
                    puVar11[uVar16 * 2] = puVar14[uVar16 * 2];
                  }
                  iVar9 = unaff_r7[10];
                  if (bVar21) {
                    puVar14[uVar16 * 2] = puVar15;
                  }
                  puVar11 = (undefined4 *)((int)puVar11 + iVar9);
                  goto LAB_0c0c238c;
                }
                iVar9 = unaff_r7[7];
              }
              else {
                iVar9 = unaff_r7[7];
              }
              do {
                uVar10 = *puVar15;
                iVar9 = iVar9 + -1;
                *puVar15 = *puVar12;
                *puVar12 = uVar10;
                puVar12 = puVar12 + 1;
                puVar15 = puVar15 + 1;
              } while (0 < iVar9);
              goto LAB_0c0c2502;
            }
            if (((uint)unaff_r7[6] < 0x7ffffffb) &&
               ((undefined1 *)0x6 < (undefined1 *)((int)puVar11 + (3 - (int)puVar14)))) {
              iVar5 = unaff_r7[7];
              iVar9 = iVar5 * 4;
              puVar15 = puVar14;
              puVar12 = puVar11;
              do {
                puVar7 = puVar12;
                uVar10 = *puVar7;
                puVar12 = puVar7 + 1;
                *puVar7 = *puVar15;
                *puVar15 = uVar10;
                puVar15 = puVar15 + 1;
              } while (puVar12 != puVar11 + iVar5);
              iVar4 = unaff_r7[10];
              iVar5 = iVar4 + iVar5 * -4;
              if (iVar4 == iVar9) {
                puVar11 = (undefined4 *)((int)puVar11 + iVar4);
              }
              else {
                iVar4 = unaff_r7[7];
                uVar1 = *(undefined1 *)puVar12;
                *(undefined1 *)puVar12 = *(undefined1 *)(puVar14 + iVar4);
                *(undefined1 *)(puVar14 + iVar4) = uVar1;
                if (1 < iVar5) {
                  uVar1 = *(undefined1 *)((int)puVar7 + 5);
                  *(undefined1 *)((int)puVar7 + 5) = *(undefined1 *)((int)puVar14 + iVar9 + 1);
                  *(undefined1 *)((int)puVar14 + iVar9 + 1) = uVar1;
                  if (iVar5 != 2) {
                    uVar1 = *(undefined1 *)((int)puVar7 + 6);
                    iVar5 = unaff_r7[10];
                    *(undefined1 *)((int)puVar7 + 6) = *(undefined1 *)((int)puVar14 + iVar9 + 2);
                    puVar11 = (undefined4 *)((int)puVar11 + iVar5);
                    *(undefined1 *)((int)puVar14 + iVar9 + 2) = uVar1;
                    goto LAB_0c0c238c;
                  }
                }
LAB_0c0c2502:
                puVar11 = (undefined4 *)((int)puVar11 + unaff_r7[10]);
              }
            }
            else {
              puVar11 = (undefined4 *)((int)puVar11 + unaff_r7[10]);
              puVar12 = puVar14;
              do {
                uVar1 = *(undefined1 *)puVar15;
                puVar7 = (undefined4 *)((int)puVar15 + 1);
                *(undefined1 *)puVar15 = *(undefined1 *)puVar12;
                *(undefined1 *)puVar12 = uVar1;
                puVar12 = (undefined4 *)((int)puVar12 + 1);
                puVar15 = puVar7;
              } while (0 < (int)puVar11 - (int)puVar7);
            }
          }
LAB_0c0c238c:
          puVar14 = (undefined4 *)((int)puVar14 + iVar8);
          unaff_r7[0xb] = 1;
        }
      }
LAB_0c0c2296:
      iVar8 = unaff_r7[4] + unaff_r7[10];
      unaff_r7[8] = (undefined1 *)(iVar8 + (int)param_1);
      if (unaff_r7[0xb] == 0) {
        puVar20 = (undefined4 *)*unaff_r7;
        if ((uint)unaff_r7[8] <= (uint)unaff_r7[2]) {
          return;
        }
        unaff_r7[0xb] = unaff_r9;
        uVar3 = unaff_r7[10];
        iVar8 = unaff_r7[9];
        unaff_r7[4] = unaff_r7[7] << 2;
        goto LAB_0c0c2788;
      }
      param_2 = (int)puVar11 - unaff_r7[3];
      uVar3 = unaff_r7[3] - (int)param_1;
      if ((int)param_2 <= (int)uVar3) {
        uVar3 = param_2;
      }
      if ((int)uVar3 < 1) {
        unaff_r8 = (int)puVar20 - (int)puVar14;
        uVar3 = (unaff_r7[8] - (int)puVar20) - unaff_r7[10];
        if (unaff_r8 <= uVar3) {
          uVar3 = unaff_r8;
        }
        if (0 < (int)uVar3) {
          iVar9 = -uVar3;
          puVar20 = (undefined4 *)(unaff_r7[8] - uVar3);
          if (unaff_r7[9] == 2) {
joined_r0x0c0c2732:
            if (3 < uVar3 - 1) {
              puVar14 = (undefined4 *)(iVar8 + iVar9 + (int)param_1);
              if (((undefined4 *)(iVar8 + iVar9 + 4 + (int)param_1) <= puVar11) ||
                 (puVar11 + 1 <= puVar14)) {
                uVar18 = uVar3 & 0xfffffffc;
                uVar16 = uVar3 >> 2;
                unaff_r7[0xb] = param_2;
                unaff_r7[9] = unaff_r8;
                puVar12 = puVar11 + 1;
                puVar7 = puVar11;
                while( true ) {
                  puVar13 = puVar12;
                  uVar10 = *puVar7;
                  *puVar7 = *puVar14;
                  *puVar14 = uVar10;
                  if (puVar13 == (undefined4 *)((int)puVar11 + uVar18)) break;
                  puVar12 = puVar13 + 1;
                  puVar14 = puVar14 + 1;
                  puVar7 = puVar13;
                }
                param_2 = unaff_r7[0xb];
                unaff_r8 = unaff_r7[9];
                if (uVar18 != uVar3) {
                  uVar1 = *(undefined1 *)(puVar15 + uVar16);
                  *(undefined1 *)(puVar15 + uVar16) = *(undefined1 *)(puVar20 + uVar16);
                  *(undefined1 *)(puVar20 + uVar16) = uVar1;
                  if (uVar3 - uVar18 != 1) {
                    uVar1 = *(undefined1 *)((int)puVar15 + uVar18 + 1);
                    *(undefined1 *)((int)puVar15 + uVar18 + 1) =
                         *(undefined1 *)((int)puVar20 + uVar18 + 1);
                    *(undefined1 *)((int)puVar20 + uVar18 + 1) = uVar1;
                    if (uVar3 - uVar18 != 2) {
                      uVar1 = *(undefined1 *)((int)puVar15 + uVar18 + 2);
                      *(undefined1 *)((int)puVar15 + uVar18 + 2) =
                           *(undefined1 *)((int)puVar20 + uVar18 + 2);
                      *(undefined1 *)((int)puVar20 + uVar18 + 2) = uVar1;
                    }
                  }
                }
                goto LAB_0c0c22d8;
              }
            }
            do {
              uVar1 = *(undefined1 *)puVar15;
              puVar14 = (undefined4 *)((int)puVar15 + 1);
              *(undefined1 *)puVar15 = *(undefined1 *)puVar20;
              *(undefined1 *)puVar20 = uVar1;
              puVar20 = (undefined4 *)((int)puVar20 + 1);
              puVar15 = puVar14;
            } while ((undefined4 *)(uVar3 + (int)puVar11) != puVar14);
            param_3 = unaff_r7[10];
            if (param_3 < param_2) break;
            goto LAB_0c0c22e0;
          }
LAB_0c0c2acc:
          uVar16 = uVar3 >> 2;
          unaff_r7[9] = uVar16;
          if (uVar16 - 5 < 0x7ffffffb) {
            puVar14 = (undefined4 *)(iVar8 + iVar9 + (int)param_1);
            if (((undefined4 *)(iVar8 + iVar9 + 8 + (int)param_1) <= puVar11) ||
               (puVar11 + 2 <= puVar14)) {
              uVar16 = uVar3 >> 3;
              unaff_r7[0xb] = (undefined1 *)((uVar3 & 0xfffffff8) + (int)puVar11);
              unaff_r7[4] = puVar20;
              puVar20 = puVar11 + 2;
              while( true ) {
                puVar12 = puVar20;
                uVar19 = *puVar11;
                uVar17 = puVar11[1];
                uVar10 = puVar14[1];
                *puVar11 = *puVar14;
                puVar11[1] = uVar10;
                puVar20 = (undefined4 *)unaff_r7[0xb];
                *puVar14 = uVar19;
                puVar14[1] = uVar17;
                if (puVar20 == puVar12) break;
                puVar20 = puVar12 + 2;
                puVar14 = puVar14 + 2;
                puVar11 = puVar12;
              }
              iVar8 = unaff_r7[4];
              if (unaff_r7[9] != uVar16 * 2) {
                uVar10 = puVar15[uVar16 * 2];
                puVar15[uVar16 * 2] = *(undefined4 *)(iVar8 + uVar16 * 8);
                *(undefined4 *)(iVar8 + uVar16 * 8) = uVar10;
              }
              goto LAB_0c0c22d8;
            }
          }
          do {
            uVar10 = *puVar15;
            uVar16 = uVar16 - 1;
            *puVar15 = *puVar20;
            *puVar20 = uVar10;
            puVar20 = puVar20 + 1;
            puVar15 = puVar15 + 1;
          } while (0 < (int)uVar16);
        }
      }
      else {
        puVar12 = (undefined4 *)((int)puVar11 - uVar3);
        unaff_r7[0xb] = puVar12;
        if (unaff_r7[9] == 2) {
          if ((uVar3 - 1 < 4) ||
             ((param_1 < (undefined4 *)((4 - uVar3) + (int)puVar11) && (puVar12 < param_1 + 1)))) {
            puVar12 = param_1;
            puVar2 = (undefined1 *)unaff_r7[0xb];
            do {
              uVar1 = *(undefined1 *)puVar12;
              puVar7 = (undefined4 *)((int)puVar12 + 1);
              *(undefined1 *)puVar12 = *puVar2;
              *puVar2 = uVar1;
              puVar12 = puVar7;
              puVar2 = puVar2 + 1;
            } while ((undefined4 *)(uVar3 + (int)param_1) != puVar7);
          }
          else {
            uVar16 = uVar3 & 0xfffffffc;
            unaff_r7[4] = uVar3 >> 2;
            unaff_r7[9] = puVar20;
            unaff_r7[3] = param_2;
            puVar20 = (undefined4 *)unaff_r7[1];
            puVar12 = (undefined4 *)unaff_r7[0xb];
            do {
              uVar10 = *puVar20;
              puVar7 = puVar20 + 1;
              *puVar20 = *puVar12;
              *puVar12 = uVar10;
              puVar20 = puVar7;
              puVar12 = puVar12 + 1;
            } while (puVar7 != (undefined4 *)((int)param_1 + uVar16));
            unaff_r7[1] = puVar7;
            puVar20 = (undefined4 *)unaff_r7[9];
            param_2 = unaff_r7[3];
            unaff_r7[9] = uVar3 - uVar16;
            iVar9 = unaff_r7[0xb] + uVar16;
            if (uVar3 != uVar16) {
              iVar5 = unaff_r7[4];
              puVar2 = (undefined1 *)unaff_r7[1];
              uVar1 = *puVar2;
              *puVar2 = *(undefined1 *)(unaff_r7[0xb] + iVar5 * 4);
              *(undefined1 *)(unaff_r7[0xb] + iVar5 * 4) = uVar1;
              iVar5 = unaff_r7[9];
              if (iVar5 != 1) {
                uVar1 = puVar2[1];
                puVar2[1] = *(undefined1 *)(iVar9 + 1);
                *(undefined1 *)(iVar9 + 1) = uVar1;
                if (iVar5 != 2) {
                  uVar1 = puVar2[2];
                  puVar2[2] = *(undefined1 *)(iVar9 + 2);
                  *(undefined1 *)(iVar9 + 2) = uVar1;
                }
              }
            }
          }
          uVar3 = (unaff_r7[8] - (int)puVar20) - unaff_r7[10];
          unaff_r8 = (int)puVar20 - (int)puVar14;
          if (unaff_r8 <= uVar3) {
            uVar3 = unaff_r8;
          }
          if (0 < (int)uVar3) {
            iVar9 = -uVar3;
            puVar20 = (undefined4 *)(unaff_r7[8] - uVar3);
            goto joined_r0x0c0c2732;
          }
        }
        else {
          uVar16 = uVar3 >> 2;
          puVar7 = param_1;
          if ((uVar16 - 5 < 0x7ffffffb) &&
             (((undefined4 *)((8 - uVar3) + (int)puVar11) <= param_1 || (param_1 + 2 <= puVar12))))
          {
            uVar18 = uVar3 >> 3;
            unaff_r7[3] = param_2;
            unaff_r7[4] = puVar20;
            unaff_r7[9] = (undefined1 *)((uVar3 & 0xfffffff8) + (int)param_1);
            puVar20 = (undefined4 *)unaff_r7[0xb];
            puVar12 = (undefined4 *)unaff_r7[1];
            do {
              uVar17 = puVar20[1];
              uVar19 = *puVar12;
              *puVar12 = *puVar20;
              uVar10 = puVar12[1];
              puVar12[1] = uVar17;
              puVar7 = (undefined4 *)unaff_r7[9];
              puVar12 = puVar12 + 2;
              *puVar20 = uVar19;
              puVar20[1] = uVar10;
              puVar20 = puVar20 + 2;
            } while (puVar12 != puVar7);
            puVar20 = (undefined4 *)unaff_r7[4];
            param_2 = unaff_r7[3];
            if (uVar16 != uVar18 * 2) {
              iVar9 = unaff_r7[0xb];
              uVar10 = param_1[uVar18 * 2];
              param_1[uVar18 * 2] = *(undefined4 *)(iVar9 + uVar18 * 8);
              *(undefined4 *)(iVar9 + uVar18 * 8) = uVar10;
            }
          }
          else {
            do {
              uVar10 = *puVar7;
              uVar16 = uVar16 - 1;
              *puVar7 = *puVar12;
              *puVar12 = uVar10;
              puVar7 = puVar7 + 1;
              puVar12 = puVar12 + 1;
            } while (0 < (int)uVar16);
          }
          uVar3 = (unaff_r7[8] - (int)puVar20) - unaff_r7[10];
          unaff_r8 = (int)puVar20 - (int)puVar14;
          if (unaff_r8 <= uVar3) {
            uVar3 = unaff_r8;
          }
          if (0 < (int)uVar3) {
            iVar9 = -uVar3;
            puVar20 = (undefined4 *)(unaff_r7[8] - uVar3);
            goto LAB_0c0c2acc;
          }
        }
      }
LAB_0c0c22d8:
      param_3 = unaff_r7[10];
    } while (param_2 <= param_3);
    param_2 = param_2 / param_3;
    param_4 = unaff_r9;
  } while( true );
LAB_0c0c25a0:
  if (param_1 < puVar20) {
    unaff_r7[9] = puVar20;
    do {
      while( true ) {
        puVar14 = (undefined4 *)((int)puVar20 - uVar16);
        iVar9 = (*(code *)unaff_r7[0xb])(puVar14,puVar20);
        if (iVar9 < 1) goto LAB_0c0c262e;
        if (iVar8 != 0) break;
        uVar10 = *puVar20;
        *puVar20 = *puVar14;
        *puVar14 = uVar10;
LAB_0c0c25b8:
        puVar20 = puVar14;
        if (puVar14 <= param_1) goto LAB_0c0c262e;
      }
      if (iVar8 == 1) {
        if (((uint)unaff_r7[5] < 0x7ffffffb) &&
           ((puVar20 + 2 <= puVar14 || ((int)(8 - uVar16) < 1)))) {
          uVar3 = uVar16 >> 3;
          puVar11 = puVar14;
          puVar15 = puVar20;
          do {
            uVar10 = puVar11[1];
            uVar17 = *puVar15;
            *puVar15 = *puVar11;
            uVar19 = puVar15[1];
            puVar15[1] = uVar10;
            puVar15 = puVar15 + 2;
            *puVar11 = uVar17;
            puVar11[1] = uVar19;
            puVar11 = puVar11 + 2;
          } while ((undefined4 *)((uVar16 & 0xfffffff8) + (int)puVar20) != puVar15);
          if (unaff_r7[7] != uVar3 * 2) {
            uVar10 = puVar20[uVar3 * 2];
            puVar20[uVar3 * 2] = puVar14[uVar3 * 2];
            puVar14[uVar3 * 2] = uVar10;
          }
        }
        else {
          iVar9 = unaff_r7[7];
          puVar11 = puVar14;
          do {
            uVar10 = *puVar20;
            iVar9 = iVar9 + -1;
            *puVar20 = *puVar11;
            *puVar11 = uVar10;
            puVar11 = puVar11 + 1;
            puVar20 = puVar20 + 1;
          } while (0 < iVar9);
        }
        goto LAB_0c0c25b8;
      }
      if (0x7ffffffa < (uint)unaff_r7[6]) {
        puVar11 = puVar14;
        do {
          uVar1 = *(undefined1 *)puVar20;
          puVar15 = (undefined4 *)((int)puVar20 + 1);
          *(undefined1 *)puVar20 = *(undefined1 *)puVar11;
          *(undefined1 *)puVar11 = uVar1;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar20 = puVar15;
        } while (0 < (int)((int)puVar14 + (uVar16 * 2 - (int)puVar15)));
        goto LAB_0c0c25b8;
      }
      puVar15 = (undefined4 *)((int)puVar20 + unaff_r7[10]);
      puVar11 = puVar14;
      do {
        uVar10 = *puVar20;
        puVar12 = puVar20 + 1;
        *puVar20 = *puVar11;
        *puVar11 = uVar10;
        puVar11 = puVar11 + 1;
        puVar20 = puVar12;
      } while (puVar15 != puVar12);
      uVar3 = unaff_r7[10];
      if (uVar16 == uVar3) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)puVar15;
      *(undefined1 *)puVar15 = *(undefined1 *)((int)puVar14 + uVar3);
      *(undefined1 *)((int)puVar14 + uVar3) = uVar1;
      if ((int)(uVar16 - uVar3) < 2) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)((int)puVar15 + 1);
      *(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puVar14 + uVar3 + 1);
      *(undefined1 *)((int)puVar14 + uVar3 + 1) = uVar1;
      if (uVar16 - uVar3 == 2) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)((int)puVar15 + 2);
      *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar14 + uVar3 + 2);
      *(undefined1 *)((int)puVar14 + uVar3 + 2) = uVar1;
      puVar20 = puVar14;
    } while (param_1 < puVar14);
LAB_0c0c262e:
    puVar20 = (undefined4 *)unaff_r7[9];
  }
  puVar20 = (undefined4 *)((int)puVar20 + uVar16);
  if ((undefined4 *)unaff_r7[8] <= puVar20) {
    return;
  }
  goto LAB_0c0c25a0;
LAB_0c0c2788:
  if (param_1 < puVar20) {
    unaff_r7[9] = puVar20;
    unaff_r7[10] = 8 - uVar3;
    do {
      while( true ) {
        puVar14 = (undefined4 *)((int)puVar20 - uVar3);
        iVar9 = (*(code *)unaff_r7[0xb])(puVar14,puVar20);
        if (iVar9 < 1) goto LAB_0c0c2812;
        if (iVar8 != 0) break;
        uVar10 = *puVar20;
        *puVar20 = *puVar14;
        *puVar14 = uVar10;
LAB_0c0c27a0:
        puVar20 = puVar14;
        if (puVar14 <= param_1) goto LAB_0c0c2812;
      }
      if (iVar8 == 1) {
        if (((uint)unaff_r7[5] < 0x7ffffffb) &&
           (((int)unaff_r7[10] < 1 || (puVar20 + 2 <= puVar14)))) {
          uVar16 = uVar3 >> 3;
          puVar11 = puVar14;
          puVar15 = puVar20;
          do {
            uVar10 = puVar11[1];
            uVar17 = *puVar15;
            *puVar15 = *puVar11;
            uVar19 = puVar15[1];
            puVar15[1] = uVar10;
            puVar15 = puVar15 + 2;
            *puVar11 = uVar17;
            puVar11[1] = uVar19;
            puVar11 = puVar11 + 2;
          } while ((undefined4 *)((uVar3 & 0xfffffff8) + (int)puVar20) != puVar15);
          if (unaff_r7[7] != uVar16 * 2) {
            uVar10 = puVar20[uVar16 * 2];
            puVar20[uVar16 * 2] = puVar14[uVar16 * 2];
            puVar14[uVar16 * 2] = uVar10;
          }
        }
        else {
          iVar9 = unaff_r7[7];
          puVar11 = puVar14;
          do {
            uVar10 = *puVar20;
            iVar9 = iVar9 + -1;
            *puVar20 = *puVar11;
            *puVar11 = uVar10;
            puVar11 = puVar11 + 1;
            puVar20 = puVar20 + 1;
          } while (0 < iVar9);
        }
        goto LAB_0c0c27a0;
      }
      if (0x7ffffffa < (uint)unaff_r7[6]) {
        puVar11 = puVar14;
        do {
          uVar1 = *(undefined1 *)puVar20;
          puVar15 = (undefined4 *)((int)puVar20 + 1);
          *(undefined1 *)puVar20 = *(undefined1 *)puVar11;
          *(undefined1 *)puVar11 = uVar1;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar20 = puVar15;
        } while (0 < (int)((int)puVar14 + (uVar3 * 2 - (int)puVar15)));
        goto LAB_0c0c27a0;
      }
      puVar15 = (undefined4 *)((int)puVar20 + unaff_r7[4]);
      puVar11 = puVar14;
      do {
        uVar10 = *puVar20;
        puVar12 = puVar20 + 1;
        *puVar20 = *puVar11;
        *puVar11 = uVar10;
        puVar11 = puVar11 + 1;
        puVar20 = puVar12;
      } while (puVar15 != puVar12);
      uVar16 = unaff_r7[4];
      if (uVar3 == uVar16) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)puVar15;
      *(undefined1 *)puVar15 = *(undefined1 *)((int)puVar14 + uVar16);
      *(undefined1 *)((int)puVar14 + uVar16) = uVar1;
      if ((int)(uVar3 - uVar16) < 2) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)((int)puVar15 + 1);
      *(undefined1 *)((int)puVar15 + 1) = *(undefined1 *)((int)puVar14 + uVar16 + 1);
      *(undefined1 *)((int)puVar14 + uVar16 + 1) = uVar1;
      if (uVar3 - uVar16 == 2) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)((int)puVar15 + 2);
      *(undefined1 *)((int)puVar15 + 2) = *(undefined1 *)((int)puVar14 + uVar16 + 2);
      *(undefined1 *)((int)puVar14 + uVar16 + 2) = uVar1;
      puVar20 = puVar14;
    } while (param_1 < puVar14);
LAB_0c0c2812:
    puVar20 = (undefined4 *)unaff_r7[9];
  }
  puVar20 = (undefined4 *)((int)puVar20 + uVar3);
  if ((undefined4 *)unaff_r7[8] <= puVar20) {
    return;
  }
  goto LAB_0c0c2788;
}


