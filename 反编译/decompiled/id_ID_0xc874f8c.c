/* id_ID @ 0xc874f8c */

void id_ID(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *unaff_r4;
  int *piVar14;
  int *unaff_r5;
  int iVar15;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  char cVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
code_r0x0c874f8c:
  *unaff_r6 = **(int **)(*unaff_r4 + (int)param_4 * 4);
  iVar5 = *unaff_r4;
code_r0x0c874f98:
  **(undefined4 **)(iVar5 + (int)param_4 * 4) = unaff_r6;
  unaff_r6 = param_3;
  param_4 = unaff_r5;
  piVar4 = in_r12;
  do {
    do {
      unaff_r5 = param_4;
      param_3 = unaff_r6;
      unaff_r6 = (int *)*param_3;
      in_r12 = piVar4;
      if (unaff_r6 == (int *)0x0) {
code_r0x0c874cf0:
        unaff_r5 = (int *)unaff_r4[1];
code_r0x0c874cf2:
        piVar4 = (int *)((int)unaff_r5 + -1);
        uVar11 = (uint)piVar4 & (uint)unaff_r5;
        param_3 = (int *)unaff_r9[1];
        iVar5 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x1c) = uVar11;
code_r0x0c874d00:
        if (uVar11 == 0) goto code_r0x0c874d56;
        if (unaff_r5 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
        }
        piVar12 = *(int **)(iVar5 + (int)param_3 * 4);
        uVar2 = uRam0c874e4c;
joined_r0x0c874d12:
        uRam0c874e4c = uVar2;
        if (piVar12 == (int *)0x0) {
          *unaff_r9 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r9;
          *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = uVar2;
          if (*unaff_r9 != 0) {
            piVar12 = *(int **)(*unaff_r9 + 4);
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              piVar12 = (int *)((uint)piVar12 & (uint)piVar4);
            }
            else if (unaff_r5 <= piVar12) {
              piVar12 = (int *)((int)piVar12 - (int)unaff_r5 * ((uint)piVar12 / (uint)unaff_r5));
            }
            *(int **)(*unaff_r4 + (int)piVar12 * 4) = unaff_r9;
          }
        }
        else {
          *unaff_r9 = *piVar12;
          *piVar12 = (int)unaff_r9;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar12 = unaff_r11;
code_r0x0c8744fe:
        unaff_r9 = unaff_r10;
        if (unaff_r9 != (int *)0x0) {
          unaff_r11 = piVar12 + 5;
          if ((int *)(unaff_r7 + 0x2dc) != unaff_r11) {
            piVar14 = unaff_r9 + 2;
            unaff_r9[2] = *piVar12;
            unaff_r9[3] = piVar12[1];
            *(int **)(unaff_r7 + 0x18) = unaff_r11;
            func_0x0c15db4c(unaff_r9 + 4,piVar12 + 2);
            param_3 = (int *)*piVar14;
            unaff_r10 = (int *)*unaff_r9;
            unaff_r9[1] = (int)param_3;
            unaff_r5 = (int *)unaff_r4[1];
            if (unaff_r5 != (int *)0x0) goto code_r0x0c8744a2;
            fVar17 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
            unaff_r6 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
            if (unaff_r6 < (int *)0x2) {
              puVar3 = (undefined4 *)func_0x0c6896b8(8);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar3;
              if (iVar5 != 0) {
                unaff_r6 = (int *)0x2;
                goto code_r0x0c874c5c;
              }
              unaff_r6 = (int *)0x2;
              *puVar3 = 0;
              unaff_r4[1] = 2;
              goto code_r0x0c874c72;
            }
            if (unaff_r6 == (int *)0x0) {
              unaff_r6 = (int *)0x1;
            }
            param_4 = (int *)((int)unaff_r6 + -1);
            uVar11 = (uint)param_4 & (uint)unaff_r6;
            goto joined_r0x0c874e08;
          }
          bVar1 = *(byte *)(unaff_r9 + 4);
          piVar4 = (int *)*unaff_r9;
          while( true ) {
            piVar12 = piVar4;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r9[6],unaff_r9[4] & 0xfffffffe);
              func_0x0c6888b8(unaff_r9,0x1c);
            }
            else {
              func_0x0c6888b8(unaff_r9,0x1c);
            }
            if (piVar12 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar12 + 4);
            piVar4 = (int *)*piVar12;
            unaff_r9 = piVar12;
          }
        }
        if (*(int *)(unaff_r7 + 0x18) == unaff_r7 + 0x2c8) goto code_r0x0c874556;
        unaff_r5 = (int *)unaff_r4[1];
        unaff_r9 = *(undefined4 **)(unaff_r7 + 0x18) + 5;
        *(int **)(unaff_r7 + 0x1c) = unaff_r9;
        unaff_r6 = (int *)**(undefined4 **)(unaff_r7 + 0x18);
        if (unaff_r5 == (int *)0x0) goto code_r0x0c874616;
code_r0x0c8745b6:
        uVar11 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar11);
        if (param_3 == (int *)0x0) {
          piVar4 = (int *)((uint)unaff_r6 & uVar11);
        }
        else {
          piVar4 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            piVar4 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        unaff_r11 = (int *)((int)piVar4 << 2);
        piVar12 = *(int **)(*unaff_r4 + (int)piVar4 * 4);
        if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
            do {
              if (unaff_r6 == (int *)piVar12[1]) {
                param_3 = (int *)piVar12[2];
                if (unaff_r6 == param_3) {
                  unaff_r9 = unaff_r9 + 5;
                  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x2c8) goto code_r0x0c874608;
                  goto code_r0x0c874556;
                }
              }
              else {
                param_3 = (int *)((uint)piVar12[1] & uVar11);
                if (piVar4 != param_3) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              param_3 = (int *)piVar12[1];
              if (unaff_r6 == param_3) {
                param_3 = (int *)piVar12[2];
                if (unaff_r6 == param_3) {
                  unaff_r9 = unaff_r9 + 5;
                  if (*(int *)(unaff_r7 + 0x1c) != unaff_r7 + 0x2c8) goto code_r0x0c874608;
                  goto code_r0x0c874556;
                }
              }
              else {
                if (unaff_r5 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5))
                  ;
                }
                if (piVar4 != param_3) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
        do {
          unaff_r10 = (int *)func_0x0c6896b8(0x1c);
          param_4 = unaff_r10 + 2;
          if (param_4 != (int *)0x0) {
            unaff_r10[2] = unaff_r9[-5];
            unaff_r10[3] = unaff_r9[-4];
            if (-1 < (int)((uint)*(byte *)(unaff_r9 + -3) << 0x1f)) {
              param_3 = (int *)unaff_r9[-1];
              iVar5 = unaff_r9[-2];
              unaff_r10[4] = unaff_r9[-3];
              unaff_r10[5] = iVar5;
              unaff_r10[6] = (int)param_3;
              goto code_r0x0c874646;
            }
            param_3 = (int *)unaff_r9[-2];
            *(int *)(unaff_r7 + 0x18) = unaff_r9[-1];
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r10 + 4) = (char)((int)param_3 << 1);
              iVar5 = (int)unaff_r10 + 0x11;
code_r0x0c87497e:
              param_3 = (int *)((int)param_3 + 1);
              func_0x0c4c7dd4(iVar5,*(undefined4 *)(unaff_r7 + 0x18));
              goto code_r0x0c874646;
            }
            cVar16 = param_3 == (int *)0xffffffef;
            *(int **)(unaff_r7 + 4) = param_4;
            if (param_3 < (int *)0xfffffff0) {
              *(int **)(unaff_r7 + 8) = param_3;
              *(uint *)(unaff_r7 + 0xc) = (uint)(param_3 + 4) & 0xfffffff0;
              iVar5 = func_0x0c6896b8((uint)(param_3 + 4) & 0xfffffff0);
              uVar11 = *(uint *)(unaff_r7 + 0xc);
              iVar9 = *(int *)(unaff_r7 + 4);
              param_3 = *(int **)(unaff_r7 + 8);
              *(int **)(iVar9 + 0xc) = param_3;
              *(int *)(iVar9 + 0x10) = iVar5;
              *(uint *)(iVar9 + 8) = uVar11 | 1;
              goto code_r0x0c87497e;
            }
            goto code_r0x0c874fd0;
          }
