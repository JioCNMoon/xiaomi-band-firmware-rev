// FUN_0c907110 @ 0xc907110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9082de) */
/* WARNING: Removing unreachable block (ram,0x0c90830c) */
/* WARNING: Removing unreachable block (ram,0x0c90839a) */
/* WARNING: Removing unreachable block (ram,0x0c908314) */
/* WARNING: Removing unreachable block (ram,0x0c908318) */
/* WARNING: Removing unreachable block (ram,0x0c90831c) */
/* WARNING: Removing unreachable block (ram,0x0c908320) */
/* WARNING: Removing unreachable block (ram,0x0c90832c) */
/* WARNING: Removing unreachable block (ram,0x0c90839e) */
/* WARNING: Removing unreachable block (ram,0x0c9083a2) */
/* WARNING: Removing unreachable block (ram,0x0c9083a6) */
/* WARNING: Removing unreachable block (ram,0x0c9083aa) */
/* WARNING: Removing unreachable block (ram,0x0c90833c) */
/* WARNING: Removing unreachable block (ram,0x0c90833e) */
/* WARNING: Removing unreachable block (ram,0x0c908344) */
/* WARNING: Removing unreachable block (ram,0x0c908346) */
/* WARNING: Removing unreachable block (ram,0x0c908348) */
/* WARNING: Removing unreachable block (ram,0x0c908354) */
/* WARNING: Removing unreachable block (ram,0x0c90835e) */
/* WARNING: Removing unreachable block (ram,0x0c90836c) */
/* WARNING: Removing unreachable block (ram,0x0c908384) */
/* WARNING: Removing unreachable block (ram,0x0c90838c) */
/* WARNING: Removing unreachable block (ram,0x0c908394) */

void FUN_0c907110(int *param_1,int param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *unaff_r4;
  int *piVar15;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar16;
  uint uVar17;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar18;
  int *in_r12;
  char cVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  
code_r0x0c907110:
  *param_1 = param_2;
  **(undefined4 **)(*unaff_r9 + (int)param_4 * 4) = param_1;
  piVar15 = (int *)*param_3;
  do {
    param_1 = piVar15;
    if (param_1 == (int *)0x0) {
LAB_0c90713e:
      do {
        piVar15 = (int *)unaff_r9[1];
LAB_0c907142:
        iVar4 = *unaff_r9;
        if (((int)piVar15 - 1U & (uint)piVar15) == 0) {
          in_r12 = (int *)((uint)in_r12 & (int)piVar15 - 1U);
LAB_0c90719e:
          iVar16 = (int)in_r12 << 2;
          goto LAB_0c906d5a;
        }
        if (in_r12 < piVar15) goto LAB_0c90719e;
        iVar16 = ((int)in_r12 - (int)piVar15 * ((uint)in_r12 / (uint)piVar15)) * 4;
        puVar11 = *(undefined4 **)(iVar4 + iVar16);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c906d64;
LAB_0c907166:
        iVar12 = unaff_r9[2];
        unaff_r9[2] = (int)unaff_r6;
        *unaff_r6 = iVar12;
        *(undefined4 *)(iVar4 + iVar16) = 0x2013d5dc;
        if (*unaff_r6 != 0) {
          piVar13 = *(int **)(*unaff_r6 + 4);
          if (((uint)piVar15 & (int)piVar15 - 1U) == 0) {
            piVar13 = (int *)((uint)piVar13 & (int)piVar15 - 1U);
          }
          else if (piVar15 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar15 * ((uint)piVar13 / (uint)piVar15));
          }
          param_3 = (int *)*unaff_r9;
          param_3[(int)piVar13] = (int)unaff_r6;
        }
LAB_0c906d6a:
        unaff_r9[3] = unaff_r9[3] + 1;
        if (unaff_r10 == *(int **)(unaff_r7 + 0x14)) goto LAB_0c906ac4;
LAB_0c906cd2:
        unaff_r10 = unaff_r11 + 7;
        piVar15 = (int *)unaff_r9[1];
        in_r12 = (int *)unaff_r10[-7];
        unaff_r11 = unaff_r10;
        if (piVar15 == (int *)0x0) {
          iVar16 = 0;
        }
        else {
          uVar6 = (int)piVar15 - 1;
          param_3 = (int *)((uint)piVar15 & uVar6);
          if (param_3 == (int *)0x0) {
            piVar13 = (int *)((uint)in_r12 & uVar6);
          }
          else {
            piVar13 = in_r12;
            if (piVar15 <= in_r12) {
              piVar13 = (int *)((int)in_r12 - (int)piVar15 * ((uint)in_r12 / (uint)piVar15));
            }
          }
          iVar16 = (int)piVar13 << 2;
          piVar10 = *(int **)(*unaff_r9 + (int)piVar13 * 4);
          if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
            if (param_3 == (int *)0x0) {
              do {
                if (in_r12 == (int *)piVar10[1]) {
                  param_3 = (int *)piVar10[2];
                  if (in_r12 == param_3) goto code_r0x0c906d98;
                }
                else {
                  param_3 = (int *)((uint)piVar10[1] & uVar6);
                  if (piVar13 != param_3) goto LAB_0c906ce2;
                }
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c906ce2;
              } while( true );
            }
            do {
              param_3 = (int *)piVar10[1];
              if (in_r12 == param_3) {
                param_3 = (int *)piVar10[2];
                if (in_r12 == param_3) goto code_r0x0c906cc6;
              }
              else {
                if (piVar15 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar15 * ((uint)param_3 / (uint)piVar15));
                }
                if (piVar13 != param_3) break;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c906ce2:
        unaff_r6 = (int *)FUN_0c689664(0x24);
        piVar13 = unaff_r6 + 2;
        if (piVar13 != (int *)0x0) {
          iVar4 = unaff_r10[-6];
          unaff_r6[2] = unaff_r10[-7];
          iVar12 = unaff_r10[-5];
          unaff_r6[3] = iVar4;
          unaff_r6[4] = iVar12;
          if (-1 < (int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f)) {
            iVar4 = unaff_r10[-3];
            iVar12 = unaff_r10[-2];
            unaff_r6[5] = unaff_r10[-4];
            unaff_r6[6] = iVar4;
            unaff_r6[7] = iVar12;
LAB_0c906d1a:
            param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
            *(byte *)(piVar13 + 6) = *(byte *)(unaff_r10 + -1);
            goto LAB_0c906d20;
          }
          param_3 = (int *)unaff_r10[-3];
          *(int *)(unaff_r7 + 0x10) = unaff_r10[-2];
          if (param_3 < (int *)0xb) {
            *(char *)(unaff_r6 + 5) = (char)((int)param_3 << 1);
            iVar4 = (int)unaff_r6 + 0x15;
LAB_0c9076e2:
            *(int **)(unaff_r7 + 0xc) = piVar13;
            func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x10),(int)param_3 + 1);
            piVar13 = *(int **)(unaff_r7 + 0xc);
            goto LAB_0c906d1a;
          }
          cVar19 = (int)param_3 + 0x11 < 0;
          *(int **)(unaff_r7 + 4) = piVar13;
          if (param_3 < (int *)0xfffffff0) {
            *(int **)(unaff_r7 + 8) = param_3;
            *(uint *)(unaff_r7 + 0xc) = (uint)(param_3 + 4) & 0xfffffff0;
            iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar6 = *(uint *)(unaff_r7 + 0xc);
            piVar13 = *(int **)(unaff_r7 + 4);
            param_3 = *(int **)(unaff_r7 + 8);
            piVar13[4] = (int)param_3;
            piVar13[5] = iVar4;
            piVar13[3] = uVar6 | 1;
            goto LAB_0c9076e2;
          }
          goto LAB_0c9082d2;
        }
LAB_0c906d20:
        fVar21 = (float)unaff_r9[4];
        fVar22 = (float)(unaff_r9[3] + 1);
        fVar23 = (float)piVar15 * fVar21;
        unaff_r6[1] = (int)in_r12;
        *unaff_r6 = 0;
        if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
          if (piVar15 == (int *)0x0) {
            piVar13 = (int *)0x1;
            goto LAB_0c907046;
          }
          iVar4 = *unaff_r9;
LAB_0c906d5a:
          puVar11 = *(undefined4 **)(iVar4 + iVar16);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c907166;
LAB_0c906d64:
          param_3 = (int *)*puVar11;
          *unaff_r6 = (int)param_3;
          *puVar11 = unaff_r6;
          goto LAB_0c906d6a;
        }
        piVar13 = (int *)((int)piVar15 * 2);
        if (piVar15 < (int *)0x3) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
        else if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
LAB_0c907046:
        fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
        unaff_r8 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (unaff_r8 < piVar13) {
          unaff_r8 = piVar13;
        }
        if (unaff_r8 != (int *)0x1) {
          if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
            unaff_r8 = (int *)FUN_0c14b6ec(unaff_r8);
          }
          piVar15 = (int *)unaff_r9[1];
          if (piVar15 < unaff_r8) {
            cVar19 = (int)(unaff_r8 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r8) goto LAB_0c9082d2;
            puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r8 << 2);
            iVar4 = *unaff_r9;
            *unaff_r9 = (int)puVar11;
            if (iVar4 != 0) goto LAB_0c907094;
LAB_0c9070a2:
            unaff_r9[1] = (int)unaff_r8;
            *puVar11 = 0;
            if (unaff_r8 != (int *)0x1) goto LAB_0c9070b2;
            param_3 = (int *)unaff_r9[2];
            if (param_3 != (int *)0x0) {
              uVar6 = 0;
              unaff_r4 = (int *)param_3[1];
LAB_0c907748:
              *(undefined4 *)(*unaff_r9 + ((uint)unaff_r4 & uVar6) * 4) = 0x2013d5dc;
              uVar7 = (uint)unaff_r4 & uVar6;
              piVar15 = (int *)*param_3;
              while (piVar13 = piVar15, piVar13 != (int *)0x0) {
                uVar9 = piVar13[1] & uVar6;
                if (uVar7 != uVar9) {
                  if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar9 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar13;
                    *piVar13 = **(int **)(*unaff_r9 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar9 * 4) = piVar13;
                    piVar13 = param_3;
                    uVar9 = uVar7;
                  }
                }
                uVar7 = uVar9;
                param_3 = piVar13;
                piVar15 = (int *)*piVar13;
              }
            }
            goto LAB_0c90713e;
          }
