// FUN_0c299a2c @ 0xc299a2c  (thumb)

int FUN_0c299a2c(void)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int unaff_r4;
  undefined1 *puVar16;
  uint *puVar17;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar18;
  int unaff_r9;
  int iVar19;
  int *piVar20;
  int unaff_r11;
  
code_r0x0c299a2c:
  piVar20 = *(int **)(unaff_r7 + 0x18);
LAB_0c299446:
  FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x24));
  FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x28));
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    FUN_0c2812cc(unaff_r6,*(undefined4 *)(unaff_r7 + 0x20));
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    FUN_0c280834(uVar3);
    FUN_0c2812cc(unaff_r6,uVar3);
    iVar4 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r7 + 0x40) = iVar4;
    goto joined_r0x0c29949c;
  }
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  while( true ) {
    iVar18 = piVar20[0x1a];
    uVar3 = FUN_0c280898(iVar18);
    iVar4 = FUN_0c280c04(iVar18,unaff_r7 + 0x40);
    if (*(int *)(unaff_r7 + 0x40) != 0) {
      return *(int *)(unaff_r7 + 0x40);
    }
    if (iVar4 == unaff_r9) goto code_r0x0c2990be;
    if (iVar4 != unaff_r11) break;
    iVar4 = FUN_0c280844(iVar18,uVar3);
    *(int *)(unaff_r7 + 0x40) = iVar4;
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c2970c8(iVar18,piVar20,unaff_r7 + 0x34,unaff_r7 + 0x3c);
    *(int *)(unaff_r7 + 0x40) = iVar4;
joined_r0x0c29949c:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  if (iVar4 != 0x10000) {
    if (iVar4 == 0x74746366) {
      piVar20[0x21] = 0x74746366;
      iVar4 = FUN_0c280c50(iVar18,0x2ccfb764,piVar20 + 0x21);
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      if (piVar20[0x23] == 0) {
        return 8;
      }
      if (*(uint *)(iVar18 + 4) >> 5 < (uint)piVar20[0x23]) {
        return 10;
      }
      iVar4 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 0x30),4,0);
      iVar19 = *(int *)(unaff_r7 + 0x40);
      piVar20[0x24] = iVar4;
      if (iVar19 != 0) {
        return iVar19;
      }
      iVar4 = FUN_0c280a1c(iVar18,piVar20[0x23] << 2);
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = 0;
      if (0 < piVar20[0x23]) {
        do {
          iVar19 = piVar20[0x24];
          uVar3 = FUN_0c280b44(iVar18);
          *(undefined4 *)(iVar19 + iVar4 * 4) = uVar3;
          iVar4 = iVar4 + 1;
        } while (iVar4 < piVar20[0x23]);
      }
      FUN_0c280ad4(iVar18);
LAB_0c2993d4:
      iVar4 = *(int *)(unaff_r7 + 0x40);
      *(int *)(unaff_r7 + 0x48) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar13 = *(uint *)(unaff_r7 + 0x34);
      uVar15 = (uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f);
      uVar12 = uVar15 & 0xffff;
      if ((int)uVar13 < 0) {
        uVar12 = uVar12 - 1;
        if ((int)uVar12 < piVar20[0x23]) goto LAB_0c299400;
        iVar4 = 0;
      }
      else {
        if (piVar20[0x23] <= (int)uVar12) {
          return 6;
        }
LAB_0c299400:
        iVar4 = uVar12 << 2;
      }
      iVar18 = piVar20[0x1a];
      iVar4 = FUN_0c280844(iVar18,*(undefined4 *)(piVar20[0x24] + iVar4));
      *(int *)(unaff_r7 + 0x48) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = (**(code **)(unaff_r4 + 0x58))(piVar20,iVar18);
      *(int *)(unaff_r7 + 0x48) = iVar4;
      if (iVar4 != 0) {
        return iVar4;
      }
      *(int *)(unaff_r7 + 0x30) = piVar20[0x19];
      *(int *)(unaff_r7 + 0x28) = (int)uVar15 >> 0x10;
      iVar4 = (*(code *)piVar20[0x81])(piVar20,0x66766172,iVar18,unaff_r7 + 0x4c);
      if (((iVar4 == 0) && (0x13 < *(uint *)(unaff_r7 + 0x4c))) &&
         (iVar4 = FUN_0c280c04(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) == 0)) {
        uVar3 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c299260;
        iVar19 = FUN_0c280868(iVar18,2);
        *(int *)(unaff_r7 + 0x48) = iVar19;
        if ((iVar19 != 0) ||
           (uVar12 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))
        goto LAB_0c299260;
        uVar3 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
        if ((*(int *)(unaff_r7 + 0x48) != 0) ||
           ((uVar15 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0 ||
            (iVar19 = FUN_0c280bb4(iVar18,unaff_r7 + 0x48), *(int *)(unaff_r7 + 0x48) != 0))))
        goto LAB_0c299260;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x2c);
        if (((((iVar4 == 0x10000) && (*(int *)(unaff_r7 + 0x24) == 0x14)) && (uVar12 != 0)) &&
            (((uVar12 < 0x3fff && ((iVar19 == (uVar12 + 1) * 4 || (iVar19 == (uVar12 + 1) * 4 + 2)))
              ) && (uVar15 < 0x7f00)))) &&
           (iVar19 * uVar15 + *(int *)(unaff_r7 + 0x2c) + uVar12 * 0x14 <=
            *(uint *)(unaff_r7 + 0x4c))) {
          uVar8 = piVar20[0xb9] | 1;
          piVar20[0xb9] = uVar8;
        }
        else {
          uVar15 = 0;
          uVar8 = piVar20[0xb9];
        }
      }
      else {
LAB_0c299260:
        iVar19 = 0;
        uVar12 = 0;
        uVar15 = 0;
        uVar8 = piVar20[0xb9];
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
      }
      iVar4 = 0;
      if ((uVar8 & 1) == 0) {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        uVar3 = 0;
      }
      else {
        *(int *)(unaff_r7 + 0x1c) = iVar19;
        *(uint *)(unaff_r7 + 0x18) = uVar12 << 2;
        uVar3 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),uVar12 << 2,unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        if (*(int *)(unaff_r7 + 0x48) == 0) {
          uVar3 = FUN_0c280d98(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x18),
                               unaff_r7 + 0x48);
          if (*(int *)(unaff_r7 + 0x48) == 0) {
            *(undefined4 *)(unaff_r7 + 0x14) = 0;
            iVar19 = FUN_0c280898(iVar18);
            uVar8 = *(uint *)(unaff_r7 + 0x14);
            iVar19 = *(int *)(unaff_r7 + 0x20) + iVar19;
            iVar9 = iVar19 + -8;
            iVar14 = *(int *)(unaff_r7 + 0x1c);
            if (uVar12 != 0) {
              iVar4 = *(int *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
              *(uint *)(unaff_r7 + 0x14) = uVar15;
              *(undefined4 *)(unaff_r7 + 0xc) = 0;
              *(int **)(unaff_r7 + 8) = piVar20;
              *(int *)(unaff_r7 + 0x1c) = iVar19;
              *(uint *)(unaff_r7 + 0x20) = uVar13;
              iVar19 = *(int *)(unaff_r7 + 0x24);
              do {
                uVar3 = FUN_0c2808f8(iVar18,iVar9,iVar4,4);
                uVar8 = uVar8 + 1;
                *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
                iVar9 = iVar9 + iVar19;
                iVar4 = iVar4 + 4;
              } while (uVar8 != uVar12);
              iVar19 = *(int *)(unaff_r7 + 0x1c);
              uVar13 = *(uint *)(unaff_r7 + 0x20);
              piVar20 = *(int **)(unaff_r7 + 8);
              iVar4 = *(int *)(unaff_r7 + 0xc);
              uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
              uVar15 = *(uint *)(unaff_r7 + 0x14);
            }
            iVar19 = uVar12 * *(int *)(unaff_r7 + 0x24) + iVar19 + -0xc;
            if (uVar15 != 0) {
              *(uint *)(unaff_r7 + 0x24) = uVar13;
              *(int *)(unaff_r7 + 0x20) = iVar4;
              *(int **)(unaff_r7 + 0x1c) = piVar20;
              uVar12 = 0;
              uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
              do {
                uVar6 = FUN_0c2808f8(iVar18,iVar19,uVar3,uVar5);
                *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
                iVar4 = FUN_0c130b48(*(undefined4 *)(unaff_r7 + 0x2c),uVar3,uVar5);
                if (iVar4 == 0) {
                  piVar20 = *(int **)(unaff_r7 + 0x1c);
                  iVar4 = *(int *)(unaff_r7 + 0x20);
                  uVar13 = *(uint *)(unaff_r7 + 0x24);
                  if (uVar15 != uVar12) goto LAB_0c299278;
                  goto LAB_0c299626;
                }
                uVar12 = uVar12 + 1;
                iVar19 = iVar19 + iVar14;
              } while (uVar12 != uVar15);
              piVar20 = *(int **)(unaff_r7 + 0x1c);
              iVar4 = *(int *)(unaff_r7 + 0x20);
              uVar13 = *(uint *)(unaff_r7 + 0x24);
            }
LAB_0c299626:
            uVar15 = uVar15 + 1 & 0xffff;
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
      iVar19 = (*(code *)piVar20[0x81])(piVar20,0x676c7966,iVar18,0);
      if ((iVar19 == 0) ||
         (iVar19 = (*(code *)piVar20[0x81])(piVar20,0x43464632,iVar18,0), iVar19 == 0)) {
        if ((int)uVar15 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c2992ce;
      }
      else {
        uVar12 = (*(code *)piVar20[0x81])(piVar20,0x43464620,iVar18,0);
        if (uVar12 != 0) {
          uVar12 = uVar15;
        }
        uVar15 = uVar12;
        if ((int)uVar12 < *(int *)(unaff_r7 + 0x28)) {
LAB_0c2992ce:
          if (-1 < (int)uVar13) {
            return 6;
          }
          goto LAB_0c2992d6;
        }
      }
      iVar4 = uVar15 << 0x10;
LAB_0c2992d6:
      iVar18 = *(int *)(unaff_r7 + 0x3c);
      piVar20[3] = iVar4;
      iVar4 = piVar20[0x23];
      if (iVar18 != 0) {
        iVar4 = iVar18;
      }
      *piVar20 = iVar4;
      piVar20[1] = uVar13;
      return *(int *)(unaff_r7 + 0x48);
    }
    if ((((iVar4 != 0x4f54544f) && (iVar4 != 0x74727565)) && (iVar4 != 0x74797031)) &&
       (((iVar4 != -0x5a949d9c && (iVar4 != -0x5a938c8c)) && (iVar4 != 0x20000)))) {
      return 2;
    }
  }
  piVar20[0x21] = 0x74746366;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x30);
  piVar20[0x22] = 0x10000;
  piVar20[0x23] = 1;
  puVar10 = (undefined4 *)FUN_0c280d98(uVar5,4,unaff_r7 + 0x40);
  iVar4 = *(int *)(unaff_r7 + 0x40);
  piVar20[0x24] = (int)puVar10;
  if (iVar4 != 0) {
    return iVar4;
  }
  *puVar10 = uVar3;
  goto LAB_0c2993d4;
