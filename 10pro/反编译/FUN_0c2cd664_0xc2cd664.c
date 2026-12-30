// FUN_0c2cd664 @ 0xc2cd664  (thumb)

int FUN_0c2cd664(undefined4 *param_1)

{
  uint *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int unaff_r4;
  uint uVar13;
  int unaff_r5;
  int iVar14;
  undefined4 *puVar15;
  int unaff_r8;
  uint uVar16;
  int unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  int iVar17;
  
  piVar8 = (int *)*param_1;
  if (*piVar8 != 0x28aaeef9) {
    FUN_0c124180(0x2cb5072c,0x2c9,0);
    iVar17 = extraout_r1;
    goto code_r0x0c2cdbf0;
  }
  unaff_r9 = piVar8[6];
  unaff_r5 = unaff_r9;
  unaff_r10 = param_1;
  if (unaff_r9 != 0) {
    unaff_r5 = 0;
    unaff_r8 = 0;
    unaff_r4 = piVar8[7];
    do {
      while( true ) {
        iVar14 = *(int *)(unaff_r4 + 0x10);
        cVar2 = *(char *)(unaff_r4 + 8);
        iVar17 = (int)unaff_r10 + iVar14;
        if (cVar2 == '\0') {
          iVar17 = FUN_0c2cdc4c(*(undefined4 *)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 9),iVar17);
          unaff_r5 = unaff_r5 + iVar17;
          goto joined_r0x0c2cd804;
        }
        iVar6 = *(int *)(unaff_r4 + 0xc);
        if (cVar2 == '\x01') break;
        if (cVar2 == '\x03') {
          if (*(int *)(unaff_r4 + 0x1c) << 0x1d < 0) goto LAB_0c2cd80e;
          uVar3 = *(undefined1 *)(unaff_r4 + 9);
          iVar14 = FUN_0c2cd19c(uVar3,iVar17);
          if (iVar14 == 0) {
            iVar17 = FUN_0c2cdc4c(*(undefined4 *)(unaff_r4 + 4),uVar3,iVar17);
            unaff_r5 = unaff_r5 + iVar17;
          }
joined_r0x0c2cd804:
          unaff_r4 = unaff_r4 + 0x2c;
          unaff_r8 = unaff_r8 + 1;
          if (unaff_r8 == unaff_r9) goto LAB_0c2cd72e;
        }
        else {
          unaff_r11 = *(uint *)((int)unaff_r10 + iVar6);
          if (unaff_r11 == 0) goto joined_r0x0c2cd804;
          uVar9 = *(uint *)(unaff_r4 + 4);
          if (uVar9 < 0x10) {
            iVar6 = 2;
            iVar17 = 1;
          }
          else if (uVar9 < 0x800) {
            iVar6 = 3;
            iVar17 = 2;
          }
          else if (uVar9 < 0x40000) {
            iVar6 = 4;
            iVar17 = 3;
          }
          else if (uVar9 < 0x2000000) {
            iVar6 = 5;
            iVar17 = 4;
          }
          else {
            iVar6 = 6;
            iVar17 = 5;
          }
          iVar14 = *(int *)((int)unaff_r10 + iVar14);
          uVar9 = *(uint *)(unaff_r4 + 0x1c) & 1;
          if (uVar9 != 0) {
            switch(*(undefined1 *)(unaff_r4 + 9)) {
            case 0:
            case 0xd:
              goto code_r0x0c2cd8d8;
            case 1:
              goto code_r0x0c2cd98a;
            case 2:
            case 7:
            case 10:
              unaff_r11 = unaff_r11 << 2;
              break;
            case 3:
            case 8:
              goto code_r0x0c2cd920;
            case 4:
              goto code_r0x0c2cd9cc;
            case 5:
            case 9:
            case 0xb:
              unaff_r11 = unaff_r11 << 3;
              break;
            case 6:
              goto code_r0x0c2cda42;
            case 0xc:
              break;
            case 0xe:
              goto code_r0x0c2cda7e;
            case 0xf:
              goto code_r0x0c2cdb3e;
            case 0x10:
              goto code_r0x0c2cdae8;
            default:
              unaff_r5 = unaff_r5 + iVar6;
              goto LAB_0c2cd7ca;
            }
            goto code_r0x0c2cd8ac;
          }
          iVar17 = unaff_r11 * iVar17;
          switch(*(undefined1 *)(unaff_r4 + 9)) {
          case 0:
          case 0xd:
code_r0x0c2cd8d8:
            uVar13 = 0;
            piVar8 = (int *)(iVar14 + -4);
            do {
              piVar8 = piVar8 + 1;
              iVar6 = *piVar8;
              if (iVar6 < 0) {
                iVar6 = 10;
              }
              else if (iVar6 < 0x80) {
                iVar6 = 1;
              }
              else if (iVar6 < 0x4000) {
                iVar6 = 2;
              }
              else if (iVar6 < 0x200000) {
                iVar6 = 3;
              }
              else if (iVar6 < 0x10000000) {
                iVar6 = 4;
              }
              else {
                iVar6 = 5;
              }
              uVar13 = uVar13 + iVar6;
            } while ((int *)(iVar14 + unaff_r11 * 4 + -4) != piVar8);
            break;
          case 1:
code_r0x0c2cd98a:
            uVar13 = 0;
            piVar8 = (int *)(iVar14 + -4);
            do {
              piVar8 = piVar8 + 1;
              uVar16 = *piVar8 >> 0x1f ^ *piVar8 << 1;
              if (uVar16 < 0x80) {
                iVar6 = 1;
              }
              else if (uVar16 < 0x4000) {
                iVar6 = 2;
              }
              else if (uVar16 < 0x200000) {
                iVar6 = 3;
              }
              else if (uVar16 < 0x10000000) {
                iVar6 = 4;
              }
              else {
                iVar6 = 5;
              }
              uVar13 = uVar13 + iVar6;
            } while ((int *)(iVar14 + unaff_r11 * 4 + -4) != piVar8);
            break;
          case 2:
          case 7:
          case 10:
            iVar17 = iVar17 + unaff_r11 * 4;
            goto LAB_0c2cd7c8;
          case 3:
          case 8:
code_r0x0c2cd920:
            uVar13 = 0;
            puVar11 = (uint *)(iVar14 + -8);
            do {
              puVar10 = puVar11 + 2;
              uVar16 = *puVar10;
              uVar5 = puVar11[3];
              if (uVar5 == 0) {
                if (uVar16 < 0x80) {
                  iVar6 = 1;
                }
                else if (uVar16 < 0x4000) {
                  iVar6 = 2;
                }
                else if (uVar16 < 0x200000) {
                  iVar6 = 3;
                }
                else if (uVar16 < 0x10000000) {
                  iVar6 = 4;
                }
                else {
                  iVar6 = 5;
                }
              }
              else if (uVar5 < 8) {
                iVar6 = 5;
              }
              else if (uVar5 < 0x400) {
                iVar6 = 6;
              }
              else if (uVar5 < 0x20000) {
                iVar6 = 7;
              }
              else if (uVar5 < 0x1000000) {
                iVar6 = 8;
              }
              else if ((int)uVar5 < 0) {
                iVar6 = 10;
              }
              else {
                iVar6 = 9;
              }
              uVar13 = uVar13 + iVar6;
              puVar11 = puVar10;
            } while ((uint *)(iVar14 + unaff_r11 * 8 + -8) != puVar10);
            break;
          case 4:
code_r0x0c2cd9cc:
            uVar13 = 0;
            puVar11 = (uint *)(iVar14 + -8);
            do {
              puVar10 = puVar11 + 2;
              uVar5 = *puVar10;
              uVar16 = (int)puVar11[3] >> 0x1f;
              uVar7 = uVar5 * 2 ^ uVar16;
              uVar16 = puVar11[3] * 2 + (uint)CARRY4(uVar5,uVar5) ^ uVar16;
              if (uVar16 == 0) {
                if (uVar7 < 0x80) {
                  iVar6 = 1;
                }
                else if (uVar7 < 0x4000) {
                  iVar6 = 2;
                }
                else if (uVar7 < 0x200000) {
                  iVar6 = 3;
                }
                else if (uVar7 < 0x10000000) {
                  iVar6 = 4;
                }
                else {
                  iVar6 = 5;
                }
              }
              else if (uVar16 < 8) {
                iVar6 = 5;
              }
              else if (uVar16 < 0x400) {
                iVar6 = 6;
              }
              else if (uVar16 < 0x20000) {
                iVar6 = 7;
              }
              else if (uVar16 < 0x1000000) {
                iVar6 = 8;
              }
              else if ((int)uVar16 < 0) {
                iVar6 = 10;
              }
              else {
                iVar6 = 9;
              }
              uVar13 = uVar13 + iVar6;
              puVar11 = puVar10;
            } while ((uint *)(iVar14 + unaff_r11 * 8 + -8) != puVar10);
            break;
          case 5:
          case 9:
          case 0xb:
            iVar17 = iVar17 + unaff_r11 * 8;
            goto LAB_0c2cd7c8;
          case 6:
code_r0x0c2cda42:
            uVar13 = 0;
            puVar11 = (uint *)(iVar14 + -4);
            do {
              puVar11 = puVar11 + 1;
              uVar16 = *puVar11;
              if (uVar16 < 0x80) {
                iVar6 = 1;
              }
              else if (uVar16 < 0x4000) {
                iVar6 = 2;
              }
              else if (uVar16 < 0x200000) {
                iVar6 = 3;
              }
              else if (uVar16 < 0x10000000) {
                iVar6 = 4;
              }
              else {
                iVar6 = 5;
              }
              uVar13 = uVar13 + iVar6;
            } while ((uint *)(iVar14 + unaff_r11 * 4 + -4) != puVar11);
            break;
          case 0xc:
            iVar17 = iVar17 + unaff_r11;
            goto LAB_0c2cd7c8;
          case 0xe:
code_r0x0c2cda7e:
            puVar15 = (undefined4 *)(iVar14 + -4);
            puVar12 = (undefined4 *)(iVar14 + unaff_r11 * 4 + -4);
            uVar13 = 0;
            do {
              while( true ) {
                puVar15 = puVar15 + 1;
                uVar16 = func_0x0c4c85b0(*puVar15);
                if (0x7f < uVar16) break;
                uVar13 = uVar13 + uVar16 + 1;
                if (puVar12 == puVar15) goto joined_r0x0c2cdae2;
              }
              if (uVar16 < 0x4000) {
                iVar14 = 2;
              }
              else if (uVar16 < 0x200000) {
                iVar14 = 3;
              }
              else if (uVar16 < 0x10000000) {
                iVar14 = 4;
              }
              else {
                iVar14 = 5;
              }
              uVar13 = uVar13 + uVar16 + iVar14;
            } while (puVar12 != puVar15);
            break;
          case 0xf:
code_r0x0c2cdb3e:
            uVar13 = 0;
            uVar16 = 0;
            do {
              uVar5 = *(uint *)(iVar14 + uVar16 * 8);
              if (uVar5 < 0x80) {
                iVar6 = 1;
              }
              else if (uVar5 < 0x4000) {
                iVar6 = 2;
              }
              else if (uVar5 < 0x200000) {
                iVar6 = 3;
              }
              else if (uVar5 < 0x10000000) {
                iVar6 = 4;
              }
              else {
                iVar6 = 5;
              }
              uVar16 = uVar16 + 1;
              uVar13 = uVar13 + uVar5 + iVar6;
            } while (unaff_r11 != uVar16);
            break;
          case 0x10:
code_r0x0c2cdae8:
            puVar15 = (undefined4 *)(iVar14 + -4);
            uVar16 = 0;
            uVar13 = 0;
            do {
              puVar15 = puVar15 + 1;
              uVar5 = FUN_0c2cd664(*puVar15);
              if (uVar5 < 0x80) {
                iVar14 = 1;
              }
              else if (uVar5 < 0x4000) {
                iVar14 = 2;
              }
              else if (uVar5 < 0x200000) {
                iVar14 = 3;
              }
              else if (uVar5 < 0x10000000) {
                iVar14 = 4;
              }
              else {
                iVar14 = 5;
              }
              uVar16 = uVar16 + 1;
              uVar13 = uVar13 + uVar5 + iVar14;
            } while (unaff_r11 != uVar16);
            break;
          default:
            goto LAB_0c2cd7c8;
          }
joined_r0x0c2cdae2:
          unaff_r11 = uVar13;
          if (uVar9 == 0) {
            iVar17 = iVar17 + unaff_r11;
LAB_0c2cd7c8:
            unaff_r5 = unaff_r5 + iVar17;
          }
          else {
code_r0x0c2cd8ac:
            if (unaff_r11 < 0x80) {
              unaff_r5 = unaff_r5 + unaff_r11 + iVar17 + 1;
            }
            else if (unaff_r11 < 0x4000) {
code_r0x0c2cdbf0:
              unaff_r5 = unaff_r5 + unaff_r11 + iVar17 + 2;
            }
            else if (unaff_r11 < 0x200000) {
              unaff_r5 = unaff_r5 + unaff_r11 + iVar17 + 3;
            }
            else {
              if (unaff_r11 < 0x10000000) {
                iVar17 = unaff_r11 + iVar17 + 4;
              }
              else {
                iVar17 = unaff_r11 + iVar17 + 5;
              }
              unaff_r5 = unaff_r5 + iVar17;
            }
          }
LAB_0c2cd7ca:
          unaff_r8 = unaff_r8 + 1;
          unaff_r4 = unaff_r4 + 0x2c;
          if (unaff_r8 == unaff_r9) goto LAB_0c2cd72e;
        }
      }
      if (*(int *)(unaff_r4 + 0x1c) << 0x1d < 0) {
LAB_0c2cd80e:
        iVar4 = *(int *)(unaff_r4 + 4);
        if (*(int *)((int)unaff_r10 + iVar6) == iVar4) {
          cVar2 = *(char *)(unaff_r4 + 9);
          if ((cVar2 == '\x10') || (cVar2 == '\x0e')) {
            if ((*(int *)((int)unaff_r10 + iVar14) == 0) ||
               (*(int *)((int)unaff_r10 + iVar14) == *(int *)(unaff_r4 + 0x18)))
            goto joined_r0x0c2cd804;
            iVar17 = FUN_0c2cdc4c(iVar4,cVar2,iVar17);
          }
          else {
            iVar17 = FUN_0c2cdc4c(iVar4,cVar2,iVar17);
          }
          unaff_r5 = unaff_r5 + iVar17;
        }
        goto joined_r0x0c2cd804;
      }
      cVar2 = *(char *)(unaff_r4 + 9);
      if ((cVar2 == '\x10') || (cVar2 == '\x0e')) {
        if ((*(int *)((int)unaff_r10 + iVar14) != 0) &&
           (*(int *)((int)unaff_r10 + iVar14) != *(int *)(unaff_r4 + 0x18))) goto LAB_0c2cd796;
        goto joined_r0x0c2cd804;
      }
      if (*(int *)((int)unaff_r10 + iVar6) == 0) goto joined_r0x0c2cd804;
LAB_0c2cd796:
      iVar17 = FUN_0c2cdc4c(*(undefined4 *)(unaff_r4 + 4),cVar2,iVar17);
      unaff_r8 = unaff_r8 + 1;
      unaff_r5 = unaff_r5 + iVar17;
      unaff_r4 = unaff_r4 + 0x2c;
    } while (unaff_r8 != unaff_r9);
  }
LAB_0c2cd72e:
  if (unaff_r10[1] != 0) {
    puVar10 = (uint *)unaff_r10[2];
    puVar11 = puVar10 + unaff_r10[1] * 4;
    do {
      while (uVar9 = *puVar10, 0xf < uVar9) {
        if (uVar9 < 0x800) {
          iVar17 = 2;
        }
        else if (uVar9 < 0x40000) {
          iVar17 = 3;
        }
        else if (uVar9 < 0x2000000) {
          iVar17 = 4;
        }
        else {
          iVar17 = 5;
        }
        puVar1 = puVar10 + 2;
        puVar10 = puVar10 + 4;
        unaff_r5 = unaff_r5 + iVar17 + *puVar1;
        if (puVar10 == puVar11) {
          return unaff_r5;
        }
      }
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 4;
      unaff_r5 = unaff_r5 + *puVar1 + 1;
    } while (puVar10 != puVar11);
  }
  return unaff_r5;
}