LAB_0c9071b2:
          if (piVar15 <= unaff_r8) goto LAB_0c907142;
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((piVar15 < (int *)0x3) || (((int)piVar15 - 1U & (uint)piVar15) != 0)) {
            piVar13 = (int *)FUN_0c14b6ec();
            if (unaff_r8 < piVar13) {
LAB_0c9072ea:
              unaff_r8 = piVar13;
              if (piVar15 <= piVar13) goto LAB_0c90713e;
            }
            else {
LAB_0c907926:
              if (unaff_r8 == (int *)0x0) {
                iVar4 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar4 == 0) {
                  unaff_r9[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r9[1] << 2);
                  iVar4 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                piVar15 = (int *)0x0;
                iVar16 = (int)in_r12 << 2;
                goto LAB_0c906d5a;
              }
            }
LAB_0c9071f8:
            cVar19 = (int)(unaff_r8 + -0x10000000) < 0;
            if ((int *)0x3fffffff < unaff_r8) goto LAB_0c9082d2;
          }
          else {
            if ((int *)0x1 < piVar13) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
              piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r8 < piVar13) goto LAB_0c9072ea;
              goto LAB_0c9071f8;
            }
            if (piVar13 <= unaff_r8) goto LAB_0c907926;
            unaff_r8 = (int *)0x1;
          }
          *(int **)(unaff_r7 + 0x10) = unaff_r8;
          puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r8 * 4);
          iVar4 = *unaff_r9;
          uVar6 = *(uint *)(unaff_r7 + 0x10);
          *unaff_r9 = (int)puVar11;
          if (iVar4 == 0) {
            unaff_r9[1] = uVar6;
          }
          else {
            iVar16 = unaff_r9[1];
            *(uint *)(unaff_r7 + 0x10) = uVar6;
            FUN_0c688864(iVar4,iVar16 << 2);
            uVar6 = *(uint *)(unaff_r7 + 0x10);
            puVar11 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar6;
          }
          uVar7 = 0;
          *puVar11 = 0;
          if (uVar6 == 1) {
            param_3 = (int *)unaff_r9[2];
            if (param_3 == (int *)0x0) goto LAB_0c90713e;
            uVar9 = param_3[1];
            goto LAB_0c90813a;
          }
          iVar4 = 4;
          do {
            *(undefined4 *)(*unaff_r9 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)unaff_r8 * 4 - iVar4 != 0);
          param_3 = (int *)unaff_r9[2];
          if (param_3 == (int *)0x0) goto LAB_0c90713e;
          uVar7 = uVar6 - 1;
          uVar9 = param_3[1];
          if ((uVar7 & uVar6) != 0) {
            if (uVar6 <= uVar9) {
              uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
            }
            *(undefined4 *)(*unaff_r9 + uVar9 * 4) = 0x2013d5dc;
            piVar13 = (int *)*param_3;
            piVar15 = param_3;
joined_r0x0c90727c:
            param_3 = piVar15;
            if (piVar13 != (int *)0x0) {
              do {
                param_3 = piVar13;
                uVar7 = param_3[1];
                if (uVar6 <= uVar7) {
                  uVar7 = uVar7 - uVar6 * (uVar7 / uVar6);
                }
                if (uVar7 != uVar9) {
                  if (*(int *)(*unaff_r9 + uVar7 * 4) != 0) goto code_r0x0c90729e;
                  *(int **)(*unaff_r9 + uVar7 * 4) = piVar15;
                }
                piVar13 = (int *)*param_3;
                piVar15 = param_3;
                uVar9 = uVar7;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c90713e;
          }
LAB_0c90813a:
          *(undefined4 *)(*unaff_r9 + (uVar9 & uVar7) * 4) = 0x2013d5dc;
          uVar6 = uVar9 & uVar7;
          piVar15 = (int *)*param_3;
          while (piVar13 = piVar15, piVar13 != (int *)0x0) {
            uVar9 = piVar13[1] & uVar7;
            if (uVar9 != uVar6) {
              if (*(int *)(*unaff_r9 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r9 + uVar9 * 4) = param_3;
              }
              else {
                *param_3 = *piVar13;
                *piVar13 = **(int **)(*unaff_r9 + uVar9 * 4);
                **(undefined4 **)(*unaff_r9 + uVar9 * 4) = piVar13;
                piVar13 = param_3;
                uVar9 = uVar6;
              }
            }
            uVar6 = uVar9;
            param_3 = piVar13;
            piVar15 = (int *)*piVar13;
          }
          goto LAB_0c90713e;
        }
        piVar15 = (int *)unaff_r9[1];
        if ((int *)0x1 < piVar15) {
          unaff_r8 = (int *)0x2;
          goto LAB_0c9071b2;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r9;
        *unaff_r9 = (int)puVar11;
        if (iVar4 != 0) {
          unaff_r8 = (int *)0x2;
LAB_0c907094:
          FUN_0c688864(iVar4,unaff_r9[1] << 2);
          puVar11 = (undefined4 *)*unaff_r9;
          goto LAB_0c9070a2;
        }
        *puVar11 = 0;
        unaff_r8 = (int *)0x2;
        unaff_r9[1] = 2;
LAB_0c9070b2:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r8 * 4 != iVar4);
        param_3 = (int *)unaff_r9[2];
        if (param_3 != (int *)0x0) {
          uVar6 = (int)unaff_r8 - 1;
          unaff_r4 = (int *)param_3[1];
          if ((uVar6 & (uint)unaff_r8) == 0) goto LAB_0c907748;
          if (unaff_r8 <= unaff_r4) {
            unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
          }
          *(undefined4 *)(*unaff_r9 + (int)unaff_r4 * 4) = 0x2013d5dc;
          param_1 = (int *)*param_3;
          if (param_1 != (int *)0x0) break;
        }
      } while( true );
    }
    param_4 = (int *)param_1[1];
    if (unaff_r8 <= param_4) {
      param_4 = (int *)((int)param_4 - (int)unaff_r8 * ((uint)param_4 / (uint)unaff_r8));
    }
    if (param_4 != unaff_r4) {
      if (*(int *)(*unaff_r9 + (int)param_4 * 4) != 0) goto code_r0x0c907102;
      *(int **)(*unaff_r9 + (int)param_4 * 4) = param_3;
    }
    piVar15 = (int *)*param_1;
    param_3 = param_1;
    unaff_r4 = param_4;
  } while( true );
