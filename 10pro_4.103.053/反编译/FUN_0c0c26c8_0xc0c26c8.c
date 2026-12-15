// FUN_0c0c26c8 @ 0xc0c26c8  (thumb)

void FUN_0c0c26c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  uint uVar11;
  undefined4 *unaff_r5;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *unaff_r6;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 *unaff_r7;
  undefined4 *puVar19;
  int unaff_r8;
  code *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  uint uVar20;
  bool bVar21;
  
code_r0x0c0c26c8:
  iVar9 = unaff_r7[7];
LAB_0c0c24ee:
  do {
    uVar4 = *unaff_r10;
    iVar9 = iVar9 + -1;
    *unaff_r10 = *param_3;
    *param_3 = uVar4;
    param_3 = param_3 + 1;
    unaff_r10 = unaff_r10 + 1;
  } while (0 < iVar9);
LAB_0c0c2502:
  do {
    param_3 = unaff_r4;
    unaff_r6 = (undefined4 *)((int)unaff_r6 + unaff_r7[10]);
LAB_0c0c238c:
    param_3 = (undefined4 *)((int)param_3 + unaff_r8);
    unaff_r7[0xb] = 1;
LAB_0c0c2290:
    while( true ) {
      puVar19 = unaff_r6;
      if (param_3 < unaff_r6) goto LAB_0c0c2296;
      iVar9 = (*unaff_r9)(unaff_r6,unaff_r11);
      if (0 < iVar9) break;
      if (iVar9 == 0) {
        if (unaff_r7[9] == 0) {
          puVar19 = (undefined4 *)unaff_r7[3];
          uVar4 = *puVar19;
          *puVar19 = *unaff_r6;
          *unaff_r6 = uVar4;
          puVar3 = (undefined1 *)((int)puVar19 + unaff_r7[10]);
        }
        else if (unaff_r7[9] == 1) {
          if ((uint)unaff_r7[5] < 0x7ffffffb) {
            puVar15 = (undefined4 *)unaff_r7[3];
            if ((uint)((int)puVar15 + (7 - (int)unaff_r6)) < 0xf) {
              iVar9 = unaff_r7[7];
              goto LAB_0c0c2b3e;
            }
            puVar10 = (undefined4 *)((int)puVar15 + (unaff_r7[10] & 0xfffffff8));
            uVar20 = (uint)unaff_r7[10] >> 3;
            do {
              uVar18 = puVar19[1];
              uVar14 = *puVar15;
              *puVar15 = *puVar19;
              uVar4 = puVar15[1];
              puVar15[1] = uVar18;
              puVar15 = puVar15 + 2;
              *puVar19 = uVar14;
              puVar19[1] = uVar4;
              puVar19 = puVar19 + 2;
            } while (puVar10 != puVar15);
            if (unaff_r7[7] != uVar20 * 2) {
              iVar9 = unaff_r7[3];
              uVar4 = *(undefined4 *)(iVar9 + uVar20 * 8);
              *(undefined4 *)(iVar9 + uVar20 * 8) = unaff_r6[uVar20 * 2];
              iVar6 = unaff_r7[10];
              unaff_r6[uVar20 * 2] = uVar4;
              puVar3 = (undefined1 *)(iVar9 + iVar6);
              goto LAB_0c0c24ca;
            }
          }
          else {
            puVar15 = (undefined4 *)unaff_r7[3];
            iVar9 = unaff_r7[7];
LAB_0c0c2b3e:
            do {
              uVar4 = *puVar15;
              iVar9 = iVar9 + -1;
              *puVar15 = *puVar19;
              *puVar19 = uVar4;
              puVar15 = puVar15 + 1;
              puVar19 = puVar19 + 1;
            } while (0 < iVar9);
          }
LAB_0c0c2b52:
          puVar3 = (undefined1 *)(unaff_r7[3] + unaff_r7[10]);
        }
        else {
          if ((uint)unaff_r7[6] < 0x7ffffffb) {
            puVar19 = (undefined4 *)unaff_r7[3];
            if ((undefined1 *)0x6 < (undefined1 *)((int)puVar19 + (3 - (int)unaff_r6))) {
              iVar9 = unaff_r7[7];
              iVar6 = iVar9 * 4;
              puVar10 = puVar19 + iVar9;
              puVar15 = unaff_r6;
              do {
                uVar4 = *puVar19;
                puVar16 = puVar19 + 1;
                *puVar19 = *puVar15;
                *puVar15 = uVar4;
                puVar15 = puVar15 + 1;
                puVar19 = puVar16;
              } while (puVar10 != puVar16);
              if (unaff_r7[10] == iVar6) {
                puVar3 = (undefined1 *)(unaff_r7[3] + unaff_r7[10]);
              }
              else {
                iVar13 = unaff_r7[7];
                uVar1 = *(undefined1 *)puVar10;
                *(undefined1 *)puVar10 = *(undefined1 *)(unaff_r6 + iVar13);
                *(undefined1 *)(unaff_r6 + iVar13) = uVar1;
                iVar9 = unaff_r7[10] + iVar9 * -4;
                if (iVar9 < 2) goto LAB_0c0c2b52;
                uVar1 = *(undefined1 *)((int)puVar10 + 1);
                *(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)unaff_r6 + iVar6 + 1);
                iVar13 = unaff_r7[3];
                *(undefined1 *)((int)unaff_r6 + iVar6 + 1) = uVar1;
                if (iVar9 == 2) {
                  puVar3 = (undefined1 *)(iVar13 + unaff_r7[10]);
                }
                else {
                  puVar3 = (undefined1 *)(iVar13 + unaff_r7[10]);
                  uVar1 = *(undefined1 *)((int)puVar10 + 2);
                  *(undefined1 *)((int)puVar10 + 2) = *(undefined1 *)((int)unaff_r6 + iVar6 + 2);
                  *(undefined1 *)((int)unaff_r6 + iVar6 + 2) = uVar1;
                }
              }
              goto LAB_0c0c24ca;
            }
          }
          else {
            puVar19 = (undefined4 *)unaff_r7[3];
          }
          puVar3 = (undefined1 *)((int)puVar19 + unaff_r7[10]);
          puVar15 = unaff_r6;
          do {
            uVar1 = *(undefined1 *)puVar19;
            puVar10 = (undefined4 *)((int)puVar19 + 1);
            *(undefined1 *)puVar19 = *(undefined1 *)puVar15;
            *(undefined1 *)puVar15 = uVar1;
            puVar19 = puVar10;
            puVar15 = (undefined4 *)((int)puVar15 + 1);
          } while (0 < (int)puVar3 - (int)puVar10);
        }
LAB_0c0c24ca:
        unaff_r7[3] = puVar3;
        unaff_r6 = (undefined4 *)((int)unaff_r6 + unaff_r7[10]);
        unaff_r7[0xb] = 1;
      }
      else {
        unaff_r6 = (undefined4 *)((int)unaff_r6 + unaff_r7[10]);
      }
    }
    unaff_r7[8] = unaff_r6;
    unaff_r8 = -unaff_r7[10];
    iVar9 = unaff_r7[9];
    while( true ) {
      iVar6 = (*unaff_r9)(param_3,unaff_r11);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        if (iVar9 == 0) {
          uVar4 = *param_3;
          *param_3 = *unaff_r5;
          *unaff_r5 = uVar4;
        }
        else if (iVar9 == 1) {
          if (((uint)unaff_r7[5] < 0x7ffffffb) &&
             ((undefined1 *)0xe < (undefined1 *)((int)unaff_r5 + (7 - (int)param_3)))) {
            uVar20 = unaff_r7[10];
            uVar7 = uVar20 >> 3;
            unaff_r7[0xb] = unaff_r5;
            puVar19 = param_3;
            do {
              uVar14 = unaff_r5[1];
              uVar18 = *puVar19;
              *puVar19 = *unaff_r5;
              uVar4 = puVar19[1];
              puVar19[1] = uVar14;
              puVar19 = puVar19 + 2;
              *unaff_r5 = uVar18;
              unaff_r5[1] = uVar4;
              unaff_r5 = unaff_r5 + 2;
            } while ((undefined4 *)((uVar20 & 0xfffffff8) + (int)param_3) != puVar19);
            unaff_r5 = (undefined4 *)unaff_r7[0xb];
            if (unaff_r7[7] != uVar7 * 2) {
              uVar4 = param_3[uVar7 * 2];
              param_3[uVar7 * 2] = unaff_r5[uVar7 * 2];
              unaff_r5[uVar7 * 2] = uVar4;
            }
          }
          else {
            iVar6 = unaff_r7[7];
            puVar19 = unaff_r5;
            puVar15 = param_3;
            do {
              uVar4 = *puVar15;
              iVar6 = iVar6 + -1;
              *puVar15 = *puVar19;
              *puVar19 = uVar4;
              puVar19 = puVar19 + 1;
              puVar15 = puVar15 + 1;
            } while (0 < iVar6);
          }
        }
        else if (((uint)unaff_r7[6] < 0x7ffffffb) &&
                ((undefined1 *)0x6 < (undefined1 *)((int)unaff_r5 + (3 - (int)param_3)))) {
          iVar13 = unaff_r7[7];
          iVar6 = iVar13 * 4;
          puVar19 = unaff_r5;
          puVar15 = param_3;
          do {
            puVar10 = puVar15;
            uVar4 = *puVar10;
            puVar15 = puVar10 + 1;
            *puVar10 = *puVar19;
            *puVar19 = uVar4;
            puVar19 = puVar19 + 1;
          } while (puVar15 != param_3 + iVar13);
          iVar13 = unaff_r7[10] + iVar13 * -4;
          if (unaff_r7[10] != iVar6) {
            iVar5 = unaff_r7[7];
            uVar1 = *(undefined1 *)puVar15;
            *(undefined1 *)puVar15 = *(undefined1 *)(unaff_r5 + iVar5);
            *(undefined1 *)(unaff_r5 + iVar5) = uVar1;
            if (1 < iVar13) {
              uVar1 = *(undefined1 *)((int)puVar10 + 5);
              *(undefined1 *)((int)puVar10 + 5) = *(undefined1 *)((int)unaff_r5 + iVar6 + 1);
              *(undefined1 *)((int)unaff_r5 + iVar6 + 1) = uVar1;
              if (iVar13 != 2) {
                uVar1 = *(undefined1 *)((int)puVar10 + 6);
                *(undefined1 *)((int)puVar10 + 6) = *(undefined1 *)((int)unaff_r5 + iVar6 + 2);
                *(undefined1 *)((int)unaff_r5 + iVar6 + 2) = uVar1;
              }
            }
          }
        }
        else {
          iVar6 = unaff_r7[10];
          puVar19 = unaff_r5;
          puVar15 = param_3;
          do {
            uVar1 = *(undefined1 *)puVar15;
            puVar10 = (undefined4 *)((int)puVar15 + 1);
            *(undefined1 *)puVar15 = *(undefined1 *)puVar19;
            *(undefined1 *)puVar19 = uVar1;
            puVar19 = (undefined4 *)((int)puVar19 + 1);
            puVar15 = puVar10;
          } while (0 < (int)((int)param_3 + (iVar6 - (int)puVar10)));
        }
        unaff_r5 = (undefined4 *)((int)unaff_r5 + unaff_r8);
        unaff_r7[0xb] = 1;
      }
      param_3 = (undefined4 *)((int)param_3 + unaff_r8);
      if (param_3 < unaff_r6) goto LAB_0c0c23c2;
    }
    unaff_r10 = (undefined4 *)unaff_r7[8];
    if (unaff_r7[9] == 0) {
      uVar4 = *unaff_r6;
      *unaff_r6 = *param_3;
      iVar9 = unaff_r7[10];
      *param_3 = uVar4;
      unaff_r6 = (undefined4 *)((int)unaff_r6 + iVar9);
      goto LAB_0c0c238c;
    }
    unaff_r4 = param_3;
    if (unaff_r7[9] == 1) {
      if (0x7ffffffa < (uint)unaff_r7[5]) goto code_r0x0c0c26c8;
      if ((undefined1 *)((int)unaff_r6 + (7 - (int)param_3)) < (undefined1 *)0xf) {
        iVar9 = unaff_r7[7];
        goto LAB_0c0c24ee;
      }
      uVar20 = unaff_r7[10];
      uVar7 = uVar20 >> 3;
      puVar19 = param_3;
      puVar15 = unaff_r6;
      do {
        uVar14 = puVar19[1];
        uVar4 = *puVar15;
        *puVar15 = *puVar19;
        uVar18 = puVar15[1];
        puVar15[1] = uVar14;
        puVar15 = puVar15 + 2;
        *puVar19 = uVar4;
        puVar19[1] = uVar18;
        puVar19 = puVar19 + 2;
      } while (puVar15 != (undefined4 *)((uVar20 & 0xfffffff8) + (int)unaff_r6));
      bVar21 = unaff_r7[7] != uVar7 * 2;
      if (bVar21) {
        puVar19 = (undefined4 *)unaff_r6[uVar7 * 2];
        unaff_r6[uVar7 * 2] = param_3[uVar7 * 2];
      }
      iVar9 = unaff_r7[10];
      if (bVar21) {
        param_3[uVar7 * 2] = puVar19;
      }
      unaff_r6 = (undefined4 *)((int)unaff_r6 + iVar9);
      goto LAB_0c0c238c;
    }
    if ((0x7ffffffa < (uint)unaff_r7[6]) ||
       ((undefined1 *)((int)unaff_r6 + (3 - (int)param_3)) < (undefined1 *)0x7)) {
      unaff_r6 = (undefined4 *)((int)unaff_r6 + unaff_r7[10]);
      puVar19 = param_3;
      do {
        uVar1 = *(undefined1 *)unaff_r10;
        puVar15 = (undefined4 *)((int)unaff_r10 + 1);
        *(undefined1 *)unaff_r10 = *(undefined1 *)puVar19;
        *(undefined1 *)puVar19 = uVar1;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
        unaff_r10 = puVar15;
      } while (0 < (int)unaff_r6 - (int)puVar15);
      goto LAB_0c0c238c;
    }
    iVar6 = unaff_r7[7];
    iVar9 = iVar6 * 4;
    puVar19 = param_3;
    puVar15 = unaff_r6;
    do {
      puVar10 = puVar15;
      uVar4 = *puVar10;
      puVar15 = puVar10 + 1;
      *puVar10 = *puVar19;
      *puVar19 = uVar4;
      puVar19 = puVar19 + 1;
    } while (puVar15 != unaff_r6 + iVar6);
    iVar13 = unaff_r7[10];
    iVar6 = iVar13 + iVar6 * -4;
    if (iVar13 == iVar9) {
      unaff_r6 = (undefined4 *)((int)unaff_r6 + iVar13);
      goto LAB_0c0c238c;
    }
    iVar13 = unaff_r7[7];
    uVar1 = *(undefined1 *)puVar15;
    *(undefined1 *)puVar15 = *(undefined1 *)(param_3 + iVar13);
    *(undefined1 *)(param_3 + iVar13) = uVar1;
    if (1 < iVar6) {
      uVar1 = *(undefined1 *)((int)puVar10 + 5);
      *(undefined1 *)((int)puVar10 + 5) = *(undefined1 *)((int)param_3 + iVar9 + 1);
      *(undefined1 *)((int)param_3 + iVar9 + 1) = uVar1;
      if (iVar6 == 2) goto LAB_0c0c2502;
      uVar1 = *(undefined1 *)((int)puVar10 + 6);
      iVar6 = unaff_r7[10];
      *(undefined1 *)((int)puVar10 + 6) = *(undefined1 *)((int)param_3 + iVar9 + 2);
      unaff_r6 = (undefined4 *)((int)unaff_r6 + iVar6);
      *(undefined1 *)((int)param_3 + iVar9 + 2) = uVar1;
      goto LAB_0c0c238c;
    }
  } while( true );