code_r0x0c874646:
          fVar17 = (float)unaff_r4[4];
          fVar19 = (float)(unaff_r4[3] + 1);
          fVar18 = (float)unaff_r5 * fVar17;
          unaff_r10[1] = (int)unaff_r6;
          *unaff_r10 = 0;
          if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
            if (unaff_r5 == (int *)0x0) {
              piVar4 = (int *)0x1;
              goto code_r0x0c8746e4;
            }
            iVar5 = *unaff_r4;
code_r0x0c87467e:
            piVar4 = *(int **)(iVar5 + (int)unaff_r11);
            if (piVar4 != (int *)0x0) goto code_r0x0c874688;
code_r0x0c8747ea:
            iVar9 = unaff_r4[2];
            unaff_r4[2] = (int)unaff_r10;
            *unaff_r10 = iVar9;
            *(undefined4 *)(iVar5 + (int)unaff_r11) = uRam0c874a20;
            if (*unaff_r10 != 0) {
              piVar4 = *(int **)(*unaff_r10 + 4);
              if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
                piVar4 = (int *)((uint)piVar4 & (int)unaff_r5 - 1U);
              }
              else if (unaff_r5 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)unaff_r5 * ((uint)piVar4 / (uint)unaff_r5));
              }
              *(int **)(*unaff_r4 + (int)piVar4 * 4) = unaff_r10;
            }
          }
          else {
            piVar4 = (int *)((int)unaff_r5 * 2);
            if (unaff_r5 < (int *)0x3) {
              piVar4 = (int *)((int)piVar4 + 1);
            }
            else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
              piVar4 = (int *)((int)piVar4 + 1);
            }