code_r0x0c906d98:
  piVar15 = *(int **)(unaff_r7 + 0x14);
  goto joined_r0x0c906da0;
code_r0x0c906cc6:
  piVar15 = *(int **)(unaff_r7 + 0x14);
joined_r0x0c906da0:
  if (unaff_r10 == piVar15) goto LAB_0c906ac4;
  goto LAB_0c906cd2;
LAB_0c9082d2:
  piVar13 = (int *)0xc9082d7;
  uVar24 = heapcheck();
  if (cVar19 == '\0') goto LAB_0c90826c;
  puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar4 = *unaff_r9;
  *unaff_r9 = (int)puVar11;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,unaff_r9[1] << 2);
    puVar11 = (undefined4 *)*unaff_r9;
  }
  uVar6 = 0;
  unaff_r9[1] = (int)unaff_r10;
  *puVar11 = 0;
  if (unaff_r10 == (int *)0x1) {
    param_3 = (int *)unaff_r9[2];
    if (param_3 != (int *)0x0) {
      piVar13 = (int *)param_3[1];
LAB_0c90822a:
      *(undefined4 *)(*unaff_r9 + (int)((uint)piVar13 & uVar6) * 4) = 0x2013d5dc;
      iVar4 = *param_3;
      uVar24 = CONCAT44(iVar4,uVar6);
      in_r12 = (int *)((uint)piVar13 & uVar6);
      while (piVar13 = piVar15, iVar4 != 0) {
LAB_0c90826c:
        piVar15 = (int *)((ulonglong)uVar24 >> 0x20);
        piVar10 = (int *)(piVar15[1] & (uint)uVar24);
        if (piVar10 != in_r12) {
          if (*(int *)(*unaff_r9 + (int)piVar10 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar10 * 4) = param_3;
          }
          else {
            *param_3 = *piVar15;
            *piVar15 = **(int **)(*unaff_r9 + (int)piVar10 * 4);
            **(undefined4 **)(*unaff_r9 + (int)piVar10 * 4) = piVar15;
            piVar15 = param_3;
            piVar10 = in_r12;
          }
        }
        iVar4 = *piVar15;
        uVar24 = CONCAT44(iVar4,(uint)uVar24);
        in_r12 = piVar10;
        param_3 = piVar15;
        piVar15 = piVar13;
      }
    }
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)unaff_r10 * 4 != iVar4);
    param_3 = (int *)unaff_r9[2];
    if (param_3 != (int *)0x0) {
      uVar6 = (int)unaff_r10 - 1;
      piVar13 = (int *)param_3[1];
      if ((uVar6 & (uint)unaff_r10) == 0) goto LAB_0c90822a;
      if (unaff_r10 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r10 * ((uint)piVar13 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r9 + (int)piVar13 * 4) = 0x2013d5dc;
      for (piVar10 = (int *)*param_3; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        piVar18 = (int *)piVar10[1];
        if (unaff_r10 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
        }
        if (piVar18 != piVar13) {
          if (*(int *)(*unaff_r9 + (int)piVar18 * 4) == 0) {
            *(int **)(*unaff_r9 + (int)piVar18 * 4) = param_3;
          }
          else {
            *param_3 = *piVar10;
            *piVar10 = **(int **)(*unaff_r9 + (int)piVar18 * 4);
            **(undefined4 **)(*unaff_r9 + (int)piVar18 * 4) = piVar10;
            piVar10 = param_3;
            piVar18 = piVar13;
          }
        }
        param_3 = piVar10;
        piVar13 = piVar18;
      }
    }
  }
  uVar17 = unaff_r9[1];
  uVar7 = uVar17 - 1;
  uVar9 = piVar15[1];
  unaff_r10 = (int *)*unaff_r9;
  uVar6 = uVar17 & uVar7;
  if (uVar6 == 0) {
    uVar9 = uVar9 & uVar7;
    piVar13 = (int *)unaff_r10[uVar9];
    uVar6 = 0;
    if (piVar13 == (int *)0x0) goto LAB_0c907d08;
LAB_0c907c0a:
    *piVar15 = *piVar13;
    *piVar13 = (int)piVar15;
  }
  else {
    if (uVar17 <= uVar9) {
      uVar9 = uVar9 - uVar17 * (uVar9 / uVar17);
    }
    piVar13 = (int *)unaff_r10[uVar9];
    if (piVar13 != (int *)0x0) goto LAB_0c907c0a;
LAB_0c907d08:
    *piVar15 = unaff_r9[2];
    unaff_r9[2] = (int)piVar15;
    *(undefined4 *)(*unaff_r9 + uVar9 * 4) = 0x2013d5dc;
    if (*piVar15 != 0) {
      uVar9 = *(uint *)(*piVar15 + 4);
      if (uVar6 == 0) {
        uVar9 = uVar9 & uVar7;
      }
      else if (uVar17 <= uVar9) {
        uVar9 = uVar9 - uVar17 * (uVar9 / uVar17);
      }
      *(int **)(*unaff_r9 + uVar9 * 4) = piVar15;
    }
  }
  unaff_r9[3] = unaff_r9[3] + 1;
  if (unaff_r6 != (int *)0x0) {
    bVar1 = *(byte *)(unaff_r6 + 5);
    piVar15 = (int *)*unaff_r6;
    while( true ) {
      piVar13 = piVar15;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_0c688864(unaff_r6,0x24);
        if (piVar13 != (int *)0x0) goto LAB_0c906a9e;
        break;
      }
      FUN_0c688864(unaff_r6[7],unaff_r6[5] & 0xfffffffe);
      FUN_0c688864(unaff_r6,0x24);
      if (piVar13 == (int *)0x0) break;
LAB_0c906a9e:
      bVar1 = *(byte *)(piVar13 + 5);
      piVar15 = (int *)*piVar13;
      unaff_r6 = piVar13;
    }
  }