LAB_0c0c23c2:
  puVar19 = (undefined4 *)unaff_r7[8];
LAB_0c0c2296:
  iVar9 = unaff_r7[4] + unaff_r7[10];
  unaff_r7[8] = (undefined1 *)(iVar9 + (int)unaff_r11);
  if (unaff_r7[0xb] == 0) {
    puVar19 = (undefined4 *)*unaff_r7;
    if ((uint)unaff_r7[8] <= (uint)unaff_r7[2]) {
      return;
    }
    unaff_r7[0xb] = unaff_r9;
    uVar20 = unaff_r7[10];
    iVar9 = unaff_r7[9];
    unaff_r7[4] = unaff_r7[7] << 2;
    goto LAB_0c0c2788;
  }
  uVar20 = (int)unaff_r6 - unaff_r7[3];
  uVar7 = unaff_r7[3] - (int)unaff_r11;
  if ((int)uVar20 <= (int)uVar7) {
    uVar7 = uVar20;
  }
  if ((int)uVar7 < 1) {
    uVar7 = (int)unaff_r5 - (int)param_3;
    uVar8 = (unaff_r7[8] - (int)unaff_r5) - unaff_r7[10];
    if (uVar7 <= uVar8) {
      uVar8 = uVar7;
    }
    if ((int)uVar8 < 1) goto LAB_0c0c22d8;
    iVar6 = -uVar8;
    puVar15 = (undefined4 *)(unaff_r7[8] - uVar8);
    if (unaff_r7[9] != 2) {
LAB_0c0c2acc:
      uVar11 = uVar8 >> 2;
      unaff_r7[9] = uVar11;
      if (uVar11 - 5 < 0x7ffffffb) {
        puVar10 = (undefined4 *)(iVar9 + iVar6 + (int)unaff_r11);
        if (((undefined4 *)(iVar9 + iVar6 + 8 + (int)unaff_r11) <= unaff_r6) ||
           (unaff_r6 + 2 <= puVar10)) {
          uVar11 = uVar8 >> 3;
          unaff_r7[0xb] = (undefined1 *)((uVar8 & 0xfffffff8) + (int)unaff_r6);
          unaff_r7[4] = puVar15;
          puVar15 = unaff_r6 + 2;
          while( true ) {
            puVar16 = puVar15;
            uVar18 = *unaff_r6;
            uVar14 = unaff_r6[1];
            uVar4 = puVar10[1];
            *unaff_r6 = *puVar10;
            unaff_r6[1] = uVar4;
            puVar15 = (undefined4 *)unaff_r7[0xb];
            *puVar10 = uVar18;
            puVar10[1] = uVar14;
            if (puVar15 == puVar16) break;
            puVar15 = puVar16 + 2;
            puVar10 = puVar10 + 2;
            unaff_r6 = puVar16;
          }
          iVar9 = unaff_r7[4];
          if (unaff_r7[9] != uVar11 * 2) {
            uVar4 = puVar19[uVar11 * 2];
            puVar19[uVar11 * 2] = *(undefined4 *)(iVar9 + uVar11 * 8);
            *(undefined4 *)(iVar9 + uVar11 * 8) = uVar4;
          }
          goto LAB_0c0c22d8;
        }
      }
      do {
        uVar4 = *puVar19;
        uVar11 = uVar11 - 1;
        *puVar19 = *puVar15;
        *puVar15 = uVar4;
        puVar15 = puVar15 + 1;
        puVar19 = puVar19 + 1;
      } while (0 < (int)uVar11);
      goto LAB_0c0c22d8;
    }
joined_r0x0c0c2732:
    if (3 < uVar8 - 1) {
      puVar10 = (undefined4 *)(iVar9 + iVar6 + (int)unaff_r11);
      if (((undefined4 *)(iVar9 + iVar6 + 4 + (int)unaff_r11) <= unaff_r6) ||
         (unaff_r6 + 1 <= puVar10)) {
        uVar12 = uVar8 & 0xfffffffc;
        uVar11 = uVar8 >> 2;
        unaff_r7[0xb] = uVar20;
        unaff_r7[9] = uVar7;
        puVar16 = unaff_r6 + 1;
        puVar17 = unaff_r6;
        while( true ) {
          puVar2 = puVar16;
          uVar4 = *puVar17;
          *puVar17 = *puVar10;
          *puVar10 = uVar4;
          if (puVar2 == (undefined4 *)((int)unaff_r6 + uVar12)) break;
          puVar16 = puVar2 + 1;
          puVar10 = puVar10 + 1;
          puVar17 = puVar2;
        }
        uVar20 = unaff_r7[0xb];
        uVar7 = unaff_r7[9];
        if (uVar12 != uVar8) {
          uVar1 = *(undefined1 *)(puVar19 + uVar11);
          *(undefined1 *)(puVar19 + uVar11) = *(undefined1 *)(puVar15 + uVar11);
          *(undefined1 *)(puVar15 + uVar11) = uVar1;
          if (uVar8 - uVar12 != 1) {
            uVar1 = *(undefined1 *)((int)puVar19 + uVar12 + 1);
            *(undefined1 *)((int)puVar19 + uVar12 + 1) = *(undefined1 *)((int)puVar15 + uVar12 + 1);
            *(undefined1 *)((int)puVar15 + uVar12 + 1) = uVar1;
            if (uVar8 - uVar12 != 2) {
              uVar1 = *(undefined1 *)((int)puVar19 + uVar12 + 2);
              *(undefined1 *)((int)puVar19 + uVar12 + 2) =
                   *(undefined1 *)((int)puVar15 + uVar12 + 2);
              *(undefined1 *)((int)puVar15 + uVar12 + 2) = uVar1;
            }
          }
        }
        goto LAB_0c0c22d8;
      }
    }
    do {
      uVar1 = *(undefined1 *)puVar19;
      puVar10 = (undefined4 *)((int)puVar19 + 1);
      *(undefined1 *)puVar19 = *(undefined1 *)puVar15;
      *(undefined1 *)puVar15 = uVar1;
      puVar15 = (undefined4 *)((int)puVar15 + 1);
      puVar19 = puVar10;
    } while ((undefined4 *)(uVar8 + (int)unaff_r6) != puVar10);
    uVar8 = unaff_r7[10];
    if (uVar8 < uVar20) goto LAB_0c0c2752;
  }
  else {
    puVar15 = (undefined4 *)((int)unaff_r6 - uVar7);
    unaff_r7[0xb] = puVar15;
    if (unaff_r7[9] == 2) {
      if ((uVar7 - 1 < 4) ||
         ((unaff_r11 < (undefined4 *)((4 - uVar7) + (int)unaff_r6) && (puVar15 < unaff_r11 + 1)))) {
        puVar15 = unaff_r11;
        puVar3 = (undefined1 *)unaff_r7[0xb];
        do {
          uVar1 = *(undefined1 *)puVar15;
          puVar10 = (undefined4 *)((int)puVar15 + 1);
          *(undefined1 *)puVar15 = *puVar3;
          *puVar3 = uVar1;
          puVar15 = puVar10;
          puVar3 = puVar3 + 1;
        } while ((undefined4 *)(uVar7 + (int)unaff_r11) != puVar10);
      }
      else {
        uVar8 = uVar7 & 0xfffffffc;
        unaff_r7[4] = uVar7 >> 2;
        unaff_r7[9] = unaff_r5;
        unaff_r7[3] = uVar20;
        puVar15 = (undefined4 *)unaff_r7[1];
        puVar10 = (undefined4 *)unaff_r7[0xb];
        do {
          uVar4 = *puVar15;
          puVar16 = puVar15 + 1;
          *puVar15 = *puVar10;
          *puVar10 = uVar4;
          puVar15 = puVar16;
          puVar10 = puVar10 + 1;
        } while (puVar16 != (undefined4 *)((int)unaff_r11 + uVar8));
        unaff_r7[1] = puVar16;
        unaff_r5 = (undefined4 *)unaff_r7[9];
        uVar20 = unaff_r7[3];
        unaff_r7[9] = uVar7 - uVar8;
        iVar6 = unaff_r7[0xb] + uVar8;
        if (uVar7 != uVar8) {
          iVar13 = unaff_r7[4];
          puVar3 = (undefined1 *)unaff_r7[1];
          uVar1 = *puVar3;
          *puVar3 = *(undefined1 *)(unaff_r7[0xb] + iVar13 * 4);
          *(undefined1 *)(unaff_r7[0xb] + iVar13 * 4) = uVar1;
          iVar13 = unaff_r7[9];
          if (iVar13 != 1) {
            uVar1 = puVar3[1];
            puVar3[1] = *(undefined1 *)(iVar6 + 1);
            *(undefined1 *)(iVar6 + 1) = uVar1;
            if (iVar13 != 2) {
              uVar1 = puVar3[2];
              puVar3[2] = *(undefined1 *)(iVar6 + 2);
              *(undefined1 *)(iVar6 + 2) = uVar1;
            }
          }
        }
      }
      uVar8 = (unaff_r7[8] - (int)unaff_r5) - unaff_r7[10];
      uVar7 = (int)unaff_r5 - (int)param_3;
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
      if (0 < (int)uVar8) {
        iVar6 = -uVar8;
        puVar15 = (undefined4 *)(unaff_r7[8] - uVar8);
        goto joined_r0x0c0c2732;
      }
    }
    else {
      uVar8 = uVar7 >> 2;
      puVar10 = unaff_r11;
      if ((uVar8 - 5 < 0x7ffffffb) &&
         (((undefined4 *)((8 - uVar7) + (int)unaff_r6) <= unaff_r11 || (unaff_r11 + 2 <= puVar15))))
      {
        uVar11 = uVar7 >> 3;
        unaff_r7[3] = uVar20;
        unaff_r7[4] = unaff_r5;
        unaff_r7[9] = (undefined1 *)((uVar7 & 0xfffffff8) + (int)unaff_r11);
        puVar15 = (undefined4 *)unaff_r7[0xb];
        puVar10 = (undefined4 *)unaff_r7[1];
        do {
          uVar14 = puVar15[1];
          uVar18 = *puVar10;
          *puVar10 = *puVar15;
          uVar4 = puVar10[1];
          puVar10[1] = uVar14;
          puVar16 = (undefined4 *)unaff_r7[9];
          puVar10 = puVar10 + 2;
          *puVar15 = uVar18;
          puVar15[1] = uVar4;
          puVar15 = puVar15 + 2;
        } while (puVar10 != puVar16);
        unaff_r5 = (undefined4 *)unaff_r7[4];
        uVar20 = unaff_r7[3];
        if (uVar8 != uVar11 * 2) {
          iVar6 = unaff_r7[0xb];
          uVar4 = unaff_r11[uVar11 * 2];
          unaff_r11[uVar11 * 2] = *(undefined4 *)(iVar6 + uVar11 * 8);
          *(undefined4 *)(iVar6 + uVar11 * 8) = uVar4;
        }
      }
      else {
        do {
          uVar4 = *puVar10;
          uVar8 = uVar8 - 1;
          *puVar10 = *puVar15;
          *puVar15 = uVar4;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        } while (0 < (int)uVar8);
      }
      uVar8 = (unaff_r7[8] - (int)unaff_r5) - unaff_r7[10];
      uVar7 = (int)unaff_r5 - (int)param_3;
      if (uVar7 <= uVar8) {
        uVar8 = uVar7;
      }
      if (0 < (int)uVar8) {
        iVar6 = -uVar8;
        puVar15 = (undefined4 *)(unaff_r7[8] - uVar8);
        goto LAB_0c0c2acc;
      }
    }
LAB_0c0c22d8:
    uVar8 = unaff_r7[10];
    if (uVar8 < uVar20) {
LAB_0c0c2752:
      FUN_0c0c21f0(unaff_r11,uVar20 / uVar8,uVar8,unaff_r9);
    }
  }
  if (uVar7 <= (uint)unaff_r7[10]) {
    return;
  }
  uVar20 = uVar7 / (uint)unaff_r7[10];
  unaff_r11 = (undefined4 *)(unaff_r7[8] - uVar7);
  unaff_r7[1] = unaff_r11;
  if ((((uint)unaff_r11 | unaff_r7[10]) & 3) == 0) {
    iVar9 = unaff_r7[10] - 4;
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    unaff_r7[9] = iVar9;
  }
  else {
    unaff_r7[9] = 2;
  }
  if (uVar20 < 7) {
    uVar7 = unaff_r7[10];
    puVar15 = (undefined4 *)(uVar7 * uVar20 + (int)unaff_r11);
    puVar19 = (undefined4 *)((int)unaff_r11 + uVar7);
    if (puVar15 <= puVar19) {
      return;
    }
    unaff_r7[0xb] = unaff_r9;
    unaff_r7[10] = unaff_r7[7] << 2;
    iVar9 = unaff_r7[9];
    unaff_r7[8] = puVar15;
    goto LAB_0c0c25a0;
  }
  iVar9 = unaff_r7[10];
  iVar6 = iVar9 * (uVar20 - 1);
  puVar19 = (undefined4 *)(iVar9 * (uVar20 >> 1) + (int)unaff_r11);
  unaff_r7[4] = iVar6;
  param_3 = (undefined4 *)((int)unaff_r11 + iVar6);
  if (uVar20 != 7) {
    puVar15 = param_3;
    puVar10 = unaff_r11;
    if (0x28 < uVar20) {
      iVar9 = iVar9 * (uVar20 >> 3);
      puVar10 = (undefined4 *)((int)unaff_r11 + iVar9);
      unaff_r7[0xb] = iVar9 * 2;
      iVar6 = (*unaff_r9)(unaff_r11,puVar10);
      puVar15 = (undefined4 *)((int)unaff_r11 + iVar9 * 2);
      if (iVar6 < 0) {
        iVar6 = (*unaff_r9)(puVar10,puVar15);
        if (-1 < iVar6) {
          iVar6 = (*unaff_r9)(unaff_r11,puVar15);
          goto joined_r0x0c0c2e30;
        }
      }
      else {
        iVar6 = (*unaff_r9)();
        if (iVar6 < 1) {
          iVar6 = (*unaff_r9)(unaff_r11,puVar15);
joined_r0x0c0c2e30:
          puVar10 = unaff_r11;
          if (iVar6 < 0) {
            puVar10 = puVar15;
          }
        }
      }
      puVar16 = (undefined4 *)((int)puVar19 - iVar9);
      unaff_r7[8] = -iVar9;
      iVar6 = (*unaff_r9)(puVar16,puVar19);
      puVar15 = (undefined4 *)(iVar9 + (int)puVar19);
      if (iVar6 < 0) {
        iVar9 = (*unaff_r9)(puVar19,puVar15);
        if (-1 < iVar9) {
          iVar9 = (*unaff_r9)(puVar16,puVar15);
          goto joined_r0x0c0c2e18;
        }
      }
      else {
        iVar9 = (*unaff_r9)();
        if (iVar9 < 1) {
          iVar9 = (*unaff_r9)(puVar16,puVar15);
joined_r0x0c0c2e18:
          puVar19 = puVar16;
          if (iVar9 < 0) {
            puVar19 = puVar15;
          }
        }
      }
      puVar16 = (undefined4 *)((int)param_3 - unaff_r7[0xb]);
      puVar15 = (undefined4 *)(unaff_r7[8] + (int)param_3);
      iVar9 = (*unaff_r9)(puVar16,puVar15);
      if (iVar9 < 0) {
        iVar9 = (*unaff_r9)(puVar15,param_3);
        if (-1 < iVar9) {
          iVar9 = (*unaff_r9)(puVar16,param_3);
          goto joined_r0x0c0c2d10;
        }
      }
      else {
        iVar9 = (*unaff_r9)();
        if (iVar9 < 1) {
          iVar9 = (*unaff_r9)(puVar16,param_3);
joined_r0x0c0c2d10:
          puVar15 = puVar16;
          if (iVar9 < 0) {
            puVar15 = param_3;
          }
        }
      }
    }
    iVar9 = (*unaff_r9)(puVar10,puVar19);
    if (iVar9 < 0) {
      iVar9 = (*unaff_r9)(puVar19,puVar15);
      if (-1 < iVar9) {
        iVar9 = (*unaff_r9)(puVar10,puVar15);
        goto joined_r0x0c0c28fa;
      }
    }
    else {
      iVar9 = (*unaff_r9)();
      if (iVar9 < 1) {
        iVar9 = (*unaff_r9)(puVar10,puVar15);
joined_r0x0c0c28fa:
        puVar19 = puVar10;
        if (iVar9 < 0) {
          puVar19 = puVar15;
        }
      }
    }
  }
  if (unaff_r7[9] == 0) {
    uVar4 = *unaff_r11;
    *unaff_r11 = *puVar19;
    *puVar19 = uVar4;
    unaff_r7[2] = (undefined1 *)(unaff_r7[10] + (int)unaff_r11);
    goto LAB_0c0c2282;
  }
  if (unaff_r7[9] == 1) {
    if (((uint)unaff_r7[5] < 0x7ffffffb) &&
       ((undefined1 *)0xe < (undefined1 *)((int)unaff_r11 + (7 - (int)puVar19)))) {
      uVar20 = unaff_r7[10];
      uVar7 = uVar20 >> 3;
      puVar15 = puVar19;
      puVar10 = unaff_r11;
      do {
        uVar18 = puVar15[1];
        uVar14 = *puVar10;
        *puVar10 = *puVar15;
        uVar4 = puVar10[1];
        puVar10[1] = uVar18;
        puVar10 = puVar10 + 2;
        *puVar15 = uVar14;
        puVar15[1] = uVar4;
        puVar15 = puVar15 + 2;
      } while (puVar10 != (undefined4 *)((int)unaff_r11 + (uVar20 & 0xfffffff8)));
      if (unaff_r7[7] != uVar7 * 2) {
        uVar4 = unaff_r11[uVar7 * 2];
        unaff_r11[uVar7 * 2] = puVar19[uVar7 * 2];
        iVar9 = unaff_r7[10];
        puVar19[uVar7 * 2] = uVar4;
        unaff_r7[2] = (undefined1 *)(iVar9 + (int)unaff_r11);
        goto LAB_0c0c2282;
      }
    }
    else {
      iVar9 = unaff_r7[7];
      puVar15 = unaff_r11;
      do {
        uVar4 = *puVar15;
        iVar9 = iVar9 + -1;
        *puVar15 = *puVar19;
        *puVar19 = uVar4;
        puVar15 = puVar15 + 1;
        puVar19 = puVar19 + 1;
      } while (0 < iVar9);
    }
  }
  else {
    if ((0x7ffffffa < (uint)unaff_r7[6]) ||
       ((undefined1 *)((int)unaff_r11 + (3 - (int)puVar19)) < (undefined1 *)0x7)) {
      iVar9 = unaff_r7[10];
      unaff_r7[2] = (undefined1 *)((int)unaff_r11 + iVar9);
      puVar15 = unaff_r11;
      do {
        uVar1 = *(undefined1 *)puVar15;
        puVar10 = (undefined4 *)((int)puVar15 + 1);
        *(undefined1 *)puVar15 = *(undefined1 *)puVar19;
        *(undefined1 *)puVar19 = uVar1;
        puVar15 = puVar10;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
      } while (0 < ((int)unaff_r11 + iVar9) - (int)puVar10);
      goto LAB_0c0c2282;
    }
    iVar6 = unaff_r7[7];
    iVar9 = iVar6 * 4;
    puVar15 = puVar19;
    puVar10 = unaff_r11;
    do {
      puVar16 = puVar10;
      uVar4 = *puVar16;
      puVar10 = puVar16 + 1;
      *puVar16 = *puVar15;
      *puVar15 = uVar4;
      puVar15 = puVar15 + 1;
    } while (puVar10 != unaff_r11 + iVar6);
    iVar13 = unaff_r7[10];
    uVar20 = iVar13 + iVar6 * -4;
    if (iVar13 == iVar9) {
      unaff_r7[2] = (undefined1 *)((int)unaff_r11 + iVar13);
      goto LAB_0c0c2282;
    }
    iVar6 = unaff_r7[7];
    uVar1 = *(undefined1 *)puVar10;
    *(undefined1 *)puVar10 = *(undefined1 *)(puVar19 + iVar6);
    *(undefined1 *)(puVar19 + iVar6) = uVar1;
    if (1 < (int)uVar20) {
      uVar1 = *(undefined1 *)((int)puVar16 + 5);
      bVar21 = uVar20 != 2;
      *(undefined1 *)((int)puVar16 + 5) = *(undefined1 *)((int)puVar19 + iVar9 + 1);
      *(undefined1 *)((int)puVar19 + iVar9 + 1) = uVar1;
      if (bVar21) {
        uVar1 = *(undefined1 *)((int)puVar19 + iVar9 + 2);
        uVar20 = (uint)*(byte *)((int)puVar16 + 6);
      }
      if (bVar21) {
        *(undefined1 *)((int)puVar16 + 6) = uVar1;
      }
      iVar6 = unaff_r7[10];
      if (bVar21) {
        *(char *)((int)puVar19 + iVar9 + 2) = (char)uVar20;
      }
      unaff_r7[2] = (undefined1 *)(iVar6 + (int)unaff_r11);
      goto LAB_0c0c2282;
    }
  }
  unaff_r7[2] = (undefined1 *)(unaff_r7[10] + (int)unaff_r11);
