// FUN_0c0c21f0 @ 0xc0c21f0  (thumb)

void FUN_0c0c21f0(undefined4 *param_1,uint param_2,undefined1 *param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  bool bVar26;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_34;
  
  uVar7 = (uint)param_3 >> 2;
  puVar5 = param_3 + -5;
  uVar8 = uVar7 - 5;
  while( true ) {
    if ((((uint)param_1 | (uint)param_3) & 3) == 0) {
      puStack_34 = param_3 + -4;
      if (puStack_34 != (undefined1 *)0x0) {
        puStack_34 = (undefined1 *)0x1;
      }
    }
    else {
      puStack_34 = (undefined1 *)0x2;
    }
    if (param_2 < 7) break;
    iVar9 = (int)param_3 * (param_2 - 1);
    puVar22 = (undefined4 *)((int)param_3 * (param_2 >> 1) + (int)param_1);
    puVar16 = (undefined4 *)((int)param_1 + iVar9);
    if (param_2 != 7) {
      puVar21 = puVar16;
      puVar12 = param_1;
      if (0x28 < param_2) {
        iVar3 = (int)param_3 * (param_2 >> 3);
        puVar12 = (undefined4 *)((int)param_1 + iVar3);
        iVar2 = (*param_4)(param_1,puVar12);
        puVar21 = (undefined4 *)((int)param_1 + iVar3 * 2);
        if (iVar2 < 0) {
          iVar2 = (*param_4)(puVar12,puVar21);
          if (-1 < iVar2) {
            iVar2 = (*param_4)(param_1,puVar21);
            goto joined_r0x0c0c2e30;
          }
        }
        else {
          iVar2 = (*param_4)();
          if (iVar2 < 1) {
            iVar2 = (*param_4)(param_1,puVar21);
joined_r0x0c0c2e30:
            puVar12 = param_1;
            if (iVar2 < 0) {
              puVar12 = puVar21;
            }
          }
        }
        puVar24 = (undefined4 *)((int)puVar22 - iVar3);
        iVar2 = (*param_4)(puVar24,puVar22);
        puVar21 = (undefined4 *)(iVar3 + (int)puVar22);
        if (iVar2 < 0) {
          iVar2 = (*param_4)(puVar22,puVar21);
          if (-1 < iVar2) {
            iVar2 = (*param_4)(puVar24,puVar21);
            goto joined_r0x0c0c2e18;
          }
        }
        else {
          iVar2 = (*param_4)();
          if (iVar2 < 1) {
            iVar2 = (*param_4)(puVar24,puVar21);
joined_r0x0c0c2e18:
            puVar22 = puVar24;
            if (iVar2 < 0) {
              puVar22 = puVar21;
            }
          }
        }
        puVar24 = (undefined4 *)((int)puVar16 + iVar3 * -2);
        puVar21 = (undefined4 *)((int)puVar16 - iVar3);
        iVar2 = (*param_4)(puVar24,puVar21);
        if (iVar2 < 0) {
          iVar2 = (*param_4)(puVar21,puVar16);
          if (-1 < iVar2) {
            iVar2 = (*param_4)(puVar24,puVar16);
            goto joined_r0x0c0c2d10;
          }
        }
        else {
          iVar2 = (*param_4)();
          if (iVar2 < 1) {
            iVar2 = (*param_4)(puVar24,puVar16);
joined_r0x0c0c2d10:
            puVar21 = puVar24;
            if (iVar2 < 0) {
              puVar21 = puVar16;
            }
          }
        }
      }
      iVar2 = (*param_4)(puVar12,puVar22);
      if (iVar2 < 0) {
        iVar2 = (*param_4)(puVar22,puVar21);
        if (-1 < iVar2) {
          iVar2 = (*param_4)(puVar12,puVar21);
          goto joined_r0x0c0c28fa;
        }
      }
      else {
        iVar2 = (*param_4)();
        if (iVar2 < 1) {
          iVar2 = (*param_4)(puVar12,puVar21);
joined_r0x0c0c28fa:
          puVar22 = puVar12;
          if (iVar2 < 0) {
            puVar22 = puVar21;
          }
        }
      }
    }
    if (puStack_34 == (undefined1 *)0x0) {
      uVar10 = *param_1;
      *param_1 = *puVar22;
      *puVar22 = uVar10;
    }
    else if (puStack_34 == (undefined1 *)0x1) {
      puVar21 = param_1;
      uVar17 = uVar7;
      if ((uVar8 < 0x7ffffffb) &&
         ((undefined1 *)0xe < (undefined1 *)((int)param_1 + (7 - (int)puVar22)))) {
        uVar17 = (uint)param_3 >> 3;
        puVar21 = puVar22;
        puVar12 = param_1;
        do {
          uVar20 = puVar21[1];
          uVar18 = *puVar12;
          *puVar12 = *puVar21;
          uVar10 = puVar12[1];
          puVar12[1] = uVar20;
          puVar12 = puVar12 + 2;
          *puVar21 = uVar18;
          puVar21[1] = uVar10;
          puVar21 = puVar21 + 2;
        } while (puVar12 != (undefined4 *)((int)param_1 + ((uint)param_3 & 0xfffffff8)));
        if (uVar7 != uVar17 * 2) {
          uVar10 = param_1[uVar17 * 2];
          param_1[uVar17 * 2] = puVar22[uVar17 * 2];
          puVar22[uVar17 * 2] = uVar10;
        }
      }
      else {
        do {
          uVar10 = *puVar21;
          uVar17 = uVar17 - 1;
          *puVar21 = *puVar22;
          *puVar22 = uVar10;
          puVar21 = puVar21 + 1;
          puVar22 = puVar22 + 1;
        } while (0 < (int)uVar17);
      }
    }
    else {
      puVar21 = param_1;
      if ((puVar5 < (undefined1 *)0x7ffffffb) &&
         ((undefined1 *)0x6 < (undefined1 *)((int)param_1 + (3 - (int)puVar22)))) {
        puVar11 = (undefined1 *)(uVar7 * 4);
        puVar21 = puVar22;
        puVar12 = param_1;
        do {
          puVar24 = puVar12;
          uVar10 = *puVar24;
          puVar12 = puVar24 + 1;
          *puVar24 = *puVar21;
          *puVar21 = uVar10;
          puVar21 = puVar21 + 1;
        } while (puVar12 != param_1 + uVar7);
        puVar23 = param_3 + uVar7 * -4;
        if (param_3 != puVar11) {
          uVar1 = *(undefined1 *)puVar12;
          *(undefined1 *)puVar12 = *(undefined1 *)(puVar22 + uVar7);
          *(undefined1 *)(puVar22 + uVar7) = uVar1;
          if (1 < (int)puVar23) {
            uVar1 = *(undefined1 *)((int)puVar24 + 5);
            bVar26 = puVar23 != (undefined1 *)0x2;
            *(undefined1 *)((int)puVar24 + 5) = *(undefined1 *)((int)puVar22 + (int)(puVar11 + 1));
            *(undefined1 *)((int)puVar22 + (int)(puVar11 + 1)) = uVar1;
            if (bVar26) {
              uVar1 = *(undefined1 *)((int)puVar22 + (int)(puVar11 + 2));
              puVar23 = (undefined1 *)(uint)*(byte *)((int)puVar24 + 6);
            }
            if (bVar26) {
              *(undefined1 *)((int)puVar24 + 6) = uVar1;
            }
            if (bVar26) {
              *(char *)((int)puVar22 + (int)(puVar11 + 2)) = (char)puVar23;
            }
          }
        }
      }
      else {
        do {
          uVar1 = *(undefined1 *)puVar21;
          puVar12 = (undefined4 *)((int)puVar21 + 1);
          *(undefined1 *)puVar21 = *(undefined1 *)puVar22;
          *(undefined1 *)puVar22 = uVar1;
          puVar21 = puVar12;
          puVar22 = (undefined4 *)((int)puVar22 + 1);
        } while (0 < (int)((int)param_1 + ((int)param_3 - (int)puVar12)));
      }
    }
    puStack_50 = (undefined4 *)(param_3 + (int)param_1);
    puStack_4c = puStack_50;
    bVar26 = false;
    puVar22 = puVar16;
    puVar21 = puStack_50;
    while (puVar21 <= puVar16) {
      iVar2 = (*param_4)(puVar21,param_1);
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          if (puStack_34 == (undefined1 *)0x0) {
            uVar10 = *puStack_4c;
            *puStack_4c = *puVar21;
            *puVar21 = uVar10;
          }
          else if (puStack_34 == (undefined1 *)0x1) {
            puVar12 = puStack_4c;
            uVar17 = uVar7;
            puVar24 = puVar21;
            if ((uVar8 < 0x7ffffffb) &&
               ((undefined1 *)0xe < (undefined1 *)((int)puStack_4c + (7 - (int)puVar21)))) {
              uVar17 = (uint)param_3 >> 3;
              puVar12 = puVar21;
              puVar24 = puStack_4c;
              do {
                uVar20 = puVar12[1];
                uVar18 = *puVar24;
                *puVar24 = *puVar12;
                uVar10 = puVar24[1];
                puVar24[1] = uVar20;
                puVar24 = puVar24 + 2;
                *puVar12 = uVar18;
                puVar12[1] = uVar10;
                puVar12 = puVar12 + 2;
              } while ((undefined4 *)((int)puStack_4c + ((uint)param_3 & 0xfffffff8)) != puVar24);
              if (uVar7 != uVar17 * 2) {
                uVar10 = puStack_4c[uVar17 * 2];
                puStack_4c[uVar17 * 2] = puVar21[uVar17 * 2];
                puVar21[uVar17 * 2] = uVar10;
              }
            }
            else {
              do {
                uVar10 = *puVar12;
                uVar17 = uVar17 - 1;
                *puVar12 = *puVar24;
                *puVar24 = uVar10;
                puVar12 = puVar12 + 1;
                puVar24 = puVar24 + 1;
              } while (0 < (int)uVar17);
            }
          }
          else {
            puVar12 = puStack_4c;
            puVar24 = puVar21;
            if ((puVar5 < (undefined1 *)0x7ffffffb) &&
               ((undefined1 *)0x6 < (undefined1 *)((int)puStack_4c + (3 - (int)puVar21)))) {
              puVar11 = (undefined1 *)(uVar7 * 4);
              puVar14 = puStack_4c + uVar7;
              puVar12 = puVar21;
              puVar24 = puStack_4c;
              do {
                uVar10 = *puVar24;
                puVar6 = puVar24 + 1;
                *puVar24 = *puVar12;
                *puVar12 = uVar10;
                puVar12 = puVar12 + 1;
                puVar24 = puVar6;
              } while (puVar14 != puVar6);
              if (param_3 != puVar11) {
                uVar1 = *(undefined1 *)puVar14;
                *(undefined1 *)puVar14 = *(undefined1 *)(puVar21 + uVar7);
                *(undefined1 *)(puVar21 + uVar7) = uVar1;
                if (1 < (int)(param_3 + uVar7 * -4)) {
                  uVar1 = *(undefined1 *)((int)puVar14 + 1);
                  *(undefined1 *)((int)puVar14 + 1) =
                       *(undefined1 *)((int)puVar21 + (int)(puVar11 + 1));
                  *(undefined1 *)((int)puVar21 + (int)(puVar11 + 1)) = uVar1;
                  if (param_3 + uVar7 * -4 != (undefined1 *)0x2) {
                    uVar1 = *(undefined1 *)((int)puVar14 + 2);
                    *(undefined1 *)((int)puVar14 + 2) =
                         *(undefined1 *)((int)puVar21 + (int)(puVar11 + 2));
                    *(undefined1 *)((int)puVar21 + (int)(puVar11 + 2)) = uVar1;
                  }
                }
              }
            }
            else {
              do {
                uVar1 = *(undefined1 *)puVar12;
                puVar14 = (undefined4 *)((int)puVar12 + 1);
                *(undefined1 *)puVar12 = *(undefined1 *)puVar24;
                *(undefined1 *)puVar24 = uVar1;
                puVar12 = puVar14;
                puVar24 = (undefined4 *)((int)puVar24 + 1);
              } while (0 < (int)((int)puStack_4c + ((int)param_3 - (int)puVar14)));
            }
          }
          puStack_4c = (undefined4 *)((int)puStack_4c + (int)param_3);
          puVar21 = (undefined4 *)((int)puVar21 + (int)param_3);
          bVar26 = true;
        }
        else {
          puVar21 = (undefined4 *)((int)puVar21 + (int)param_3);
        }
      }
      else {
        iVar2 = -(int)param_3;
        while( true ) {
          iVar3 = (*param_4)(puVar16,param_1);
          if (iVar3 < 0) break;
          if (iVar3 == 0) {
            if (puStack_34 == (undefined1 *)0x0) {
              uVar10 = *puVar16;
              *puVar16 = *puVar22;
              *puVar22 = uVar10;
            }
            else if (puStack_34 == (undefined1 *)0x1) {
              puVar12 = puVar22;
              puVar24 = puVar16;
              uVar17 = uVar7;
              if ((uVar8 < 0x7ffffffb) &&
                 ((undefined1 *)0xe < (undefined1 *)((int)puVar22 + (7 - (int)puVar16)))) {
                uVar17 = (uint)param_3 >> 3;
                do {
                  uVar18 = puVar12[1];
                  uVar20 = *puVar24;
                  *puVar24 = *puVar12;
                  uVar10 = puVar24[1];
                  puVar24[1] = uVar18;
                  puVar24 = puVar24 + 2;
                  *puVar12 = uVar20;
                  puVar12[1] = uVar10;
                  puVar12 = puVar12 + 2;
                } while ((undefined4 *)(((uint)param_3 & 0xfffffff8) + (int)puVar16) != puVar24);
                if (uVar7 != uVar17 * 2) {
                  uVar10 = puVar16[uVar17 * 2];
                  puVar16[uVar17 * 2] = puVar22[uVar17 * 2];
                  puVar22[uVar17 * 2] = uVar10;
                }
              }
              else {
                do {
                  uVar10 = *puVar24;
                  uVar17 = uVar17 - 1;
                  *puVar24 = *puVar12;
                  *puVar12 = uVar10;
                  puVar12 = puVar12 + 1;
                  puVar24 = puVar24 + 1;
                } while (0 < (int)uVar17);
              }
            }
            else {
              puVar12 = puVar22;
              puVar24 = puVar16;
              if ((puVar5 < (undefined1 *)0x7ffffffb) &&
                 ((undefined1 *)0x6 < (undefined1 *)((int)puVar22 + (3 - (int)puVar16)))) {
                puVar11 = (undefined1 *)(uVar7 * 4);
                do {
                  puVar14 = puVar24;
                  uVar10 = *puVar14;
                  puVar24 = puVar14 + 1;
                  *puVar14 = *puVar12;
                  *puVar12 = uVar10;
                  puVar12 = puVar12 + 1;
                } while (puVar24 != puVar16 + uVar7);
                if (param_3 != puVar11) {
                  uVar1 = *(undefined1 *)puVar24;
                  *(undefined1 *)puVar24 = *(undefined1 *)(puVar22 + uVar7);
                  *(undefined1 *)(puVar22 + uVar7) = uVar1;
                  if (1 < (int)(param_3 + uVar7 * -4)) {
                    uVar1 = *(undefined1 *)((int)puVar14 + 5);
                    *(undefined1 *)((int)puVar14 + 5) =
                         *(undefined1 *)((int)puVar22 + (int)(puVar11 + 1));
                    *(undefined1 *)((int)puVar22 + (int)(puVar11 + 1)) = uVar1;
                    if (param_3 + uVar7 * -4 != (undefined1 *)0x2) {
                      uVar1 = *(undefined1 *)((int)puVar14 + 6);
                      *(undefined1 *)((int)puVar14 + 6) =
                           *(undefined1 *)((int)puVar22 + (int)(puVar11 + 2));
                      *(undefined1 *)((int)puVar22 + (int)(puVar11 + 2)) = uVar1;
                    }
                  }
                }
              }
              else {
                do {
                  uVar1 = *(undefined1 *)puVar24;
                  puVar14 = (undefined4 *)((int)puVar24 + 1);
                  *(undefined1 *)puVar24 = *(undefined1 *)puVar12;
                  *(undefined1 *)puVar12 = uVar1;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar24 = puVar14;
                } while (0 < (int)((int)puVar16 + ((int)param_3 - (int)puVar14)));
              }
            }
            puVar22 = (undefined4 *)((int)puVar22 + iVar2);
            bVar26 = true;
          }
          puVar16 = (undefined4 *)((int)puVar16 + iVar2);
          if (puVar16 < puVar21) goto LAB_0c0c2296;
        }
        if (puStack_34 == (undefined1 *)0x0) {
          uVar10 = *puVar21;
          *puVar21 = *puVar16;
          *puVar16 = uVar10;
        }
        else if (puStack_34 == (undefined1 *)0x1) {
          puVar12 = puVar16;
          uVar17 = uVar7;
          puVar24 = puVar21;
          if ((uVar8 < 0x7ffffffb) &&
             ((undefined1 *)0xe < (undefined1 *)((int)puVar21 + (7 - (int)puVar16)))) {
            uVar17 = (uint)param_3 >> 3;
            do {
              uVar18 = puVar12[1];
              uVar10 = *puVar24;
              *puVar24 = *puVar12;
              uVar20 = puVar24[1];
              puVar24[1] = uVar18;
              puVar24 = puVar24 + 2;
              *puVar12 = uVar10;
              puVar12[1] = uVar20;
              puVar12 = puVar12 + 2;
            } while (puVar24 != (undefined4 *)(((uint)param_3 & 0xfffffff8) + (int)puVar21));
            if (uVar7 != uVar17 * 2) {
              uVar10 = puVar21[uVar17 * 2];
              puVar21[uVar17 * 2] = puVar16[uVar17 * 2];
              puVar16[uVar17 * 2] = uVar10;
            }
          }
          else {
            do {
              uVar10 = *puVar24;
              uVar17 = uVar17 - 1;
              *puVar24 = *puVar12;
              *puVar12 = uVar10;
              puVar12 = puVar12 + 1;
              puVar24 = puVar24 + 1;
            } while (0 < (int)uVar17);
          }
        }
        else {
          puVar12 = puVar16;
          puVar24 = puVar21;
          if ((puVar5 < (undefined1 *)0x7ffffffb) &&
             ((undefined1 *)0x6 < (undefined1 *)((int)puVar21 + (3 - (int)puVar16)))) {
            puVar11 = (undefined1 *)(uVar7 * 4);
            do {
              puVar14 = puVar24;
              uVar10 = *puVar14;
              puVar24 = puVar14 + 1;
              *puVar14 = *puVar12;
              *puVar12 = uVar10;
              puVar12 = puVar12 + 1;
            } while (puVar24 != puVar21 + uVar7);
            if (param_3 != puVar11) {
              uVar1 = *(undefined1 *)puVar24;
              *(undefined1 *)puVar24 = *(undefined1 *)(puVar16 + uVar7);
              *(undefined1 *)(puVar16 + uVar7) = uVar1;
              if (1 < (int)(param_3 + uVar7 * -4)) {
                uVar1 = *(undefined1 *)((int)puVar14 + 5);
                *(undefined1 *)((int)puVar14 + 5) =
                     *(undefined1 *)((int)puVar16 + (int)(puVar11 + 1));
                *(undefined1 *)((int)puVar16 + (int)(puVar11 + 1)) = uVar1;
                if (param_3 + uVar7 * -4 != (undefined1 *)0x2) {
                  uVar1 = *(undefined1 *)((int)puVar14 + 6);
                  *(undefined1 *)((int)puVar14 + 6) =
                       *(undefined1 *)((int)puVar16 + (int)(puVar11 + 2));
                  *(undefined1 *)((int)puVar16 + (int)(puVar11 + 2)) = uVar1;
                }
              }
            }
          }
          else {
            do {
              uVar1 = *(undefined1 *)puVar24;
              puVar14 = (undefined4 *)((int)puVar24 + 1);
              *(undefined1 *)puVar24 = *(undefined1 *)puVar12;
              *(undefined1 *)puVar12 = uVar1;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar24 = puVar14;
            } while (0 < (int)((int)puVar21 + ((int)param_3 - (int)puVar14)));
          }
        }
        puVar21 = (undefined4 *)((int)puVar21 + (int)param_3);
        puVar16 = (undefined4 *)((int)puVar16 + iVar2);
        bVar26 = true;
      }
    }