LAB_0c906ac4:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  }
  piVar10 = (int *)0x0;
  param_3 = (int *)0x2;
  piVar15 = (int *)0x2013d5c0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0x112;
  *(undefined **)(unaff_r7 + 0x38) = &UNK_0c9c4fe1;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c9c4f09;
  piVar13 = piRam2013d5c4;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined1 *)(unaff_r7 + 0x4c) = 2;
  if (piVar13 == (int *)0x0) {
LAB_0c906da4:
    in_r12 = piRam2013d5c4;
    unaff_r9 = (int *)(unaff_r7 + 0x50);
    *(int **)(unaff_r7 + 0x14) = unaff_r9;
    unaff_r6 = *(int **)(unaff_r7 + 0x34);
    do {
      piVar13 = in_r12;
      if (in_r12 == (int *)0x0) {
LAB_0c906e1e:
        unaff_r10 = (int *)FUN_0c689664(0x24);
        piVar10 = unaff_r10 + 2;
        if (piVar10 != (int *)0x0) {
          iVar4 = unaff_r9[-5];
          unaff_r10[2] = unaff_r9[-7];
          unaff_r10[4] = iVar4;
          bVar1 = *(byte *)(unaff_r9 + -4);
          unaff_r10[3] = unaff_r9[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r9[-3];
            *(int *)(unaff_r7 + 0x10) = unaff_r9[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(unaff_r10 + 5) = (char)((int)param_3 << 1);
              iVar4 = (int)unaff_r10 + 0x15;
            }
            else {
              cVar19 = (int)param_3 + 0x11 < 0;
              *(int **)(unaff_r7 + 4) = piVar10;
              if ((int *)0xffffffef < param_3) goto LAB_0c9082d2;
              *(int **)(unaff_r7 + 8) = param_3;
              *(uint *)(unaff_r7 + 0xc) = (uint)(param_3 + 4) & 0xfffffff0;
              iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar6 = *(uint *)(unaff_r7 + 0xc);
              piVar10 = *(int **)(unaff_r7 + 4);
              param_3 = *(int **)(unaff_r7 + 8);
              piVar10[4] = (int)param_3;
              piVar10[5] = iVar4;
              piVar10[3] = uVar6 | 1;
            }
            *(int **)(unaff_r7 + 0xc) = piVar10;
            func_0x0ca00680(iVar4,*(undefined4 *)(unaff_r7 + 0x10),(int)param_3 + 1);
            piVar10 = *(int **)(unaff_r7 + 0xc);
          }
          else {
            iVar4 = unaff_r9[-3];
            iVar16 = unaff_r9[-2];
            unaff_r10[5] = unaff_r9[-4];
            unaff_r10[6] = iVar4;
            unaff_r10[7] = iVar16;
          }
          param_3 = (int *)(uint)*(byte *)(unaff_r9 + -1);
          *(byte *)(piVar10 + 6) = *(byte *)(unaff_r9 + -1);
        }
        fVar21 = fRam2013d5d0;
        fVar22 = (float)(uRam2013d5cc + 1);
        fVar23 = (float)in_r12 * fRam2013d5d0;
        unaff_r10[1] = (int)unaff_r6;
        *unaff_r10 = 0;
        if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
          piVar10 = piRam2013d5c0;
          if (in_r12 == (int *)0x0) {
            piVar13 = (int *)0x1;
            goto LAB_0c906f00;
          }
LAB_0c906e92:
          piVar18 = *(int **)((int)piVar10 + (int)piVar13);
          if (piVar18 != (int *)0x0) goto LAB_0c906e9c;
LAB_0c90700a:
          piVar18 = unaff_r10;
          *unaff_r10 = (int)piRam2013d5c8;
          piRam2013d5c8 = piVar18;
          *(undefined4 *)((int)piVar10 + (int)piVar13) = 0x2013d5c8;
          if (*unaff_r10 != 0) {
            piVar13 = *(int **)(*unaff_r10 + 4);
            if (((uint)in_r12 & (int)in_r12 - 1U) == 0) {
              piVar13 = (int *)((uint)piVar13 & (int)in_r12 - 1U);
            }
            else if (in_r12 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)in_r12 * ((uint)piVar13 / (uint)in_r12));
            }
            piRam2013d5c0[(int)piVar13] = (int)unaff_r10;
          }
        }
        else {
          piVar13 = (int *)((int)in_r12 * 2);
          if (in_r12 < (int *)0x3) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
          else if (((int)in_r12 - 1U & (uint)in_r12) != 0) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
LAB_0c906f00:
          fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar18 < piVar13) {
            piVar18 = piVar13;
          }
          if (piVar18 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d5c4) {
              piVar18 = (int *)0x2;
              goto LAB_0c9072fc;
            }
            piVar13 = (int *)FUN_0c689664(8);
            if (piRam2013d5c0 != (int *)0x0) {
              piVar18 = (int *)0x2;
              piVar10 = piRam2013d5c0;
              piRam2013d5c0 = piVar13;
              goto LAB_0c906f48;
            }
            piRam2013d5c0 = piVar13;
            *piVar13 = 0;
            piVar18 = (int *)0x2;
            piRam2013d5c4 = (int *)0x2;
LAB_0c906f62:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
              piVar13 = piRam2013d5c8;
              iVar4 = iVar4 + 4;
            } while ((int)piVar18 * 4 != iVar4);
            if (piRam2013d5c8 != (int *)0x0) {
              uVar6 = (int)piVar18 - 1;
              piVar10 = (int *)piRam2013d5c8[1];
              if ((uVar6 & (uint)piVar18) == 0) goto LAB_0c9077b8;
              if (piVar18 <= piVar10) {
                piVar10 = (int *)((int)piVar10 - (int)piVar18 * ((uint)piVar10 / (uint)piVar18));
              }
              piRam2013d5c0[(int)piVar10] = 0x2013d5c8;
              piVar5 = (int *)*piVar13;
              while (piVar2 = piVar5, piVar2 != (int *)0x0) {
                while( true ) {
                  piVar8 = (int *)piVar2[1];
                  if (piVar18 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar18 * ((uint)piVar8 / (uint)piVar18));
                  }
                  if (piVar8 == piVar10) goto LAB_0c906fda;
                  if (piRam2013d5c0[(int)piVar8] == 0) break;
                  *piVar13 = *piVar2;
                  *piVar2 = *(int *)piRam2013d5c0[(int)piVar8];
                  *(int **)piRam2013d5c0[(int)piVar8] = piVar2;
                  piVar2 = (int *)*piVar13;
                  if (piVar2 == (int *)0x0) goto LAB_0c906fe4;
                }
                piRam2013d5c0[(int)piVar8] = (int)piVar13;
LAB_0c906fda:
                piVar10 = piVar8;
                piVar13 = piVar2;
                piVar5 = (int *)*piVar2;
              }
            }
          }
          else {
            if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
              piVar18 = (int *)FUN_0c14b6ec(piVar18);
            }
            if (piRam2013d5c4 < piVar18) {
              cVar19 = (int)(piVar18 + -0x10000000) < 0;
              in_r12 = piRam2013d5c4;
              if (piVar18 < (int *)0x40000000) {
                piVar13 = (int *)FUN_0c689664((int)piVar18 << 2);
                bVar20 = piRam2013d5c0 != (int *)0x0;
                piVar10 = piRam2013d5c0;
                piRam2013d5c0 = piVar13;
                if (bVar20) {
LAB_0c906f48:
                  FUN_0c688864(piVar10,(int)piRam2013d5c4 << 2);
                }
                piRam2013d5c4 = piVar18;
                *piRam2013d5c0 = 0;
                if (piVar18 != (int *)0x1) goto LAB_0c906f62;
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar6 = 0;
                  piVar10 = (int *)piRam2013d5c8[1];
LAB_0c9077b8:
                  piVar13 = piRam2013d5c8;
                  piRam2013d5c0[(uint)piVar10 & uVar6] = 0x2013d5c8;
                  uVar7 = (uint)piVar10 & uVar6;
                  piVar10 = (int *)*piVar13;
                  while (piVar18 = piVar10, piVar18 != (int *)0x0) {
                    uVar9 = piVar18[1] & uVar6;
                    if (uVar9 != uVar7) {
                      if (piRam2013d5c0[uVar9] == 0) {
                        piRam2013d5c0[uVar9] = (int)piVar13;
                      }
                      else {
                        *piVar13 = *piVar18;
                        *piVar18 = *(int *)piRam2013d5c0[uVar9];
                        *(int **)piRam2013d5c0[uVar9] = piVar18;
                        piVar18 = piVar13;
                        uVar9 = uVar7;
                      }
                    }
                    uVar7 = uVar9;
                    piVar13 = piVar18;
                    piVar10 = (int *)*piVar18;
                  }
                }
                goto LAB_0c906fe4;
              }
              goto LAB_0c9082d2;
            }
