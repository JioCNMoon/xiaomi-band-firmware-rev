// FUN_0c2370b0 @ 0xc2370b0  (thumb)

undefined4 FUN_0c2370b0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 unaff_r4;
  int *piVar13;
  int *piVar14;
  undefined4 unaff_r5;
  int *piVar15;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  undefined4 in_lr;
  int iVar17;
  undefined8 uVar18;
  
code_r0x0c2370b0:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r11;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
  piVar15 = (int *)0x0;
  *param_2 = 0;
  *param_3 = 0;
  unaff_r8 = *(int **)(param_4 + 0x10);
  puVar1 = (undefined4 *)((int)register0x00000054 + -0x88);
  *(int **)((int)register0x00000054 + -0x74) = param_3;
  *(undefined4 **)((int)register0x00000054 + -0x70) = param_2;
  iVar5 = unaff_r8[8];
  *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
  piVar16 = *(int **)register0x00000054;
  *(int *)((int)register0x00000054 + -0x5c) = param_4;
  unaff_r9 = piVar16;
  unaff_r10 = unaff_r8;
  if (iVar5 < 1) {
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    unaff_r9 = piVar15;
    piVar9 = piVar15;
  }
  else {
    piVar13 = unaff_r8 + 0xc;
    if (((uint)piVar16 & 0x10) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      *(undefined4 *)((int)register0x00000054 + -100) = 0;
      piVar15 = (int *)0x0;
      unaff_r11 = (int *)0x0;
      do {
        param_3 = (int *)piVar13[1];
        if (param_3 != (int *)0x0) {
          in_r12 = (int *)(uint)(*(byte *)((int)piVar13 + 3) >> 2);
          if ((int)param_3 < 0) {
LAB_0c237336:
            unaff_r10 = (int *)0x0;
          }
          else {
            iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
            bVar2 = *(byte *)(iVar7 + 0xb) >> 6;
            if (bVar2 == 2) {
LAB_0c237380:
              unaff_r10 = (int *)0x1;
            }
            else {
              if (bVar2 != 3) {
                if (bVar2 == 1) goto LAB_0c237336;
                goto LAB_0c2378ec;
              }
              uVar3 = *(uint *)(iVar7 + 8) & 0x3fffffff;
              if (uVar3 == 0) goto LAB_0c237380;
              if (uVar3 != 1) goto LAB_0c2378ec;
              unaff_r10 = (int *)0x2;
            }
          }
          if (((int)piVar16 >> (int)unaff_r10) << 0x1f < 0) {
            in_r12 = (int *)((uint)in_r12 & 0x30);
            if (((in_r12 == (int *)0x20) && (((uint)piVar16 & 0x30) != 0)) &&
               (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)register0x00000054 + -0x5c) + 0x14
                                                   ) + (int)piVar15 * 8) + 0x10) + 4) == 4))
            goto LAB_0c23770e;
            iVar5 = FUN_0c21094c(param_1,(undefined4 *)((int)register0x00000054 + -0x4c));
            if (iVar5 == 0) {
              iVar5 = unaff_r8[8];
              if (unaff_r10 == (int *)0x0) {
                *(int *)((int)register0x00000054 + -0x60) =
                     *(int *)((int)register0x00000054 + -0x60) + 1;
              }
              else {
                *(int *)((int)register0x00000054 + -100) =
                     *(int *)((int)register0x00000054 + -100) + 1;
              }
            }
            else {
              iVar5 = unaff_r8[8];
              unaff_r11 = (int *)((int)unaff_r11 + 1);
            }
          }
        }
        piVar15 = (int *)((int)piVar15 + 1);
        piVar13 = piVar13 + 2;
      } while ((int)piVar15 < iVar5);
    }
    else {
      unaff_r11 = (int *)0x0;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      *(undefined4 *)((int)register0x00000054 + -100) = 0;
      do {
        while( true ) {
          param_3 = (int *)piVar13[1];
          if (param_3 != (int *)0x0) break;
LAB_0c2370f4:
          piVar15 = (int *)((int)piVar15 + 1);
          piVar13 = piVar13 + 2;
          if (iVar5 <= (int)piVar15) goto LAB_0c23717e;
        }
        uVar3 = (uint)(*(byte *)((int)piVar13 + 3) >> 2);
        if ((int)param_3 < 0) {
LAB_0c237134:
          in_r12 = (int *)0x0;
          unaff_r10 = (int *)0x0;
        }
        else {
          iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
          in_r12 = (int *)(uint)(*(byte *)(iVar7 + 0xb) >> 6);
          if (in_r12 == (int *)0x2) {
LAB_0c23736e:
            in_r12 = (int *)0x1;
            unaff_r10 = (int *)0x1;
          }
          else {
            if (in_r12 != (int *)0x3) {
              if (in_r12 == (int *)0x1) goto LAB_0c237134;
              goto LAB_0c2378ec;
            }
            in_r12 = (int *)(*(uint *)(iVar7 + 8) & 0x3fffffff);
            if (in_r12 == (int *)0x0) goto LAB_0c23736e;
            if (in_r12 != (int *)0x1) goto LAB_0c2378ec;
            in_r12 = (int *)0x2;
            unaff_r10 = (int *)0x2;
          }
        }
        if ((-1 < (int)(uVar3 << 0x1d)) ||
           (in_r12 = (int *)((int)piVar16 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
        goto LAB_0c2370f4;
        if (((uVar3 & 0x30) == 0x20) &&
           ((((uint)piVar16 & 0x30) != 0 &&
            (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)register0x00000054 + -0x5c) + 0x14) +
                                       (int)piVar15 * 8) + 0x10) + 4) == 4)))) {
LAB_0c23770e:
          FUN_0c22af2c(param_1,param_3);
          return 0xffffffff;
        }
        iVar5 = FUN_0c21094c(param_1,(undefined4 *)((int)register0x00000054 + -0x4c));
        if (iVar5 != 0) {
          iVar5 = unaff_r8[8];
          unaff_r11 = (int *)((int)unaff_r11 + 1);
          goto LAB_0c2370f4;
        }
        iVar5 = unaff_r8[8];
        if (unaff_r10 == (int *)0x0) {
          *(int *)((int)register0x00000054 + -0x60) = *(int *)((int)register0x00000054 + -0x60) + 1;
          goto LAB_0c2370f4;
        }
        piVar15 = (int *)((int)piVar15 + 1);
        *(int *)((int)register0x00000054 + -100) = *(int *)((int)register0x00000054 + -100) + 1;
        piVar13 = piVar13 + 2;
      } while ((int)piVar15 < iVar5);
    }