LAB_0c0c2282:
  unaff_r6 = (undefined4 *)unaff_r7[2];
  *unaff_r7 = unaff_r6;
  unaff_r7[3] = unaff_r6;
  unaff_r7[0xb] = 0;
  unaff_r5 = param_3;
  goto LAB_0c0c2290;
LAB_0c0c2788:
  if (unaff_r11 < puVar19) {
    unaff_r7[9] = puVar19;
    unaff_r7[10] = 8 - uVar20;
    do {
      while( true ) {
        puVar15 = (undefined4 *)((int)puVar19 - uVar20);
        iVar6 = (*(code *)unaff_r7[0xb])(puVar15,puVar19);
        if (iVar6 < 1) goto LAB_0c0c2812;
        if (iVar9 != 0) break;
        uVar4 = *puVar19;
        *puVar19 = *puVar15;
        *puVar15 = uVar4;
LAB_0c0c27a0:
        puVar19 = puVar15;
        if (puVar15 <= unaff_r11) goto LAB_0c0c2812;
      }
      if (iVar9 == 1) {
        if (((uint)unaff_r7[5] < 0x7ffffffb) &&
           (((int)unaff_r7[10] < 1 || (puVar19 + 2 <= puVar15)))) {
          uVar7 = uVar20 >> 3;
          puVar10 = puVar15;
          puVar16 = puVar19;
          do {
            uVar4 = puVar10[1];
            uVar14 = *puVar16;
            *puVar16 = *puVar10;
            uVar18 = puVar16[1];
            puVar16[1] = uVar4;
            puVar16 = puVar16 + 2;
            *puVar10 = uVar14;
            puVar10[1] = uVar18;
            puVar10 = puVar10 + 2;
          } while ((undefined4 *)((uVar20 & 0xfffffff8) + (int)puVar19) != puVar16);
          if (unaff_r7[7] != uVar7 * 2) {
            uVar4 = puVar19[uVar7 * 2];
            puVar19[uVar7 * 2] = puVar15[uVar7 * 2];
            puVar15[uVar7 * 2] = uVar4;
          }
        }
        else {
          iVar6 = unaff_r7[7];
          puVar10 = puVar15;
          do {
            uVar4 = *puVar19;
            iVar6 = iVar6 + -1;
            *puVar19 = *puVar10;
            *puVar10 = uVar4;
            puVar10 = puVar10 + 1;
            puVar19 = puVar19 + 1;
          } while (0 < iVar6);
        }
        goto LAB_0c0c27a0;
      }
      if (0x7ffffffa < (uint)unaff_r7[6]) {
        puVar10 = puVar15;
        do {
          uVar1 = *(undefined1 *)puVar19;
          puVar16 = (undefined4 *)((int)puVar19 + 1);
          *(undefined1 *)puVar19 = *(undefined1 *)puVar10;
          *(undefined1 *)puVar10 = uVar1;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar19 = puVar16;
        } while (0 < (int)((int)puVar15 + (uVar20 * 2 - (int)puVar16)));
        goto LAB_0c0c27a0;
      }
      puVar16 = (undefined4 *)((int)puVar19 + unaff_r7[4]);
      puVar10 = puVar15;
      do {
        uVar4 = *puVar19;
        puVar17 = puVar19 + 1;
        *puVar19 = *puVar10;
        *puVar10 = uVar4;
        puVar10 = puVar10 + 1;
        puVar19 = puVar17;
      } while (puVar16 != puVar17);
      uVar7 = unaff_r7[4];
      if (uVar20 == uVar7) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)puVar16;
      *(undefined1 *)puVar16 = *(undefined1 *)((int)puVar15 + uVar7);
      *(undefined1 *)((int)puVar15 + uVar7) = uVar1;
      if ((int)(uVar20 - uVar7) < 2) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)((int)puVar16 + 1);
      *(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)puVar15 + uVar7 + 1);
      *(undefined1 *)((int)puVar15 + uVar7 + 1) = uVar1;
      if (uVar20 - uVar7 == 2) goto LAB_0c0c27a0;
      uVar1 = *(undefined1 *)((int)puVar16 + 2);
      *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar15 + uVar7 + 2);
      *(undefined1 *)((int)puVar15 + uVar7 + 2) = uVar1;
      puVar19 = puVar15;
    } while (unaff_r11 < puVar15);