LAB_0c9072fc:
            in_r12 = piRam2013d5c4;
            if (piVar18 < piRam2013d5c4) {
              fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              if ((piRam2013d5c4 < (int *)0x3) ||
                 (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
                piVar13 = (int *)FUN_0c14b6ec();
                if (piVar18 < piVar13) {
LAB_0c90740e:
                  piVar18 = piVar13;
                  if (in_r12 <= piVar13) goto LAB_0c906fe4;
                }
                else {
LAB_0c9078fa:
                  piVar13 = piRam2013d5c0;
                  if (piVar18 == (int *)0x0) {
                    bVar20 = piRam2013d5c0 != (int *)0x0;
                    piVar10 = piRam2013d5c0;
                    piRam2013d5c0 = piVar18;
                    if (bVar20) {
                      FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
                      piVar10 = piRam2013d5c0;
                    }
                    in_r12 = (int *)0x0;
                    piVar13 = (int *)((int)unaff_r6 << 2);
                    piRam2013d5c4 = (int *)0x0;
                    goto LAB_0c906e92;
                  }
                }
LAB_0c907342:
                cVar19 = (int)(piVar18 + -0x10000000) < 0;
                if ((int *)0x3fffffff < piVar18) goto LAB_0c9082d2;
              }
              else {
                if ((int *)0x1 < piVar13) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                  piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar18 < piVar13) goto LAB_0c90740e;
                  goto LAB_0c907342;
                }
                if (piVar13 <= piVar18) goto LAB_0c9078fa;
                piVar18 = (int *)0x1;
              }
              *(int **)(unaff_r7 + 0x10) = piVar18;
              piVar5 = (int *)FUN_0c689664((int)piVar18 * 4);
              piVar10 = piRam2013d5c4;
              piVar13 = piRam2013d5c0;
              piVar2 = *(int **)(unaff_r7 + 0x10);
              bVar20 = piRam2013d5c0 != (int *)0x0;
              piRam2013d5c0 = piVar5;
              if (bVar20) {
                *(int **)(unaff_r7 + 0x10) = piVar2;
                FUN_0c688864(piVar13,(int)piVar10 << 2);
                piVar2 = *(int **)(unaff_r7 + 0x10);
              }
              piRam2013d5c4 = piVar2;
              *piRam2013d5c0 = 0;
              if (piVar2 == (int *)0x1) {
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar6 = 0;
                  piVar13 = (int *)piRam2013d5c8[1];
LAB_0c9080d8:
                  piVar10 = piRam2013d5c8;
                  piRam2013d5c0[(uint)piVar13 & uVar6] = 0x2013d5c8;
                  uVar7 = (uint)piVar13 & uVar6;
                  piVar13 = (int *)*piVar10;
                  while (piVar18 = piVar13, piVar18 != (int *)0x0) {
                    uVar9 = uVar6 & piVar18[1];
                    if (uVar9 != uVar7) {
                      if (piRam2013d5c0[uVar9] == 0) {
                        piRam2013d5c0[uVar9] = (int)piVar10;
                      }
                      else {
                        *piVar10 = *piVar18;
                        *piVar18 = *(int *)piRam2013d5c0[uVar9];
                        *(int **)piRam2013d5c0[uVar9] = piVar18;
                        piVar18 = piVar10;
                        uVar9 = uVar7;
                      }
                    }
                    uVar7 = uVar9;
                    piVar10 = piVar18;
                    piVar13 = (int *)*piVar18;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
                  piVar10 = piRam2013d5c8;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar18 * 4 - iVar4 != 0);
                if (piRam2013d5c8 != (int *)0x0) {
                  uVar6 = (int)piVar2 - 1;
                  piVar13 = (int *)piRam2013d5c8[1];
                  if ((uVar6 & (uint)piVar2) == 0) goto LAB_0c9080d8;
                  if (piVar2 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 - (int)piVar2 * ((uint)piVar13 / (uint)piVar2));
                  }
                  piRam2013d5c0[(int)piVar13] = 0x2013d5c8;
                  piVar18 = (int *)*piVar10;
                  if (piVar18 == (int *)0x0) goto LAB_0c906fe4;
                  do {
                    piVar5 = (int *)piVar18[1];
                    if (piVar2 <= piVar5) {
                      piVar5 = (int *)((int)piVar5 - (int)piVar2 * ((uint)piVar5 / (uint)piVar2));
                    }
                    if (piVar5 == piVar13) {
LAB_0c9073f8:
                      piVar8 = (int *)*piVar18;
                      piVar10 = piVar18;
                      piVar13 = piVar5;
                    }
                    else {
                      if (piRam2013d5c0[(int)piVar5] == 0) {
                        piRam2013d5c0[(int)piVar5] = (int)piVar10;
                        goto LAB_0c9073f8;
                      }
                      *piVar10 = *piVar18;
                      *piVar18 = *(int *)piRam2013d5c0[(int)piVar5];
                      *(int **)piRam2013d5c0[(int)piVar5] = piVar18;
                      piVar8 = (int *)*piVar10;
                    }
                    piVar18 = piVar8;
                  } while (piVar18 != (int *)0x0);
                }
              }
            }
          }
LAB_0c906fe4:
          in_r12 = piRam2013d5c4;
          piVar10 = piRam2013d5c0;
          if (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) == 0) {
            unaff_r6 = (int *)((uint)unaff_r6 & (int)piRam2013d5c4 - 1U);
LAB_0c907196:
            piVar13 = (int *)((int)unaff_r6 << 2);
            goto LAB_0c906e92;
          }
          if (unaff_r6 < piRam2013d5c4) goto LAB_0c907196;
          iVar4 = (int)unaff_r6 - (int)piRam2013d5c4 * ((uint)unaff_r6 / (uint)piRam2013d5c4);
          piVar13 = (int *)(iVar4 * 4);
          piVar18 = (int *)piRam2013d5c0[iVar4];
          if (piVar18 == (int *)0x0) goto LAB_0c90700a;
LAB_0c906e9c:
          *unaff_r10 = *piVar18;
          *piVar18 = (int)unaff_r10;
        }
        param_3 = (int *)(unaff_r7 + 0x50);
        uRam2013d5cc = uRam2013d5cc + 1;
        piVar13 = unaff_r9 + 7;
        if (*(int **)(unaff_r7 + 0x14) == param_3) goto LAB_0c906bde;
      }
      else {
        uVar6 = (int)in_r12 - 1;
        param_3 = (int *)((uint)in_r12 & uVar6);
        if (param_3 == (int *)0x0) {
          piVar10 = (int *)((uint)unaff_r6 & uVar6);
        }
        else {
          piVar10 = unaff_r6;
          if (in_r12 <= unaff_r6) {
            piVar10 = (int *)((int)unaff_r6 - (int)in_r12 * ((uint)unaff_r6 / (uint)in_r12));
          }
        }
        piVar13 = (int *)((int)piVar10 << 2);
        if (((int *)piRam2013d5c0[(int)piVar10] == (int *)0x0) ||
           (piVar18 = *(int **)piRam2013d5c0[(int)piVar10], piVar18 == (int *)0x0))
        goto LAB_0c906e1e;
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)piVar18[1]) {
              param_3 = (int *)piVar18[2];
              if (unaff_r6 == param_3) {
                param_3 = (int *)(unaff_r7 + 0x50);
                piVar13 = unaff_r9 + 7;
                if (*(int **)(unaff_r7 + 0x14) != param_3) goto LAB_0c906e0e;
                goto LAB_0c906bde;
              }
            }
            else {
              param_3 = (int *)((uint)piVar18[1] & uVar6);
              if (piVar10 != param_3) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
          goto LAB_0c906e1e;
        }
        while( true ) {
          param_3 = (int *)piVar18[1];
          if (unaff_r6 != param_3) {
            if (in_r12 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)in_r12 * ((uint)param_3 / (uint)in_r12));
            }
            if (piVar10 == param_3) goto LAB_0c906dee;
            goto LAB_0c906e1e;
          }
          param_3 = (int *)piVar18[2];
          if (unaff_r6 == param_3) break;
