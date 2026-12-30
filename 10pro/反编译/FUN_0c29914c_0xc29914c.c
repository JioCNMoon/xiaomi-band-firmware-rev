// FUN_0c29914c @ 0xc29914c  (thumb)

int FUN_0c29914c(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int unaff_r4;
  uint uVar15;
  undefined1 *puVar16;
  uint *puVar17;
  undefined4 unaff_r6;
  int iVar18;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar19;
  int *unaff_r10;
  int unaff_r11;
  
code_r0x0c29914c:
  if ((*(int *)(unaff_r7 + 0x70) == 0) && (*(int *)(unaff_r7 + 0x74) != 0)) {
    return 8;
  }
  uVar3 = FUN_0c280d98(unaff_r6,param_2,unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
  if (*(int *)(unaff_r7 + 0x44) == 0) {
    uVar3 = FUN_0c280d98(unaff_r6,0x28,unaff_r7 + 0x44);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
    if (*(int *)(unaff_r7 + 0x44) == 0) {
      uVar10 = (uint)*(ushort *)(unaff_r7 + 0x58);
      if (uVar10 == 0) {
        uVar19 = 0xff;
        uVar4 = 0xffffffff;
        uVar15 = uVar19;
      }
      else {
        uVar4 = 0x1f - LZCOUNT(uVar10);
        uVar19 = 0;
        uVar15 = uVar4 & 0xff;
      }
      iVar12 = 0x10 << (uVar4 & 0xff);
      puVar16 = *(undefined1 **)(unaff_r7 + 0x20);
      uVar10 = uVar10 * 0x10 - iVar12;
      *puVar16 = *(undefined1 *)(unaff_r7 + 0x53);
      puVar16[1] = (char)*(undefined2 *)(unaff_r7 + 0x52);
      puVar16[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x50) >> 8);
      puVar16[3] = (char)*(undefined4 *)(unaff_r7 + 0x50);
      puVar16[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x58) >> 8);
      uVar2 = *(undefined2 *)(unaff_r7 + 0x58);
      puVar16[7] = (char)iVar12;
      puVar16[6] = (char)((uint)iVar12 >> 8);
      *(uint *)(puVar16 + 8) =
           uVar19 | uVar15 << 8 | (uVar10 >> 8 & 0xff) << 0x10 | uVar10 * 0x1000000;
      puVar16[5] = (char)uVar2;
      uVar3 = FUN_0c280dfc(unaff_r6,0x18,0,*(undefined2 *)(unaff_r7 + 0x58));
      *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
      if (*(int *)(unaff_r7 + 0x44) == 0) {
        uVar3 = FUN_0c280dfc(unaff_r6,4,0,*(undefined2 *)(unaff_r7 + 0x58));
        *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
        if (*(int *)(unaff_r7 + 0x44) == 0) {
          iVar12 = FUN_0c280a1c(unaff_r8,(uint)*(ushort *)(unaff_r7 + 0x58) * 0x14);
          *(int *)(unaff_r7 + 0x18) = iVar12;
          *(int *)(unaff_r7 + 0x44) = iVar12;
          if (iVar12 == 0) {
            if (*(short *)(unaff_r7 + 0x58) != 0) {
              iVar12 = *(int *)(unaff_r7 + 0x18);
              puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + -4);
              *(int *)(unaff_r7 + 0x14) = unaff_r4;
              *(int **)(unaff_r7 + 0x10) = unaff_r10;
              uVar10 = *(uint *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
              puVar17 = *(uint **)(unaff_r7 + 0x24);
              do {
                uVar4 = FUN_0c280b44(unaff_r8);
                *puVar17 = uVar4;
                uVar4 = FUN_0c280b44(unaff_r8);
                puVar17[1] = uVar4;
                uVar4 = FUN_0c280b44(unaff_r8);
                puVar17[2] = uVar4;
                uVar4 = FUN_0c280b44(unaff_r8);
                puVar17[3] = uVar4;
                uVar4 = FUN_0c280b44(unaff_r8);
                uVar19 = *puVar17;
                iVar12 = iVar12 + 1;
                puVar17[4] = uVar4;
                if (uVar19 <= uVar10) {
                  unaff_r4 = *(int *)(unaff_r7 + 0x14);
                  unaff_r6 = *(undefined4 *)(unaff_r7 + 0x2c);
                  unaff_r10 = *(int **)(unaff_r7 + 0x10);
                  FUN_0c280ad4(unaff_r8);
                  *(undefined4 *)(unaff_r7 + 0x44) = 8;
                  goto LAB_0c299446;
                }
                puVar6 = puVar6 + 1;
                *puVar6 = puVar17;
                puVar17 = puVar17 + 6;
                uVar10 = uVar19;
              } while (iVar12 < (int)(uint)*(ushort *)(unaff_r7 + 0x58));
              unaff_r4 = *(int *)(unaff_r7 + 0x14);
              unaff_r6 = *(undefined4 *)(unaff_r7 + 0x2c);
              unaff_r10 = *(int **)(unaff_r7 + 0x10);
            }
            FUN_0c280ad4(unaff_r8);
            func_0x0c4c81d0(*(undefined4 *)(unaff_r7 + 0x28),*(undefined2 *)(unaff_r7 + 0x58),4,
                            &UNK_0c34f8c1);
            uVar19 = (uint)*(ushort *)(unaff_r7 + 0x58);
            iVar12 = uVar19 * 0x10;
            uVar10 = uVar19 * 0x14 + 0x2c;
            uVar4 = iVar12 + 0xc;
            if (uVar19 == 0) {
              uVar4 = 0xc;
              uVar10 = 0x2c;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
              *(int *)(unaff_r7 + 4) = iVar12;
              *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
              *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x5c);
              *(int *)(unaff_r7 + 0xc) = unaff_r4;
              *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + -4;
              do {
                piVar1 = (int *)(*(int *)(unaff_r7 + 0x2c) + 4);
                iVar12 = *piVar1;
                *(int **)(unaff_r7 + 0x2c) = piVar1;
                uVar15 = *(uint *)(iVar12 + 4);
                *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
                if (uVar15 != uVar10) {
LAB_0c299820:
                  unaff_r6 = *(undefined4 *)(unaff_r7 + 8);
                  unaff_r4 = *(int *)(unaff_r7 + 0xc);
                  *(undefined4 *)(unaff_r7 + 0x44) = 8;
                  goto LAB_0c299446;
                }
                uVar15 = *(uint *)(iVar12 + 8);
                if ((*(uint *)(unaff_r7 + 0x14) < uVar15) ||
                   (*(uint *)(unaff_r7 + 0x14) - uVar15 < uVar10)) goto LAB_0c299820;
                uVar8 = *(uint *)(iVar12 + 0xc);
                if (*(uint *)(unaff_r7 + 0x10) < uVar8) goto LAB_0c299820;
                uVar10 = uVar10 + (uVar15 + 3 & 0xfffffffc);
                if ((*(uint *)(unaff_r7 + 0x10) - uVar8 < uVar4) || (uVar8 < uVar15))
                goto LAB_0c299820;
                uVar15 = *(uint *)(unaff_r7 + 0x18);
                *(uint *)(iVar12 + 0x14) = uVar4;
                uVar4 = uVar4 + (uVar8 + 3 & 0xfffffffc);
              } while (uVar19 != uVar15);
              iVar12 = *(int *)(unaff_r7 + 4);
              unaff_r6 = *(undefined4 *)(unaff_r7 + 8);
              unaff_r4 = *(int *)(unaff_r7 + 0xc);
            }
            if ((((*(uint *)(unaff_r7 + 100) == 0) ||
                 ((uVar10 == *(uint *)(unaff_r7 + 100) &&
                  (uVar10 = uVar10 + *(int *)(unaff_r7 + 0x68), uVar10 <= *(uint *)(unaff_r7 + 0x54)
                  )))) && ((uVar19 = *(uint *)(unaff_r7 + 0x70), uVar19 == 0 ||
                           ((uVar19 == (uVar10 + 3 & 0xfffffffc) &&
                            (uVar10 = uVar19 + *(int *)(unaff_r7 + 0x74),
                            uVar10 <= *(uint *)(unaff_r7 + 0x54))))))) &&
               ((*(uint *)(unaff_r7 + 0x5c) == uVar4 && (*(uint *)(unaff_r7 + 0x54) == uVar10)))) {
              iVar12 = FUN_0c280dfc(unaff_r6,1,iVar12 + 0xc,uVar4);
              *(int *)(unaff_r7 + 0x20) = iVar12;
              if (*(int *)(unaff_r7 + 0x44) == 0) {
                iVar12 = iVar12 + 0x1c;
                *(int *)(unaff_r7 + 0x2c) = unaff_r4;
                *(int **)(unaff_r7 + 0x18) = unaff_r10;
                puVar6 = *(undefined4 **)(unaff_r7 + 0x24);
                for (iVar18 = 0; iVar18 < (int)(uint)*(ushort *)(unaff_r7 + 0x58);
                    iVar18 = iVar18 + 1) {
                  *(undefined1 *)(iVar12 + -0x10) = *(undefined1 *)((int)puVar6 + 3);
                  *(char *)(iVar12 + -0xf) = (char)*(undefined2 *)((int)puVar6 + 2);
                  *(char *)(iVar12 + -0xe) = (char)((uint)*puVar6 >> 8);
                  *(char *)(iVar12 + -0xd) = (char)*puVar6;
                  *(undefined1 *)(iVar12 + -0xc) = *(undefined1 *)((int)puVar6 + 0x13);
                  *(char *)(iVar12 + -0xb) = (char)*(undefined2 *)((int)puVar6 + 0x12);
                  *(char *)(iVar12 + -10) = (char)((uint)puVar6[4] >> 8);
                  *(char *)(iVar12 + -9) = (char)puVar6[4];
                  *(undefined1 *)(iVar12 + -8) = *(undefined1 *)((int)puVar6 + 0x17);
                  *(char *)(iVar12 + -7) = (char)*(undefined2 *)((int)puVar6 + 0x16);
                  *(char *)(iVar12 + -6) = (char)((uint)puVar6[5] >> 8);
                  *(char *)(iVar12 + -5) = (char)puVar6[5];
                  *(undefined1 *)(iVar12 + -4) = *(undefined1 *)((int)puVar6 + 0xf);
                  *(char *)(iVar12 + -3) = (char)*(undefined2 *)((int)puVar6 + 0xe);
                  *(char *)(iVar12 + -2) = (char)((uint)puVar6[3] >> 8);
                  *(char *)(iVar12 + -1) = (char)puVar6[3];
                  iVar13 = FUN_0c280844(unaff_r8,puVar6[1]);
                  *(int *)(unaff_r7 + 0x44) = iVar13;
                  if (iVar13 != 0) {
LAB_0c299a2a:
                    unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                    unaff_r10 = *(int **)(unaff_r7 + 0x18);
                    goto LAB_0c299446;
                  }
                  iVar13 = FUN_0c280a1c(unaff_r8,puVar6[2]);
                  *(int *)(unaff_r7 + 0x44) = iVar13;
                  if (iVar13 != 0) goto LAB_0c299a2a;
                  iVar13 = puVar6[5] + *(int *)(unaff_r7 + 0x20);
                  if (puVar6[2] != puVar6[3]) {
                    *(undefined4 *)(unaff_r7 + 0x48) = puVar6[3];
                    iVar13 = FUN_0c284af0(unaff_r6,iVar13,unaff_r7 + 0x48);
                    *(int *)(unaff_r7 + 0x44) = iVar13;
                    if (iVar13 == 0) {
                      if (puVar6[3] == *(int *)(unaff_r7 + 0x48)) goto LAB_0c299968;
                      unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                      unaff_r10 = *(int **)(unaff_r7 + 0x18);
                      *(undefined4 *)(unaff_r7 + 0x44) = 8;
                    }
                    else {
                      unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                      unaff_r10 = *(int **)(unaff_r7 + 0x18);
                    }
                    FUN_0c280ad4(unaff_r8);
                    goto LAB_0c299446;
                  }
                  func_0x0c4c8db0(iVar13,*(undefined4 *)(unaff_r8 + 0x20));
LAB_0c299968:
                  FUN_0c280ad4(unaff_r8);
                  if ((puVar6[5] + puVar6[3] & 3) != 0) {
                    puVar16 = (undefined1 *)
                              (((puVar6[5] + puVar6[3]) - 1) + *(int *)(unaff_r7 + 0x20));
                    do {
                      puVar16[1] = 0;
                      puVar11 = puVar16 + (2 - *(int *)(unaff_r7 + 0x20));
                      puVar16 = puVar16 + 1;
                    } while (((uint)puVar11 & 3) != 0);
                  }
                  iVar12 = iVar12 + 0x10;
                  puVar6 = puVar6 + 6;
                }
                iVar12 = *(int *)(unaff_r7 + 0x1c);
                unaff_r10 = *(int **)(unaff_r7 + 0x18);
                unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                FUN_0c280818(iVar12,*(undefined4 *)(unaff_r7 + 0x20),
                             *(undefined4 *)(unaff_r7 + 0x5c));
                uVar3 = *(undefined4 *)(unaff_r8 + 0x1c);
                *(undefined **)(iVar12 + 0x18) = &UNK_0c351951;
                *(undefined4 *)(iVar12 + 0x1c) = uVar3;
                FUN_0c27e250(unaff_r10[0x1a],(uint)(unaff_r10[2] << 0x15) >> 0x1f);
                unaff_r10[0x1a] = iVar12;
                unaff_r10[2] = unaff_r10[2] & 0xfffffbff;
              }
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x44) = 8;
            }
          }
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
    }
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
LAB_0c299446:
  FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x28));
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x20));
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    FUN_0c280834(uVar3);
    FUN_0c2812cc(unaff_r6,uVar3);
    iVar12 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r7 + 0x40) = iVar12;
    goto joined_r0x0c29949c;
  }
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  while( true ) {
    unaff_r8 = unaff_r10[0x1a];
    uVar3 = FUN_0c280898(unaff_r8);
    iVar12 = FUN_0c280c04(unaff_r8,unaff_r7 + 0x40);
    if (*(int *)(unaff_r7 + 0x40) != 0) {
      return *(int *)(unaff_r7 + 0x40);
    }
    if (iVar12 == unaff_r9) goto code_r0x0c2990be;
    if (iVar12 != unaff_r11) break;
    iVar12 = FUN_0c280844(unaff_r8,uVar3);
    *(int *)(unaff_r7 + 0x40) = iVar12;
    if (iVar12 != 0) {
      return iVar12;
    }
    iVar12 = FUN_0c2970c8(unaff_r8,unaff_r10,unaff_r7 + 0x34,unaff_r7 + 0x3c);
    *(int *)(unaff_r7 + 0x40) = iVar12;
joined_r0x0c29949c:
    if (iVar12 != 0) {
      return iVar12;
    }
  }
  if (iVar12 != 0x10000) {
    if (iVar12 == 0x74746366) {
      unaff_r10[0x21] = 0x74746366;
      iVar12 = FUN_0c280c50(unaff_r8,0x2ccfb764,unaff_r10 + 0x21);
      *(int *)(unaff_r7 + 0x40) = iVar12;
      if (iVar12 != 0) {
        return iVar12;
      }
      if (unaff_r10[0x23] == 0) {
        return 8;
      }
      if (*(uint *)(unaff_r8 + 4) >> 5 < (uint)unaff_r10[0x23]) {
        return 10;
      }
      iVar12 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0x30),4,0);
      iVar18 = *(int *)(unaff_r7 + 0x40);
      unaff_r10[0x24] = iVar12;
      if (iVar18 != 0) {
        return iVar18;
      }
      iVar12 = FUN_0c280a1c(unaff_r8,unaff_r10[0x23] << 2);
      *(int *)(unaff_r7 + 0x40) = iVar12;
      if (iVar12 != 0) {
        return iVar12;
      }
      iVar12 = 0;
      if (0 < unaff_r10[0x23]) {
        do {
          iVar18 = unaff_r10[0x24];
          uVar3 = FUN_0c280b44(unaff_r8);
          *(undefined4 *)(iVar18 + iVar12 * 4) = uVar3;
          iVar12 = iVar12 + 1;
        } while (iVar12 < unaff_r10[0x23]);
      }
      FUN_0c280ad4(unaff_r8);