LAB_0c0c2296:
    puVar11 = param_3 + iVar9;
    puVar12 = (undefined4 *)(puVar11 + (int)param_1);
    if (!bVar26) {
      if (puVar12 <= puStack_50) {
        return;
      }
      puVar11 = (undefined1 *)(uVar7 * 4);
      do {
        if (param_1 < puStack_50) {
          puVar22 = puStack_50;
          do {
            while( true ) {
              puVar16 = (undefined4 *)((int)puVar22 - (int)param_3);
              iVar9 = (*param_4)(puVar16,puVar22);
              if (iVar9 < 1) goto LAB_0c0c2814;
              if (puStack_34 != (undefined1 *)0x0) break;
              uVar10 = *puVar22;
              *puVar22 = *puVar16;
              *puVar16 = uVar10;
LAB_0c0c27a0:
              puVar22 = puVar16;
              if (puVar16 <= param_1) goto LAB_0c0c2814;
            }
            if (puStack_34 == (undefined1 *)0x1) {
              puVar21 = puVar16;
              uVar17 = uVar7;
              if ((uVar8 < 0x7ffffffb) && ((8 - (int)param_3 < 1 || (puVar22 + 2 <= puVar16)))) {
                uVar17 = (uint)param_3 >> 3;
                puVar24 = puVar22;
                do {
                  uVar10 = puVar21[1];
                  uVar18 = *puVar24;
                  *puVar24 = *puVar21;
                  uVar20 = puVar24[1];
                  puVar24[1] = uVar10;
                  puVar24 = puVar24 + 2;
                  *puVar21 = uVar18;
                  puVar21[1] = uVar20;
                  puVar21 = puVar21 + 2;
                } while ((undefined4 *)(((uint)param_3 & 0xfffffff8) + (int)puVar22) != puVar24);
                if (uVar7 != uVar17 * 2) {
                  uVar10 = puVar22[uVar17 * 2];
                  puVar22[uVar17 * 2] = puVar16[uVar17 * 2];
                  puVar16[uVar17 * 2] = uVar10;
                }
              }
              else {
                do {
                  uVar10 = *puVar22;
                  uVar17 = uVar17 - 1;
                  *puVar22 = *puVar21;
                  *puVar21 = uVar10;
                  puVar21 = puVar21 + 1;
                  puVar22 = puVar22 + 1;
                } while (0 < (int)uVar17);
              }
              goto LAB_0c0c27a0;
            }
            if ((undefined1 *)0x7ffffffa < puVar5) {
              puVar21 = puVar16;
              do {
                uVar1 = *(undefined1 *)puVar22;
                puVar24 = (undefined4 *)((int)puVar22 + 1);
                *(undefined1 *)puVar22 = *(undefined1 *)puVar21;
                *(undefined1 *)puVar21 = uVar1;
                puVar21 = (undefined4 *)((int)puVar21 + 1);
                puVar22 = puVar24;
              } while (0 < (int)((int)puVar16 + ((int)param_3 * 2 - (int)puVar24)));
              goto LAB_0c0c27a0;
            }
            puVar24 = puVar22 + uVar7;
            puVar21 = puVar16;
            do {
              uVar10 = *puVar22;
              puVar14 = puVar22 + 1;
              *puVar22 = *puVar21;
              *puVar21 = uVar10;
              puVar21 = puVar21 + 1;
              puVar22 = puVar14;
            } while (puVar24 != puVar14);
            if (param_3 == puVar11) goto LAB_0c0c27a0;
            uVar1 = *(undefined1 *)puVar24;
            *(undefined1 *)puVar24 = *(undefined1 *)(puVar16 + uVar7);
            *(undefined1 *)(puVar16 + uVar7) = uVar1;
            if ((int)(param_3 + uVar7 * -4) < 2) goto LAB_0c0c27a0;
            uVar1 = *(undefined1 *)((int)puVar24 + 1);
            *(undefined1 *)((int)puVar24 + 1) = *(undefined1 *)((int)puVar16 + (int)(puVar11 + 1));
            *(undefined1 *)((int)puVar16 + (int)(puVar11 + 1)) = uVar1;
            if (param_3 + uVar7 * -4 == (undefined1 *)0x2) goto LAB_0c0c27a0;
            uVar1 = *(undefined1 *)((int)puVar24 + 2);
            *(undefined1 *)((int)puVar24 + 2) = *(undefined1 *)((int)puVar16 + (int)(puVar11 + 2));
            *(undefined1 *)((int)puVar16 + (int)(puVar11 + 2)) = uVar1;
            puVar22 = puVar16;
          } while (param_1 < puVar16);
        }
LAB_0c0c2814:
        puStack_50 = (undefined4 *)((int)puStack_50 + (int)param_3);
        if (puVar12 <= puStack_50) {
          return;
        }
      } while( true );
    }
    puVar25 = (undefined1 *)((int)puVar21 - (int)puStack_4c);
    puVar23 = (undefined1 *)((int)puStack_4c - (int)param_1);
    if ((int)puVar25 <= (int)puStack_4c - (int)param_1) {
      puVar23 = puVar25;
    }
    if ((int)puVar23 < 1) {
      puVar23 = (undefined1 *)((int)puVar22 - (int)puVar16);
      puVar13 = (undefined1 *)((int)puVar12 + (-(int)param_3 - (int)puVar22));
      if (puVar23 <= puVar13) {
        puVar13 = puVar23;
      }
      if (0 < (int)puVar13) {
        iVar9 = -(int)puVar13;
        puVar22 = (undefined4 *)((int)puVar12 - (int)puVar13);
        if (puStack_34 == (undefined1 *)0x2) {
joined_r0x0c0c2732:
          if ((undefined1 *)0x3 < puVar13 + -1) {
            puVar11 = puVar11 + iVar9;
            if ((puVar11 + 4 + (int)param_1 <= puVar21) || (puVar21 + 1 <= puVar11 + (int)param_1))
            {
              puVar19 = (undefined1 *)((uint)puVar13 & 0xfffffffc);
              uVar17 = (uint)puVar13 >> 2;
              puVar16 = puVar21 + 1;
              puVar24 = (undefined4 *)(puVar11 + (int)param_1);
              puVar14 = puVar21;
              while( true ) {
                puVar6 = puVar16;
                uVar10 = *puVar14;
                *puVar14 = *puVar24;
                *puVar24 = uVar10;
                if (puVar6 == (undefined4 *)((int)puVar21 + (int)puVar19)) break;
                puVar16 = puVar6 + 1;
                puVar24 = puVar24 + 1;
                puVar14 = puVar6;
              }
              if (puVar19 != puVar13) {
                uVar1 = *(undefined1 *)(puVar21 + uVar17);
                *(undefined1 *)(puVar21 + uVar17) = *(undefined1 *)(puVar22 + uVar17);
                *(undefined1 *)(puVar22 + uVar17) = uVar1;
                if ((int)puVar13 - (int)puVar19 != 1) {
                  uVar1 = *(undefined1 *)((int)puVar21 + (int)(puVar19 + 1));
                  *(undefined1 *)((int)puVar21 + (int)(puVar19 + 1)) =
                       *(undefined1 *)((int)puVar22 + (int)(puVar19 + 1));
                  *(undefined1 *)((int)puVar22 + (int)(puVar19 + 1)) = uVar1;
                  if ((int)puVar13 - (int)puVar19 != 2) {
                    uVar1 = *(undefined1 *)((int)puVar21 + (int)(puVar19 + 2));
                    *(undefined1 *)((int)puVar21 + (int)(puVar19 + 2)) =
                         *(undefined1 *)((int)puVar22 + (int)(puVar19 + 2));
                    *(undefined1 *)((int)puVar22 + (int)(puVar19 + 2)) = uVar1;
                  }
                }
              }
              goto joined_r0x0c0c22dc;
            }
          }
          puVar16 = puVar21;
          do {
            uVar1 = *(undefined1 *)puVar16;
            puVar24 = (undefined4 *)((int)puVar16 + 1);
            *(undefined1 *)puVar16 = *(undefined1 *)puVar22;
            *(undefined1 *)puVar22 = uVar1;
            puVar22 = (undefined4 *)((int)puVar22 + 1);
            puVar16 = puVar24;
          } while ((undefined4 *)(puVar13 + (int)puVar21) != puVar24);
        }
        else {
LAB_0c0c2acc:
          uVar17 = (uint)puVar13 >> 2;
          if (uVar17 - 5 < 0x7ffffffb) {
            puVar11 = puVar11 + iVar9;
            if ((puVar11 + 8 + (int)param_1 <= puVar21) || (puVar21 + 2 <= puVar11 + (int)param_1))
            {
              uVar15 = (uint)puVar13 >> 3;
              puVar16 = puVar21 + 2;
              puVar24 = (undefined4 *)(puVar11 + (int)param_1);
              puVar14 = puVar21;
              while( true ) {
                puVar6 = puVar16;
                uVar20 = *puVar14;
                uVar18 = puVar14[1];
                uVar10 = puVar24[1];
                *puVar14 = *puVar24;
                puVar14[1] = uVar10;
                *puVar24 = uVar20;
                puVar24[1] = uVar18;
                if ((undefined4 *)(((uint)puVar13 & 0xfffffff8) + (int)puVar21) == puVar6) break;
                puVar16 = puVar6 + 2;
                puVar24 = puVar24 + 2;
                puVar14 = puVar6;
              }
              if (uVar17 != uVar15 * 2) {
                uVar10 = puVar21[uVar15 * 2];
                puVar21[uVar15 * 2] = puVar22[uVar15 * 2];
                puVar22[uVar15 * 2] = uVar10;
              }
              goto joined_r0x0c0c22dc;
            }
          }
          do {
            uVar10 = *puVar21;
            uVar17 = uVar17 - 1;
            *puVar21 = *puVar22;
            *puVar22 = uVar10;
            puVar22 = puVar22 + 1;
            puVar21 = puVar21 + 1;
          } while (0 < (int)uVar17);
        }
      }
    }
    else {
      puVar24 = (undefined4 *)((int)puVar21 - (int)puVar23);
      if (puStack_34 == (undefined1 *)0x2) {
        if ((puVar23 + -1 < (undefined1 *)0x4) ||
           ((param_1 < (undefined4 *)((4 - (int)puVar23) + (int)puVar21) && (puVar24 < param_1 + 1))
           )) {
          puVar14 = param_1;
          do {
            uVar1 = *(undefined1 *)puVar14;
            puVar6 = (undefined4 *)((int)puVar14 + 1);
            *(undefined1 *)puVar14 = *(undefined1 *)puVar24;
            *(undefined1 *)puVar24 = uVar1;
            puVar14 = puVar6;
            puVar24 = (undefined4 *)((int)puVar24 + 1);
          } while ((undefined4 *)(puVar23 + (int)param_1) != puVar6);
        }
        else {
          puVar13 = (undefined1 *)((uint)puVar23 & 0xfffffffc);
          puVar14 = param_1;
          puVar6 = puVar24;
          do {
            puVar4 = puVar14;
            uVar10 = *puVar4;
            puVar14 = puVar4 + 1;
            *puVar4 = *puVar6;
            *puVar6 = uVar10;
            puVar6 = puVar6 + 1;
          } while (puVar14 != (undefined4 *)((int)param_1 + (int)puVar13));
          if (puVar23 != puVar13) {
            uVar1 = *(undefined1 *)puVar14;
            *(undefined1 *)puVar14 = *(undefined1 *)(puVar24 + ((uint)puVar23 >> 2));
            *(undefined1 *)(puVar24 + ((uint)puVar23 >> 2)) = uVar1;
            if ((int)puVar23 - (int)puVar13 != 1) {
              uVar1 = *(undefined1 *)((int)puVar4 + 5);
              *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)((int)puVar24 + (int)(puVar13 + 1));
              *(undefined1 *)((int)puVar24 + (int)(puVar13 + 1)) = uVar1;
              if ((int)puVar23 - (int)puVar13 != 2) {
                uVar1 = *(undefined1 *)((int)puVar4 + 6);
                *(undefined1 *)((int)puVar4 + 6) =
                     *(undefined1 *)((int)puVar24 + (int)(puVar13 + 2));
                *(undefined1 *)((int)puVar24 + (int)(puVar13 + 2)) = uVar1;
              }
            }
          }
        }
        puVar13 = (undefined1 *)((int)puVar12 + (-(int)param_3 - (int)puVar22));
        puVar23 = (undefined1 *)((int)puVar22 - (int)puVar16);
        if (puVar23 <= puVar13) {
          puVar13 = puVar23;
        }
        if (0 < (int)puVar13) {
          iVar9 = -(int)puVar13;
          puVar22 = (undefined4 *)((int)puVar12 - (int)puVar13);
          goto joined_r0x0c0c2732;
        }
      }
      else {
        uVar17 = (uint)puVar23 >> 2;
        puVar14 = param_1;
        if ((uVar17 - 5 < 0x7ffffffb) &&
           (((undefined4 *)((8 - (int)puVar23) + (int)puVar21) <= param_1 ||
            (param_1 + 2 <= puVar24)))) {
          uVar15 = (uint)puVar23 >> 3;
          puVar14 = puVar24;
          puVar6 = param_1;
          do {
            uVar18 = puVar14[1];
            uVar20 = *puVar6;
            *puVar6 = *puVar14;
            uVar10 = puVar6[1];
            puVar6[1] = uVar18;
            puVar6 = puVar6 + 2;
            *puVar14 = uVar20;
            puVar14[1] = uVar10;
            puVar14 = puVar14 + 2;
          } while (puVar6 != (undefined4 *)(((uint)puVar23 & 0xfffffff8) + (int)param_1));
          if (uVar17 != uVar15 * 2) {
            uVar10 = param_1[uVar15 * 2];
            param_1[uVar15 * 2] = puVar24[uVar15 * 2];
            puVar24[uVar15 * 2] = uVar10;
          }
        }
        else {
          do {
            uVar10 = *puVar14;
            uVar17 = uVar17 - 1;
            *puVar14 = *puVar24;
            *puVar24 = uVar10;
            puVar14 = puVar14 + 1;
            puVar24 = puVar24 + 1;
          } while (0 < (int)uVar17);
        }
        puVar13 = (undefined1 *)((int)puVar12 + (-(int)param_3 - (int)puVar22));
        puVar23 = (undefined1 *)((int)puVar22 - (int)puVar16);
        if (puVar23 <= puVar13) {
          puVar13 = puVar23;
        }
        if (0 < (int)puVar13) {
          iVar9 = -(int)puVar13;
          puVar22 = (undefined4 *)((int)puVar12 - (int)puVar13);
          goto LAB_0c0c2acc;
        }
      }
    }