LAB_0c906dee:
          piVar18 = (int *)*piVar18;
          if (piVar18 == (int *)0x0) goto LAB_0c906e1e;
        }
        param_3 = (int *)(unaff_r7 + 0x50);
        piVar13 = unaff_r9 + 7;
        if (*(int **)(unaff_r7 + 0x14) == param_3) goto LAB_0c906bde;
      }
LAB_0c906e0e:
      in_r12 = piRam2013d5c4;
      unaff_r9 = unaff_r9 + 7;
      param_3 = (int *)(unaff_r7 + 0x50);
      unaff_r6 = (int *)unaff_r9[-7];
      *(int **)(unaff_r7 + 0x14) = unaff_r9;
    } while( true );
  }
  do {
    param_3 = piRam2013d5c0;
    piRam2013d5c0[(int)piVar10] = 0;
    in_r12 = piRam2013d5c8;
    piVar10 = (int *)((int)piVar10 + 1);
  } while (piVar13 != piVar10);
  piRam2013d5c8 = (int *)0x0;
  uRam2013d5cc = 0;
  if (in_r12 == (int *)0x0) goto LAB_0c906da4;
  unaff_r6 = in_r12 + 2;
  in_r12[2] = *(int *)(unaff_r7 + 0x34);
  in_r12[3] = *(int *)(unaff_r7 + 0x38);
  in_r12[4] = *(int *)(unaff_r7 + 0x3c);
  FUN_0c15daf8(in_r12 + 5,unaff_r7 + 0x40);
  *(undefined1 *)(in_r12 + 8) = *(undefined1 *)(unaff_r7 + 0x4c);
  piVar10 = (int *)in_r12[2];
  puVar11 = (undefined4 *)*in_r12;
  in_r12[1] = (int)piVar10;
  if (piRam2013d5c4 != (int *)0x0) {
    piVar18 = (int *)((int)piRam2013d5c4 + -1);
    uVar6 = (uint)piRam2013d5c4 & (uint)piVar18;
    if (uVar6 == 0) {
      piVar5 = (int *)((uint)piVar10 & (uint)piVar18);
    }
    else {
      piVar5 = piVar10;
      if (piRam2013d5c4 <= piVar10) {
        piVar5 = (int *)((int)piVar10 - (int)piRam2013d5c4 * ((uint)piVar10 / (uint)piRam2013d5c4));
      }
    }
    unaff_r10 = piVar18;
    if (((int *)piRam2013d5c0[(int)piVar5] != (int *)0x0) &&
       (piVar2 = *(int **)piRam2013d5c0[(int)piVar5], piVar2 != (int *)0x0)) {
      piVar13 = piRam2013d5c4;
      if (uVar6 == 0) {
        do {
          while (piVar10 != (int *)piVar2[1]) {
            if ((piVar5 != (int *)((uint)piVar18 & (uint)piVar2[1])) ||
               (piVar2 = (int *)*piVar2, piVar2 == (int *)0x0)) goto LAB_0c90789a;
          }
          param_3 = (int *)*unaff_r6;
          unaff_r10 = (int *)0x0;
          if ((int *)piVar2[2] == param_3) goto LAB_0c906b9c;
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
LAB_0c90789a:
        unaff_r10 = (int *)0x0;
        goto LAB_0c907688;
      }
      do {
        piVar8 = (int *)piVar2[1];
        if (piVar10 == piVar8) {
          param_3 = (int *)piVar2[2];
          if ((int *)*unaff_r6 != param_3) goto LAB_0c906b86;
          goto LAB_0c906b9c;
        }
        if (piVar8 < piRam2013d5c4) {
          if (piVar5 == piVar8) goto LAB_0c906b86;
          break;
        }
        unaff_r10 = (int *)((uint)piVar8 / (uint)piRam2013d5c4);
        if (piVar5 != (int *)((int)piVar8 - (int)piRam2013d5c4 * (int)unaff_r10)) break;
LAB_0c906b86:
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
LAB_0c907688:
      fVar23 = (float)(uRam2013d5cc + 1);
      fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
      if (fVar23 != fVar21 && fVar23 < fVar21 == (NAN(fVar23) || NAN(fVar21))) goto LAB_0c907570;
      uVar6 = (uint)piRam2013d5c4 & (uint)piVar18;
      goto LAB_0c907522;
    }
    fVar23 = (float)(uRam2013d5cc + 1);
    fVar21 = (float)piRam2013d5c4 * fRam2013d5d0;
    if (fVar23 == fVar21 || fVar23 < fVar21 != (NAN(fVar23) || NAN(fVar21))) goto LAB_0c907522;
LAB_0c907570:
    param_3 = (int *)(uRam2013d5cc + 1);
    piVar13 = (int *)((int)piRam2013d5c4 * 2);
    if (piRam2013d5c4 < (int *)0x3) {
      fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < (int *)((int)piVar13 + 1)) {
        unaff_r6 = (int *)((int)piVar13 + 1);
      }
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) == 0) goto LAB_0c907468;
LAB_0c9075a4:
      unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
LAB_0c9075b0:
      if (piRam2013d5c4 < unaff_r6) goto LAB_0c907468;
      if (unaff_r6 < piRam2013d5c4) goto LAB_0c9075b8;
      goto LAB_0c907514;
    }
    fVar21 = (float)FPRoundInt(fVar23 / fRam2013d5d0,0x20,1,0);
    piVar10 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar6 != 0) {
      piVar13 = (int *)((int)piVar13 + 1);
    }
    unaff_r6 = piVar13;
    if (piVar13 < piVar10) {
      unaff_r6 = piVar10;
    }
    if (unaff_r6 != (int *)0x1) {
      if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
      goto LAB_0c9075b0;
    }
    unaff_r6 = (int *)0x2;