code_r0x0c8746e4:
            fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
            unaff_r11 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
            if (unaff_r11 < piVar4) {
              unaff_r11 = piVar4;
            }
            if (unaff_r11 == (int *)0x1) {
              unaff_r5 = (int *)unaff_r4[1];
              if ((int *)0x1 < unaff_r5) {
                unaff_r11 = (int *)0x2;
                goto code_r0x0c87482c;
              }
              puVar3 = (undefined4 *)func_0x0c6896b8(8);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar3;
              if (iVar5 != 0) {
                unaff_r11 = (int *)0x2;
code_r0x0c87472c:
                func_0x0c6888b8(iVar5,unaff_r4[1] << 2);
                puVar3 = (undefined4 *)*unaff_r4;
                goto code_r0x0c874736;
              }
              *puVar3 = 0;
              unaff_r11 = (int *)0x2;
              unaff_r4[1] = 2;
code_r0x0c874746:
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)unaff_r11 * 4);
              piVar4 = (int *)unaff_r4[2];
              if (piVar4 != (int *)0x0) {
                uVar11 = (int)unaff_r11 - 1;
                piVar12 = (int *)piVar4[1];
                if ((uVar11 & (uint)unaff_r11) != 0) {
                  if (unaff_r11 <= piVar12) {
                    piVar12 = (int *)((int)piVar12 -
                                     (int)unaff_r11 * ((uint)piVar12 / (uint)unaff_r11));
                  }
                  *(undefined4 *)(*unaff_r4 + (int)piVar12 * 4) = uRam0c874a20;
                  piVar14 = (int *)*piVar4;
joined_r0x0c87477e:
                  do {
                    piVar7 = piVar14;
                    in_r12 = unaff_r6;
                    if (piVar7 == (int *)0x0) goto code_r0x0c8747c6;
                    piVar8 = (int *)piVar7[1];
                    if (unaff_r11 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 -
                                      (int)unaff_r11 * ((uint)piVar8 / (uint)unaff_r11));
                    }
                    if (piVar12 != piVar8) {
                      if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) {
                        *piVar4 = *piVar7;
                        *piVar7 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
                        **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = piVar7;
                        piVar14 = (int *)*piVar4;
                        goto joined_r0x0c87477e;
                      }
                      *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar4;
                    }
                    piVar14 = (int *)*piVar7;
                    piVar4 = piVar7;
                    piVar12 = piVar8;
                  } while( true );
                }
code_r0x0c87499e:
                *(undefined4 *)(*unaff_r4 + ((uint)piVar12 & uVar11) * 4) = uRam0c874a20;
                in_r12 = (int *)*piVar4;
                uVar13 = (uint)piVar12 & uVar11;
                piVar12 = in_r12;
                while (piVar14 = piVar12, piVar14 != (int *)0x0) {
                  uVar10 = piVar14[1] & uVar11;
                  if (uVar10 != uVar13) {
                    in_r12 = (int *)*unaff_r4;
                    if (in_r12[uVar10] == 0) {
                      in_r12[uVar10] = (int)piVar4;
                    }
                    else {
                      *piVar4 = *piVar14;
                      in_r12 = *(int **)(*unaff_r4 + uVar10 * 4);
                      *piVar14 = *in_r12;
                      **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar14;
                      piVar14 = piVar4;
                      uVar10 = uVar13;
                    }
                  }
                  uVar13 = uVar10;
                  piVar4 = piVar14;
                  piVar12 = (int *)*piVar14;
                }
              }
