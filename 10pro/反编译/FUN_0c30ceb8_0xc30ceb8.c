// FUN_0c30ceb8 @ 0xc30ceb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c30ceb8(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int in_r3;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 unaff_r4;
  uint uVar13;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *puVar14;
  int unaff_r9;
  undefined4 *puVar15;
  undefined1 unaff_r10;
  int unaff_r11;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  
  *(int *)(unaff_r7 + 0x3c) = in_r3 << 2;
  iVar4 = FUN_0c689664(in_r3 << 2);
  puVar15 = (undefined4 *)(unaff_r9 + iVar4);
  iVar4 = iVar4 + *(int *)(unaff_r7 + 0x3c);
  puVar12 = puVar15 + unaff_r11 * 3;
  if (puVar15 != puVar12) {
    uVar11 = *(undefined4 *)(unaff_r7 + 0x24);
    puVar9 = puVar15;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar11;
        puVar9[1] = uVar11;
        *(undefined1 *)(puVar9 + 2) = 0;
      }
      puVar9 = puVar9 + 3;
    } while (puVar12 != puVar9);
  }
  puVar16 = (undefined4 *)unaff_r6[4];
  puVar9 = (undefined4 *)unaff_r6[5];
  if (puVar9 != puVar16) {
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
    *(undefined4 **)(unaff_r7 + 0x30) = puVar12;
    *(int *)(unaff_r7 + 0x34) = iVar4;
    puVar12 = puVar9;
    puVar14 = puVar15;
    do {
      puVar20 = puVar12 + -3;
      uVar11 = puVar12[-2];
      uVar10 = puVar12[-1];
      puVar14[-3] = *puVar20;
      puVar14[-2] = uVar11;
      puVar14[-1] = uVar10;
      puVar12 = puVar20;
      puVar14 = puVar14 + -3;
    } while (puVar16 != puVar20);
    puVar12 = *(undefined4 **)(unaff_r7 + 0x30);
    iVar4 = *(int *)(unaff_r7 + 0x34);
    unaff_r4 = *(undefined4 *)(unaff_r7 + 0x3c);
    puVar15 = puVar15 + ((((uint)((int)puVar9 + (-0xc - (int)puVar16)) >> 2) * 0x2aaaaaab &
                         0x3fffffff) + 1) * -3;
  }
  iVar6 = unaff_r6[6];
  unaff_r6[4] = puVar15;
  unaff_r6[5] = puVar12;
  unaff_r6[6] = iVar4;
  if (puVar16 != (undefined4 *)0x0) {
    FUN_0c688864(puVar16,iVar6 - (int)puVar16);
  }
  uVar5 = *(uint *)(unaff_r5 + 0x14);
  iVar4 = unaff_r6[7];
  puVar12 = (undefined4 *)unaff_r6[8];
  uVar13 = (int)puVar12 - iVar4 >> 3;
  if (uVar5 <= uVar13) {
    if (uVar5 < uVar13) {
      iVar4 = iVar4 + uVar5 * 8;
    }
    if (uVar5 < uVar13) {
      unaff_r6[8] = iVar4;
    }
    goto LAB_0c30c710;
  }
  uVar13 = uVar5 - uVar13;
  if ((uint)(unaff_r6[9] - (int)puVar12 >> 3) < uVar13) {
    if (0x1fffffff < uVar5) {
LAB_0c30d06c:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar8 = unaff_r6[9] - iVar4;
    if (uVar8 < 0x7ffffff1) {
      uVar8 = ((int)uVar8 >> 3) << 1;
      if (uVar8 < uVar5) {
        uVar8 = uVar5;
      }
      iVar6 = uVar8 << 3;
    }
    else {
      iVar6 = -8;
    }
    iVar3 = FUN_0c689664(iVar6);
    puVar9 = (undefined4 *)(iVar3 + ((int)puVar12 - iVar4));
    puVar15 = puVar9 + uVar13 * 2;
    for (puVar12 = puVar9; puVar12 != puVar15; puVar12 = puVar12 + 2) {
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = 0;
        puVar12[1] = 0;
      }
    }
    puVar20 = (undefined4 *)unaff_r6[7];
    puVar14 = (undefined4 *)unaff_r6[8];
    puVar12 = puVar9;
    puVar16 = puVar14;
    if (puVar14 != puVar20) {
      do {
        puVar17 = puVar16 + -2;
        uVar11 = puVar16[-1];
        puVar12[-2] = *puVar17;
        puVar12[-1] = uVar11;
        puVar12 = puVar12 + -2;
        puVar16 = puVar17;
      } while (puVar17 != puVar20);
      puVar9 = (undefined4 *)((int)puVar9 + ~((int)puVar14 + (-8 - (int)puVar20) & 0xfffffff8U ^ 7))
      ;
    }
    iVar4 = unaff_r6[9];
    unaff_r6[7] = puVar9;
    unaff_r6[8] = puVar15;
    unaff_r6[9] = iVar6 + iVar3;
    if (puVar20 != (undefined4 *)0x0) {
      FUN_0c688864(puVar20,iVar4 - (int)puVar20);
    }
    goto LAB_0c30c710;
  }
  puVar15 = puVar12 + uVar13 * 2;
  if (puVar15 != puVar12) {
    if (puVar12 == (undefined4 *)0x0) {
      if (puVar15 == (undefined4 *)0x8) goto LAB_0c30c6d4;
      puVar12 = (undefined4 *)0x8;
    }
    do {
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12 = puVar12 + 2;
    } while (puVar15 != puVar12);
  }