joined_r0x0c0c22dc:
    if (param_3 < puVar25) {
      FUN_0c0c21f0(param_1,(uint)puVar25 / (uint)param_3,param_3,param_4);
    }
    if (puVar23 <= param_3) {
      return;
    }
    param_2 = (uint)puVar23 / (uint)param_3;
    param_1 = (undefined4 *)((int)puVar12 - (int)puVar23);
  }
  puVar22 = (undefined4 *)((int)param_3 * param_2 + (int)param_1);
  puVar16 = (undefined4 *)((int)param_1 + (int)param_3);
  if (puVar22 <= puVar16) {
    return;
  }
  puVar11 = (undefined1 *)(uVar7 * 4);
  puVar21 = puVar16;
joined_r0x0c0c25a2:
  do {
    puVar12 = puVar21;
    if (param_1 < puVar12) {
      puVar21 = (undefined4 *)((int)puVar12 - (int)param_3);
      iVar9 = (*param_4)(puVar21,puVar12);
      if (0 < iVar9) {
        if (puStack_34 == (undefined1 *)0x0) {
          uVar10 = *puVar12;
          *puVar12 = *puVar21;
          *puVar21 = uVar10;
        }
        else if (puStack_34 == (undefined1 *)0x1) {
          puVar24 = puVar21;
          uVar17 = uVar7;
          if ((uVar8 < 0x7ffffffb) && ((puVar12 + 2 <= puVar21 || (8 - (int)param_3 < 1)))) {
            uVar17 = (uint)param_3 >> 3;
            puVar14 = puVar12;
            do {
              uVar10 = puVar24[1];
              uVar18 = *puVar14;
              *puVar14 = *puVar24;
              uVar20 = puVar14[1];
              puVar14[1] = uVar10;
              puVar14 = puVar14 + 2;
              *puVar24 = uVar18;
              puVar24[1] = uVar20;
              puVar24 = puVar24 + 2;
            } while ((undefined4 *)(((uint)param_3 & 0xfffffff8) + (int)puVar12) != puVar14);
            if (uVar7 != uVar17 * 2) {
              uVar10 = puVar12[uVar17 * 2];
              puVar12[uVar17 * 2] = puVar21[uVar17 * 2];
              puVar21[uVar17 * 2] = uVar10;
            }
          }
          else {
            do {
              uVar10 = *puVar12;
              uVar17 = uVar17 - 1;
              *puVar12 = *puVar24;
              *puVar24 = uVar10;
              puVar24 = puVar24 + 1;
              puVar12 = puVar12 + 1;
            } while (0 < (int)uVar17);
          }
        }
        else if (puVar5 < (undefined1 *)0x7ffffffb) {
          puVar14 = puVar12 + uVar7;
          puVar24 = puVar21;
          do {
            uVar10 = *puVar12;
            puVar6 = puVar12 + 1;
            *puVar12 = *puVar24;
            *puVar24 = uVar10;
            puVar24 = puVar24 + 1;
            puVar12 = puVar6;
          } while (puVar14 != puVar6);
          if (param_3 != puVar11) {
            uVar1 = *(undefined1 *)puVar14;
            *(undefined1 *)puVar14 = *(undefined1 *)(puVar21 + uVar7);
            *(undefined1 *)(puVar21 + uVar7) = uVar1;
            if (1 < (int)(param_3 + uVar7 * -4)) {
              uVar1 = *(undefined1 *)((int)puVar14 + 1);
              *(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar21 + (int)(puVar11 + 1))
              ;
              *(undefined1 *)((int)puVar21 + (int)(puVar11 + 1)) = uVar1;
              if (param_3 + uVar7 * -4 != (undefined1 *)0x2) {
                uVar1 = *(undefined1 *)((int)puVar14 + 2);
                *(undefined1 *)((int)puVar14 + 2) =
                     *(undefined1 *)((int)puVar21 + (int)(puVar11 + 2));
                *(undefined1 *)((int)puVar21 + (int)(puVar11 + 2)) = uVar1;
              }
            }
          }
        }
        else {
          puVar24 = puVar21;
          do {
            uVar1 = *(undefined1 *)puVar12;
            puVar14 = (undefined4 *)((int)puVar12 + 1);
            *(undefined1 *)puVar12 = *(undefined1 *)puVar24;
            *(undefined1 *)puVar24 = uVar1;
            puVar24 = (undefined4 *)((int)puVar24 + 1);
            puVar12 = puVar14;
          } while (0 < (int)((int)puVar21 + ((int)param_3 * 2 - (int)puVar14)));
        }
        goto joined_r0x0c0c25a2;
      }
    }
    puVar16 = (undefined4 *)((int)puVar16 + (int)param_3);
    puVar21 = puVar16;
    if (puVar22 <= puVar16) {
      return;
    }
  } while( true );
}