code_r0x0c8747c6:
              unaff_r5 = (int *)unaff_r4[1];
            }
            else {
              param_4 = (int *)((int)unaff_r11 + -1);
              if (((uint)param_4 & (uint)unaff_r11) != 0) {
                unaff_r11 = (int *)func_0x0c14b740(unaff_r11);
              }
              unaff_r5 = (int *)unaff_r4[1];
              if (unaff_r5 < unaff_r11) {
                cVar16 = unaff_r11 == (int *)0x40000000;
                if ((int *)0x3fffffff < unaff_r11) goto code_r0x0c874fd0;
                puVar3 = (undefined4 *)func_0x0c6896b8((int)unaff_r11 << 2);
                iVar5 = *unaff_r4;
                *unaff_r4 = (int)puVar3;
                if (iVar5 != 0) goto code_r0x0c87472c;
code_r0x0c874736:
                unaff_r4[1] = (int)unaff_r11;
                *puVar3 = 0;
                if (unaff_r11 != (int *)0x1) goto code_r0x0c874746;
                piVar4 = (int *)unaff_r4[2];
                if (piVar4 != (int *)0x0) {
                  uVar11 = 0;
                  piVar12 = (int *)piVar4[1];
                  goto code_r0x0c87499e;
                }
                goto code_r0x0c8747c6;
              }
code_r0x0c87482c:
              if (unaff_r11 < unaff_r5) {
                fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                piVar4 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
                param_4 = unaff_r11;
                if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                  piVar4 = (int *)func_0x0c14b740();
                  if (unaff_r11 < piVar4) {
code_r0x0c87493a:
                    param_4 = piVar4;
                    if (unaff_r5 <= piVar4) goto code_r0x0c8747c6;
                  }
                  else {
code_r0x0c874a52:
                    if (unaff_r11 == (int *)0x0) {
                      iVar5 = *unaff_r4;
                      *unaff_r4 = 0;
                      if (iVar5 == 0) {
                        unaff_r4[1] = 0;
                        iVar5 = 0;
                      }
                      else {
                        func_0x0c6888b8(iVar5,unaff_r4[1] << 2);
                        iVar5 = *unaff_r4;
                        unaff_r4[1] = 0;
                      }
                      unaff_r5 = (int *)0x0;
                      unaff_r11 = (int *)((int)unaff_r6 << 2);
                      goto code_r0x0c87467e;
                    }
                  }
code_r0x0c874870:
                  cVar16 = param_4 == (int *)0x40000000;
                  if ((int *)0x3fffffff < param_4) goto code_r0x0c874fd0;
                }
                else {
                  if ((int *)0x1 < piVar4) {
                    param_3 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
                    piVar4 = (int *)(1 << ((uint)param_3 & 0xff));
                    if (unaff_r11 < piVar4) goto code_r0x0c87493a;
                    goto code_r0x0c874870;
                  }
                  if (piVar4 < unaff_r11 || (int)piVar4 - (int)unaff_r11 == 0)
                  goto code_r0x0c874a52;
                  param_4 = (int *)0x1;
                }
                *(int **)(unaff_r7 + 0x18) = param_4;
                puVar3 = (undefined4 *)func_0x0c6896b8((int)param_4 * 4);
                iVar5 = *unaff_r4;
                piVar4 = *(int **)(unaff_r7 + 0x18);
                *unaff_r4 = (int)puVar3;
                if (iVar5 == 0) {
                  unaff_r4[1] = (int)piVar4;
                }
                else {
                  iVar9 = unaff_r4[1];
                  *(int **)(unaff_r7 + 0x18) = piVar4;
                  func_0x0c6888b8(iVar5,iVar9 << 2);
                  piVar4 = *(int **)(unaff_r7 + 0x18);
                  puVar3 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = (int)piVar4;
                }
                *puVar3 = 0;
                if (piVar4 == (int *)0x1) {
                  piVar12 = (int *)unaff_r4[2];
                  if (piVar12 != (int *)0x0) {
                    uVar11 = 0;
                    in_r12 = (int *)piVar12[1];
code_r0x0c874f02:
                    *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar11) * 4) = uRam0c874fd4;
                    uVar13 = (uint)in_r12 & uVar11;
                    piVar4 = (int *)*piVar12;
                    while (piVar14 = piVar4, in_r12 = unaff_r6, piVar14 != (int *)0x0) {
                      uVar10 = uVar11 & piVar14[1];
                      if (uVar10 != uVar13) {
                        if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                          *(int **)(*unaff_r4 + uVar10 * 4) = piVar12;
                        }
                        else {
                          *piVar12 = *piVar14;
                          *piVar14 = **(int **)(*unaff_r4 + uVar10 * 4);
                          **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar14;
                          piVar14 = piVar12;
                          uVar10 = uVar13;
                        }
                      }
                      uVar13 = uVar10;
                      piVar12 = piVar14;
                      piVar4 = (int *)*piVar14;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                    iVar5 = iVar5 + 4;
                  } while ((int)param_4 * 4 - iVar5 != 0);
                  piVar12 = (int *)unaff_r4[2];
                  if (piVar12 != (int *)0x0) {
                    uVar11 = (int)piVar4 - 1;
                    in_r12 = (int *)piVar12[1];
                    if ((uVar11 & (uint)piVar4) == 0) goto code_r0x0c874f02;
                    if (piVar4 <= in_r12) {
                      in_r12 = (int *)((int)in_r12 - (int)piVar4 * ((uint)in_r12 / (uint)piVar4));
                    }
                    *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = uRam0c874a20;
                    piVar14 = (int *)*piVar12;
                    if (piVar14 == (int *)0x0) goto code_r0x0c8747c6;
                    do {
                      piVar7 = (int *)piVar14[1];
                      if (piVar4 <= piVar7) {
                        piVar7 = (int *)((int)piVar7 - (int)piVar4 * ((uint)piVar7 / (uint)piVar4));
                      }
                      if (piVar7 == in_r12) {
code_r0x0c874924:
                        piVar8 = (int *)*piVar14;
                        piVar12 = piVar14;
                        in_r12 = piVar7;
                      }
                      else {
                        if (*(int *)(*unaff_r4 + (int)piVar7 * 4) == 0) {
                          *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar12;
                          goto code_r0x0c874924;
                        }
                        *piVar12 = *piVar14;
                        *piVar14 = **(int **)(*unaff_r4 + (int)piVar7 * 4);
                        **(undefined4 **)(*unaff_r4 + (int)piVar7 * 4) = piVar14;
                        piVar8 = (int *)*piVar12;
                      }
                      piVar14 = piVar8;
                    } while (piVar14 != (int *)0x0);
                  }
                }
                goto code_r0x0c8747c6;
              }
            }
            iVar5 = *unaff_r4;
            if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
              unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