LAB_0c9075b8:
    unaff_r9 = piRam2013d5c4;
    fVar21 = (float)FPRoundInt((float)uRam2013d5cc / fRam2013d5d0,0x20,1,0);
    piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    unaff_r10 = unaff_r6;
    if ((piRam2013d5c4 < (int *)0x3) || (((int)piRam2013d5c4 - 1U & (uint)piRam2013d5c4) != 0)) {
      piVar13 = (int *)FUN_0c14b6ec();
      if (unaff_r6 < piVar13) {
LAB_0c907a16:
        unaff_r10 = piVar13;
        if (piVar13 < unaff_r9) goto LAB_0c907a1c;
        goto LAB_0c907514;
      }
LAB_0c9075e8:
      piVar13 = piRam2013d5c0;
      if (unaff_r6 != (int *)0x0) goto LAB_0c907a1c;
      bVar20 = piRam2013d5c0 != (int *)0x0;
      piVar15 = piRam2013d5c0;
      piRam2013d5c0 = unaff_r6;
      if (bVar20) {
        FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
        piVar15 = piRam2013d5c0;
      }
      piVar13 = (int *)0x0;
      piVar18 = (int *)0xffffffff;
      piVar10 = (int *)in_r12[1];
      piRam2013d5c4 = unaff_r6;
      goto LAB_0c907614;
    }
    if (piVar13 < (int *)0x2) {
      if (piVar13 <= unaff_r6) goto LAB_0c9075e8;
      unaff_r10 = (int *)0x1;
    }
    else {
      piVar13 = (int *)(1 << (0x20U - LZCOUNT((int)piVar13 + -1) & 0xff));
      if (unaff_r6 < piVar13) goto LAB_0c907a16;
LAB_0c907a1c:
      cVar19 = (int)(unaff_r10 + -0x10000000) < 0;
      if ((int *)0x3fffffff < unaff_r10) goto LAB_0c9082d2;
    }
    unaff_r6 = (int *)((int)unaff_r10 * 4);
    piVar13 = (int *)FUN_0c689664(unaff_r6);
    piVar15 = piRam2013d5c0;
    bVar20 = piRam2013d5c0 != (int *)0x0;
    piRam2013d5c0 = piVar13;
    if (bVar20) {
      FUN_0c688864(piVar15,(int)piRam2013d5c4 << 2);
    }
    uVar6 = 0;
    piRam2013d5c4 = unaff_r10;
    *piRam2013d5c0 = 0;
    if (unaff_r10 == (int *)0x1) {
      if (piRam2013d5c8 != (int *)0x0) {
        unaff_r6 = (int *)piRam2013d5c8[1];
LAB_0c9081c8:
        piVar15 = piRam2013d5c8;
        piRam2013d5c0[(int)((uint)unaff_r6 & uVar6)] = 0x2013d5c8;
        unaff_r6 = (int *)((uint)unaff_r6 & uVar6);
        piVar13 = (int *)*piVar15;
        while (piVar10 = piVar13, piVar10 != (int *)0x0) {
          piVar13 = (int *)(piVar10[1] & uVar6);
          if (piVar13 != unaff_r6) {
            if (piRam2013d5c0[(int)piVar13] == 0) {
              piRam2013d5c0[(int)piVar13] = (int)piVar15;
            }
            else {
              *piVar15 = *piVar10;
              *piVar10 = *(int *)piRam2013d5c0[(int)piVar13];
              *(int **)piRam2013d5c0[(int)piVar13] = piVar10;
              piVar10 = piVar15;
              piVar13 = unaff_r6;
            }
          }
          unaff_r6 = piVar13;
          piVar15 = piVar10;
          piVar13 = (int *)*piVar10;
        }
      }
    }
    else {
      piVar15 = (int *)0x4;
      do {
        *(undefined4 *)((int)piRam2013d5c0 + (int)piVar15) = 0;
        piVar13 = piRam2013d5c8;
        piVar15 = piVar15 + 1;
      } while (unaff_r6 != piVar15);
      if (piRam2013d5c8 != (int *)0x0) {
        uVar6 = (int)unaff_r10 - 1;
        unaff_r6 = (int *)piRam2013d5c8[1];
        if ((uVar6 & (uint)unaff_r10) == 0) goto LAB_0c9081c8;
        if (unaff_r10 <= unaff_r6) {
          unaff_r6 = (int *)((int)unaff_r6 - (int)unaff_r10 * ((uint)unaff_r6 / (uint)unaff_r10));
        }
        piRam2013d5c0[(int)unaff_r6] = 0x2013d5c8;
        piVar15 = (int *)*piVar13;
        while (piVar10 = piVar15, piVar10 != (int *)0x0) {
          piVar18 = (int *)piVar10[1];
          if (unaff_r10 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)unaff_r10 * ((uint)piVar18 / (uint)unaff_r10));
          }
          if (piVar18 != unaff_r6) {
            if (piRam2013d5c0[(int)piVar18] == 0) {
              piRam2013d5c0[(int)piVar18] = (int)piVar13;
            }
            else {
              *piVar13 = *piVar10;
              *piVar10 = *(int *)piRam2013d5c0[(int)piVar18];
              *(int **)piRam2013d5c0[(int)piVar18] = piVar10;
              piVar10 = piVar13;
              piVar18 = unaff_r6;
            }
          }
          unaff_r6 = piVar18;
          piVar13 = piVar10;
          piVar15 = (int *)*piVar10;
        }
      }
    }
    goto LAB_0c907514;
  }
  fVar21 = (float)FPRoundInt((float)(uRam2013d5cc + 1) / fRam2013d5d0,0x20,1,0);
  unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (unaff_r6 < (int *)0x2) {
    piVar15 = (int *)FUN_0c689664(8);
    if (piRam2013d5c0 != (int *)0x0) {
      unaff_r6 = (int *)0x2;
      piVar13 = piRam2013d5c0;
      piRam2013d5c0 = piVar15;
      goto LAB_0c90747e;
    }
    unaff_r6 = (int *)0x2;
    piRam2013d5c0 = piVar15;
    *piVar15 = 0;
    piRam2013d5c4 = (int *)0x2;
LAB_0c907494:
    iVar4 = 4;
    do {
      *(undefined4 *)((int)piRam2013d5c0 + iVar4) = 0;
      piVar15 = piRam2013d5c8;
      iVar4 = iVar4 + 4;
    } while (iVar4 != (int)unaff_r6 * 4);
    if (piRam2013d5c8 != (int *)0x0) {
      uVar6 = (int)unaff_r6 - 1;
      piVar13 = (int *)piRam2013d5c8[1];
      if ((uVar6 & (uint)unaff_r6) == 0) goto LAB_0c907964;
      if (unaff_r6 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
      }
      piRam2013d5c0[(int)piVar13] = 0x2013d5c8;
      piVar10 = (int *)*piVar15;
      if (piVar10 == (int *)0x0) goto LAB_0c907514;
      do {
        piVar18 = (int *)piVar10[1];
        if (unaff_r6 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
        }
        if (piVar18 == piVar13) {
LAB_0c907508:
          piVar5 = (int *)*piVar10;
          piVar15 = piVar10;
          piVar13 = piVar18;
        }
        else {
          if (piRam2013d5c0[(int)piVar18] == 0) {
            piRam2013d5c0[(int)piVar18] = (int)piVar15;
            goto LAB_0c907508;
          }
          *piVar15 = *piVar10;
          *piVar10 = *(int *)piRam2013d5c0[(int)piVar18];
          *(int **)piRam2013d5c0[(int)piVar18] = piVar10;
          piVar5 = (int *)*piVar15;
        }
        piVar10 = piVar5;
      } while (piVar10 != (int *)0x0);
    }
  }
  else {
    if (unaff_r6 == (int *)0x0) {
      unaff_r6 = (int *)0x1;
    }
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) goto LAB_0c9075a4;
LAB_0c907468:
    cVar19 = (int)(unaff_r6 + -0x10000000) < 0;
    unaff_r9 = piRam2013d5c4;
    if ((int *)0x3fffffff < unaff_r6) goto LAB_0c9082d2;
    piVar15 = (int *)FUN_0c689664((int)unaff_r6 << 2);
    bVar20 = piRam2013d5c0 != (int *)0x0;
    piVar13 = piRam2013d5c0;
    piRam2013d5c0 = piVar15;
    if (bVar20) {
LAB_0c90747e:
      FUN_0c688864(piVar13,(int)piRam2013d5c4 << 2);
    }
    uVar6 = 0;
    piRam2013d5c4 = unaff_r6;
    *piRam2013d5c0 = 0;
    if (unaff_r6 != (int *)0x1) goto LAB_0c907494;
    if (piRam2013d5c8 == (int *)0x0) goto LAB_0c907514;
    piVar13 = (int *)piRam2013d5c8[1];
