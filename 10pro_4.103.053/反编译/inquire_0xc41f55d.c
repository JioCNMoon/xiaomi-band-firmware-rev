// inquire @ 0xc41f55d  (thumb)

/* WARNING: Possible PIC construction at 0x0c43b9da: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c43b9de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inquire(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_r4;
  int iVar9;
  uint unaff_r5;
  uint uVar10;
  int unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  int *piVar11;
  int *piVar12;
  undefined4 unaff_lr;
  undefined1 *puVar13;
  uint in_fpscr;
  undefined4 in_cr7;
  undefined4 in_cr10;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  *(undefined1 *)((int)param_1 + 0xab) = 0;
  func_0x0c41f368(param_1,0,0x10000,0,param_4);
  func_0x0c41f368(param_1,extraout_r1,0x80000,0);
  puVar13 = (undefined1 *)register0x00000054;
SUB_0c43b8e4:
  *(undefined4 *)(puVar13 + -4) = unaff_lr;
  *(int *)(puVar13 + -8) = unaff_r11;
  *(int **)(puVar13 + -0xc) = unaff_r10;
  *(int **)(puVar13 + -0x10) = unaff_r9;
  *(int **)(puVar13 + -0x14) = unaff_r8;
  *(undefined1 **)(puVar13 + -0x18) = unaff_r7;
  *(int *)(puVar13 + -0x1c) = unaff_r6;
  *(uint *)(puVar13 + -0x20) = unaff_r5;
  *(int **)(puVar13 + -0x24) = unaff_r4;
  unaff_r7 = puVar13 + -0x38;
  piVar11 = (int *)param_1[8];
  if (param_1 + 7 == piVar11) {
    return;
  }
  *(int **)(puVar13 + -0x38) = param_1 + 7;
  *(int **)(puVar13 + -0x2c) = piVar11;
  do {
    unaff_r8 = *(int **)(*(int *)(puVar13 + -0x2c) + 8);
    unaff_r11 = func_0x0c597138(unaff_r8[2]);
    uVar5 = param_1[0xc];
    uVar10 = _DAT_0c43bb68 *
             (_DAT_0c43bb68 * (int)unaff_r8 ^ (uint)(_DAT_0c43bb68 * (int)unaff_r8) >> 0x18) ^
             0x6f47a654;
    uVar10 = _DAT_0c43bb68 * (uVar10 ^ uVar10 >> 0xd);
    unaff_r5 = uVar10 ^ uVar10 >> 0xf;
    unaff_r9 = param_1;
    if (uVar5 == 0) {
      unaff_r6 = 0;
LAB_0c43b9e2:
      *(undefined4 *)(puVar13 + -0x30) = 1;
    }
    else {
      uVar10 = uVar5 - 1;
      iVar9 = param_1[0xb];
      if ((uVar5 & uVar10) != 0) {
        if (unaff_r5 < uVar5) {
          piVar11 = *(int **)(iVar9 + unaff_r5 * 4);
          unaff_r6 = unaff_r5 << 2;
          if (piVar11 != (int *)0x0) {
            uVar2 = unaff_r5;
LAB_0c43bd00:
            for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              uVar7 = piVar11[1];
              if (unaff_r5 == uVar7) {
                if (unaff_r8 == (int *)piVar11[2]) {
                  *(uint *)(puVar13 + -0x30) = (uint)*(byte *)(piVar11 + 3);
                  goto joined_r0x0c43bd38;
                }
              }
              else {
                if (uVar5 <= uVar7) {
                  uVar7 = uVar7 - uVar5 * (uVar7 / uVar5);
                }
                if (uVar2 != uVar7) break;
              }
            }
            *(undefined4 *)(puVar13 + -0x30) = 1;
joined_r0x0c43bd38:
            if (uVar5 <= unaff_r5) {
              uVar2 = unaff_r5 - uVar5 * (unaff_r5 / uVar5);
              goto LAB_0c43bd44;
            }
            puVar8 = *(undefined4 **)(iVar9 + unaff_r5 * 4);
            unaff_r6 = unaff_r5 << 2;
            uVar2 = unaff_r5;
            goto LAB_0c43b992;
          }
        }
        else {
          uVar2 = unaff_r5 - uVar5 * (unaff_r5 / uVar5);
          piVar11 = *(int **)(iVar9 + uVar2 * 4);
          unaff_r6 = uVar2 * 4;
          if (piVar11 != (int *)0x0) goto LAB_0c43bd00;
        }
        goto LAB_0c43b9e2;
      }
      uVar2 = unaff_r5 & uVar10;
      piVar11 = *(int **)(iVar9 + uVar2 * 4);
      unaff_r6 = uVar2 << 2;
      if (piVar11 == (int *)0x0) goto LAB_0c43b9e2;
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        if (unaff_r5 == piVar11[1]) {
          if (unaff_r8 == (int *)piVar11[2]) {
            unaff_r6 = uVar2 << 2;
            *(uint *)(puVar13 + -0x30) = (uint)*(byte *)(piVar11 + 3);
            puVar8 = *(undefined4 **)(iVar9 + uVar2 * 4);
            goto LAB_0c43b992;
          }
        }
        else if (uVar2 != (piVar11[1] & uVar10)) break;
      }
      *(undefined4 *)(puVar13 + -0x30) = 1;
LAB_0c43bd44:
      puVar8 = *(undefined4 **)(iVar9 + uVar2 * 4);
      unaff_r6 = uVar2 << 2;
LAB_0c43b992:
      if ((puVar8 != (undefined4 *)0x0) && (unaff_r4 = (int *)*puVar8, unaff_r4 != (int *)0x0)) {
        if ((uVar5 & uVar10) == 0) {
          do {
            if (unaff_r5 == unaff_r4[1]) {
              unaff_r10 = unaff_r4 + 2;
              if (unaff_r8 == (int *)unaff_r4[2]) goto LAB_0c43ba52;
            }
            else if ((unaff_r4[1] & uVar10) != uVar2) break;
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
        else {
          do {
            uVar10 = unaff_r4[1];
            if (unaff_r5 == uVar10) {
              unaff_r10 = unaff_r4 + 2;
              if (unaff_r8 == (int *)unaff_r4[2]) {
                iVar9 = *(int *)(puVar13 + -0x30);
                *(char *)(unaff_r4 + 3) = (char)unaff_r11;
                goto joined_r0x0c43b9d0;
              }
            }
            else {
              if (uVar5 <= uVar10) {
                uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
              }
              if (uVar2 != uVar10) break;
            }
            unaff_r4 = (int *)*unaff_r4;
          } while (unaff_r4 != (int *)0x0);
        }
      }
    }
    *(uint *)(puVar13 + -0x34) = uVar5;
    unaff_r4 = (int *)func_0x0c9c1e5c(0x10);
    unaff_r10 = unaff_r4 + 2;
    uVar5 = *(uint *)(puVar13 + -0x34);
    if (unaff_r10 != (int *)0x0) {
      unaff_r4[2] = (int)unaff_r8;
      *(undefined1 *)(unaff_r4 + 3) = 0;
    }
    fVar14 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (float)VectorUnsignedToFloat(param_1[0xe] + 1,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = fVar14 * (float)param_1[0xf];
    uVar10 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar14) << 0x1f |
             (uint)(fVar15 == fVar14) << 0x1e;
    in_fpscr = uVar10 | (uint)(NAN(fVar15) || NAN(fVar14)) << 0x1c;
    bVar1 = (byte)(uVar10 >> 0x18);
    unaff_r4[1] = unaff_r5;
    *unaff_r4 = 0;
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      uVar10 = uVar5 * 2;
      if (uVar5 < 3) {
        uVar10 = uVar10 + 1;
      }
      else if ((uVar5 - 1 & uVar5) != 0) {
        uVar10 = uVar10 + 1;
      }
LAB_0c43baae:
      coprocessor_function2(10,0xf,2,in_cr7,in_cr10,in_cr7);
      uVar2 = (uint)(0.0 < fVar15) * (int)fVar15;
      if (uVar2 < uVar10) {
        uVar2 = uVar10;
      }
      if (uVar2 == 1) {
        uVar5 = param_1[0xc];
        if (1 < uVar5) {
          uVar2 = 2;
          goto LAB_0c43bc28;
        }
        puVar8 = (undefined4 *)func_0x0c9c1e5c(8);
        iVar9 = param_1[0xb];
        param_1[0xb] = (int)puVar8;
        if (iVar9 != 0) {
          uVar2 = 2;
LAB_0c43baf8:
          func_0x0c9c1eac(iVar9,param_1[0xc] << 2);
          puVar8 = (undefined4 *)param_1[0xb];
          goto LAB_0c43bb06;
        }
        uVar2 = 2;
        *puVar8 = 0;
        param_1[0xc] = 2;
LAB_0c43bb18:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar8 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if (iVar9 == uVar2 * 4) break;
          puVar8 = (undefined4 *)param_1[0xb];
        }
        piVar11 = (int *)param_1[0xd];
        if (piVar11 != (int *)0x0) {
          uVar5 = uVar2 - 1;
          uVar10 = piVar11[1];
          if ((uVar2 & uVar5) == 0) {
LAB_0c43bdda:
            *(int **)(param_1[0xb] + (uVar10 & uVar5) * 4) = param_1 + 0xd;
            piVar12 = (int *)*piVar11;
            if (piVar12 != (int *)0x0) {
              uVar10 = uVar10 & uVar5;
              do {
                uVar2 = piVar12[1] & uVar5;
                if (uVar2 == uVar10) {
                  piVar11 = piVar12;
                }
                else if (*(int *)(param_1[0xb] + uVar2 * 4) == 0) {
                  *(int **)(param_1[0xb] + uVar2 * 4) = piVar11;
                  piVar11 = piVar12;
                }
                else {
                  *piVar11 = *piVar12;
                  *piVar12 = **(int **)(param_1[0xb] + uVar2 * 4);
                  **(undefined4 **)(param_1[0xb] + uVar2 * 4) = piVar12;
                  uVar2 = uVar10;
                }
                piVar12 = (int *)*piVar11;
                uVar10 = uVar2;
              } while (piVar12 != (int *)0x0);
            }
          }
          else {
            if (uVar2 <= uVar10) {
              uVar10 = uVar10 - uVar2 * (uVar10 / uVar2);
            }
            *(int **)(param_1[0xb] + uVar10 * 4) = param_1 + 0xd;
            if ((int *)*piVar11 != (int *)0x0) {
              piVar12 = (int *)*piVar11;
              do {
                while( true ) {
                  piVar3 = piVar12;
                  uVar5 = piVar3[1];
                  if (uVar2 <= uVar5) {
                    uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
                  }
                  if (uVar5 != uVar10) break;
LAB_0c43bbb4:
                  piVar12 = (int *)*piVar3;
                  uVar10 = uVar5;
                  piVar11 = piVar3;
                  if ((int *)*piVar3 == (int *)0x0) goto LAB_0c43bbbc;
                }
                if (*(int *)(param_1[0xb] + uVar5 * 4) == 0) {
                  *(int **)(param_1[0xb] + uVar5 * 4) = piVar11;
                  goto LAB_0c43bbb4;
                }
                *piVar11 = *piVar3;
                *piVar3 = **(int **)(param_1[0xb] + uVar5 * 4);
                **(undefined4 **)(param_1[0xb] + uVar5 * 4) = piVar3;
                piVar12 = (int *)*piVar11;
              } while ((int *)*piVar11 != (int *)0x0);
            }
          }
        }
        goto LAB_0c43bbbc;
      }
      if ((uVar2 - 1 & uVar2) != 0) {
        uVar2 = func_0x0c9b1a94(uVar2);
      }
      uVar5 = param_1[0xc];
      if (uVar2 <= uVar5) {
LAB_0c43bc28:
        if (uVar2 < uVar5) {
          fVar14 = (float)VectorUnsignedToFloat(param_1[0xe],(byte)(in_fpscr >> 0x16) & 3);
          coprocessor_function2(10,0xf,3,in_cr7,in_cr10,in_cr7);
          uVar10 = (uint)(0.0 < fVar14 / (float)param_1[0xf]) * (int)(fVar14 / (float)param_1[0xf]);
          if ((uVar5 < 3) || ((uVar5 - 1 & uVar5) != 0)) {
            *(uint *)(puVar13 + -0x34) = uVar5;
            uVar10 = func_0x0c9b1a94();
            if (uVar10 <= uVar2) {
LAB_0c43bea4:
              if (uVar2 == 0) {
                iVar9 = param_1[0xb];
                param_1[0xb] = 0;
                if (iVar9 == 0) {
                  param_1[0xc] = 0;
                  iVar9 = 0;
                }
                else {
                  func_0x0c9c1eac(iVar9,param_1[0xc] << 2);
                  iVar9 = param_1[0xb];
                  param_1[0xc] = 0;
                }
                uVar5 = 0;
                unaff_r6 = unaff_r5 << 2;
                goto LAB_0c43ba3a;
              }
              goto LAB_0c43bdc6;
            }
            uVar5 = *(uint *)(puVar13 + -0x34);
LAB_0c43bc5e:
            if (uVar5 <= uVar10) goto LAB_0c43bbbc;
LAB_0c43bc62:
            if (0x3fffffff < uVar10) goto LAB_0c43bf9e;
          }
          else {
            if (1 < uVar10) {
              uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
              if (uVar2 < uVar10) goto LAB_0c43bc5e;
LAB_0c43bdc6:
              uVar10 = uVar2;
              goto LAB_0c43bc62;
            }
            if (uVar10 <= uVar2) goto LAB_0c43bea4;
            uVar10 = 1;
          }
          *(uint *)(puVar13 + -0x34) = uVar10;
          puVar8 = (undefined4 *)func_0x0c9c1e5c(uVar10 * 4);
          iVar9 = param_1[0xb];
          uVar5 = *(uint *)(puVar13 + -0x34);
          param_1[0xb] = (int)puVar8;
          if (iVar9 == 0) {
            param_1[0xc] = uVar5;
          }
          else {
            iVar6 = param_1[0xc];
            *(uint *)(puVar13 + -0x34) = uVar5;
            func_0x0c9c1eac(iVar9,iVar6 << 2);
            uVar5 = *(uint *)(puVar13 + -0x34);
            puVar8 = (undefined4 *)param_1[0xb];
            param_1[0xc] = uVar5;
          }
          *puVar8 = 0;
          if (uVar5 == 1) {
            piVar11 = (int *)param_1[0xd];
            if (piVar11 != (int *)0x0) {
              uVar2 = 0;
              uVar10 = piVar11[1];
LAB_0c43bf3c:
              uVar10 = uVar10 & uVar2;
              *(int **)(param_1[0xb] + uVar10 * 4) = param_1 + 0xd;
              piVar12 = (int *)*piVar11;
              while (piVar12 != (int *)0x0) {
                uVar5 = piVar12[1] & uVar2;
                if (uVar10 == uVar5) {
LAB_0c43bf8a:
                  uVar10 = uVar5;
                  piVar11 = piVar12;
                }
                else {
                  if (*(int *)(param_1[0xb] + uVar5 * 4) == 0) {
                    *(int **)(param_1[0xb] + uVar5 * 4) = piVar11;
                    goto LAB_0c43bf8a;
                  }
                  *piVar11 = *piVar12;
                  *piVar12 = **(undefined4 **)(param_1[0xb] + uVar5 * 4);
                  **(int **)(param_1[0xb] + uVar5 * 4) = (int)piVar12;
                }
                piVar12 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(param_1[0xb] + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while (iVar9 != uVar10 * 4);
            piVar11 = (int *)param_1[0xd];
            if (piVar11 != (int *)0x0) {
              uVar2 = uVar5 - 1;
              uVar10 = piVar11[1];
              if ((uVar5 & uVar2) == 0) goto LAB_0c43bf3c;
              if (uVar5 <= uVar10) {
                uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
              }
              *(int **)(param_1[0xb] + uVar10 * 4) = param_1 + 0xd;
              piVar12 = (int *)*piVar11;
              while (piVar12 != (int *)0x0) {
                uVar2 = piVar12[1];
                if (uVar5 <= uVar2) {
                  uVar2 = uVar2 - uVar5 * (uVar2 / uVar5);
                }
                if (uVar2 == uVar10) {
LAB_0c43bf0c:
                  piVar11 = piVar12;
                  uVar10 = uVar2;
                }
                else {
                  if (*(int *)(param_1[0xb] + uVar2 * 4) == 0) {
                    *(int **)(param_1[0xb] + uVar2 * 4) = piVar11;
                    goto LAB_0c43bf0c;
                  }
                  *piVar11 = *piVar12;
                  *piVar12 = **(int **)(param_1[0xb] + uVar2 * 4);
                  **(undefined4 **)(param_1[0xb] + uVar2 * 4) = piVar12;
                }
                piVar12 = (int *)*piVar11;
              }
            }
          }
LAB_0c43bbbc:
          uVar5 = param_1[0xc];
        }
        iVar9 = param_1[0xb];
        if ((uVar5 - 1 & uVar5) == 0) {
          unaff_r5 = unaff_r5 & uVar5 - 1;
LAB_0c43bc18:
          unaff_r6 = unaff_r5 << 2;
          goto LAB_0c43ba3a;
        }
        if (unaff_r5 < uVar5) goto LAB_0c43bc18;
        unaff_r6 = (unaff_r5 - uVar5 * (unaff_r5 / uVar5)) * 4;
        piVar11 = *(int **)(iVar9 + unaff_r6);
        goto joined_r0x0c43bbdc;
      }
      if (uVar2 < 0x40000000) {
        puVar8 = (undefined4 *)func_0x0c9c1e5c(uVar2 << 2);
        iVar9 = param_1[0xb];
        param_1[0xb] = (int)puVar8;
        if (iVar9 != 0) goto LAB_0c43baf8;
LAB_0c43bb06:
        uVar5 = 0;
        param_1[0xc] = uVar2;
        *puVar8 = 0;
        if (uVar2 != 1) {
          puVar8 = (undefined4 *)param_1[0xb];
          goto LAB_0c43bb18;
        }
        piVar11 = (int *)param_1[0xd];
        if (piVar11 != (int *)0x0) {
          uVar10 = piVar11[1];
          goto LAB_0c43bdda;
        }
        goto LAB_0c43bbbc;
      }
LAB_0c43bf9e:
      uVar16 = func_0x0ca47fd4();
      uVar4 = (undefined4)((ulonglong)uVar16 >> 0x20);
      param_1 = (int *)uVar16;
      *(undefined4 *)(puVar13 + -0x3c) = 0xc43bfa3;
      *(int **)(puVar13 + -0x40) = unaff_r8;
      *(undefined1 **)(puVar13 + -0x44) = puVar13 + -0x38;
      *(uint *)(puVar13 + -0x48) = uVar2;
      *(uint *)(puVar13 + -0x4c) = unaff_r5;
      *(int **)(puVar13 + -0x50) = unaff_r4;
      uVar5 = func_0x0c596998(uVar4);
      uVar10 = _DAT_0c43c060[1];
      if (uVar10 == 0) goto LAB_0c43c012;
      uVar2 = uVar10 - 1;
      if ((uVar10 & uVar2) == 0) {
        uVar7 = uVar5 & uVar2;
      }
      else {
        uVar7 = uVar5;
        if (uVar10 <= uVar5) {
          uVar7 = uVar5 - uVar10 * (uVar5 / uVar10);
        }
      }
      piVar11 = *(int **)(*_DAT_0c43c060 + uVar7 * 4);
      if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
      goto LAB_0c43c012;
      if ((uVar10 & uVar2) != 0) {
        uVar2 = piVar11[1];
        if (uVar5 == uVar2) goto LAB_0c43c000;
        while( true ) {
          if (uVar10 <= uVar2) {
            uVar2 = uVar2 - uVar10 * (uVar2 / uVar10);
          }
          if (uVar7 != uVar2) break;
          while( true ) {
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c43c012;
            uVar2 = piVar11[1];
            if (uVar5 != uVar2) break;
LAB_0c43c000:
            if (*(ushort *)(piVar11 + 2) == uVar5) goto LAB_0c43c00a;
          }
        }
        goto LAB_0c43c012;
      }
      break;
    }
    if (uVar5 == 0) {
      uVar10 = 1;
      goto LAB_0c43baae;
    }
    iVar9 = param_1[0xb];
LAB_0c43ba3a:
    piVar11 = *(int **)(iVar9 + unaff_r6);
joined_r0x0c43bbdc:
    if (piVar11 == (int *)0x0) {
      iVar6 = param_1[0xd];
      param_1[0xd] = (int)unaff_r4;
      *unaff_r4 = iVar6;
      *(int **)(iVar9 + unaff_r6) = param_1 + 0xd;
      if (*unaff_r4 != 0) {
        uVar10 = *(uint *)(*unaff_r4 + 4);
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar10 = uVar10 & uVar5 - 1;
        }
        else if (uVar5 <= uVar10) {
          uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
        }
        *(int **)(param_1[0xb] + uVar10 * 4) = unaff_r4;
      }
    }
    else {
      *unaff_r4 = *piVar11;
      *piVar11 = (int)unaff_r4;
    }
    param_1[0xe] = param_1[0xe] + 1;
LAB_0c43ba52:
    iVar9 = *(int *)(puVar13 + -0x30);
    *(char *)(unaff_r10 + 1) = (char)unaff_r11;
joined_r0x0c43b9d0:
    if (unaff_r11 == iVar9) {
      if (unaff_r11 != 0) goto code_r0x0c43b9d8;
    }
    else {
      iVar9 = *unaff_r8;
      if (*(code **)(iVar9 + 0x168) == _DAT_0c43bb6c) {
        if (unaff_r8[0x1a] != 0) {
          if (unaff_r11 == 0) {
            func_0x0c3f1474();
            iVar9 = *unaff_r8;
          }
          else {
            func_0x0c3f32e8();
            iVar9 = *unaff_r8;
          }
        }
      }
      else {
        (**(code **)(iVar9 + 0x168))(unaff_r8,unaff_r11);
        iVar9 = *unaff_r8;
      }
      (**(code **)(iVar9 + 0x16c))(unaff_r8,unaff_r11);
    }
    iVar9 = *(int *)(*(int *)(puVar13 + -0x2c) + 4);
    *(int *)(puVar13 + -0x2c) = iVar9;
    if (*(int *)(puVar13 + -0x38) == iVar9) {
      return;
    }
  } while( true );
  while (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0) {
    if (uVar5 == piVar11[1]) {
      if (*(ushort *)(piVar11 + 2) == uVar5) goto LAB_0c43c00a;
    }
    else if ((uVar2 & piVar11[1]) != uVar7) break;
  }
LAB_0c43c012:
  iVar9 = func_0x0c596490(param_1[2],0x10);
  if ((iVar9 == 0) || (1 < (uVar5 - 0xd & 0xffff))) {
    return;
  }
  unaff_r4 = *(int **)(puVar13 + -0x50);
  unaff_r5 = *(uint *)(puVar13 + -0x4c);
  unaff_r6 = *(int *)(puVar13 + -0x48);
  unaff_r7 = *(undefined1 **)(puVar13 + -0x44);
  unaff_r8 = *(int **)(puVar13 + -0x40);
  unaff_lr = *(undefined4 *)(puVar13 + -0x3c);
  puVar13 = puVar13 + -0x38;
  goto SUB_0c43b8e4;
LAB_0c43c00a:
  (*(code *)piVar11[3])(param_1,uVar4);
  goto LAB_0c43c012;
code_r0x0c43b9d8:
  unaff_lr = 0xc43b9df;
  param_1 = unaff_r8;
  puVar13 = puVar13 + -0x38;
  goto SUB_0c43b8e4;
}