code_r0x0c87481a:
              unaff_r11 = (int *)((int)unaff_r6 << 2);
              goto code_r0x0c87467e;
            }
            if (unaff_r6 < unaff_r5) goto code_r0x0c87481a;
            unaff_r11 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5))
                               * 4);
            piVar4 = *(int **)(iVar5 + (int)unaff_r11);
            if (piVar4 == (int *)0x0) goto code_r0x0c8747ea;
code_r0x0c874688:
            *unaff_r10 = *piVar4;
            *piVar4 = (int)unaff_r10;
          }
          unaff_r4[3] = unaff_r4[3] + 1;
          unaff_r9 = unaff_r9 + 5;
          if (*(int *)(unaff_r7 + 0x1c) == unaff_r7 + 0x2c8) {
code_r0x0c874556:
            bVar1 = *(byte *)(unaff_r7 + 700);
            iVar5 = unaff_r7 + 0x2b4;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                func_0x0c6888b8(*(undefined4 *)(iVar5 + 0x10),*(uint *)(iVar5 + 8) & 0xfffffffe);
              }
              if (iVar5 == unaff_r8) break;
              bVar1 = *(byte *)(iVar5 + -0xc);
              iVar5 = iVar5 + -0x14;
            }
            func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x14),0x10);
            func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10),0x10);
            return;
          }
code_r0x0c874608:
          unaff_r5 = (int *)unaff_r4[1];
          unaff_r6 = (int *)unaff_r9[-5];
          *(int **)(unaff_r7 + 0x1c) = unaff_r9;
          if (unaff_r5 != (int *)0x0) goto code_r0x0c8745b6;
code_r0x0c874616:
          param_3 = (int *)(unaff_r7 + 0x2c8);
          unaff_r11 = unaff_r5;
        } while( true );
      }
code_r0x0c874fa6:
      param_4 = (int *)(unaff_r6[1] & (uint)piVar4);
    } while (param_4 == unaff_r5);
    if (*(int *)(*unaff_r4 + (int)param_4 * 4) != 0) {
      *param_3 = *unaff_r6;
      in_r12 = piVar4;
      goto code_r0x0c874f8c;
    }
    *(int **)(*unaff_r4 + (int)param_4 * 4) = param_3;
  } while( true );