LAB_0c30c6d4:
  unaff_r6[8] = puVar15;
LAB_0c30c710:
  *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x24) - *(int *)(unaff_r7 + 0x20);
  *(short *)(unaff_r6 + 0xb) = (short)unaff_r8;
  *(uint *)(unaff_r7 + 0x10) = unaff_r8 & 0x20;
  puVar12 = (undefined4 *)0x0;
  uVar13 = 0;
  unaff_r6[10] = unaff_r4;
  puVar15 = *(undefined4 **)(unaff_r7 + 0x38);
  *(undefined1 *)((int)unaff_r6 + 0x2e) = unaff_r10;
  *(uint *)(unaff_r7 + 0xc) = unaff_r8 & 0x1000;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  do {
    uVar13 = uVar13 + 1;
    if (((uVar13 & 0xfff) == 0) && (*(int *)(unaff_r7 + 0x3c) <= (int)uVar13 >> 0xc))
    goto LAB_0c30d06c;
    piVar2 = (int *)puVar15[-2];
    puVar9 = puVar15 + -0xc;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,puVar9);
    }
    puVar16 = puVar15;
    switch(puVar15[-0xc]) {
    case 0xfffffc18:
      iVar4 = puVar15[-10];
      if (((*(int *)(unaff_r7 + 0x10) != 0) && (*(int *)(unaff_r7 + 0x20) == iVar4)) ||
         ((*(int *)(unaff_r7 + 0xc) != 0 && (*(int *)(unaff_r7 + 0x24) != iVar4))))
      goto LAB_0c30c7a0;
      if ((*(int *)(unaff_r7 + 0x34) == 0) ||
         (puVar16 = puVar12, *(int *)(unaff_r7 + 0x2c) < iVar4 - puVar15[-0xb])) {
        puVar14 = (undefined4 *)puVar15[-8];
        puVar20 = (undefined4 *)puVar15[-7];
        puVar16 = *(undefined4 **)(unaff_r7 + 0x30);
        *(int *)(unaff_r7 + 0x2c) = iVar4 - puVar15[-0xb];
        uVar5 = (int)puVar20 - (int)puVar14;
        if ((uint)(*(int *)(unaff_r7 + 0x18) - (int)puVar16) < uVar5) {
          if (puVar16 == (undefined4 *)0x0) {
            if ((int)uVar5 < 0) goto LAB_0c30d06c;
            if (*(uint *)(unaff_r7 + 0x18) < 0x7fffffed) {
              uVar8 = ((int)uVar5 >> 2) * -0x55555555;
              uVar5 = ((int)*(uint *)(unaff_r7 + 0x18) >> 2) * 0x55555556;
              if (uVar5 < uVar8) {
                uVar5 = uVar8;
              }
              iVar4 = uVar5 * 0xc;
            }
            else {
              iVar4 = -4;
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x34) = uVar5;
            FUN_0c688864(puVar16);
            iVar4 = *(int *)(unaff_r7 + 0x34);
            if (iVar4 < 0) goto LAB_0c30d06c;
          }
          *(int *)(unaff_r7 + 0x34) = iVar4;
          puVar16 = (undefined4 *)FUN_0c689664(iVar4);
          *(undefined4 **)(unaff_r7 + 0x30) = puVar16;
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x34) + (int)puVar16;
          if (puVar14 != puVar20) {
            puVar17 = puVar14;
            if (puVar16 == (undefined4 *)0x0) {
              if (puVar20 == puVar14 + 3) goto LAB_0c30cd14;
              puVar16 = (undefined4 *)0xc;
              puVar17 = puVar14 + 3;
            }
            do {
              uVar11 = puVar17[1];
              uVar10 = puVar17[2];
              puVar18 = puVar17 + 3;
              *puVar16 = *puVar17;
              puVar16[1] = uVar11;
              puVar16[2] = uVar10;
              puVar16 = puVar16 + 3;
              puVar17 = puVar18;
            } while (puVar20 != puVar18);
            goto LAB_0c30cd14;
          }
LAB_0c30d054:
          *(undefined4 **)(unaff_r7 + 8) = puVar16;
        }
        else {
          uVar8 = *(int *)(unaff_r7 + 8) - (int)puVar16;
          if (uVar8 < uVar5) {
            puVar17 = (undefined4 *)(uVar8 + (int)puVar14);
            for (; puVar14 != puVar17; puVar14 = puVar14 + 3) {
              *puVar16 = *puVar14;
              puVar16[1] = puVar14[1];
              *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar14 + 2);
              puVar16 = puVar16 + 3;
            }
            if (puVar20 == puVar17) goto LAB_0c30cd36;
            puVar14 = *(undefined4 **)(unaff_r7 + 8);
            puVar16 = puVar17;
            if (puVar14 == (undefined4 *)0x0) {
              if (puVar20 != puVar17 + 3) {
                puVar14 = (undefined4 *)0xc;
                puVar16 = puVar17 + 3;
                goto LAB_0c30c89c;
              }
            }
            else {
LAB_0c30c89c:
              do {
                uVar11 = puVar16[1];
                uVar10 = puVar16[2];
                puVar18 = puVar16 + 3;
                *puVar14 = *puVar16;
                puVar14[1] = uVar11;
                puVar14[2] = uVar10;
                puVar14 = puVar14 + 3;
                puVar16 = puVar18;
              } while (puVar18 != puVar20);
            }
            *(uint *)(unaff_r7 + 8) =
                 *(int *)(unaff_r7 + 8) +
                 ((((uint)((int)puVar20 + (-0xc - (int)puVar17)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                 1) * 0xc;
          }
          else {
            puVar17 = puVar14;
            if (puVar14 == puVar20) goto LAB_0c30d054;
            do {
              puVar18 = puVar17 + 3;
              *puVar16 = *puVar17;
              puVar16[1] = puVar17[1];
              *(undefined1 *)(puVar16 + 2) = *(undefined1 *)(puVar17 + 2);
              puVar17 = puVar18;
              puVar16 = puVar16 + 3;
            } while (puVar20 != puVar18);
LAB_0c30cd14:
            *(uint *)(unaff_r7 + 8) =
                 *(int *)(unaff_r7 + 0x30) +
                 ((((uint)((int)puVar20 + (-0xc - (int)puVar14)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                 1) * 0xc;
          }
        }
LAB_0c30cd36:
        puVar16 = *(undefined4 **)(unaff_r7 + 0x28);
        puVar14 = (undefined4 *)puVar15[-5];
        puVar20 = (undefined4 *)puVar15[-4];
        uVar5 = (int)puVar20 - (int)puVar14;
        if ((uint)(*(int *)(unaff_r7 + 0x1c) - (int)puVar16) < uVar5) {
          *(uint *)(unaff_r7 + 0x34) = uVar5;
          if (puVar16 == (undefined4 *)0x0) {
            if ((int)uVar5 < 0) goto LAB_0c30d06c;
            if (*(uint *)(unaff_r7 + 0x1c) < 0x7ffffff1) {
              uVar8 = ((int)*(uint *)(unaff_r7 + 0x1c) >> 3) << 1;
              if (uVar8 < (uint)((int)uVar5 >> 3)) {
                uVar8 = (int)uVar5 >> 3;
              }
              iVar4 = uVar8 << 3;
            }
            else {
              iVar4 = -8;
            }
          }
          else {
            *(uint *)(unaff_r7 + 0x28) = uVar5;
            FUN_0c688864();
            uVar5 = *(uint *)(unaff_r7 + 0x28);
            iVar4 = *(int *)(unaff_r7 + 0x34);
            if ((int)uVar5 < 0) goto LAB_0c30d06c;
          }
          *(int *)(unaff_r7 + 0x34) = iVar4;
          *(uint *)(unaff_r7 + 0x14) = uVar5;
          puVar12 = (undefined4 *)FUN_0c689664(iVar4);
          *(undefined4 **)(unaff_r7 + 0x28) = puVar12;
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x34) + (int)puVar12;
          puVar16 = puVar12;
          if (puVar14 != puVar20) {
            puVar20 = puVar14 + 2;
            puVar16 = (undefined4 *)((int)puVar12 + *(int *)(unaff_r7 + 0x14));
            if (puVar12 == (undefined4 *)0x0) {
              puVar20 = puVar14 + 4;
              if (puVar16 == (undefined4 *)0x8) goto LAB_0c30ca9a;
              puVar12 = (undefined4 *)0x8;
            }
            do {
              uVar11 = puVar20[-1];
              *puVar12 = puVar20[-2];
              puVar12[1] = uVar11;
              puVar12 = puVar12 + 2;
              puVar20 = puVar20 + 2;
            } while (puVar12 != puVar16);
          }
        }
        else if ((uint)((int)puVar12 - (int)puVar16) < uVar5) {
          puVar17 = (undefined4 *)((int)puVar14 + ((int)puVar12 - (int)puVar16));
          for (; puVar14 != puVar17; puVar14 = puVar14 + 2) {
            *puVar16 = *puVar14;
            puVar16[1] = puVar14[1];
            puVar16 = puVar16 + 2;
          }
          puVar16 = puVar12;
          if (puVar20 != puVar17) {
            puVar16 = (undefined4 *)(((int)puVar20 - (int)puVar17) + (int)puVar12);
            puVar14 = puVar17 + 2;
            if (puVar12 == (undefined4 *)0x0) {
              puVar14 = puVar17 + 4;
              if (puVar16 == (undefined4 *)0x8) goto LAB_0c30ca9a;
              puVar12 = (undefined4 *)0x8;
            }
            do {
              uVar11 = puVar14[-1];
              *puVar12 = puVar14[-2];
              puVar12[1] = uVar11;
              puVar12 = puVar12 + 2;
              puVar14 = puVar14 + 2;
            } while (puVar16 != puVar12);
          }
        }
        else if (puVar14 != puVar20) {
          do {
            puVar12 = puVar14 + 2;
            *puVar16 = *puVar14;
            puVar16[1] = puVar14[1];
            puVar14 = puVar12;
            puVar16 = puVar16 + 2;
          } while (puVar12 != puVar20);
          puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + uVar5);
        }
      }
LAB_0c30ca9a:
      puVar12 = puVar16;
      if (*(int *)(unaff_r7 + 0x2c) == *(int *)(unaff_r7 + 0x3c)) {
        if (unaff_r6 != puVar15) {
          while( true ) {
            puVar15 = puVar9;
            iVar4 = puVar15[7];
            if (iVar4 != 0) {
              puVar15[8] = iVar4;
              FUN_0c688864(iVar4,puVar15[9] - iVar4);
            }
            iVar4 = puVar15[4];
            if (iVar4 != 0) {
              puVar15[5] = iVar4;
              FUN_0c688864(iVar4,puVar15[6] - iVar4);
            }
            if (unaff_r6 == puVar15) break;
            puVar9 = puVar15 + -0xc;
          }
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x3c);
        }
        *(undefined4 *)(unaff_r7 + 0x34) = 1;
        puVar16 = puVar15;
      }
      else {
        iVar4 = puVar15[-5];
        if (iVar4 != 0) {
          puVar15[-4] = iVar4;
          FUN_0c688864(iVar4,puVar15[-3] - iVar4);
        }
        iVar4 = puVar15[-8];
        if (iVar4 != 0) {
          puVar15[-7] = iVar4;
          FUN_0c688864(iVar4,puVar15[-6] - iVar4);
        }
        *(undefined4 *)(unaff_r7 + 0x34) = 1;
        puVar16 = puVar9;
      }
      goto joined_r0x0c30cca6;
    default:
      goto LAB_0c30d06c;
    case 0xfffffc1f:
LAB_0c30c7a0:
      iVar4 = puVar15[-5];
      if (iVar4 != 0) {
        puVar15[-4] = iVar4;
        FUN_0c688864(iVar4,puVar15[-3] - iVar4);
      }
      iVar4 = puVar15[-8];
      puVar16 = puVar9;
      if (iVar4 != 0) {
        puVar15[-7] = iVar4;
        FUN_0c688864(iVar4,puVar15[-6] - iVar4);
      }
    case 0xfffffc1d:
    case 0xfffffc1e:
    case 0xfffffc21:
joined_r0x0c30cca6:
      puVar15 = puVar16;
      puVar14 = unaff_r6;
      if (puVar16 == unaff_r6) goto LAB_0c30c7ce;
      break;
    case 0xfffffc20:
      puVar14 = (undefined4 *)puVar15[-8];
      puVar16 = (undefined4 *)puVar15[-7];
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0xfffffc20;
      uVar11 = puVar15[-10];
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x48) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x4c) = puVar15[-9];
      *(undefined4 *)(unaff_r7 + 0x44) = puVar15[-0xb];
      iVar4 = (int)puVar16 - (int)puVar14;
      if (iVar4 != 0) {
        if (iVar4 < 0) goto LAB_0c30d06c;
        *(int *)(unaff_r7 + 0x14) = iVar4;
        puVar20 = (undefined4 *)FUN_0c689664(iVar4);
        *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x14) + (int)puVar20;
        *(undefined4 **)(unaff_r7 + 0x50) = puVar20;
        if (puVar14 != puVar16) {
          puVar17 = puVar20;
          puVar18 = puVar14;
          if (puVar20 == (undefined4 *)0x0) {
            if (puVar16 != puVar14 + 3) {
              puVar17 = (undefined4 *)0xc;
              puVar18 = puVar14 + 3;
              goto LAB_0c30c930;
            }
          }
          else {
LAB_0c30c930:
            do {
              uVar11 = puVar18[1];
              uVar10 = puVar18[2];
              puVar19 = puVar18 + 3;
              *puVar17 = *puVar18;
              puVar17[1] = uVar11;
              puVar17[2] = uVar10;
              puVar17 = puVar17 + 3;
              puVar18 = puVar19;
            } while (puVar16 != puVar19);
          }
          puVar20 = puVar20 + ((((uint)((int)puVar16 + (-0xc - (int)puVar14)) >> 2) * 0x2aaaaaab &
                               0x3fffffff) + 1) * 3;
        }
        *(undefined4 **)(unaff_r7 + 0x54) = puVar20;
      }
      iVar6 = puVar15[-5];
      iVar4 = puVar15[-4];
      iVar3 = iVar4 - iVar6;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x60) = 0;
      *(int *)(unaff_r7 + 0x14) = iVar4;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      if (iVar3 != 0) {
        if (iVar3 < 0) goto LAB_0c30d06c;
        puVar14 = (undefined4 *)FUN_0c689664(iVar3);
        puVar20 = (undefined4 *)(iVar3 + (int)puVar14);
        *(undefined4 **)(unaff_r7 + 0x5c) = puVar14;
        *(undefined4 **)(unaff_r7 + 100) = puVar20;
        puVar16 = puVar14;
        if (iVar6 != *(int *)(unaff_r7 + 0x14)) {
          iVar4 = iVar6 + 8;
          puVar16 = puVar20;
          if (puVar14 == (undefined4 *)0x0) {
            iVar4 = iVar6 + 0x10;
            if (puVar20 == (undefined4 *)0x8) goto LAB_0c30c9be;
            puVar14 = (undefined4 *)0x8;
          }
          do {
            uVar11 = *(undefined4 *)(iVar4 + -4);
            *puVar14 = *(undefined4 *)(iVar4 + -8);
            puVar14[1] = uVar11;
            puVar14 = puVar14 + 2;
            iVar4 = iVar4 + 8;
          } while (puVar14 != puVar20);
        }
LAB_0c30c9be:
        *(undefined4 **)(unaff_r7 + 0x60) = puVar16;
      }
      piVar2 = (int *)puVar15[-2];
      *(undefined2 *)(unaff_r7 + 0x6c) = *(undefined2 *)(puVar15 + -1);
      uVar1 = *(undefined1 *)((int)puVar15 + -2);
      *(int **)(unaff_r7 + 0x68) = piVar2;
      *(undefined1 *)(unaff_r7 + 0x6e) = uVar1;
      (**(code **)(*piVar2 + 0xc))(piVar2,1,puVar9);
      (**(code **)(**(int **)(unaff_r7 + 0x68) + 0xc))(*(int **)(unaff_r7 + 0x68),0,unaff_r7 + 0x40)
      ;
      if (puVar15 < *(undefined4 **)(unaff_r7 + 0x38)) {
        puVar16 = puVar15 + 0xc;
        *puVar15 = *(undefined4 *)(unaff_r7 + 0x40);
        puVar15[2] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar15[3] = *(undefined4 *)(unaff_r7 + 0x4c);
        puVar15[4] = *(undefined4 *)(unaff_r7 + 0x50);
        puVar15[5] = *(undefined4 *)(unaff_r7 + 0x54);
        puVar15[6] = *(undefined4 *)(unaff_r7 + 0x58);
        puVar15[7] = *(undefined4 *)(unaff_r7 + 0x5c);
        puVar15[8] = *(undefined4 *)(unaff_r7 + 0x60);
        puVar15[9] = *(undefined4 *)(unaff_r7 + 100);
        puVar15[10] = *(undefined4 *)(unaff_r7 + 0x68);
        puVar15[1] = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined2 *)(puVar15 + 0xb) = *(undefined2 *)(unaff_r7 + 0x6c);
        *(undefined1 *)((int)puVar15 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x6e);
        goto joined_r0x0c30cca6;
      }
      iVar4 = (int)puVar15 - (int)unaff_r6;
      uVar5 = (iVar4 >> 4) * -0x55555555 + 1;
      if (0x5555555 < uVar5) goto LAB_0c30d06c;
      uVar8 = *(int *)(unaff_r7 + 0x38) - (int)unaff_r6;
      iVar6 = (int)uVar8 >> 4;
      if (uVar8 < 0x7fffffb1) {
        if ((uint)(iVar6 * 0x55555556) < uVar5) {
          iVar6 = iVar4 + 0x30;
          goto LAB_0c30cb20;
        }
        if (iVar6 * 0x55555556 != 0) {
          iVar6 = iVar6 << 5;
          goto LAB_0c30cb20;
        }
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        iVar3 = 0;
      }
      else {
        iVar6 = -0x10;
LAB_0c30cb20:
        *(uint *)(unaff_r7 + 0x14) = uVar8;
        iVar3 = FUN_0c689664(iVar6);
        uVar8 = *(uint *)(unaff_r7 + 0x14);
        *(int *)(unaff_r7 + 0x38) = iVar3 + iVar6;
      }
      puVar14 = (undefined4 *)(iVar3 + iVar4);
      if (puVar14 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + iVar4) = *(undefined4 *)(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        puVar14[4] = uVar11;
        puVar14[5] = *(undefined4 *)(unaff_r7 + 0x54);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        puVar14[6] = uVar11;
        uVar11 = *(undefined4 *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        puVar14[7] = uVar11;
        puVar14[8] = *(undefined4 *)(unaff_r7 + 0x60);
        uVar11 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        uVar10 = *(undefined4 *)(unaff_r7 + 0x44);
        puVar14[9] = uVar11;
        puVar14[1] = uVar10;
        puVar14[2] = *(undefined4 *)(unaff_r7 + 0x48);
        puVar14[3] = *(undefined4 *)(unaff_r7 + 0x4c);
        puVar14[10] = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined2 *)(puVar14 + 0xb) = *(undefined2 *)(unaff_r7 + 0x6c);
        *(undefined1 *)((int)puVar14 + 0x2e) = *(undefined1 *)(unaff_r7 + 0x6e);
      }
      puVar20 = puVar14 + 0xc;
      puVar16 = puVar14;
      if (unaff_r6 != puVar15) {
        do {
          puVar17 = puVar15 + -0xc;
          puVar16[-0xc] = puVar15[-0xc];
          puVar16[-0xb] = puVar15[-0xb];
          puVar16[-10] = puVar15[-10];
          uVar11 = puVar15[-9];
          puVar16[-6] = 0;
          puVar16[-9] = uVar11;
          uVar11 = puVar15[-8];
          puVar15[-8] = 0;
          puVar16[-8] = uVar11;
          uVar11 = puVar15[-7];
          puVar15[-7] = 0;
          puVar16[-7] = uVar11;
          uVar11 = puVar15[-6];
          puVar15[-6] = 0;
          puVar16[-6] = uVar11;
          puVar16[-3] = 0;
          uVar11 = puVar15[-5];
          puVar15[-5] = 0;
          puVar16[-5] = uVar11;
          uVar11 = puVar15[-4];
          puVar15[-4] = 0;
          puVar16[-4] = uVar11;
          uVar11 = puVar15[-3];
          puVar15[-3] = 0;
          puVar16[-3] = uVar11;
          puVar16[-2] = puVar15[-2];
          *(undefined2 *)(puVar16 + -1) = *(undefined2 *)(puVar15 + -1);
          *(undefined1 *)((int)puVar16 + -2) = *(undefined1 *)((int)puVar15 + -2);
          puVar15 = puVar17;
          puVar16 = puVar16 + -0xc;
        } while (unaff_r6 != puVar17);
        puVar14 = puVar14 + ((((uint)((int)puVar9 - (int)unaff_r6) >> 4) * 0xaaaaaab & 0xfffffff) +
                            1) * -0xc;
        while( true ) {
          iVar4 = puVar9[7];
          if (iVar4 != 0) {
            puVar9[8] = iVar4;
            FUN_0c688864(iVar4,puVar9[9] - iVar4);
          }
          iVar4 = puVar9[4];
          if (iVar4 != 0) {
            puVar9[5] = iVar4;
            FUN_0c688864(iVar4,puVar9[6] - iVar4);
          }
          if (unaff_r6 == puVar9) break;
          puVar9 = puVar9 + -0xc;
        }
      }
      FUN_0c688864(unaff_r6,uVar8);
      iVar4 = *(int *)(unaff_r7 + 0x5c);
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0x60) = iVar4;
        FUN_0c688864(iVar4,*(int *)(unaff_r7 + 100) - iVar4);
      }
      iVar4 = *(int *)(unaff_r7 + 0x50);
      if (iVar4 != 0) {
        *(int *)(unaff_r7 + 0x54) = iVar4;
        FUN_0c688864(iVar4,*(int *)(unaff_r7 + 0x58) - iVar4);
      }
      puVar15 = puVar20;
      unaff_r6 = puVar14;
      if (puVar20 == puVar14) {
LAB_0c30c7ce:
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        if (*(int *)(unaff_r7 + 0x34) != 0) {
          piVar2 = *(int **)(unaff_r7 + 4);
          iVar6 = *(int *)(unaff_r7 + 0x20);
          iVar3 = *(int *)(unaff_r7 + 0x2c);
          *(int *)*piVar2 = iVar6;
          *(int *)(*piVar2 + 4) = iVar3 + iVar6;
          puVar12 = *(undefined4 **)(unaff_r7 + 8);
          *(undefined1 *)(*piVar2 + 8) = 1;
          puVar15 = *(undefined4 **)(unaff_r7 + 0x30);
          iVar6 = (int)puVar12 - (int)puVar15;
          if (puVar15 != puVar12) {
            uVar13 = 0;
            iVar3 = 0xc - (int)puVar15;
            do {
              iVar7 = *piVar2;
              *(undefined4 *)((int)puVar15 + iVar7 + iVar3) = *puVar15;
              iVar7 = iVar7 + iVar3;
              uVar13 = uVar13 + 1;
              *(undefined4 *)((int)puVar15 + iVar7 + 4) = puVar15[1];
              *(undefined1 *)((int)puVar15 + iVar7 + 8) = *(undefined1 *)(puVar15 + 2);
              puVar15 = puVar15 + 3;
            } while (uVar13 < (uint)((iVar6 >> 2) * -0x55555555));
          }
        }
        iVar6 = *(int *)(unaff_r7 + 0x28);
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,iVar4 - iVar6);
        }
        iVar4 = *(int *)(unaff_r7 + 0x30);
        if (iVar4 != 0) {
          FUN_0c688864(iVar4,*(int *)(unaff_r7 + 0x18) - iVar4);
        }
        FUN_0c688864(puVar14,*(int *)(unaff_r7 + 0x38) - (int)puVar14);
        return *(undefined4 *)(unaff_r7 + 0x34);
      }
    }
  } while( true );
}