LAB_0c2993d4:
      iVar12 = *(int *)(unaff_r7 + 0x40);
      *(int *)(unaff_r7 + 0x48) = iVar12;
      if (iVar12 != 0) {
        return iVar12;
      }
      uVar4 = *(uint *)(unaff_r7 + 0x34);
      uVar19 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      uVar10 = uVar19 & 0xffff;
      if ((int)uVar4 < 0) {
        uVar10 = uVar10 - 1;
        if ((int)uVar10 < unaff_r10[0x23]) goto LAB_0c299400;
        iVar12 = 0;
      }
      else {
        if (unaff_r10[0x23] <= (int)uVar10) {
          return 6;
        }
LAB_0c299400:
        iVar12 = uVar10 << 2;
      }
      iVar18 = unaff_r10[0x1a];
      iVar12 = FUN_0c280844(iVar18,*(undefined4 *)(unaff_r10[0x24] + iVar12));
      *(int *)(unaff_r7 + 0x48) = iVar12;
      if (iVar12 != 0) {
        return iVar12;
      }
      iVar12 = (**(code **)(unaff_r4 + 0x58))(unaff_r10,iVar18);
      *(int *)(unaff_r7 + 0x48) = iVar12;
      if (iVar12 != 0) {
        return iVar12;
      }
      *(int *)(unaff_r7 + 0x30) = unaff_r10[0x19];
      *(int *)(unaff_r7 + 0x28) = (int)uVar19 >> 0x10;
      iVar12 = (*(code *)unaff_r10[0x81])(unaff_r10,0x66766172,iVar18,unaff_r7 + 0x4c);
      if (((iVar12 == 0) && (0x13 < *(uint *)(unaff_r7 + 0x4c))) &&
         (iVar12 = FUN_0c280c04(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) == 0)) {
        uVar3 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c299260;
        iVar13 = FUN_0c280868(iVar18,2);
        *(int *)(unaff_r7 + 0x48) = iVar13;
        if ((iVar13 != 0) ||
           (uVar10 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))
        goto LAB_0c299260;
        uVar3 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        if ((*(int *)(unaff_r7 + 0x48) != 0) ||
           ((uVar19 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0 ||
            (iVar13 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))))
        goto LAB_0c299260;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
        if ((((((iVar12 == 0x10000) && (*(int *)(unaff_r7 + 0x24) == 0x14)) && (uVar10 != 0)) &&
             ((uVar10 < 0x3fff && ((iVar13 == (uVar10 + 1) * 4 || (iVar13 == (uVar10 + 1) * 4 + 2)))
              ))) && (uVar19 < 0x7f00)) &&
           (iVar13 * uVar19 + *(int *)(unaff_r7 + 0x2c) + uVar10 * 0x14 <=
            *(uint *)(unaff_r7 + 0x4c))) {
          uVar15 = unaff_r10[0xb9] | 1;
          unaff_r10[0xb9] = uVar15;
        }
        else {
          uVar19 = 0;
          uVar15 = unaff_r10[0xb9];
        }
      }
      else {
LAB_0c299260:
        iVar13 = 0;
        uVar10 = 0;
        uVar19 = 0;
        uVar15 = unaff_r10[0xb9];
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
      iVar12 = 0;
      if ((uVar15 & 1) == 0) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        uVar3 = 0;
      }
      else {
        *(int *)(unaff_r7 + 0x1c) = iVar13;
        *(uint *)(unaff_r7 + 0x18) = uVar10 << 2;
        uVar3 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),uVar10 << 2,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        if (*(int *)(unaff_r7 + 0x48) == 0) {
          uVar3 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x18),
                               unaff_r7 + 0x48);
          if (*(int *)(unaff_r7 + 0x48) == 0) {
            *(undefined4 *)(unaff_r7 + 0x14) = 0;
            iVar13 = FUN_0c280898(iVar18);
            uVar15 = *(uint *)(unaff_r7 + 0x14);
            iVar13 = *(int *)(unaff_r7 + 0x20) + iVar13;
            iVar9 = iVar13 + -8;
            iVar14 = *(int *)(unaff_r7 + 0x1c);
            if (uVar10 != 0) {
              iVar12 = *(int *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
              *(uint *)(unaff_r7 + 0x14) = uVar19;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              *(int **)(unaff_r7 + 8) = unaff_r10;
              *(int *)(unaff_r7 + 0x1c) = iVar13;
              *(uint *)(unaff_r7 + 0x20) = uVar4;
              iVar13 = *(int *)(unaff_r7 + 0x24);
              do {
                uVar3 = FUN_0c2808f8(iVar18,iVar9,iVar12,4);
                uVar15 = uVar15 + 1;
                *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
                iVar9 = iVar9 + iVar13;
                iVar12 = iVar12 + 4;
              } while (uVar15 != uVar10);
              iVar13 = *(int *)(unaff_r7 + 0x1c);
              uVar4 = *(uint *)(unaff_r7 + 0x20);
              unaff_r10 = *(int **)(unaff_r7 + 8);
              iVar12 = *(int *)(unaff_r7 + 0xc);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar19 = *(uint *)(unaff_r7 + 0x14);
            }
            iVar13 = uVar10 * *(int *)(unaff_r7 + 0x24) + iVar13 + -0xc;
            if (uVar19 != 0) {
              *(uint *)(unaff_r7 + 0x24) = uVar4;
              *(int *)(unaff_r7 + 0x20) = iVar12;
              *(int **)(unaff_r7 + 0x1c) = unaff_r10;
              uVar10 = 0;
              uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
              do {
                uVar7 = FUN_0c2808f8(iVar18,iVar13,uVar3,uVar5);
                *(undefined4 *)(unaff_r7 + 0x48) = uVar7;
                iVar12 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar3,uVar5);
                if (iVar12 == 0) {
                  unaff_r10 = *(int **)(unaff_r7 + 0x1c);
                  iVar12 = *(int *)(unaff_r7 + 0x20);
                  uVar4 = *(uint *)(unaff_r7 + 0x24);
                  if (uVar19 != uVar10) goto LAB_0c299278;
                  goto LAB_0c299626;
                }
                uVar10 = uVar10 + 1;
                iVar13 = iVar13 + iVar14;
              } while (uVar10 != uVar19);
              unaff_r10 = *(int **)(unaff_r7 + 0x1c);
              iVar12 = *(int *)(unaff_r7 + 0x20);
              uVar4 = *(uint *)(unaff_r7 + 0x24);
            }
LAB_0c299626:
            uVar19 = uVar19 + 1 & 0xffff;
          }
        }
        else {
          uVar3 = 0;
        }
      }
