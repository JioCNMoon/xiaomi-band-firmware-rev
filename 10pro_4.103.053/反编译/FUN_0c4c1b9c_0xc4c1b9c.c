// FUN_0c4c1b9c @ 0xc4c1b9c  (thumb)

undefined4 FUN_0c4c1b9c(int param_1,undefined4 *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  int *unaff_r5;
  int unaff_r6;
  int iVar14;
  int *unaff_r7;
  int *piVar15;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  int *piVar16;
  int in_lr;
  undefined8 uVar17;
  
  piVar16 = (int *)register0x00000054;
FUN_0c2378f8:
  piVar16[-1] = in_lr;
  piVar16[-2] = (int)unaff_r7;
  piVar15 = piVar16 + -3;
  *piVar15 = (int)unaff_r5;
  piVar16[-4] = unaff_r4;
  iVar9 = *piVar16;
  if (piVar16[1] != -1) {
    FUN_0c22687c(param_1,0x2cbe2f54);
    return 0xffffffff;
  }
  *piVar16 = piVar16[2];
  iVar12 = piVar16[-4];
  iVar13 = *piVar15;
  iVar14 = piVar16[-2];
  piVar16[-1] = piVar16[-1];
  piVar16[-2] = (int)unaff_r11;
  *piVar15 = (int)unaff_r10;
  piVar16[-4] = (int)unaff_r9;
  piVar16[-5] = (int)unaff_r8;
  piVar16[-6] = iVar14;
  piVar16[-7] = unaff_r6;
  piVar16[-8] = iVar13;
  piVar16[-9] = iVar12;
  unaff_r5 = (int *)0x0;
  *param_2 = 0;
  *param_3 = 0;
  unaff_r8 = *(int **)(iVar9 + 0x10);
  unaff_r7 = piVar16 + -0x22;
  piVar16[-0x1d] = (int)param_3;
  piVar16[-0x1c] = (int)param_2;
  iVar12 = unaff_r8[8];
  piVar16[-0x15] = 0;
  piVar16[-0x14] = 0;
  piVar15 = (int *)*piVar16;
  piVar16[-0x17] = iVar9;
  unaff_r9 = piVar15;
  unaff_r10 = unaff_r8;
  if (iVar12 < 1) {
    piVar16[-0x18] = 0;
    unaff_r9 = unaff_r5;
    piVar5 = unaff_r5;
  }
  else {
    piVar10 = unaff_r8 + 0xc;
    if (((uint)piVar15 & 0x10) == 0) {
      piVar16[-0x18] = 0;
      piVar16[-0x19] = 0;
      unaff_r5 = (int *)0x0;
      unaff_r11 = (int *)0x0;
      do {
        param_3 = (int *)piVar10[1];
        if (param_3 != (int *)0x0) {
          in_r12 = (int *)(uint)(*(byte *)((int)piVar10 + 3) >> 2);
          if ((int)param_3 < 0) {
LAB_0c237336:
            unaff_r10 = (int *)0x0;
          }
          else {
            iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
            bVar1 = *(byte *)(iVar9 + 0xb) >> 6;
            if (bVar1 == 2) {
LAB_0c237380:
              unaff_r10 = (int *)0x1;
            }
            else {
              if (bVar1 != 3) {
                if (bVar1 == 1) goto LAB_0c237336;
                goto LAB_0c2378ec;
              }
              uVar2 = *(uint *)(iVar9 + 8) & 0x3fffffff;
              if (uVar2 == 0) goto LAB_0c237380;
              if (uVar2 != 1) goto LAB_0c2378ec;
              unaff_r10 = (int *)0x2;
            }
          }
          if (((int)piVar15 >> (int)unaff_r10) << 0x1f < 0) {
            in_r12 = (int *)((uint)in_r12 & 0x30);
            if (((in_r12 == (int *)0x20) && (((uint)piVar15 & 0x30) != 0)) &&
               (*(int *)(*(int *)(*(int *)(*(int *)(piVar16[-0x17] + 0x14) + (int)unaff_r5 * 8) +
                                 0x10) + 4) == 4)) goto LAB_0c23770e;
            iVar9 = FUN_0c21094c(param_1,piVar16 + -0x13);
            if (iVar9 == 0) {
              iVar12 = unaff_r8[8];
              if (unaff_r10 == (int *)0x0) {
                piVar16[-0x18] = piVar16[-0x18] + 1;
              }
              else {
                piVar16[-0x19] = piVar16[-0x19] + 1;
              }
            }
            else {
              iVar12 = unaff_r8[8];
              unaff_r11 = (int *)((int)unaff_r11 + 1);
            }
          }
        }
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        piVar10 = piVar10 + 2;
      } while ((int)unaff_r5 < iVar12);
    }
    else {
      unaff_r11 = (int *)0x0;
      piVar16[-0x18] = 0;
      piVar16[-0x19] = 0;
      do {
        while( true ) {
          param_3 = (int *)piVar10[1];
          if (param_3 != (int *)0x0) break;
LAB_0c2370f4:
          unaff_r5 = (int *)((int)unaff_r5 + 1);
          piVar10 = piVar10 + 2;
          if (iVar12 <= (int)unaff_r5) goto LAB_0c23717e;
        }
        uVar2 = (uint)(*(byte *)((int)piVar10 + 3) >> 2);
        if ((int)param_3 < 0) {
LAB_0c237134:
          in_r12 = (int *)0x0;
          unaff_r10 = (int *)0x0;
        }
        else {
          iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
          in_r12 = (int *)(uint)(*(byte *)(iVar9 + 0xb) >> 6);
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
            in_r12 = (int *)(*(uint *)(iVar9 + 8) & 0x3fffffff);
            if (in_r12 == (int *)0x0) goto LAB_0c23736e;
            if (in_r12 != (int *)0x1) goto LAB_0c2378ec;
            in_r12 = (int *)0x2;
            unaff_r10 = (int *)0x2;
          }
        }
        if ((-1 < (int)(uVar2 << 0x1d)) ||
           (in_r12 = (int *)((int)piVar15 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
        goto LAB_0c2370f4;
        if (((uVar2 & 0x30) == 0x20) &&
           ((((uint)piVar15 & 0x30) != 0 &&
            (*(int *)(*(int *)(*(int *)(*(int *)(piVar16[-0x17] + 0x14) + (int)unaff_r5 * 8) + 0x10)
                     + 4) == 4)))) {
LAB_0c23770e:
          FUN_0c22af2c(param_1,param_3);
          return 0xffffffff;
        }
        iVar9 = FUN_0c21094c(param_1,piVar16 + -0x13);
        if (iVar9 != 0) {
          iVar12 = unaff_r8[8];
          unaff_r11 = (int *)((int)unaff_r11 + 1);
          goto LAB_0c2370f4;
        }
        iVar12 = unaff_r8[8];
        if (unaff_r10 == (int *)0x0) {
          piVar16[-0x18] = piVar16[-0x18] + 1;
          goto LAB_0c2370f4;
        }
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        piVar16[-0x19] = piVar16[-0x19] + 1;
        piVar10 = piVar10 + 2;
      } while ((int)unaff_r5 < iVar12);
    }
LAB_0c23717e:
    unaff_r9 = (int *)piVar16[-0x19];
    piVar5 = unaff_r11;
  }
  iVar9 = piVar16[-0x17];
  unaff_r8 = piVar15;
  if ((int)((uint)*(byte *)(iVar9 + 5) << 0x1d) < 0) {
    unaff_r5 = (int *)((uint)*(byte *)(iVar9 + 5) << 0x1c);
    if ((int)unaff_r5 < 0) {
      if (((uint)piVar15 & 1) != 0) {
        piVar5 = (int *)((int)piVar5 + *(int *)(iVar9 + 0x28));
      }
    }
    else if (*(ushort *)(iVar9 + 6) == 5) {
      if ((((uint)piVar15 & 1) != 0) && (*(int *)(iVar9 + 0x24) == -7)) {
        piVar5 = (int *)((int)piVar5 + (*(uint *)(*(int *)(iVar9 + 0x20) + 4) & 0x7fffffff));
      }
    }
    else {
      iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                       (uint)*(ushort *)(iVar9 + 6) * 0x18 + 0x14);
      if ((iVar9 != 0) && (pcVar8 = *(code **)(iVar9 + 4), pcVar8 != (code *)0x0)) {
        piVar16[-0x24] = piVar16[-0x17];
        piVar16[-0x23] = -1;
        iVar9 = (*pcVar8)(param_1,piVar16 + -0x15,piVar16 + -0x14);
        if (iVar9 != 0) {
          return 0xffffffff;
        }
        param_3 = (int *)piVar16[-0x14];
        if (param_3 != (int *)0x0) {
          piVar4 = (int *)((int)piVar15 >> 1);
          unaff_r11 = piVar5;
          if (((uint)piVar15 & 0x30) == 0) {
            in_r12 = *(int **)(param_1 + 0x10);
            unaff_r5 = (int *)(piVar16[-0x15] + 4);
            piVar3 = (int *)0x0;
            iVar9 = 0;
            do {
              piVar11 = piVar15;
              if (-1 < unaff_r5[(int)piVar3 * 2]) {
                piVar10 = *(int **)(in_r12[0xe] + unaff_r5[(int)piVar3 * 2] * 4);
                bVar1 = *(byte *)((int)piVar10 + 0xb) >> 6;
                piVar11 = piVar4;
                if (bVar1 != 2) {
                  if (bVar1 == 3) {
                    if (((piVar10[2] & 0x3fffffffU) != 0) &&
                       (piVar11 = (int *)((int)piVar15 >> 2), (piVar10[2] & 0x3fffffffU) != 1))
                    goto LAB_0c2378ec;
                  }
                  else {
                    piVar11 = piVar15;
                    if (bVar1 != 1) goto LAB_0c2378ec;
                  }
                }
              }
              piVar3 = (int *)((int)piVar3 + 1);
              if ((int)piVar11 << 0x1f < 0) {
                iVar9 = iVar9 + 1;
              }
            } while (param_3 != piVar3);
            unaff_r9 = (int *)((int)unaff_r9 + iVar9);
          }
          else {
            piVar16[-0x19] = (uint)piVar15 & 0x10;
            piVar16[-0x1a] = (int)unaff_r9;
            piVar10 = (int *)0x0;
            unaff_r9 = (int *)0x0;
            do {
              iVar9 = *(int *)(piVar16[-0x15] + (int)piVar10 * 8 + 4);
              unaff_r5 = (int *)((int)piVar10 * 8);
              piVar3 = piVar15;
              if (-1 < iVar9) {
                iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar9 * 4);
                bVar1 = *(byte *)(iVar9 + 0xb) >> 6;
                piVar3 = piVar4;
                if (bVar1 != 2) {
                  unaff_r10 = piVar4;
                  if (bVar1 == 3) {
                    uVar2 = *(uint *)(iVar9 + 8) & 0x3fffffff;
                    if ((uVar2 != 0) && (piVar3 = (int *)((int)piVar15 >> 2), uVar2 != 1))
                    goto LAB_0c2378ec;
                  }
                  else {
                    piVar3 = piVar15;
                    if (bVar1 != 1) goto LAB_0c2378ec;
                  }
                }
              }
              if ((int)piVar3 << 0x1f < 0) {
                iVar9 = FUN_0c236ee8(param_1,piVar16 + -0x12,piVar16[-0x17]);
                if (iVar9 < 0) {
                  if (piVar16[-0x15] == 0) {
                    return 0xffffffff;
                  }
                  FUN_0c211b10(param_1,piVar16[-0x15],piVar16[-0x14]);
                  return 0xffffffff;
                }
                if (iVar9 == 0) {
                  *(undefined4 *)(piVar16[-0x15] + (int)unaff_r5) = 0;
                  param_3 = (int *)piVar16[-0x14];
                  if (piVar16[-0x19] != 0) goto LAB_0c237870;
                }
                else {
                  piVar16[-0x1b] = piVar16[-0x12] & 4;
                  FUN_0c215384(param_1,piVar16 + -0x12);
                  iVar12 = piVar16[-0x1b];
                  iVar9 = iVar12;
                  if (iVar12 != 0) {
                    iVar9 = 1;
                  }
                  *(int *)(piVar16[-0x15] + (int)unaff_r5) = iVar9;
                  if (piVar16[-0x19] == 0) {
                    param_3 = (int *)piVar16[-0x14];
                  }
                  else {
                    param_3 = (int *)piVar16[-0x14];
                    if (iVar12 == 0) goto LAB_0c237870;
                  }
                }
                unaff_r9 = (int *)((int)unaff_r9 + 1);
              }
LAB_0c237870:
              piVar10 = (int *)((int)piVar10 + 1);
            } while (piVar10 < param_3);
            unaff_r9 = (int *)(piVar16[-0x1a] + (int)unaff_r9);
          }
        }
      }
    }
  }
  piVar4 = (int *)(piVar16[-0x18] + (int)piVar5);
  iVar12 = (int)piVar4 + (int)unaff_r9;
  iVar9 = iVar12;
  if (iVar12 < 1) {
    iVar9 = 1;
  }
  piVar16[-0x19] = iVar12;
  piVar3 = (int *)FUN_0c23011c(param_1,iVar9 << 3);
  if (piVar3 == (int *)0x0) {
    if (piVar16[-0x15] == 0) {
      return 0xffffffff;
    }
    FUN_0c211b10(param_1,piVar16[-0x15],piVar16[-0x14]);
    return 0xffffffff;
  }
  iVar12 = *(int *)(piVar16[-0x17] + 0x10);
  iVar9 = *(int *)(iVar12 + 0x20);
  piVar10 = (int *)(iVar12 + 0x30);
  if (iVar9 < 1) {
    piVar16[-0x1e] = 1;
    piVar16[-0x1b] = (int)piVar5;
    piVar16[-0x1a] = (int)piVar4;
    piVar16[-0x18] = 0;
LAB_0c23747e:
    iVar9 = piVar16[-0x17];
    bVar1 = *(byte *)(iVar9 + 5);
  }
  else {
    if (((uint)piVar15 & 0x10) == 0) {
      piVar16[-0x1b] = (int)piVar5;
      piVar16[-0x1a] = (int)piVar4;
      piVar16[-0x1e] = 1;
      piVar16[-0x18] = 0;
      piVar16[-0x1f] = (int)piVar4;
      piVar16[-0x20] = iVar12;
      piVar4 = (int *)0x0;
      do {
        while( true ) {
          unaff_r5 = piVar4;
          param_3 = (int *)piVar10[1];
          if (param_3 != (int *)0x0) break;
LAB_0c2373d0:
          piVar10 = piVar10 + 2;
          piVar4 = (int *)((int)unaff_r5 + 1);
          if (iVar9 <= (int)unaff_r5 + 1) goto LAB_0c237474;
        }
        unaff_r10 = (int *)(uint)(*(byte *)((int)piVar10 + 3) >> 2);
        if ((int)param_3 < 0) {
LAB_0c237406:
          unaff_r8 = (int *)0x0;
        }
        else {
          in_r12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
          bVar1 = *(byte *)((int)in_r12 + 0xb) >> 6;
          if (bVar1 == 2) {
LAB_0c2374d0:
            unaff_r8 = (int *)0x1;
          }
          else {
            unaff_r11 = piVar3;
            if (bVar1 != 3) {
              unaff_r9 = piVar15;
              if (bVar1 == 1) goto LAB_0c237406;
              goto LAB_0c2378ec;
            }
            if ((in_r12[2] & 0x3fffffffU) == 0) goto LAB_0c2374d0;
            unaff_r9 = piVar15;
            if ((in_r12[2] & 0x3fffffffU) != 1) goto LAB_0c2378ec;
            unaff_r8 = (int *)0x2;
          }
        }
        if (-1 < ((int)piVar15 >> (int)unaff_r8) << 0x1f) goto LAB_0c2373d0;
        *unaff_r7 = (int)piVar5;
        piVar16[-0x21] = (int)param_3;
        iVar9 = FUN_0c21094c(param_1,piVar16 + -0x13);
        piVar5 = (int *)*unaff_r7;
        iVar12 = piVar16[-0x21];
        if (iVar9 == 0) {
          if (unaff_r8 == (int *)0x0) {
            iVar9 = piVar16[-0x1b];
            piVar16[-0x1b] = iVar9 + 1;
          }
          else {
            iVar9 = piVar16[-0x1a];
            piVar16[-0x1a] = iVar9 + 1;
          }
        }
        else {
          iVar9 = piVar16[-0x18];
          piVar16[-0x18] = iVar9 + 1;
          piVar16[-0x1e] = 0;
        }
        unaff_r8 = piVar3 + iVar9 * 2;
        if (0xd3 < iVar12) {
          in_r12 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
          *in_r12 = *in_r12 + 1;
        }
        unaff_r8[1] = iVar12;
        piVar3[iVar9 * 2] = (uint)((int)unaff_r10 << 0x1d) >> 0x1f;
        iVar9 = *(int *)(piVar16[-0x20] + 0x20);
        piVar10 = piVar10 + 2;
        piVar4 = (int *)((int)unaff_r5 + 1);
      } while ((int)unaff_r5 + 1 < iVar9);
LAB_0c237474:
      unaff_r5 = (int *)((int)unaff_r5 + 1);
      piVar4 = (int *)piVar16[-0x1f];
      goto LAB_0c23747e;
    }
    piVar16[-0x1b] = (int)piVar5;
    piVar16[-0x1a] = (int)piVar4;
    piVar16[-0x1f] = (int)piVar5;
    piVar16[-0x1e] = 1;
    piVar16[-0x18] = 0;
    piVar16[-0x20] = iVar12;
    piVar5 = (int *)0x0;
    do {
      while( true ) {
        unaff_r5 = piVar5;
        param_3 = (int *)piVar10[1];
        if (param_3 != (int *)0x0) break;
LAB_0c2371ec:
        piVar10 = piVar10 + 2;
        piVar5 = (int *)((int)unaff_r5 + 1);
        if (iVar9 <= (int)unaff_r5 + 1) goto LAB_0c2372a0;
      }
      if ((int)param_3 < 0) {
LAB_0c237232:
        in_r12 = (int *)0x0;
        unaff_r8 = (int *)0x0;
      }
      else {
        iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + (int)param_3 * 4);
        in_r12 = (int *)(uint)(*(byte *)(iVar12 + 0xb) >> 6);
        if (in_r12 == (int *)0x2) {
LAB_0c237392:
          in_r12 = (int *)0x1;
          unaff_r8 = (int *)0x1;
        }
        else {
          unaff_r10 = piVar3;
          unaff_r11 = piVar4;
          if (in_r12 != (int *)0x3) {
            unaff_r9 = piVar15;
            if (in_r12 == (int *)0x1) goto LAB_0c237232;
            goto LAB_0c2378ec;
          }
          in_r12 = (int *)(*(uint *)(iVar12 + 8) & 0x3fffffff);
          if (in_r12 == (int *)0x0) goto LAB_0c237392;
          unaff_r9 = piVar15;
          if (in_r12 != (int *)0x1) goto LAB_0c2378ec;
          in_r12 = (int *)0x2;
          unaff_r8 = (int *)0x2;
        }
      }
      if (((((uint)*(byte *)((int)piVar10 + 3) << 0x18) >> 0x1a & 4) == 0) ||
         (in_r12 = (int *)((int)piVar15 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
      goto LAB_0c2371ec;
      piVar16[-0x21] = (int)param_3;
      iVar9 = FUN_0c21094c(param_1,piVar16 + -0x13);
      iVar12 = piVar16[-0x21];
      if (iVar9 == 0) {
        if (unaff_r8 == (int *)0x0) {
          iVar9 = piVar16[-0x1b];
          piVar16[-0x1b] = iVar9 + 1;
        }
        else {
          iVar9 = piVar16[-0x1a];
          piVar16[-0x1a] = iVar9 + 1;
        }
      }
      else {
        iVar9 = piVar16[-0x18];
        piVar16[-0x18] = iVar9 + 1;
        piVar16[-0x1e] = 0;
      }
      in_r12 = piVar3 + iVar9 * 2;
      if (0xd3 < iVar12) {
        piVar5 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
        *piVar5 = *piVar5 + 1;
      }
      in_r12[1] = iVar12;
      iVar12 = piVar16[-0x20];
      piVar3[iVar9 * 2] = 1;
      iVar9 = *(int *)(iVar12 + 0x20);
      piVar10 = piVar10 + 2;
      piVar5 = (int *)((int)unaff_r5 + 1);
    } while ((int)unaff_r5 + 1 < iVar9);
LAB_0c2372a0:
    unaff_r5 = (int *)((int)unaff_r5 + 1);
    iVar9 = piVar16[-0x17];
    bVar1 = *(byte *)(iVar9 + 5);
    piVar5 = (int *)piVar16[-0x1f];
  }
  piVar11 = (int *)(uint)bVar1;
  unaff_r9 = piVar3;
  unaff_r11 = piVar5;
  if ((int)piVar11 << 0x1d < 0) {
    piVar11 = (int *)((uint)piVar11 & 8);
    if ((bVar1 & 8) == 0) {
      if (*(short *)(iVar9 + 6) != 5) {
        piVar6 = (int *)piVar16[-0x15];
        unaff_r5 = (int *)piVar16[-0x14];
        iVar9 = *(int *)(param_1 + 0x10);
        if (unaff_r5 == (int *)0x0) goto LAB_0c2375f2;
        piVar16[-0x17] = (uint)piVar15 & 1;
        piVar10 = (int *)((uint)piVar15 & 0x10);
        if (piVar10 == (int *)0x0) goto LAB_0c23777e;
        piVar16[-0x1f] = (int)piVar4;
        piVar4 = (int *)piVar16[-0x1a];
        piVar10 = piVar11;
        in_r12 = unaff_r5;
        goto LAB_0c2375a6;
      }
      if ((((uint)piVar15 & 1) == 0) || (*(int *)(piVar16[-0x17] + 0x24) != -7)) goto LAB_0c2372b4;
      uVar2 = *(uint *)(*(int *)(piVar16[-0x17] + 0x20) + 4) & 0x7fffffff;
    }
    else {
      if (((uint)piVar15 & 1) == 0) goto LAB_0c2372b4;
      uVar2 = *(uint *)(iVar9 + 0x28);
    }
    if (0 < (int)uVar2) {
      uVar7 = 0;
      unaff_r5 = (int *)0x1;
      iVar9 = piVar16[-0x18];
      piVar11 = piVar3 + iVar9 * 2 + 1;
      do {
        piVar11[uVar7 * 2] = uVar7 | 0x80000000;
        piVar3[iVar9 * 2 + uVar7 * 2] = 1;
        uVar7 = uVar7 + 1;
      } while (uVar2 != uVar7);
      piVar16[-0x18] = piVar16[-0x18] + uVar2;
    }
  }
LAB_0c2372b4:
  while (piVar6 = (int *)piVar16[-0x18], piVar5 == piVar6) {
    piVar6 = (int *)piVar16[-0x1b];
    if (piVar4 != piVar6) goto LAB_0c237744;
    piVar6 = (int *)piVar16[-0x1a];
    if (piVar6 == (int *)piVar16[-0x19]) {
      if ((piVar5 != (int *)0x0) && (piVar16[-0x1e] == 0)) {
        piVar16[-0x24] = param_1;
        FUN_0c277130(piVar3,piVar5,8,&UNK_0c21269d);
      }
      iVar9 = piVar16[-0x19];
      *(int **)piVar16[-0x1c] = piVar3;
      *(int *)piVar16[-0x1d] = iVar9;
      return 0;
    }
    piVar10 = (int *)0x0;
    iVar9 = FUN_0ca3dfe4(0x2cbe1774,0x1e83);
LAB_0c23777e:
    piVar16[-0x1f] = (int)piVar4;
    piVar4 = (int *)piVar16[-0x1a];
    do {
      iVar12 = piVar6[(int)piVar10 * 2 + 1];
      in_r12 = (int *)piVar6[(int)piVar10 * 2];
      if (iVar12 < 0) {
        if (piVar16[-0x17] != 0) goto LAB_0c23778a;
      }
      else {
        iVar13 = *(int *)(*(int *)(iVar9 + 0x38) + iVar12 * 4);
        param_3 = (int *)(uint)(*(byte *)(iVar13 + 0xb) >> 6);
        if (param_3 == (int *)0x2) {
LAB_0c2377f2:
          iVar13 = 1;
        }
        else {
          unaff_r10 = piVar4;
          if (param_3 == (int *)0x3) {
            param_3 = (int *)(*(uint *)(iVar13 + 8) & 0x3fffffff);
            if (param_3 == (int *)0x0) goto LAB_0c2377f2;
            unaff_r8 = piVar15;
            if (param_3 != (int *)0x1) goto LAB_0c2378ec;
            iVar13 = 2;
          }
          else {
            unaff_r8 = piVar15;
            if (param_3 != (int *)0x1) goto LAB_0c2378ec;
            iVar13 = 0;
          }
        }
        if (((int)piVar15 >> iVar13) << 0x1f < 0) {
LAB_0c23778a:
          piVar3[(int)piVar4 * 2 + 1] = iVar12;
          piVar3[(int)piVar4 * 2] = (int)in_r12;
          iVar9 = *(int *)(param_1 + 0x10);
          piVar4 = (int *)((int)piVar4 + 1);
          piVar6 = (int *)piVar16[-0x15];
          unaff_r5 = (int *)piVar16[-0x14];
        }
        else if (0xd3 < iVar12) {
          FUN_0c212368();
          piVar6 = (int *)piVar16[-0x15];
          unaff_r5 = (int *)piVar16[-0x14];
          iVar9 = *(int *)(param_1 + 0x10);
        }
      }
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar10 < unaff_r5);
LAB_0c2375ea:
    piVar16[-0x1a] = (int)piVar4;
    piVar4 = (int *)piVar16[-0x1f];
    piVar11 = piVar10;
LAB_0c2375f2:
    (**(code **)(iVar9 + 4))(iVar9 + 0x10,piVar6);
  }
  FUN_0ca3dfe4(0x2cbe1774,0x1e81,0);
LAB_0c237744:
  uVar17 = FUN_0ca3dfe4(0x2cbe1774,0x1e82,0);
  piVar10 = piVar11;
  do {
    iVar12 = (int)((ulonglong)uVar17 >> 0x20);
    iVar9 = (int)uVar17;
    if ((unaff_r5 != (int *)0x0) && (piVar16[-0x17] != 0)) goto LAB_0c237680;
    while( true ) {
      piVar10 = (int *)((int)piVar10 + 1);
      if (in_r12 <= piVar10) goto LAB_0c2375ea;
LAB_0c2375a6:
      iVar12 = piVar6[(int)piVar10 * 2 + 1];
      uVar17 = CONCAT44(iVar12,iVar9);
      unaff_r5 = (int *)piVar6[(int)piVar10 * 2];
      if (iVar12 < 0) break;
      iVar13 = *(int *)(*(int *)(iVar9 + 0x38) + iVar12 * 4);
      param_3 = (int *)(uint)(*(byte *)(iVar13 + 0xb) >> 6);
      if (param_3 == (int *)0x2) {
LAB_0c2376a2:
        iVar13 = 1;
      }
      else {
        unaff_r10 = piVar4;
        if (param_3 == (int *)0x3) {
          param_3 = (int *)(*(uint *)(iVar13 + 8) & 0x3fffffff);
          if (param_3 == (int *)0x0) goto LAB_0c2376a2;
          unaff_r8 = piVar15;
          if (param_3 != (int *)0x1) goto LAB_0c2378ec;
          iVar13 = 2;
        }
        else {
          unaff_r8 = piVar15;
          if (param_3 != (int *)0x1) goto LAB_0c2378ec;
          iVar13 = 0;
        }
      }
      if ((unaff_r5 == (int *)0x0) || (-1 < ((int)piVar15 >> iVar13) << 0x1f)) {
        if (0xd3 < iVar12) {
          FUN_0c212368();
          piVar6 = (int *)piVar16[-0x15];
          in_r12 = (int *)piVar16[-0x14];
          iVar9 = *(int *)(param_1 + 0x10);
        }
      }
      else {
LAB_0c237680:
        piVar3[(int)piVar4 * 2 + 1] = iVar12;
        piVar3[(int)piVar4 * 2] = (int)unaff_r5;
        iVar9 = *(int *)(param_1 + 0x10);
        piVar4 = (int *)((int)piVar4 + 1);
        piVar6 = (int *)piVar16[-0x15];
        in_r12 = (int *)piVar16[-0x14];
      }
    }
  } while( true );
LAB_0c2378ec:
  in_lr = 0xc2378f1;
  param_1 = FUN_0ca47fd4();
  unaff_r6 = 0x9d;
  param_2 = (undefined4 *)((uint)piVar10 >> 0x10);
  unaff_r4 = 0;
  piVar16 = piVar16 + -0x24;
  goto FUN_0c2378f8;
}