code_r0x0c8744a2:
  piVar4 = (int *)((int)unaff_r5 + -1);
  *(uint *)(unaff_r7 + 0x1c) = (uint)unaff_r5 & (uint)piVar4;
  if (((uint)unaff_r5 & (uint)piVar4) == 0) {
    iVar5 = *unaff_r4;
    piVar7 = (int *)((uint)param_3 & (uint)piVar4);
    puVar3 = *(undefined4 **)(iVar5 + (int)piVar7 * 4);
  }
  else {
    piVar7 = param_3;
    if (unaff_r5 <= param_3) {
      piVar7 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
    }
    iVar5 = *unaff_r4;
    puVar3 = *(undefined4 **)(iVar5 + (int)piVar7 * 4);
  }
  in_r12 = piVar4;
  if ((puVar3 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar3, piVar8 != (int *)0x0)) {
    piVar12 = unaff_r11;
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      do {
        piVar6 = (int *)piVar8[1];
        if (param_3 == piVar6) {
          if (*piVar14 == piVar8[2]) goto code_r0x0c8744fe;
        }
        else {
          if (unaff_r5 <= piVar6) {
            piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
          }
          if (piVar7 != piVar6) goto code_r0x0c874aa8;
        }
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto code_r0x0c874aa8;
      } while( true );
    }
    do {
      if (param_3 == (int *)piVar8[1]) {
        if (piVar8[2] == *piVar14) goto code_r0x0c8744fe;
        piVar8 = (int *)*piVar8;
      }
      else {
        if (piVar7 != (int *)((uint)piVar4 & (uint)piVar8[1])) goto code_r0x0c874aa8;
        piVar8 = (int *)*piVar8;
      }
      if (piVar8 == (int *)0x0) goto code_r0x0c874aa8;
    } while( true );
  }
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  if ((int)((uint)((float)unaff_r5 * fVar17 < fVar19) << 0x1f) < 0) goto code_r0x0c874ad0;
  uVar11 = *(uint *)(unaff_r7 + 0x1c);
  goto code_r0x0c874d00;
code_r0x0c874aa8:
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)unaff_r5 * fVar17;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) goto code_r0x0c874ec6;
code_r0x0c874ad0:
  piVar12 = (int *)((int)unaff_r5 * 2);
  if (unaff_r5 < (int *)0x3) {
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (unaff_r6 < (int *)((int)piVar12 + 1)) {
      unaff_r6 = (int *)((int)piVar12 + 1);
    }
    param_4 = (int *)((int)unaff_r6 + -1);
    uVar11 = (uint)param_4 & (uint)unaff_r6;
joined_r0x0c874e08:
    piVar4 = in_r12;
    if (uVar11 == 0) goto code_r0x0c874c46;
code_r0x0c874e0c:
    unaff_r6 = (int *)func_0x0c14b740(unaff_r6);
    unaff_r5 = (int *)unaff_r4[1];
code_r0x0c874b06:
    in_r12 = piVar4;
    if (unaff_r5 < unaff_r6) goto code_r0x0c874c46;
    if (unaff_r5 <= unaff_r6) goto code_r0x0c874cf2;
  }
  else {
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      piVar12 = (int *)((int)piVar12 + 1);
    }
    unaff_r6 = piVar12;
    if (piVar12 < piVar14) {
      unaff_r6 = piVar14;
    }
    if (unaff_r6 != (int *)0x1) {
      param_4 = (int *)((int)unaff_r6 + -1);
      if (((uint)param_4 & (uint)unaff_r6) != 0) goto code_r0x0c874e0c;
      goto code_r0x0c874b06;
    }
    unaff_r6 = (int *)0x2;
  }
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar4 = (int *)((uint)(0.0 < fVar17) * (int)fVar17);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar4 = (int *)func_0x0c14b740();
    *(int **)(unaff_r7 + 0x1c) = piVar4;
    if (piVar4 <= unaff_r6) goto code_r0x0c874d2e;
code_r0x0c874e22:
    if (unaff_r5 <= *(int **)(unaff_r7 + 0x1c)) goto code_r0x0c874cf0;
  }
  else {
    if (piVar4 < (int *)0x2) {
      if (unaff_r6 < piVar4) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
        goto code_r0x0c874b64;
      }
code_r0x0c874d2e:
      if (unaff_r6 == (int *)0x0) {
        iVar5 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar5 == 0) {
          unaff_r4[1] = 0;
          iVar5 = 0;
        }
        else {
          func_0x0c6888b8(iVar5,unaff_r4[1] << 2);
          iVar5 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        piVar4 = (int *)0xffffffff;
        param_3 = (int *)unaff_r9[1];
code_r0x0c874d56:
        param_3 = (int *)((uint)param_3 & (uint)piVar4);
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        piVar12 = *(int **)(iVar5 + (int)param_3 * 4);
        uVar2 = uRam0c874e4c;
        goto joined_r0x0c874d12;
      }
    }
    else {
      param_3 = (int *)0x1;
      piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar4 + -1) & 0xff));
      *(int **)(unaff_r7 + 0x1c) = piVar4;
      if (unaff_r6 < piVar4) goto code_r0x0c874e22;
    }
    *(int **)(unaff_r7 + 0x1c) = unaff_r6;
  }
  param_4 = *(int **)(unaff_r7 + 0x1c);
  cVar16 = param_4 == (int *)0x40000000;
  if ((int *)0x3fffffff < param_4) goto code_r0x0c874fd0;