LAB_0c907964:
    piVar10 = piRam2013d5c8;
    piRam2013d5c0[(uint)piVar13 & uVar6] = 0x2013d5c8;
    uVar7 = (uint)piVar13 & uVar6;
    piVar13 = (int *)*piVar10;
    piVar15 = piRam2013d5c0;
    while (piVar18 = piVar13, piRam2013d5c0 = piVar15, piVar18 != (int *)0x0) {
      uVar9 = piVar18[1] & uVar6;
      if (uVar9 != uVar7) {
        if (piVar15[uVar9] == 0) {
          piVar15[uVar9] = (int)piVar10;
          unaff_r6 = piVar15;
        }
        else {
          *piVar10 = *piVar18;
          *piVar18 = *(int *)piRam2013d5c0[uVar9];
          unaff_r6 = piRam2013d5c0;
          *(int **)piRam2013d5c0[uVar9] = piVar18;
          piVar18 = piVar10;
          uVar9 = uVar7;
        }
      }
      uVar7 = uVar9;
      piVar15 = piRam2013d5c0;
      piVar10 = piVar18;
      piVar13 = (int *)*piVar18;
    }
  }
LAB_0c907514:
  piVar18 = (int *)((int)piRam2013d5c4 + -1);
  piVar10 = (int *)in_r12[1];
  uVar6 = (uint)piRam2013d5c4 & (uint)piVar18;
LAB_0c907522:
  piVar13 = piRam2013d5c4;
  piVar15 = piRam2013d5c0;
  if (uVar6 == 0) {
LAB_0c907614:
    piVar10 = (int *)((uint)piVar10 & (uint)piVar18);
    param_3 = (int *)piVar15[(int)piVar10];
    uVar6 = 0;
    if (param_3 != (int *)0x0) goto LAB_0c90753a;
LAB_0c907622:
    *in_r12 = (int)piRam2013d5c8;
    param_3 = piRam2013d5c0;
    piRam2013d5c8 = in_r12;
    piRam2013d5c0[(int)piVar10] = 0x2013d5c8;
    piVar15 = piRam2013d5c0;
    unaff_r10 = piVar18;
    if (*in_r12 != 0) {
      piVar10 = *(int **)(*in_r12 + 4);
      if (uVar6 == 0) {
        piVar10 = (int *)((uint)piVar10 & (uint)piVar18);
      }
      else if (piVar13 <= piVar10) {
        piVar10 = (int *)((int)piVar10 - (int)piVar13 * ((uint)piVar10 / (uint)piVar13));
      }
      piRam2013d5c0[(int)piVar10] = (int)in_r12;
      param_3 = piVar15;
    }
  }
  else {
    if (piRam2013d5c4 <= piVar10) {
      piVar10 = (int *)((int)piVar10 - (int)piRam2013d5c4 * ((uint)piVar10 / (uint)piRam2013d5c4));
    }
    param_3 = (int *)piRam2013d5c0[(int)piVar10];
    if (param_3 == (int *)0x0) goto LAB_0c907622;
LAB_0c90753a:
    *in_r12 = *param_3;
    *param_3 = (int)in_r12;
    unaff_r10 = piVar18;
  }
  uRam2013d5cc = uRam2013d5cc + 1;
LAB_0c906b9c:
  if (puVar11 != (undefined4 *)0x0) {
    puVar14 = (undefined4 *)*puVar11;
    param_3 = (int *)(uint)*(byte *)(puVar11 + 5);
    if ((int)param_3 << 0x1f < 0) goto LAB_0c906bc6;
    while (FUN_0c688864(puVar11,0x24), puVar11 = puVar14, puVar14 != (undefined4 *)0x0) {
      while( true ) {
        puVar14 = (undefined4 *)*puVar11;
        param_3 = (int *)(uint)*(byte *)(puVar11 + 5);
        if (-1 < (int)param_3 << 0x1f) break;
LAB_0c906bc6:
        FUN_0c688864(puVar11[7],puVar11[5] & 0xfffffffe);
        FUN_0c688864(puVar11,0x24);
        puVar11 = puVar14;
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c906bde;
      }
    }
  }
LAB_0c906bde:
  unaff_r9 = piVar13;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
    if (iRam2013d5b4 << 0x1f < 0) goto LAB_0c907f86;
LAB_0c906bf2:
    piVar13 = piRam2013d5bc;
    piVar15 = piRam2013d5b8;
    *(int *)(unaff_r7 + 0x34) = iRam2013d5b4;
    *(int **)(unaff_r7 + 0x38) = piVar15;
    *(int **)(unaff_r7 + 0x3c) = piVar13;
    *(int **)(unaff_r7 + 0x14) = (int *)(unaff_r7 + 0x34);
  }
  else {
    if (-1 < iRam2013d5b4 << 0x1f) goto LAB_0c906bf2;
LAB_0c907f86:
    piVar10 = piRam2013d5bc;
    piVar13 = piRam2013d5b8;
    piVar15 = (int *)0x2013d5b4;
    if (piRam2013d5b8 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
      iVar4 = unaff_r7 + 0x35;
    }
    else {
      cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
      in_r12 = piRam2013d5b8;
      if ((int *)0xffffffef < piRam2013d5b8) goto LAB_0c9082d2;
      piVar15 = piRam2013d5b8 + 4;
      iVar4 = FUN_0c689664((uint)piVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x34) = (uint)piVar15 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x38) = piVar13;
      *(int *)(unaff_r7 + 0x3c) = iVar4;
    }
    func_0x0ca00680(iVar4,piVar10,(int)piVar13 + 1);
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x34;
  }
  piVar15 = (int *)0x2013d5b4;
  uVar3 = FUN_0c8cb898();
  FUN_0c905224(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5d4,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  piVar10 = piRam2013d5bc;
  piVar13 = piRam2013d5b8;
  param_3 = (int *)(iRam2013d5b4 << 0x1f);
  if (-1 < (int)param_3) {
    piVar15 = *(int **)(unaff_r7 + 0x14);
    *piVar15 = iRam2013d5b4;
    piVar15[1] = (int)piVar13;
    piVar15[2] = (int)piVar10;
    goto LAB_0c906c2a;
  }
  if (piRam2013d5b8 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x34) = (char)((int)piRam2013d5b8 << 1);
    iVar4 = unaff_r7 + 0x35;
    goto LAB_0c90800c;
  }
  cVar19 = (int)piRam2013d5b8 + 0x11 < 0;
  in_r12 = piRam2013d5b8;
  unaff_r6 = piRam2013d5bc;
  if (piRam2013d5b8 < (int *)0xfffffff0) {
    piVar15 = piRam2013d5b8 + 4;
    iVar4 = FUN_0c689664((uint)piVar15 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x34) = (uint)piVar15 & 0xfffffff0 | 1;
    *(int **)(unaff_r7 + 0x38) = piVar13;
    *(int *)(unaff_r7 + 0x3c) = iVar4;
LAB_0c90800c:
    func_0x0ca00680(iVar4,piVar10,(int)piVar13 + 1);
LAB_0c906c2a:
    uVar3 = FUN_0c8cb898();
    FUN_0c905de8(*(undefined4 *)(unaff_r7 + 0x14),0x2013d5c0,uVar3);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) {
      return;
    }
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
    return;
  }
  goto LAB_0c9082d2;
code_r0x0c90729e:
  *piVar15 = *param_3;
  *param_3 = **(int **)(*unaff_r9 + uVar7 * 4);
  **(undefined4 **)(*unaff_r9 + uVar7 * 4) = param_3;
  piVar13 = (int *)*piVar15;
  goto joined_r0x0c90727c;
code_r0x0c907102:
  *param_3 = *param_1;
  param_2 = **(int **)(*unaff_r9 + (int)param_4 * 4);
  goto code_r0x0c907110;
}