LAB_0c299278:
      uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
      FUN_0c2812cc(uVar5,*(undefined4 *)(unaff_r7 + 0x2c));
      FUN_0c2812cc(uVar5,uVar3);
      iVar13 = (*(code *)unaff_r10[0x81])(unaff_r10,0x676c7966,iVar18,0);
      if ((iVar13 == 0) ||
         (iVar13 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464632,iVar18,0), iVar13 == 0)) {
        if ((int)uVar19 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c2992ce;
      }
      else {
        uVar10 = (*(code *)unaff_r10[0x81])(unaff_r10,0x43464620,iVar18,0);
        if (uVar10 != 0) {
          uVar10 = uVar19;
        }
        uVar19 = uVar10;
        if ((int)uVar10 < *(int *)(unaff_r7 + 0x28)) {
LAB_0c2992ce:
          if (-1 < (int)uVar4) {
            return 6;
          }
          goto LAB_0c2992d6;
        }
      }
      iVar12 = uVar19 << 0x10;
LAB_0c2992d6:
      iVar18 = *(int *)(unaff_r7 + 0x3c);
      unaff_r10[3] = iVar12;
      iVar12 = unaff_r10[0x23];
      if (iVar18 != 0) {
        iVar12 = iVar18;
      }
      *unaff_r10 = iVar12;
      unaff_r10[1] = uVar4;
      return *(int *)(unaff_r7 + 0x48);
    }
    if (((((iVar12 != 0x4f54544f) && (iVar12 != 0x74727565)) && (iVar12 != 0x74797031)) &&
        ((iVar12 != -0x5a949d9c && (iVar12 != -0x5a938c8c)))) && (iVar12 != 0x20000)) {
      return 2;
    }
  }
  unaff_r10[0x21] = 0x74746366;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
  unaff_r10[0x22] = 0x10000;
  unaff_r10[0x23] = 1;
  puVar6 = (undefined4 *)FUN_0c280d98(uVar5,4,unaff_r7 + 0x40);
  iVar12 = *(int *)(unaff_r7 + 0x40);
  unaff_r10[0x24] = (int)puVar6;
  if (iVar12 != 0) {
    return iVar12;
  }
  *puVar6 = uVar3;
  goto LAB_0c2993d4;