code_r0x0c874b64:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar9 = iVar15 * 4;
  puVar3 = (undefined4 *)func_0x0c6896b8(iVar9);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar5 == 0) {
    unaff_r4[1] = iVar15;
  }
  else {
    func_0x0c6888b8(iVar5,unaff_r4[1] << 2);
    unaff_r4[1] = *(int *)(unaff_r7 + 0x1c);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  piVar4 = (int *)0x0;
  *puVar3 = 0;
  if (*(int *)(unaff_r7 + 0x1c) == 1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto code_r0x0c874cf0;
    piVar12 = (int *)param_3[1];
    goto code_r0x0c874f6e;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar9 - iVar5 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto code_r0x0c874cf0;
  piVar14 = *(int **)(unaff_r7 + 0x1c);
  piVar12 = (int *)param_3[1];
  piVar4 = (int *)((int)piVar14 + -1);
  if (((uint)piVar4 & (uint)piVar14) == 0) goto code_r0x0c874f6e;
  if (piVar14 <= piVar12) {
    piVar12 = (int *)((int)piVar12 - (int)piVar14 * ((uint)piVar12 / (uint)piVar14));
  }
  *(undefined4 *)(*unaff_r4 + (int)piVar12 * 4) = uRam0c874e4c;
  piVar4 = (int *)*param_3;
  if (piVar4 != (int *)0x0) {
    piVar14 = *(int **)(unaff_r7 + 0x1c);
    do {
      in_r12 = (int *)piVar4[1];
      if (piVar14 <= in_r12) {
        in_r12 = (int *)((int)in_r12 - (int)piVar14 * ((uint)in_r12 / (uint)piVar14));
      }
      piVar7 = piVar4;
      if (in_r12 != piVar12) {
        if (*(int *)(*unaff_r4 + (int)in_r12 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)in_r12 * 4) = param_3;
        }
        else {
          *param_3 = *piVar4;
          *piVar4 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
          **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar4;
          piVar7 = param_3;
          in_r12 = piVar12;
        }
      }
      piVar4 = (int *)*piVar7;
      param_3 = piVar7;
      piVar12 = in_r12;
    } while (piVar4 != (int *)0x0);
  }
  goto code_r0x0c874cf0;
code_r0x0c874ec6:
  uVar11 = (uint)unaff_r5 & (uint)piVar4;
  iVar5 = *unaff_r4;
  *(uint *)(unaff_r7 + 0x1c) = uVar11;
  goto code_r0x0c874d00;
code_r0x0c874c46:
  cVar16 = unaff_r6 == (int *)0x40000000;
  if ((int *)0x3fffffff < unaff_r6) goto code_r0x0c874fd0;
  puVar3 = (undefined4 *)func_0x0c6896b8((int)unaff_r6 << 2);
  iVar5 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar5 != 0) {
code_r0x0c874c5c:
    func_0x0c6888b8(iVar5,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)unaff_r6;
  *puVar3 = 0;
  if (unaff_r6 == (int *)0x1) {
    piVar4 = (int *)unaff_r4[2];
    if (piVar4 == (int *)0x0) goto code_r0x0c874cf0;
    piVar12 = (int *)0x0;
    in_r12 = (int *)piVar4[1];
    goto code_r0x0c874e38;
  }
code_r0x0c874c72:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)unaff_r6 * 4);
  piVar4 = (int *)unaff_r4[2];
  if (piVar4 == (int *)0x0) goto code_r0x0c874cf0;
  piVar12 = (int *)((int)unaff_r6 + -1);
  in_r12 = (int *)piVar4[1];
  if (((uint)piVar12 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= in_r12) {
      in_r12 = (int *)((int)in_r12 - (int)unaff_r6 * ((uint)in_r12 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = uRam0c874e4c;
    piVar12 = (int *)*piVar4;
joined_r0x0c874caa:
    if (piVar12 != (int *)0x0) {
      do {
        piVar14 = piVar12;
        piVar7 = (int *)piVar14[1];
        if (unaff_r6 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)unaff_r6 * ((uint)piVar7 / (uint)unaff_r6));
        }
        if (piVar7 != in_r12) {
          if (*(int *)(*unaff_r4 + (int)piVar7 * 4) != 0) goto code_r0x0c874cba;
          *(int **)(*unaff_r4 + (int)piVar7 * 4) = piVar4;
        }
        piVar12 = (int *)*piVar14;
        piVar4 = piVar14;
        in_r12 = piVar7;
        if ((int *)*piVar14 == (int *)0x0) break;
      } while( true );
    }
    goto code_r0x0c874cf0;
  }
code_r0x0c874e38:
  *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & (uint)piVar12) * 4) = uRam0c874e4c;
  uVar11 = (uint)in_r12 & (uint)piVar12;
  piVar14 = (int *)*piVar4;
  while (piVar7 = piVar14, in_r12 = piVar12, piVar7 != (int *)0x0) {
    uVar13 = piVar7[1] & (uint)piVar12;
    if (uVar13 != uVar11) {
      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar13 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar7;
        *piVar7 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
        **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar7;
        piVar7 = piVar4;
        uVar13 = uVar11;
      }
    }
    uVar11 = uVar13;
    piVar4 = piVar7;
    piVar14 = (int *)*piVar7;
  }
  goto code_r0x0c874cf0;
