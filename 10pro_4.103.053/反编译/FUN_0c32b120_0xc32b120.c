// FUN_0c32b120 @ 0xc32b120  (thumb)

uint FUN_0c32b120(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r8;
  int *unaff_r9;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint unaff_r11;
  int *in_r12;
  
  piVar15 = (int *)*param_1;
  if (*piVar15 != 0x28aaeef9) {
    FUN_0ca3dfe4(0x2cbf7ddc,0x2c9,0);
    param_1 = unaff_r8;
    goto code_r0x0c32b674;
  }
  unaff_r11 = piVar15[6];
  unaff_r6 = unaff_r11;
  if (unaff_r11 != 0) {
    unaff_r6 = 0;
    unaff_r5 = 0;
    unaff_r9 = piVar15;
    do {
      while( true ) {
        iVar12 = unaff_r5 * 0x2c + unaff_r9[7];
        iVar8 = *(int *)(iVar12 + 0x10);
        cVar4 = *(char *)(iVar12 + 8);
        iVar5 = *(int *)(iVar12 + 0xc);
        iVar16 = (int)param_1 + iVar8;
        if (cVar4 == '\0') {
          cVar4 = *(char *)(iVar12 + 9);
          goto LAB_0c32b1e6;
        }
        if (cVar4 == '\x01') break;
        if (cVar4 == '\x03') {
          if (*(int *)(iVar12 + 0x1c) << 0x1d < 0) goto LAB_0c32b2b2;
          cVar4 = *(char *)(iVar12 + 9);
          iVar5 = FUN_0c32ac58(cVar4,iVar16);
          if (iVar5 == 0) goto LAB_0c32b1e6;
LAB_0c32b1f6:
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r11 <= unaff_r5) goto LAB_0c32b1fc;
        }
        else {
          piVar15 = *(int **)((int)param_1 + iVar5);
          if (piVar15 == (int *)0x0) goto LAB_0c32b1f6;
          uVar9 = *(uint *)(iVar12 + 4);
          if (uVar9 < 0x10) {
            iVar5 = 2;
            in_r12 = (int *)0x1;
          }
          else if (uVar9 < 0x800) {
            iVar5 = 3;
            in_r12 = (int *)0x2;
          }
          else if (uVar9 < 0x40000) {
            iVar5 = 4;
            in_r12 = (int *)0x3;
          }
          else if (uVar9 < 0x2000000) {
            iVar5 = 5;
            in_r12 = (int *)0x4;
          }
          else {
            iVar5 = 6;
            in_r12 = (int *)0x5;
          }
          iVar8 = *(int *)((int)param_1 + iVar8);
          uVar9 = *(uint *)(iVar12 + 0x1c) & 1;
          if (uVar9 != 0) {
            switch(*(undefined1 *)(iVar12 + 9)) {
            case 0:
            case 0xd:
              goto code_r0x0c32b38c;
            case 1:
              goto code_r0x0c32b43e;
            case 2:
            case 7:
            case 10:
              piVar15 = (int *)((int)piVar15 << 2);
              break;
            case 3:
            case 8:
              goto code_r0x0c32b3ce;
            case 4:
              goto code_r0x0c32b480;
            case 5:
            case 9:
            case 0xb:
              piVar15 = (int *)((int)piVar15 << 3);
              break;
            case 6:
              goto code_r0x0c32b4f6;
            case 0xc:
              break;
            case 0xe:
              goto code_r0x0c32b532;
            case 0xf:
              goto code_r0x0c32b5c6;
            case 0x10:
              goto code_r0x0c32b57c;
            default:
              unaff_r6 = unaff_r6 + iVar5;
              goto LAB_0c32b286;
            }
            goto code_r0x0c32b360;
          }
          in_r12 = (int *)((int)piVar15 * (int)in_r12);
          switch(*(undefined1 *)(iVar12 + 9)) {
          case 0:
          case 0xd:
code_r0x0c32b38c:
            piVar13 = (int *)0x0;
            piVar17 = (int *)(iVar8 + -4);
            do {
              piVar17 = piVar17 + 1;
              iVar5 = *piVar17;
              if (iVar5 < 0) {
                iVar5 = 10;
              }
              else if (iVar5 < 0x80) {
                iVar5 = 1;
              }
              else if (iVar5 < 0x4000) {
                iVar5 = 2;
              }
              else if (iVar5 < 0x200000) {
                iVar5 = 3;
              }
              else if (iVar5 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar13 = (int *)((int)piVar13 + iVar5);
            } while ((int *)(iVar8 + (int)piVar15 * 4 + -4) != piVar17);
            break;
          case 1:
code_r0x0c32b43e:
            piVar13 = (int *)0x0;
            piVar17 = (int *)(iVar8 + -4);
            do {
              piVar17 = piVar17 + 1;
              uVar3 = *piVar17 >> 0x1f ^ *piVar17 << 1;
              if (uVar3 < 0x80) {
                iVar5 = 1;
              }
              else if (uVar3 < 0x4000) {
                iVar5 = 2;
              }
              else if (uVar3 < 0x200000) {
                iVar5 = 3;
              }
              else if (uVar3 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar13 = (int *)((int)piVar13 + iVar5);
            } while ((int *)(iVar8 + (int)piVar15 * 4 + -4) != piVar17);
            break;
          case 2:
          case 7:
          case 10:
            in_r12 = in_r12 + (int)piVar15;
            goto LAB_0c32b284;
          case 3:
          case 8:
code_r0x0c32b3ce:
            piVar13 = (int *)0x0;
            puVar11 = (uint *)(iVar8 + -8);
            do {
              puVar10 = puVar11 + 2;
              uVar3 = *puVar10;
              uVar6 = puVar11[3];
              if (uVar6 == 0) {
                if (uVar3 < 0x80) {
                  iVar5 = 1;
                }
                else if (uVar3 < 0x4000) {
                  iVar5 = 2;
                }
                else if (uVar3 < 0x200000) {
                  iVar5 = 3;
                }
                else if (uVar3 < 0x10000000) {
                  iVar5 = 4;
                }
                else {
                  iVar5 = 5;
                }
              }
              else if (uVar6 < 8) {
                iVar5 = 5;
              }
              else if (uVar6 < 0x400) {
                iVar5 = 6;
              }
              else if (uVar6 < 0x20000) {
                iVar5 = 7;
              }
              else if (uVar6 < 0x1000000) {
                iVar5 = 8;
              }
              else if ((int)uVar6 < 0) {
                iVar5 = 10;
              }
              else {
                iVar5 = 9;
              }
              piVar13 = (int *)((int)piVar13 + iVar5);
              puVar11 = puVar10;
            } while ((uint *)(iVar8 + (int)piVar15 * 8 + -8) != puVar10);
            break;
          case 4:
code_r0x0c32b480:
            piVar13 = (int *)0x0;
            puVar11 = (uint *)(iVar8 + -8);
            do {
              puVar10 = puVar11 + 2;
              uVar6 = *puVar10;
              uVar3 = (int)puVar11[3] >> 0x1f;
              uVar7 = uVar6 * 2 ^ uVar3;
              uVar3 = puVar11[3] * 2 + (uint)CARRY4(uVar6,uVar6) ^ uVar3;
              if (uVar3 == 0) {
                if (uVar7 < 0x80) {
                  iVar5 = 1;
                }
                else if (uVar7 < 0x4000) {
                  iVar5 = 2;
                }
                else if (uVar7 < 0x200000) {
                  iVar5 = 3;
                }
                else if (uVar7 < 0x10000000) {
                  iVar5 = 4;
                }
                else {
                  iVar5 = 5;
                }
              }
              else if (uVar3 < 8) {
                iVar5 = 5;
              }
              else if (uVar3 < 0x400) {
                iVar5 = 6;
              }
              else if (uVar3 < 0x20000) {
                iVar5 = 7;
              }
              else if (uVar3 < 0x1000000) {
                iVar5 = 8;
              }
              else if ((int)uVar3 < 0) {
                iVar5 = 10;
              }
              else {
                iVar5 = 9;
              }
              piVar13 = (int *)((int)piVar13 + iVar5);
              puVar11 = puVar10;
            } while ((uint *)(iVar8 + (int)piVar15 * 8 + -8) != puVar10);
            break;
          case 5:
          case 9:
          case 0xb:
            in_r12 = in_r12 + (int)piVar15 * 2;
            goto LAB_0c32b284;
          case 6:
code_r0x0c32b4f6:
            piVar13 = (int *)0x0;
            puVar11 = (uint *)(iVar8 + -4);
            do {
              puVar11 = puVar11 + 1;
              uVar3 = *puVar11;
              if (uVar3 < 0x80) {
                iVar5 = 1;
              }
              else if (uVar3 < 0x4000) {
                iVar5 = 2;
              }
              else if (uVar3 < 0x200000) {
                iVar5 = 3;
              }
              else if (uVar3 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar13 = (int *)((int)piVar13 + iVar5);
            } while ((uint *)(iVar8 + (int)piVar15 * 4 + -4) != puVar11);
            break;
          case 0xc:
            in_r12 = (int *)((int)in_r12 + (int)piVar15);
            goto LAB_0c32b284;
          case 0xe:
code_r0x0c32b532:
            piVar17 = (int *)0x0;
            puVar14 = (undefined4 *)(iVar8 + -4);
            piVar13 = (int *)0x0;
            do {
              puVar14 = puVar14 + 1;
              uVar9 = func_0x0c5975d8(*puVar14);
              if (uVar9 < 0x80) {
                iVar5 = 1;
              }
              else if (uVar9 < 0x4000) {
                iVar5 = 2;
              }
              else if (uVar9 < 0x200000) {
                iVar5 = 3;
              }
              else if (uVar9 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar17 = (int *)((int)piVar17 + 1);
              piVar13 = (int *)((int)piVar13 + uVar9 + iVar5);
            } while (piVar15 != piVar17);
            goto code_r0x0c32b268;
          case 0xf:
code_r0x0c32b5c6:
            piVar13 = (int *)0x0;
            piVar17 = (int *)0x0;
            do {
              uVar3 = *(uint *)(iVar8 + (int)piVar17 * 8);
              if (uVar3 < 0x80) {
                iVar5 = 1;
              }
              else if (uVar3 < 0x4000) {
                iVar5 = 2;
              }
              else if (uVar3 < 0x200000) {
                iVar5 = 3;
              }
              else if (uVar3 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar17 = (int *)((int)piVar17 + 1);
              piVar13 = (int *)((int)piVar13 + uVar3 + iVar5);
            } while (piVar15 != piVar17);
            break;
          case 0x10:
code_r0x0c32b57c:
            piVar17 = (int *)0x0;
            puVar14 = (undefined4 *)(iVar8 + -4);
            piVar13 = (int *)0x0;
            do {
              puVar14 = puVar14 + 1;
              uVar9 = FUN_0c32b120(*puVar14);
              if (uVar9 < 0x80) {
                iVar5 = 1;
              }
              else if (uVar9 < 0x4000) {
                iVar5 = 2;
              }
              else if (uVar9 < 0x200000) {
                iVar5 = 3;
              }
              else if (uVar9 < 0x10000000) {
                iVar5 = 4;
              }
              else {
                iVar5 = 5;
              }
              piVar17 = (int *)((int)piVar17 + 1);
              piVar13 = (int *)((int)piVar13 + uVar9 + iVar5);
            } while (piVar15 != piVar17);
code_r0x0c32b268:
            unaff_r9 = (int *)*param_1;
            unaff_r11 = unaff_r9[6];
            uVar9 = *(uint *)(iVar12 + 0x1c) & 1;
            break;
          default:
            goto LAB_0c32b284;
          }
          piVar15 = piVar13;
          if (uVar9 == 0) {
            in_r12 = (int *)((int)in_r12 + (int)piVar15);
LAB_0c32b284:
            unaff_r6 = unaff_r6 + (int)in_r12;
          }
          else {
code_r0x0c32b360:
            if (piVar15 < (int *)0x80) {
              unaff_r6 = unaff_r6 + (int)piVar15 + (int)in_r12 + 1;
            }
            else if (piVar15 < (int *)0x4000) {
code_r0x0c32b674:
              unaff_r6 = unaff_r6 + (int)piVar15 + (int)in_r12 + 2;
            }
            else if (piVar15 < (int *)0x200000) {
              unaff_r6 = unaff_r6 + (int)piVar15 + (int)in_r12 + 3;
            }
            else {
              if (piVar15 < (int *)0x10000000) {
                iVar5 = (int)piVar15 + (int)in_r12 + 4;
              }
              else {
                iVar5 = (int)piVar15 + (int)in_r12 + 5;
              }
              unaff_r6 = unaff_r6 + iVar5;
            }
          }
LAB_0c32b286:
          unaff_r5 = unaff_r5 + 1;
          if (unaff_r11 <= unaff_r5) goto LAB_0c32b1fc;
        }
      }
      if (-1 < *(int *)(iVar12 + 0x1c) << 0x1d) {
        cVar4 = *(char *)(iVar12 + 9);
        if ((cVar4 == '\x10') || (cVar4 == '\x0e')) {
          if ((*(int *)((int)param_1 + iVar8) != 0) &&
             (*(int *)((int)param_1 + iVar8) != *(int *)(iVar12 + 0x18))) goto LAB_0c32b1e6;
        }
        else if (*(int *)((int)param_1 + iVar5) != 0) {
LAB_0c32b1e6:
          iVar5 = FUN_0c32b6d0(*(undefined4 *)(iVar12 + 4),cVar4,iVar16);
          unaff_r9 = (int *)*param_1;
          unaff_r6 = unaff_r6 + iVar5;
          unaff_r11 = unaff_r9[6];
        }
        goto LAB_0c32b1f6;
      }
LAB_0c32b2b2:
      iVar2 = *(int *)(iVar12 + 4);
      if (*(int *)((int)param_1 + iVar5) != iVar2) goto LAB_0c32b1f6;
      cVar4 = *(char *)(iVar12 + 9);
      if ((cVar4 == '\x10') || (cVar4 == '\x0e')) {
        if ((*(int *)((int)param_1 + iVar8) == 0) ||
           (*(int *)((int)param_1 + iVar8) == *(int *)(iVar12 + 0x18))) goto LAB_0c32b1f6;
        iVar5 = FUN_0c32b6d0(iVar2,cVar4,iVar16);
        unaff_r9 = (int *)*param_1;
        unaff_r11 = unaff_r9[6];
      }
      else {
        iVar5 = FUN_0c32b6d0(iVar2,cVar4,iVar16);
        unaff_r9 = (int *)*param_1;
        unaff_r11 = unaff_r9[6];
      }
      unaff_r6 = unaff_r6 + iVar5;
      unaff_r5 = unaff_r5 + 1;
    } while (unaff_r5 < unaff_r11);
  }
LAB_0c32b1fc:
  if (param_1[1] != 0) {
    puVar10 = (uint *)param_1[2];
    puVar11 = puVar10 + param_1[1] * 4;
    do {
      while (uVar9 = *puVar10, uVar9 < 0x10) {
        puVar1 = puVar10 + 2;
        puVar10 = puVar10 + 4;
        unaff_r6 = unaff_r6 + *puVar1 + 1;
        if (puVar10 == puVar11) {
          return unaff_r6;
        }
      }
      if (uVar9 < 0x800) {
        iVar5 = 2;
      }
      else if (uVar9 < 0x40000) {
        iVar5 = 3;
      }
      else if (uVar9 < 0x2000000) {
        iVar5 = 4;
      }
      else {
        iVar5 = 5;
      }
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 4;
      unaff_r6 = unaff_r6 + iVar5 + *puVar1;
    } while (puVar10 != puVar11);
  }
  return unaff_r6;
}