code_r0x0c2990be:
  iVar12 = FUN_0c280844(unaff_r8,uVar3);
  *(int *)(unaff_r7 + 0x40) = iVar12;
  if (iVar12 != 0) {
    return iVar12;
  }
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  unaff_r6 = *(undefined4 *)(unaff_r8 + 0x1c);
  iVar12 = FUN_0c280c50(unaff_r8,0x2ccfb728,unaff_r7 + 0x4c);
  *(int *)(unaff_r7 + 0x44) = iVar12;
  if (iVar12 != 0) {
    return iVar12;
  }
  if (*(int *)(unaff_r7 + 0x50) == unaff_r9) {
    return 8;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0x74746366) {
    return 8;
  }
  if (*(uint *)(unaff_r7 + 0x54) != *(uint *)(unaff_r8 + 4)) {
    return 8;
  }
  uVar10 = (uint)*(ushort *)(unaff_r7 + 0x58);
  if (uVar10 == 0) {
    return 8;
  }
  if (*(uint *)(unaff_r7 + 0x54) <= uVar10 * 0x14 + 0x2c) {
    return 8;
  }
  param_2 = uVar10 * 0x10 + 0xc;
  if (*(uint *)(unaff_r7 + 0x5c) <= param_2) {
    return 8;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x5c) & 3;
  *(uint *)(unaff_r7 + 0x2c) = uVar10;
  if (uVar10 != 0) {
    return 8;
  }
  if (*(int *)(unaff_r7 + 100) == 0) {
    if (*(int *)(unaff_r7 + 0x68) != 0 || *(int *)(unaff_r7 + 0x6c) != 0) {
      return 8;
    }
  }
  else if ((*(int *)(unaff_r7 + 0x68) != 0) && (*(int *)(unaff_r7 + 0x6c) == 0)) {
    return 8;
  }
  goto code_r0x0c29914c;
}