LAB_0c0c2812:
    puVar19 = (undefined4 *)unaff_r7[9];
  }
  puVar19 = (undefined4 *)((int)puVar19 + uVar20);
  if ((undefined4 *)unaff_r7[8] <= puVar19) {
    return;
  }
  goto LAB_0c0c2788;
LAB_0c0c25a0:
  if (unaff_r11 < puVar19) {
    unaff_r7[9] = puVar19;
    do {
      while( true ) {
        puVar15 = (undefined4 *)((int)puVar19 - uVar7);
        iVar6 = (*(code *)unaff_r7[0xb])(puVar15,puVar19);
        if (iVar6 < 1) goto LAB_0c0c262e;
        if (iVar9 != 0) break;
        uVar4 = *puVar19;
        *puVar19 = *puVar15;
        *puVar15 = uVar4;
LAB_0c0c25b8:
        puVar19 = puVar15;
        if (puVar15 <= unaff_r11) goto LAB_0c0c262e;
      }
      if (iVar9 == 1) {
        if (((uint)unaff_r7[5] < 0x7ffffffb) && ((puVar19 + 2 <= puVar15 || ((int)(8 - uVar7) < 1)))
           ) {
          uVar20 = uVar7 >> 3;
          puVar10 = puVar15;
          puVar16 = puVar19;
          do {
            uVar4 = puVar10[1];
            uVar14 = *puVar16;
            *puVar16 = *puVar10;
            uVar18 = puVar16[1];
            puVar16[1] = uVar4;
            puVar16 = puVar16 + 2;
            *puVar10 = uVar14;
            puVar10[1] = uVar18;
            puVar10 = puVar10 + 2;
          } while ((undefined4 *)((uVar7 & 0xfffffff8) + (int)puVar19) != puVar16);
          if (unaff_r7[7] != uVar20 * 2) {
            uVar4 = puVar19[uVar20 * 2];
            puVar19[uVar20 * 2] = puVar15[uVar20 * 2];
            puVar15[uVar20 * 2] = uVar4;
          }
        }
        else {
          iVar6 = unaff_r7[7];
          puVar10 = puVar15;
          do {
            uVar4 = *puVar19;
            iVar6 = iVar6 + -1;
            *puVar19 = *puVar10;
            *puVar10 = uVar4;
            puVar10 = puVar10 + 1;
            puVar19 = puVar19 + 1;
          } while (0 < iVar6);
        }
        goto LAB_0c0c25b8;
      }
      if (0x7ffffffa < (uint)unaff_r7[6]) {
        puVar10 = puVar15;
        do {
          uVar1 = *(undefined1 *)puVar19;
          puVar16 = (undefined4 *)((int)puVar19 + 1);
          *(undefined1 *)puVar19 = *(undefined1 *)puVar10;
          *(undefined1 *)puVar10 = uVar1;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          puVar19 = puVar16;
        } while (0 < (int)((int)puVar15 + (uVar7 * 2 - (int)puVar16)));
        goto LAB_0c0c25b8;
      }
      puVar16 = (undefined4 *)((int)puVar19 + unaff_r7[10]);
      puVar10 = puVar15;
      do {
        uVar4 = *puVar19;
        puVar17 = puVar19 + 1;
        *puVar19 = *puVar10;
        *puVar10 = uVar4;
        puVar10 = puVar10 + 1;
        puVar19 = puVar17;
      } while (puVar16 != puVar17);
      uVar20 = unaff_r7[10];
      if (uVar7 == uVar20) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)puVar16;
      *(undefined1 *)puVar16 = *(undefined1 *)((int)puVar15 + uVar20);
      *(undefined1 *)((int)puVar15 + uVar20) = uVar1;
      if ((int)(uVar7 - uVar20) < 2) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)((int)puVar16 + 1);
      *(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)puVar15 + uVar20 + 1);
      *(undefined1 *)((int)puVar15 + uVar20 + 1) = uVar1;
      if (uVar7 - uVar20 == 2) goto LAB_0c0c25b8;
      uVar1 = *(undefined1 *)((int)puVar16 + 2);
      *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)puVar15 + uVar20 + 2);
      *(undefined1 *)((int)puVar15 + uVar20 + 2) = uVar1;
      puVar19 = puVar15;
    } while (unaff_r11 < puVar15);
LAB_0c0c262e:
    puVar19 = (undefined4 *)unaff_r7[9];
  }
  puVar19 = (undefined4 *)((int)puVar19 + uVar7);
  if ((undefined4 *)unaff_r7[8] <= puVar19) {
    return;
  }
  goto LAB_0c0c25a0;
}