code_r0x0c874cba:
  *piVar4 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar7 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar7 * 4) = piVar14;
  piVar12 = (int *)*piVar4;
  goto joined_r0x0c874caa;
code_r0x0c874f6e:
  unaff_r5 = (int *)((uint)piVar12 & (uint)piVar4);
  *(undefined4 *)(*unaff_r4 + (int)unaff_r5 * 4) = uRam0c874fd4;
  unaff_r6 = (int *)*param_3;
  in_r12 = piVar4;
  if (unaff_r6 != (int *)0x0) goto code_r0x0c874fa6;
  goto code_r0x0c874cf0;
code_r0x0c874fd0:
  iVar5 = func_0x0c12bd0c();
  if (cVar16 == '\0') {
    uRam00000013 = 0;
    uRam00000017 = 0;
    uRam00000073 = 0;
    uRam00000077 = 0;
    uRam0000007f = 0;
    uRam00000083 = 0;
    uRam0000002f = 0x3f800000;
    uRam00000033 = 0x3f800000;
    uRam00000037 = 0x3f800000;
    uRam0000003b = 0;
    uRam0000003f = 0;
    uRam00000043 = 0;
    uRam0000005b = 0x3f800000;
    uRam0000005f = 0x3f800000;
    uRam00000063 = 0x3f800000;
    uRam00000067 = 0;
    uRam0000006b = 0;
    uRam0000006f = 0;
    uRam0000001b = 0;
    uRam0000001f = 0;
    uRam00000023 = 0;
    uRam00000027 = 0;
    uRam0000002b = 0;
    uRam00000047 = 0;
    uRam0000004b = 0;
    uRam0000004f = 0;
    uRam00000053 = 0;
    uRam00000057 = 0;
    uRam0000007b = 0;
    uRam0000008f = 0;
    uRam00000087 = 1;
    uRam0000008b = 1;
    uRam000000af = 0;
    uRam000000b3 = 0;
    uRam000000b7 = 0;
    uRam000000bb = 0;
    uRam000000bf = 0;
    uRam000000c3 = 0;
    uRam000000c7 = 0;
    uRam000000cb = 0;
    uRam000000d3 = 0;
    uRam000000d7 = 0;
    uRam000000db = 0;
    uRam000000df = 0;
    uRam000000e3 = 0;
    uRam000000e7 = 0;
    uRam000000eb = 0;
    uRam000000ef = 0;
    uRam000000f3 = 0;
    uRam000000f7 = 0;
    uRam000000fb = 0;
    uRam000000ff = 0;
    uRam0000010b = 0;
    uRam0000010f = 0;
    uRam00000093 = 0;
    uRam00000097 = 0;
    uRam0000009b = 0;
    uRam000000cf = 0x3f800000;
    uRam00000107 = 0x3f800000;
    uRam0000009f = 0;
    uRam000000a3 = 1;
    uRam000000a7 = 0;
    uRam000000ab = 0;
    uRam00000103 = 0;
    uRam00000113 = 0;
    uRam00000117 = 0;
    uRam0000011b = 0;
    uRam0000011f = 0;
    uRam00000123 = 0;
    uRam00000127 = 0;
    uRam0000012b = 0;
    uRam0000012f = 0;
    uRam00000133 = 0;
    uRam00000137 = 0;
    uRam0000013b = 0;
    uRam0000013f = 0;
    uRam00000143 = 0;
    return;
  }
  goto code_r0x0c874f98;
}