code_r0x0c2990be:
  iVar4 = FUN_0c280844(iVar18,uVar3);
  *(int *)(unaff_r7 + 0x40) = iVar4;
  if (iVar4 != 0) {
    return iVar4;
  }
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  unaff_r6 = *(undefined4 *)(iVar18 + 0x1c);
  iVar4 = FUN_0c280c50(iVar18,0x2ccfb728,unaff_r7 + 0x4c);
  *(int *)(unaff_r7 + 0x44) = iVar4;
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((((*(int *)(unaff_r7 + 0x50) != unaff_r9) && (*(int *)(unaff_r7 + 0x50) != 0x74746366)) &&
      (*(uint *)(unaff_r7 + 0x54) == *(uint *)(iVar18 + 4))) &&
     ((uVar12 = (uint)*(ushort *)(unaff_r7 + 0x58), uVar12 != 0 &&
      (uVar12 * 0x14 + 0x2c < *(uint *)(unaff_r7 + 0x54))))) {
    uVar12 = uVar12 * 0x10 + 0xc;
    if ((uVar12 < *(uint *)(unaff_r7 + 0x5c)) &&
       (uVar13 = *(uint *)(unaff_r7 + 0x5c) & 3, *(uint *)(unaff_r7 + 0x2c) = uVar13, uVar13 == 0))
    {
      if (*(int *)(unaff_r7 + 100) == 0) {
        if (*(int *)(unaff_r7 + 0x68) != 0 || *(int *)(unaff_r7 + 0x6c) != 0) {
          return 8;
        }
      }
      else if ((*(int *)(unaff_r7 + 0x68) != 0) && (*(int *)(unaff_r7 + 0x6c) == 0)) {
        return 8;
      }
      if ((*(int *)(unaff_r7 + 0x70) != 0) || (*(int *)(unaff_r7 + 0x74) == 0)) {
        uVar3 = FUN_0c280d98(unaff_r6,uVar12,unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
        if (*(int *)(unaff_r7 + 0x44) == 0) {
          uVar3 = FUN_0c280d98(unaff_r6,0x28,unaff_r7 + 0x44);
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
          if (*(int *)(unaff_r7 + 0x44) == 0) {
            uVar12 = (uint)*(ushort *)(unaff_r7 + 0x58);
            if (uVar12 == 0) {
              uVar15 = 0xff;
              uVar13 = 0xffffffff;
              uVar8 = uVar15;
            }
            else {
              uVar13 = 0x1f - LZCOUNT(uVar12);
              uVar15 = 0;
              uVar8 = uVar13 & 0xff;
            }
            iVar4 = 0x10 << (uVar13 & 0xff);
            puVar16 = *(undefined1 **)(unaff_r7 + 0x20);
            uVar12 = uVar12 * 0x10 - iVar4;
            *puVar16 = *(undefined1 *)(unaff_r7 + 0x53);
            puVar16[1] = (char)*(undefined2 *)(unaff_r7 + 0x52);
            puVar16[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x50) >> 8);
            puVar16[3] = (char)*(undefined4 *)(unaff_r7 + 0x50);
            puVar16[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x58) >> 8);
            uVar2 = *(undefined2 *)(unaff_r7 + 0x58);
            puVar16[7] = (char)iVar4;
            puVar16[6] = (char)((uint)iVar4 >> 8);
            *(uint *)(puVar16 + 8) =
                 uVar15 | uVar8 << 8 | (uVar12 >> 8 & 0xff) << 0x10 | uVar12 * 0x1000000;
            puVar16[5] = (char)uVar2;
            uVar3 = FUN_0c280dfc(unaff_r6,0x18,0,*(undefined2 *)(unaff_r7 + 0x58));
            *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
            if (*(int *)(unaff_r7 + 0x44) == 0) {
              uVar3 = FUN_0c280dfc(unaff_r6,4,0,*(undefined2 *)(unaff_r7 + 0x58));
              *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
              if (*(int *)(unaff_r7 + 0x44) == 0) {
                iVar4 = FUN_0c280a1c(iVar18,(uint)*(ushort *)(unaff_r7 + 0x58) * 0x14);
                *(int *)(unaff_r7 + 0x18) = iVar4;
                *(int *)(unaff_r7 + 0x44) = iVar4;
                if (iVar4 == 0) {
                  if (*(short *)(unaff_r7 + 0x58) != 0) {
                    iVar4 = *(int *)(unaff_r7 + 0x18);
                    puVar10 = (undefined4 *)(*(int *)(unaff_r7 + 0x28) + -4);
                    *(int *)(unaff_r7 + 0x14) = unaff_r4;
                    *(int **)(unaff_r7 + 0x10) = piVar20;
                    uVar12 = *(uint *)(unaff_r7 + 0x2c);
                    *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
                    puVar17 = *(uint **)(unaff_r7 + 0x24);
                    do {
                      uVar13 = FUN_0c280b44(iVar18);
                      *puVar17 = uVar13;
                      uVar13 = FUN_0c280b44(iVar18);
                      puVar17[1] = uVar13;
                      uVar13 = FUN_0c280b44(iVar18);
                      puVar17[2] = uVar13;
                      uVar13 = FUN_0c280b44(iVar18);
                      puVar17[3] = uVar13;
                      uVar13 = FUN_0c280b44(iVar18);
                      uVar15 = *puVar17;
                      iVar4 = iVar4 + 1;
                      puVar17[4] = uVar13;
                      if (uVar15 <= uVar12) {
                        unaff_r4 = *(int *)(unaff_r7 + 0x14);
                        unaff_r6 = *(undefined4 *)(unaff_r7 + 0x2c);
                        piVar20 = *(int **)(unaff_r7 + 0x10);
                        FUN_0c280ad4(iVar18);
                        *(undefined4 *)(unaff_r7 + 0x44) = 8;
                        goto LAB_0c299446;
                      }
                      puVar10 = puVar10 + 1;
                      *puVar10 = puVar17;
                      puVar17 = puVar17 + 6;
                      uVar12 = uVar15;
                    } while (iVar4 < (int)(uint)*(ushort *)(unaff_r7 + 0x58));
                    unaff_r4 = *(int *)(unaff_r7 + 0x14);
                    unaff_r6 = *(undefined4 *)(unaff_r7 + 0x2c);
                    piVar20 = *(int **)(unaff_r7 + 0x10);
                  }
                  FUN_0c280ad4(iVar18);
                  func_0x0c4c81d0(*(undefined4 *)(unaff_r7 + 0x28),*(undefined2 *)(unaff_r7 + 0x58),
                                  4,&UNK_0c34f8c1);
                  uVar15 = (uint)*(ushort *)(unaff_r7 + 0x58);
                  iVar4 = uVar15 * 0x10;
                  uVar12 = uVar15 * 0x14 + 0x2c;
                  uVar13 = iVar4 + 0xc;
                  if (uVar15 == 0) {
                    uVar13 = 0xc;
                    uVar12 = 0x2c;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
                    *(int *)(unaff_r7 + 4) = iVar4;
                    *(undefined4 *)(unaff_r7 + 8) = unaff_r6;
                    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x5c);
                    *(int *)(unaff_r7 + 0xc) = unaff_r4;
                    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + -4;
                    do {
                      piVar1 = (int *)(*(int *)(unaff_r7 + 0x2c) + 4);
                      iVar4 = *piVar1;
                      *(int **)(unaff_r7 + 0x2c) = piVar1;
                      uVar8 = *(uint *)(iVar4 + 4);
                      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
                      if (uVar8 != uVar12) {
LAB_0c299820:
                        unaff_r6 = *(undefined4 *)(unaff_r7 + 8);
                        unaff_r4 = *(int *)(unaff_r7 + 0xc);
                        *(undefined4 *)(unaff_r7 + 0x44) = 8;
                        goto LAB_0c299446;
                      }
                      uVar8 = *(uint *)(iVar4 + 8);
                      if ((*(uint *)(unaff_r7 + 0x14) < uVar8) ||
                         (*(uint *)(unaff_r7 + 0x14) - uVar8 < uVar12)) goto LAB_0c299820;
                      uVar7 = *(uint *)(iVar4 + 0xc);
                      if (*(uint *)(unaff_r7 + 0x10) < uVar7) goto LAB_0c299820;
                      uVar12 = uVar12 + (uVar8 + 3 & 0xfffffffc);
                      if ((*(uint *)(unaff_r7 + 0x10) - uVar7 < uVar13) || (uVar7 < uVar8))
                      goto LAB_0c299820;
                      uVar8 = *(uint *)(unaff_r7 + 0x18);
                      *(uint *)(iVar4 + 0x14) = uVar13;
                      uVar13 = uVar13 + (uVar7 + 3 & 0xfffffffc);
                    } while (uVar15 != uVar8);
                    iVar4 = *(int *)(unaff_r7 + 4);
                    unaff_r6 = *(undefined4 *)(unaff_r7 + 8);
                    unaff_r4 = *(int *)(unaff_r7 + 0xc);
                  }
                  if ((((*(uint *)(unaff_r7 + 100) == 0) ||
                       ((uVar12 == *(uint *)(unaff_r7 + 100) &&
                        (uVar12 = uVar12 + *(int *)(unaff_r7 + 0x68),
                        uVar12 <= *(uint *)(unaff_r7 + 0x54))))) &&
                      ((uVar15 = *(uint *)(unaff_r7 + 0x70), uVar15 == 0 ||
                       ((uVar15 == (uVar12 + 3 & 0xfffffffc) &&
                        (uVar12 = uVar15 + *(int *)(unaff_r7 + 0x74),
                        uVar12 <= *(uint *)(unaff_r7 + 0x54))))))) &&
                     ((*(uint *)(unaff_r7 + 0x5c) == uVar13 &&
                      (*(uint *)(unaff_r7 + 0x54) == uVar12)))) {
                    iVar4 = FUN_0c280dfc(unaff_r6,1,iVar4 + 0xc,uVar13);
                    *(int *)(unaff_r7 + 0x20) = iVar4;
                    if (*(int *)(unaff_r7 + 0x44) == 0) {
                      iVar4 = iVar4 + 0x1c;
                      *(int *)(unaff_r7 + 0x2c) = unaff_r4;
                      *(int **)(unaff_r7 + 0x18) = piVar20;
                      puVar10 = *(undefined4 **)(unaff_r7 + 0x24);
                      for (iVar19 = 0; iVar19 < (int)(uint)*(ushort *)(unaff_r7 + 0x58);
                          iVar19 = iVar19 + 1) {
                        *(undefined1 *)(iVar4 + -0x10) = *(undefined1 *)((int)puVar10 + 3);
                        *(char *)(iVar4 + -0xf) = (char)*(undefined2 *)((int)puVar10 + 2);
                        *(char *)(iVar4 + -0xe) = (char)((uint)*puVar10 >> 8);
                        *(char *)(iVar4 + -0xd) = (char)*puVar10;
                        *(undefined1 *)(iVar4 + -0xc) = *(undefined1 *)((int)puVar10 + 0x13);
                        *(char *)(iVar4 + -0xb) = (char)*(undefined2 *)((int)puVar10 + 0x12);
                        *(char *)(iVar4 + -10) = (char)((uint)puVar10[4] >> 8);
                        *(char *)(iVar4 + -9) = (char)puVar10[4];
                        *(undefined1 *)(iVar4 + -8) = *(undefined1 *)((int)puVar10 + 0x17);
                        *(char *)(iVar4 + -7) = (char)*(undefined2 *)((int)puVar10 + 0x16);
                        *(char *)(iVar4 + -6) = (char)((uint)puVar10[5] >> 8);
                        *(char *)(iVar4 + -5) = (char)puVar10[5];
                        *(undefined1 *)(iVar4 + -4) = *(undefined1 *)((int)puVar10 + 0xf);
                        *(char *)(iVar4 + -3) = (char)*(undefined2 *)((int)puVar10 + 0xe);
                        *(char *)(iVar4 + -2) = (char)((uint)puVar10[3] >> 8);
                        *(char *)(iVar4 + -1) = (char)puVar10[3];
                        iVar9 = FUN_0c280844(iVar18,puVar10[1]);
                        *(int *)(unaff_r7 + 0x44) = iVar9;
                        if (iVar9 != 0) {
LAB_0c299a2a:
                          unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                          goto code_r0x0c299a2c;
                        }
                        iVar9 = FUN_0c280a1c(iVar18,puVar10[2]);
                        *(int *)(unaff_r7 + 0x44) = iVar9;
                        if (iVar9 != 0) goto LAB_0c299a2a;
                        iVar9 = puVar10[5] + *(int *)(unaff_r7 + 0x20);
                        if (puVar10[2] != puVar10[3]) {
                          *(undefined4 *)(unaff_r7 + 0x48) = puVar10[3];
                          iVar9 = FUN_0c284af0(unaff_r6,iVar9,unaff_r7 + 0x48);
                          *(int *)(unaff_r7 + 0x44) = iVar9;
                          if (iVar9 == 0) {
                            if (puVar10[3] == *(int *)(unaff_r7 + 0x48)) goto LAB_0c299968;
                            unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                            piVar20 = *(int **)(unaff_r7 + 0x18);
                            *(undefined4 *)(unaff_r7 + 0x44) = 8;
                          }
                          else {
                            unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                            piVar20 = *(int **)(unaff_r7 + 0x18);
                          }
                          FUN_0c280ad4(iVar18);
                          goto LAB_0c299446;
                        }
                        func_0x0c4c8db0(iVar9,*(undefined4 *)(iVar18 + 0x20));
LAB_0c299968:
                        FUN_0c280ad4(iVar18);
                        if ((puVar10[5] + puVar10[3] & 3) != 0) {
                          puVar16 = (undefined1 *)
                                    (((puVar10[5] + puVar10[3]) - 1) + *(int *)(unaff_r7 + 0x20));
                          do {
                            puVar16[1] = 0;
                            puVar11 = puVar16 + (2 - *(int *)(unaff_r7 + 0x20));
                            puVar16 = puVar16 + 1;
                          } while (((uint)puVar11 & 3) != 0);
                        }
                        iVar4 = iVar4 + 0x10;
                        puVar10 = puVar10 + 6;
                      }
                      iVar4 = *(int *)(unaff_r7 + 0x1c);
                      piVar20 = *(int **)(unaff_r7 + 0x18);
                      unaff_r4 = *(int *)(unaff_r7 + 0x2c);
                      FUN_0c280818(iVar4,*(undefined4 *)(unaff_r7 + 0x20),
                                   *(undefined4 *)(unaff_r7 + 0x5c));
                      uVar3 = *(undefined4 *)(iVar18 + 0x1c);
                      *(undefined **)(iVar4 + 0x18) = &UNK_0c351951;
                      *(undefined4 *)(iVar4 + 0x1c) = uVar3;
                      FUN_0c27e250(piVar20[0x1a],(uint)(piVar20[2] << 0x15) >> 0x1f);
                      piVar20[0x1a] = iVar4;
                      piVar20[2] = piVar20[2] & 0xfffffbff;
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
        goto LAB_0c299446;
      }
    }
  }
  return 8;
}