LAB_0c23717e:
    unaff_r9 = *(int **)((int)register0x00000054 + -100);
    piVar9 = unaff_r11;
  }
  iVar5 = *(int *)((int)register0x00000054 + -0x5c);
  unaff_r8 = piVar16;
  if ((int)((uint)*(byte *)(iVar5 + 5) << 0x1d) < 0) {
    piVar15 = (int *)((uint)*(byte *)(iVar5 + 5) << 0x1c);
    if ((int)piVar15 < 0) {
      if (((uint)piVar16 & 1) != 0) {
        piVar9 = (int *)((int)piVar9 + *(int *)(iVar5 + 0x28));
      }
    }
    else if (*(ushort *)(iVar5 + 6) == 5) {
      if ((((uint)piVar16 & 1) != 0) && (*(int *)(iVar5 + 0x24) == -7)) {
        piVar9 = (int *)((int)piVar9 + (*(uint *)(*(int *)(iVar5 + 0x20) + 4) & 0x7fffffff));
      }
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                       (uint)*(ushort *)(iVar5 + 6) * 0x18 + 0x14);
      if ((iVar5 != 0) && (pcVar12 = *(code **)(iVar5 + 4), pcVar12 != (code *)0x0)) {
        *(undefined4 *)((int)register0x00000054 + -0x90) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        *(undefined4 *)((int)register0x00000054 + -0x8c) = 0xffffffff;
        iVar5 = (*pcVar12)(param_1,(undefined4 *)((int)register0x00000054 + -0x54),
                           (undefined4 *)((int)register0x00000054 + -0x50));
        if (iVar5 != 0) {
          return 0xffffffff;
        }
        param_3 = *(int **)((int)register0x00000054 + -0x50);
        if (param_3 != (int *)0x0) {
          piVar8 = (int *)((int)piVar16 >> 1);
          unaff_r11 = piVar9;
          if (((uint)piVar16 & 0x30) == 0) {
            in_r12 = *(int **)(param_1 + 0x10);
            piVar15 = (int *)(*(int *)((int)register0x00000054 + -0x54) + 4);
            piVar4 = (int *)0x0;
            iVar5 = 0;
            do {
              piVar14 = piVar16;
              if (-1 < piVar15[(int)piVar4 * 2]) {
                piVar13 = *(int **)(in_r12[0xe] + piVar15[(int)piVar4 * 2] * 4);
                bVar2 = *(byte *)((int)piVar13 + 0xb) >> 6;
                piVar14 = piVar8;
                if (bVar2 != 2) {
                  if (bVar2 == 3) {
                    if (((piVar13[2] & 0x3fffffffU) != 0) &&
                       (piVar14 = (int *)((int)piVar16 >> 2), (piVar13[2] & 0x3fffffffU) != 1))
                    goto LAB_0c2378ec;
                  }
                  else {
                    piVar14 = piVar16;
                    if (bVar2 != 1) goto LAB_0c2378ec;
                  }
                }
              }
              piVar4 = (int *)((int)piVar4 + 1);
              if ((int)piVar14 << 0x1f < 0) {
                iVar5 = iVar5 + 1;
              }
            } while (param_3 != piVar4);
            unaff_r9 = (int *)((int)unaff_r9 + iVar5);
          }
          else {
            *(uint *)((int)register0x00000054 + -100) = (uint)piVar16 & 0x10;
            *(int **)((int)register0x00000054 + -0x68) = unaff_r9;
            piVar13 = (int *)0x0;
            unaff_r9 = (int *)0x0;
            do {
              iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x54) + (int)piVar13 * 8 + 4);
              piVar15 = (int *)((int)piVar13 * 8);
              piVar4 = piVar16;
              if (-1 < iVar5) {
                iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar5 * 4);
                bVar2 = *(byte *)(iVar5 + 0xb) >> 6;
                piVar4 = piVar8;
                if (bVar2 != 2) {
                  unaff_r10 = piVar8;
                  if (bVar2 == 3) {
                    uVar3 = *(uint *)(iVar5 + 8) & 0x3fffffff;
                    if ((uVar3 != 0) && (piVar4 = (int *)((int)piVar16 >> 2), uVar3 != 1))
                    goto LAB_0c2378ec;
                  }
                  else {
                    piVar4 = piVar16;
                    if (bVar2 != 1) goto LAB_0c2378ec;
                  }
                }
              }
              if ((int)piVar4 << 0x1f < 0) {
                iVar5 = FUN_0c236ee8(param_1,(undefined4 *)((int)register0x00000054 + -0x48),
                                     *(undefined4 *)((int)register0x00000054 + -0x5c));
                if (iVar5 < 0) {
                  if (*(int *)((int)register0x00000054 + -0x54) == 0) {
                    return 0xffffffff;
                  }
                  FUN_0c211b10(param_1,*(int *)((int)register0x00000054 + -0x54),
                               *(undefined4 *)((int)register0x00000054 + -0x50));
                  return 0xffffffff;
                }
                if (iVar5 == 0) {
                  *(undefined4 *)(*(int *)((int)register0x00000054 + -0x54) + (int)piVar15) = 0;
                  param_3 = *(int **)((int)register0x00000054 + -0x50);
                  if (*(int *)((int)register0x00000054 + -100) != 0) goto LAB_0c237870;
                }
                else {
                  *(uint *)((int)register0x00000054 + -0x6c) =
                       *(uint *)((int)register0x00000054 + -0x48) & 4;
                  FUN_0c215384(param_1,(undefined4 *)((int)register0x00000054 + -0x48));
                  iVar7 = *(int *)((int)register0x00000054 + -0x6c);
                  iVar5 = iVar7;
                  if (iVar7 != 0) {
                    iVar5 = 1;
                  }
                  *(int *)(*(int *)((int)register0x00000054 + -0x54) + (int)piVar15) = iVar5;
                  if (*(int *)((int)register0x00000054 + -100) == 0) {
                    param_3 = *(int **)((int)register0x00000054 + -0x50);
                  }
                  else {
                    param_3 = *(int **)((int)register0x00000054 + -0x50);
                    if (iVar7 == 0) goto LAB_0c237870;
                  }
                }
                unaff_r9 = (int *)((int)unaff_r9 + 1);
              }
LAB_0c237870:
              piVar13 = (int *)((int)piVar13 + 1);
            } while (piVar13 < param_3);
            unaff_r9 = (int *)(*(int *)((int)register0x00000054 + -0x68) + (int)unaff_r9);
          }
        }
      }
    }
  }
  piVar8 = (int *)(*(int *)((int)register0x00000054 + -0x60) + (int)piVar9);
  iVar7 = (int)piVar8 + (int)unaff_r9;
  iVar5 = iVar7;
  if (iVar7 < 1) {
    iVar5 = 1;
  }
  *(int *)((int)register0x00000054 + -100) = iVar7;
  piVar4 = (int *)FUN_0c23011c(param_1,iVar5 << 3);
  if (piVar4 == (int *)0x0) {
    if (*(int *)((int)register0x00000054 + -0x54) == 0) {
      return 0xffffffff;
    }
    FUN_0c211b10(param_1,*(int *)((int)register0x00000054 + -0x54),
                 *(undefined4 *)((int)register0x00000054 + -0x50));
    return 0xffffffff;
  }
  iVar7 = *(int *)(*(int *)((int)register0x00000054 + -0x5c) + 0x10);
  iVar5 = *(int *)(iVar7 + 0x20);
  piVar13 = (int *)(iVar7 + 0x30);
  if (iVar5 < 1) {
    *(undefined4 *)((int)register0x00000054 + -0x78) = 1;
    *(int **)((int)register0x00000054 + -0x6c) = piVar9;
    *(int **)((int)register0x00000054 + -0x68) = piVar8;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
LAB_0c23747e:
    iVar5 = *(int *)((int)register0x00000054 + -0x5c);
    bVar2 = *(byte *)(iVar5 + 5);
  }
  else {
    if (((uint)piVar16 & 0x10) == 0) {
      *(int **)((int)register0x00000054 + -0x6c) = piVar9;
      *(int **)((int)register0x00000054 + -0x68) = piVar8;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 1;
      *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
      *(int **)((int)register0x00000054 + -0x7c) = piVar8;
      *(int *)((int)register0x00000054 + -0x80) = iVar7;
      piVar8 = (int *)0x0;
      do {
        while( true ) {
          piVar15 = piVar8;
          param_3 = (int *)piVar13[1];
          if (param_3 != (int *)0x0) break;
LAB_0c2373d0:
          piVar13 = piVar13 + 2;
          piVar8 = (int *)((int)piVar15 + 1);
          if (iVar5 <= (int)piVar15 + 1) goto LAB_0c237474;
        }
        unaff_r10 = (int *)(uint)(*(byte *)((int)piVar13 + 3) >> 2);
        if ((int)param_3 < 0) {
LAB_0c237406:
          unaff_r8 = (int *)0x0;
        }
        else {
          in_r12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
          bVar2 = *(byte *)((int)in_r12 + 0xb) >> 6;
          if (bVar2 == 2) {
LAB_0c2374d0:
            unaff_r8 = (int *)0x1;
          }
          else {
            unaff_r11 = piVar4;
            if (bVar2 != 3) {
              unaff_r9 = piVar16;
              if (bVar2 == 1) goto LAB_0c237406;
              goto LAB_0c2378ec;
            }
            if ((in_r12[2] & 0x3fffffffU) == 0) goto LAB_0c2374d0;
            unaff_r9 = piVar16;
            if ((in_r12[2] & 0x3fffffffU) != 1) goto LAB_0c2378ec;
            unaff_r8 = (int *)0x2;
          }
        }
        if (-1 < ((int)piVar16 >> (int)unaff_r8) << 0x1f) goto LAB_0c2373d0;
        *puVar1 = piVar9;
        *(int **)((int)register0x00000054 + -0x84) = param_3;
        iVar5 = FUN_0c21094c(param_1,(undefined4 *)((int)register0x00000054 + -0x4c));
        piVar9 = (int *)*puVar1;
        iVar7 = *(int *)((int)register0x00000054 + -0x84);
        if (iVar5 == 0) {
          if (unaff_r8 == (int *)0x0) {
            iVar5 = *(int *)((int)register0x00000054 + -0x6c);
            *(int *)((int)register0x00000054 + -0x6c) = iVar5 + 1;
          }
          else {
            iVar5 = *(int *)((int)register0x00000054 + -0x68);
            *(int *)((int)register0x00000054 + -0x68) = iVar5 + 1;
          }
        }
        else {
          iVar5 = *(int *)((int)register0x00000054 + -0x60);
          *(int *)((int)register0x00000054 + -0x60) = iVar5 + 1;
          *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
        }
        unaff_r8 = piVar4 + iVar5 * 2;
        if (0xd3 < iVar7) {
          in_r12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
          *in_r12 = *in_r12 + 1;
        }
        unaff_r8[1] = iVar7;
        piVar4[iVar5 * 2] = (uint)((int)unaff_r10 << 0x1d) >> 0x1f;
        iVar5 = *(int *)(*(int *)((int)register0x00000054 + -0x80) + 0x20);
        piVar13 = piVar13 + 2;
        piVar8 = (int *)((int)piVar15 + 1);
      } while ((int)piVar15 + 1 < iVar5);
LAB_0c237474:
      piVar15 = (int *)((int)piVar15 + 1);
      piVar8 = *(int **)((int)register0x00000054 + -0x7c);
      goto LAB_0c23747e;
    }
    *(int **)((int)register0x00000054 + -0x6c) = piVar9;
    *(int **)((int)register0x00000054 + -0x68) = piVar8;
    *(int **)((int)register0x00000054 + -0x7c) = piVar9;
    *(undefined4 *)((int)register0x00000054 + -0x78) = 1;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(int *)((int)register0x00000054 + -0x80) = iVar7;
    piVar9 = (int *)0x0;
    do {
      while( true ) {
        piVar15 = piVar9;
        param_3 = (int *)piVar13[1];
        if (param_3 != (int *)0x0) break;
LAB_0c2371ec:
        piVar13 = piVar13 + 2;
        piVar9 = (int *)((int)piVar15 + 1);
        if (iVar5 <= (int)piVar15 + 1) goto LAB_0c2372a0;
      }
      if ((int)param_3 < 0) {
LAB_0c237232:
        in_r12 = (int *)0x0;
        unaff_r8 = (int *)0x0;
      }
      else {
        iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
        in_r12 = (int *)(uint)(*(byte *)(iVar7 + 0xb) >> 6);
        if (in_r12 == (int *)0x2) {
LAB_0c237392:
          in_r12 = (int *)0x1;
          unaff_r8 = (int *)0x1;
        }
        else {
          unaff_r10 = piVar4;
          unaff_r11 = piVar8;
          if (in_r12 != (int *)0x3) {
            unaff_r9 = piVar16;
            if (in_r12 == (int *)0x1) goto LAB_0c237232;
            goto LAB_0c2378ec;
          }
          in_r12 = (int *)(*(uint *)(iVar7 + 8) & 0x3fffffff);
          if (in_r12 == (int *)0x0) goto LAB_0c237392;
          unaff_r9 = piVar16;
          if (in_r12 != (int *)0x1) goto LAB_0c2378ec;
          in_r12 = (int *)0x2;
          unaff_r8 = (int *)0x2;
        }
      }
      if (((((uint)*(byte *)((int)piVar13 + 3) << 0x18) >> 0x1a & 4) == 0) ||
         (in_r12 = (int *)((int)piVar16 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
      goto LAB_0c2371ec;
      *(int **)((int)register0x00000054 + -0x84) = param_3;
      iVar5 = FUN_0c21094c(param_1,(undefined4 *)((int)register0x00000054 + -0x4c));
      iVar7 = *(int *)((int)register0x00000054 + -0x84);
      if (iVar5 == 0) {
        if (unaff_r8 == (int *)0x0) {
          iVar5 = *(int *)((int)register0x00000054 + -0x6c);
          *(int *)((int)register0x00000054 + -0x6c) = iVar5 + 1;
        }
        else {
          iVar5 = *(int *)((int)register0x00000054 + -0x68);
          *(int *)((int)register0x00000054 + -0x68) = iVar5 + 1;
        }
      }
      else {
        iVar5 = *(int *)((int)register0x00000054 + -0x60);
        *(int *)((int)register0x00000054 + -0x60) = iVar5 + 1;
        *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
      }
      in_r12 = piVar4 + iVar5 * 2;
      if (0xd3 < iVar7) {
        piVar9 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
        *piVar9 = *piVar9 + 1;
      }
      in_r12[1] = iVar7;
      iVar7 = *(int *)((int)register0x00000054 + -0x80);
      piVar4[iVar5 * 2] = 1;
      iVar5 = *(int *)(iVar7 + 0x20);
      piVar13 = piVar13 + 2;
      piVar9 = (int *)((int)piVar15 + 1);
    } while ((int)piVar15 + 1 < iVar5);
LAB_0c2372a0:
    piVar15 = (int *)((int)piVar15 + 1);
    iVar5 = *(int *)((int)register0x00000054 + -0x5c);
    bVar2 = *(byte *)(iVar5 + 5);
    piVar9 = *(int **)((int)register0x00000054 + -0x7c);
  }
  piVar14 = (int *)(uint)bVar2;
  unaff_r9 = piVar4;
  unaff_r11 = piVar9;
  if ((int)piVar14 << 0x1d < 0) {
    piVar14 = (int *)((uint)piVar14 & 8);
    if ((bVar2 & 8) == 0) {
      if (*(short *)(iVar5 + 6) != 5) {
        piVar10 = *(int **)((int)register0x00000054 + -0x54);
        piVar15 = *(int **)((int)register0x00000054 + -0x50);
        iVar5 = *(int *)(param_1 + 0x10);
        if (piVar15 == (int *)0x0) goto LAB_0c2375f2;
        *(uint *)((int)register0x00000054 + -0x5c) = (uint)piVar16 & 1;
        piVar13 = (int *)((uint)piVar16 & 0x10);
        if (piVar13 == (int *)0x0) goto LAB_0c23777e;
        *(int **)((int)register0x00000054 + -0x7c) = piVar8;
        piVar8 = *(int **)((int)register0x00000054 + -0x68);
        piVar13 = piVar14;
        in_r12 = piVar15;
        goto LAB_0c2375a6;
      }
      if ((((uint)piVar16 & 1) == 0) ||
         (*(int *)(*(int *)((int)register0x00000054 + -0x5c) + 0x24) != -7)) goto LAB_0c2372b4;
      uVar3 = *(uint *)(*(int *)(*(int *)((int)register0x00000054 + -0x5c) + 0x20) + 4) & 0x7fffffff
      ;
    }
    else {
      if (((uint)piVar16 & 1) == 0) goto LAB_0c2372b4;
      uVar3 = *(uint *)(iVar5 + 0x28);
    }
    if (0 < (int)uVar3) {
      uVar11 = 0;
      piVar15 = (int *)0x1;
      iVar5 = *(int *)((int)register0x00000054 + -0x60);
      piVar14 = piVar4 + iVar5 * 2 + 1;
      do {
        piVar14[uVar11 * 2] = uVar11 | 0x80000000;
        piVar4[iVar5 * 2 + uVar11 * 2] = 1;
        uVar11 = uVar11 + 1;
      } while (uVar3 != uVar11);
      *(uint *)((int)register0x00000054 + -0x60) = *(int *)((int)register0x00000054 + -0x60) + uVar3
      ;
    }
  }
LAB_0c2372b4:
  while (piVar10 = *(int **)((int)register0x00000054 + -0x60), piVar9 == piVar10) {
    piVar10 = *(int **)((int)register0x00000054 + -0x6c);
    if (piVar8 != piVar10) goto LAB_0c237744;
    piVar10 = *(int **)((int)register0x00000054 + -0x68);
    if (piVar10 == *(int **)((int)register0x00000054 + -100)) {
      if ((piVar9 != (int *)0x0) && (*(int *)((int)register0x00000054 + -0x78) == 0)) {
        *(int *)((int)register0x00000054 + -0x90) = param_1;
        FUN_0c277130(piVar4,piVar9,8,0xc21269d);
      }
      uVar6 = *(undefined4 *)((int)register0x00000054 + -100);
      **(undefined4 **)((int)register0x00000054 + -0x70) = piVar4;
      **(undefined4 **)((int)register0x00000054 + -0x74) = uVar6;
      return 0;
    }
    piVar13 = (int *)0x0;
    iVar5 = FUN_0ca3dfe4(0x2cbe1774,0x1e83);
LAB_0c23777e:
    *(int **)((int)register0x00000054 + -0x7c) = piVar8;
    piVar8 = *(int **)((int)register0x00000054 + -0x68);
    do {
      iVar7 = piVar10[(int)piVar13 * 2 + 1];
      in_r12 = (int *)piVar10[(int)piVar13 * 2];
      if (iVar7 < 0) {
        if (*(int *)((int)register0x00000054 + -0x5c) != 0) goto LAB_0c23778a;
      }
      else {
        iVar17 = *(int *)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
        param_3 = (int *)(uint)(*(byte *)(iVar17 + 0xb) >> 6);
        if (param_3 == (int *)0x2) {
LAB_0c2377f2:
          iVar17 = 1;
        }
        else {
          unaff_r10 = piVar8;
          if (param_3 == (int *)0x3) {
            param_3 = (int *)(*(uint *)(iVar17 + 8) & 0x3fffffff);
            if (param_3 == (int *)0x0) goto LAB_0c2377f2;
            unaff_r8 = piVar16;
            if (param_3 != (int *)0x1) goto LAB_0c2378ec;
            iVar17 = 2;
          }
          else {
            unaff_r8 = piVar16;
            if (param_3 != (int *)0x1) goto LAB_0c2378ec;
            iVar17 = 0;
          }
        }
        if (((int)piVar16 >> iVar17) << 0x1f < 0) {
LAB_0c23778a:
          piVar4[(int)piVar8 * 2 + 1] = iVar7;
          piVar4[(int)piVar8 * 2] = (int)in_r12;
          iVar5 = *(int *)(param_1 + 0x10);
          piVar8 = (int *)((int)piVar8 + 1);
          piVar10 = *(int **)((int)register0x00000054 + -0x54);
          piVar15 = *(int **)((int)register0x00000054 + -0x50);
        }
        else if (0xd3 < iVar7) {
          FUN_0c212368();
          piVar10 = *(int **)((int)register0x00000054 + -0x54);
          piVar15 = *(int **)((int)register0x00000054 + -0x50);
          iVar5 = *(int *)(param_1 + 0x10);
        }
      }
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar13 < piVar15);
LAB_0c2375ea:
    *(int **)((int)register0x00000054 + -0x68) = piVar8;
    piVar8 = *(int **)((int)register0x00000054 + -0x7c);
    piVar14 = piVar13;
LAB_0c2375f2:
    (**(code **)(iVar5 + 4))(iVar5 + 0x10,piVar10);
  }
  FUN_0ca3dfe4(0x2cbe1774,0x1e81,0);
LAB_0c237744:
  uVar18 = FUN_0ca3dfe4(0x2cbe1774,0x1e82,0);
  piVar13 = piVar14;
  do {
    iVar7 = (int)((ulonglong)uVar18 >> 0x20);
    iVar5 = (int)uVar18;
    if ((piVar15 != (int *)0x0) && (*(int *)((int)register0x00000054 + -0x5c) != 0))
    goto LAB_0c237680;
    while( true ) {
      piVar13 = (int *)((int)piVar13 + 1);
      if (in_r12 <= piVar13) goto LAB_0c2375ea;
LAB_0c2375a6:
      iVar7 = piVar10[(int)piVar13 * 2 + 1];
      uVar18 = CONCAT44(iVar7,iVar5);
      piVar15 = (int *)piVar10[(int)piVar13 * 2];
      if (iVar7 < 0) break;
      iVar17 = *(int *)(*(int *)(iVar5 + 0x38) + iVar7 * 4);
      param_3 = (int *)(uint)(*(byte *)(iVar17 + 0xb) >> 6);
      if (param_3 == (int *)0x2) {
LAB_0c2376a2:
        iVar17 = 1;
      }
      else {
        unaff_r10 = piVar8;
        if (param_3 == (int *)0x3) {
          param_3 = (int *)(*(uint *)(iVar17 + 8) & 0x3fffffff);
          if (param_3 == (int *)0x0) goto LAB_0c2376a2;
          unaff_r8 = piVar16;
          if (param_3 != (int *)0x1) goto LAB_0c2378ec;
          iVar17 = 2;
        }
        else {
          unaff_r8 = piVar16;
          if (param_3 != (int *)0x1) goto LAB_0c2378ec;
          iVar17 = 0;
        }
      }
      if ((piVar15 == (int *)0x0) || (-1 < ((int)piVar16 >> iVar17) << 0x1f)) {
        if (0xd3 < iVar7) {
          FUN_0c212368();
          piVar10 = *(int **)((int)register0x00000054 + -0x54);
          in_r12 = *(int **)((int)register0x00000054 + -0x50);
          iVar5 = *(int *)(param_1 + 0x10);
        }
      }
      else {
LAB_0c237680:
        piVar4[(int)piVar8 * 2 + 1] = iVar7;
        piVar4[(int)piVar8 * 2] = (int)piVar15;
        iVar5 = *(int *)(param_1 + 0x10);
        piVar8 = (int *)((int)piVar8 + 1);
        piVar10 = *(int **)((int)register0x00000054 + -0x54);
        in_r12 = *(int **)((int)register0x00000054 + -0x50);
      }
    }
  } while( true );
LAB_0c2378ec:
  uVar6 = 0xc2378f1;
  param_1 = FUN_0ca47fd4();
  unaff_r6 = 0x9d;
  param_2 = (undefined4 *)((uint)piVar13 >> 0x10);
  *(undefined4 *)((int)register0x00000054 + -0x94) = uVar6;
  *(undefined4 **)((int)register0x00000054 + -0x98) = puVar1;
  *(undefined4 *)((int)register0x00000054 + -0x9c) = piVar15;
  *(undefined4 *)((int)register0x00000054 + -0xa0) = 0;
  param_4 = *(int *)((int)register0x00000054 + -0x90);
  if (*(int *)((int)register0x00000054 + -0x8c) != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return 0xffffffff;
  }
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((int)register0x00000054 + -0x88);
  unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0xa0);
  unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x9c);
  unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x98);
  in_lr = *(undefined4 *)((int)register0x00000054 + -0x94);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x90);
  goto code_r0x0c2370b0;
}


