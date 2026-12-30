// FUN_0c8745ac @ 0xc8745ac  (thumb)

void FUN_0c8745ac(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *unaff_r4;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *in_r12;
  int *piVar16;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  
code_r0x0c8745ac:
  unaff_r9 = unaff_r9 + 5;
  if (param_4 != param_3) {
LAB_0c8745b4:
    do {
      piVar13 = (int *)unaff_r4[1];
      piVar14 = (int *)unaff_r9[-5];
      *(int **)(unaff_r7 + 0x1c) = unaff_r9;
joined_r0x0c8745c0:
      if (piVar13 == (int *)0x0) {
        piVar21 = (int *)0x0;
      }
      else {
        uVar7 = (int)piVar13 - 1;
        param_3 = (int *)((uint)piVar13 & uVar7);
        if (param_3 == (int *)0x0) {
          piVar2 = (int *)((uint)piVar14 & uVar7);
        }
        else {
          piVar2 = piVar14;
          if (piVar13 <= piVar14) {
            piVar2 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
          }
        }
        piVar21 = (int *)((int)piVar2 << 2);
        piVar8 = *(int **)(*unaff_r4 + (int)piVar2 * 4);
        if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
            do {
              if (piVar14 == (int *)piVar8[1]) {
                param_3 = (int *)piVar8[2];
                if (piVar14 == param_3) {
                  param_3 = (int *)(unaff_r7 + 0x2c8);
                  unaff_r9 = unaff_r9 + 5;
                  if (*(int **)(unaff_r7 + 0x1c) == param_3) goto LAB_0c874502;
                  goto LAB_0c8745b4;
                }
              }
              else {
                param_3 = (int *)((uint)piVar8[1] & uVar7);
                if (piVar2 != param_3) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
          else {
            do {
              param_3 = (int *)piVar8[1];
              if (piVar14 == param_3) {
                param_3 = (int *)piVar8[2];
                if (piVar14 == param_3) {
                  param_4 = *(int **)(unaff_r7 + 0x1c);
                  param_3 = (int *)(unaff_r7 + 0x2c8);
                  goto code_r0x0c8745ac;
                }
              }
              else {
                if (piVar13 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar13 * ((uint)param_3 / (uint)piVar13));
                }
                if (piVar2 != param_3) break;
              }
              piVar8 = (int *)*piVar8;
            } while (piVar8 != (int *)0x0);
          }
        }
      }
      piVar2 = (int *)FUN_0c689664(0x1c);
      piVar8 = piVar2 + 2;
      if (piVar8 != (int *)0x0) {
        piVar2[2] = unaff_r9[-5];
        piVar2[3] = unaff_r9[-4];
        if (-1 < (int)((uint)*(byte *)(unaff_r9 + -3) << 0x1f)) {
          param_3 = (int *)unaff_r9[-1];
          iVar6 = unaff_r9[-2];
          piVar2[4] = unaff_r9[-3];
          piVar2[5] = iVar6;
          piVar2[6] = (int)param_3;
          goto LAB_0c8745f2;
        }
        param_3 = (int *)unaff_r9[-2];
        *(int *)(unaff_r7 + 0x18) = unaff_r9[-1];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar2 + 4) = (char)((int)param_3 << 1);
          iVar6 = (int)piVar2 + 0x11;
LAB_0c87492a:
          param_3 = (int *)((int)param_3 + 1);
          func_0x0c4c7d80(iVar6,*(undefined4 *)(unaff_r7 + 0x18));
          goto LAB_0c8745f2;
        }
        cVar17 = param_3 == (int *)0xffffffef;
        *(int **)(unaff_r7 + 4) = piVar8;
        if (param_3 < (int *)0xfffffff0) {
          *(int **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0xc) = (uint)(param_3 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar7 = *(uint *)(unaff_r7 + 0xc);
          iVar10 = *(int *)(unaff_r7 + 4);
          param_3 = *(int **)(unaff_r7 + 8);
          *(int **)(iVar10 + 0xc) = param_3;
          *(int *)(iVar10 + 0x10) = iVar6;
          *(uint *)(iVar10 + 8) = uVar7 | 1;
          goto LAB_0c87492a;
        }
LAB_0c874f7c:
        iVar6 = heapcheck();
        if (cVar17 == '\0') {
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
LAB_0c874f44:
        piVar4 = param_3;
        **(undefined4 **)(iVar6 + (int)piVar8 * 4) = piVar14;
        piVar8 = piVar13;
LAB_0c874f4a:
        piVar14 = (int *)*piVar4;
        param_3 = piVar4;
        piVar13 = piVar8;
joined_r0x0c874f4e:
        piVar4 = piVar14;
        if (piVar4 != (int *)0x0) goto LAB_0c874f52;
LAB_0c874c9c:
        piVar13 = (int *)unaff_r4[1];
LAB_0c874c9e:
        piVar4 = (int *)((int)piVar13 + -1);
        uVar7 = (uint)piVar4 & (uint)piVar13;
        param_3 = (int *)unaff_r9[1];
        iVar6 = *unaff_r4;
        *(uint *)(unaff_r7 + 0x1c) = uVar7;
LAB_0c874cac:
        if (uVar7 == 0) goto LAB_0c874d02;
        if (piVar13 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)piVar13 * ((uint)param_3 / (uint)piVar13));
        }
        piVar14 = *(int **)(iVar6 + (int)param_3 * 4);
joined_r0x0c874cbe:
        if (piVar14 == (int *)0x0) {
          *unaff_r9 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r9;
          *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d0e0;
          if (*unaff_r9 != 0) {
            piVar14 = *(int **)(*unaff_r9 + 4);
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              piVar14 = (int *)((uint)piVar14 & (uint)piVar4);
            }
            else if (piVar13 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
            }
            *(int **)(*unaff_r4 + (int)piVar14 * 4) = unaff_r9;
          }
        }
        else {
          *unaff_r9 = *piVar14;
          *piVar14 = (int)unaff_r9;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar14 = piVar21;
LAB_0c8744aa:
        unaff_r9 = piVar2;
        if (unaff_r9 != (int *)0x0) {
          piVar21 = piVar14 + 5;
          if ((int *)(unaff_r7 + 0x2dc) != piVar21) {
            piVar8 = unaff_r9 + 2;
            unaff_r9[2] = *piVar14;
            unaff_r9[3] = piVar14[1];
            *(int **)(unaff_r7 + 0x18) = piVar21;
            FUN_0c15daf8(unaff_r9 + 4,piVar14 + 2);
            param_3 = (int *)*piVar8;
            piVar2 = (int *)*unaff_r9;
            unaff_r9[1] = (int)param_3;
            piVar13 = (int *)unaff_r4[1];
            if (piVar13 != (int *)0x0) {
              piVar4 = (int *)((int)piVar13 + -1);
              *(uint *)(unaff_r7 + 0x1c) = (uint)piVar13 & (uint)piVar4;
              if (((uint)piVar13 & (uint)piVar4) == 0) {
                iVar6 = *unaff_r4;
                piVar16 = (int *)((uint)param_3 & (uint)piVar4);
                puVar3 = *(undefined4 **)(iVar6 + (int)piVar16 * 4);
              }
              else {
                piVar16 = param_3;
                if (piVar13 <= param_3) {
                  piVar16 = (int *)((int)param_3 - (int)piVar13 * ((uint)param_3 / (uint)piVar13));
                }
                iVar6 = *unaff_r4;
                puVar3 = *(undefined4 **)(iVar6 + (int)piVar16 * 4);
              }
              in_r12 = piVar4;
              if ((puVar3 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar3, piVar9 != (int *)0x0))
              {
                piVar14 = piVar21;
                if (*(int *)(unaff_r7 + 0x1c) != 0) {
                  do {
                    piVar5 = (int *)piVar9[1];
                    if (param_3 == piVar5) {
                      if (*piVar8 == piVar9[2]) goto LAB_0c8744aa;
                    }
                    else {
                      if (piVar13 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar13 * ((uint)piVar5 / (uint)piVar13)
                                        );
                      }
                      if (piVar16 != piVar5) goto LAB_0c874a54;
                    }
                    piVar9 = (int *)*piVar9;
                    if (piVar9 == (int *)0x0) goto LAB_0c874a54;
                  } while( true );
                }
                do {
                  if (param_3 == (int *)piVar9[1]) {
                    if (piVar9[2] == *piVar8) goto LAB_0c8744aa;
                    piVar9 = (int *)*piVar9;
                  }
                  else {
                    if (piVar16 != (int *)((uint)piVar4 & (uint)piVar9[1])) goto LAB_0c874a54;
                    piVar9 = (int *)*piVar9;
                  }
                  if (piVar9 == (int *)0x0) goto LAB_0c874a54;
                } while( true );
              }
              fVar18 = (float)unaff_r4[4];
              fVar20 = (float)(unaff_r4[3] + 1);
              if ((int)((uint)((float)piVar13 * fVar18 < fVar20) << 0x1f) < 0) goto LAB_0c874a7c;
              uVar7 = *(uint *)(unaff_r7 + 0x1c);
              goto LAB_0c874cac;
            }
            fVar18 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
            if (piVar14 < (int *)0x2) {
              puVar3 = (undefined4 *)FUN_0c689664(8);
              iVar6 = *unaff_r4;
              *unaff_r4 = (int)puVar3;
              if (iVar6 != 0) {
                piVar14 = (int *)0x2;
                goto LAB_0c874c08;
              }
              piVar14 = (int *)0x2;
              *puVar3 = 0;
              unaff_r4[1] = 2;
              goto LAB_0c874c1e;
            }
            if (piVar14 == (int *)0x0) {
              piVar14 = (int *)0x1;
            }
            piVar8 = (int *)((int)piVar14 + -1);
            uVar7 = (uint)piVar8 & (uint)piVar14;
            goto joined_r0x0c874db4;
          }
          bVar1 = *(byte *)(unaff_r9 + 4);
          piVar13 = (int *)*unaff_r9;
          while( true ) {
            piVar14 = piVar13;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(unaff_r9[6],unaff_r9[4] & 0xfffffffe);
              FUN_0c688864(unaff_r9,0x1c);
            }
            else {
              FUN_0c688864(unaff_r9,0x1c);
            }
            if (piVar14 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar14 + 4);
            piVar13 = (int *)*piVar14;
            unaff_r9 = piVar14;
          }
        }
        param_3 = (int *)(unaff_r7 + 0x2c8);
        if (*(int **)(unaff_r7 + 0x18) == param_3) break;
        piVar13 = (int *)unaff_r4[1];
        unaff_r9 = *(undefined4 **)(unaff_r7 + 0x18) + 5;
        *(int **)(unaff_r7 + 0x1c) = unaff_r9;
        piVar14 = (int *)**(undefined4 **)(unaff_r7 + 0x18);
        goto joined_r0x0c8745c0;
      }
LAB_0c8745f2:
      fVar18 = (float)unaff_r4[4];
      fVar20 = (float)(unaff_r4[3] + 1);
      fVar19 = (float)piVar13 * fVar18;
      piVar2[1] = (int)piVar14;
      *piVar2 = 0;
      if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
        if (piVar13 != (int *)0x0) {
          iVar6 = *unaff_r4;
          goto LAB_0c87462a;
        }
        piVar8 = (int *)0x1;
      }
      else {
        piVar8 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
        else if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
          piVar8 = (int *)((int)piVar8 + 1);
        }
      }
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (piVar21 < piVar8) {
        piVar21 = piVar8;
      }
      if (piVar21 == (int *)0x1) {
        piVar13 = (int *)unaff_r4[1];
        if (piVar13 < (int *)0x2) {
          puVar3 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *unaff_r4;
          *unaff_r4 = (int)puVar3;
          if (iVar6 == 0) {
            *puVar3 = 0;
            piVar21 = (int *)0x2;
            unaff_r4[1] = 2;
            goto LAB_0c8746f2;
          }
          piVar21 = (int *)0x2;
          goto LAB_0c8746d8;
        }
        piVar21 = (int *)0x2;
LAB_0c8747d8:
        if (piVar13 <= piVar21) goto LAB_0c874774;
        fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar4 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
        piVar8 = piVar21;
        if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
          piVar4 = (int *)FUN_0c14b6ec();
          if (piVar21 < piVar4) {
LAB_0c8748e6:
            piVar8 = piVar4;
            if (piVar13 <= piVar4) goto LAB_0c874772;
          }
          else {
LAB_0c8749fe:
            if (piVar21 == (int *)0x0) {
              iVar6 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar6 == 0) {
                unaff_r4[1] = 0;
                iVar6 = 0;
              }
              else {
                FUN_0c688864(iVar6,unaff_r4[1] << 2);
                iVar6 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              piVar13 = (int *)0x0;
              piVar21 = (int *)((int)piVar14 << 2);
              goto LAB_0c87462a;
            }
          }
LAB_0c87481c:
          cVar17 = piVar8 == (int *)0x40000000;
          if ((int *)0x3fffffff < piVar8) goto LAB_0c874f7c;
        }
        else {
          if ((int *)0x1 < piVar4) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
            piVar4 = (int *)(1 << ((uint)param_3 & 0xff));
            if (piVar21 < piVar4) goto LAB_0c8748e6;
            goto LAB_0c87481c;
          }
          if (piVar4 < piVar21 || (int)piVar4 - (int)piVar21 == 0) goto LAB_0c8749fe;
          piVar8 = (int *)0x1;
        }
        *(int **)(unaff_r7 + 0x18) = piVar8;
        puVar3 = (undefined4 *)FUN_0c689664((int)piVar8 * 4);
        iVar6 = *unaff_r4;
        piVar13 = *(int **)(unaff_r7 + 0x18);
        *unaff_r4 = (int)puVar3;
        if (iVar6 == 0) {
          unaff_r4[1] = (int)piVar13;
        }
        else {
          iVar10 = unaff_r4[1];
          *(int **)(unaff_r7 + 0x18) = piVar13;
          FUN_0c688864(iVar6,iVar10 << 2);
          piVar13 = *(int **)(unaff_r7 + 0x18);
          puVar3 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = (int)piVar13;
        }
        *puVar3 = 0;
        if (piVar13 == (int *)0x1) {
          piVar21 = (int *)unaff_r4[2];
          if (piVar21 == (int *)0x0) goto LAB_0c874772;
          uVar7 = 0;
          in_r12 = (int *)piVar21[1];
          goto LAB_0c874eae;
        }
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)piVar8 * 4 - iVar6 != 0);
        piVar21 = (int *)unaff_r4[2];
        if (piVar21 != (int *)0x0) {
          uVar7 = (int)piVar13 - 1;
          in_r12 = (int *)piVar21[1];
          if ((uVar7 & (uint)piVar13) == 0) {
LAB_0c874eae:
            *(undefined4 *)(*unaff_r4 + ((uint)in_r12 & uVar7) * 4) = 0x2013d0e0;
            uVar12 = (uint)in_r12 & uVar7;
            piVar13 = (int *)*piVar21;
            while (piVar8 = piVar13, in_r12 = piVar14, piVar8 != (int *)0x0) {
              uVar11 = uVar7 & piVar8[1];
              if (uVar11 != uVar12) {
                if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar11 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar8;
                  *piVar8 = **(undefined4 **)(*unaff_r4 + uVar11 * 4);
                  **(int **)(*unaff_r4 + uVar11 * 4) = (int)piVar8;
                  piVar8 = piVar21;
                  uVar11 = uVar12;
                }
              }
              uVar12 = uVar11;
              piVar21 = piVar8;
              piVar13 = (int *)*piVar8;
            }
            goto LAB_0c874772;
          }
          if (piVar13 <= in_r12) {
            in_r12 = (int *)((int)in_r12 - (int)piVar13 * ((uint)in_r12 / (uint)piVar13));
          }
          *(undefined4 *)(*unaff_r4 + (int)in_r12 * 4) = 0x2013d0e0;
          piVar8 = (int *)*piVar21;
joined_r0x0c874890:
          if (piVar8 != (int *)0x0) {
            do {
              piVar4 = (int *)piVar8[1];
              if (piVar13 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar13 * ((uint)piVar4 / (uint)piVar13));
              }
              if (piVar4 != in_r12) {
                if (*(int *)(*unaff_r4 + (int)piVar4 * 4) != 0) goto code_r0x0c8748a0;
                *(int **)(*unaff_r4 + (int)piVar4 * 4) = piVar21;
              }
              piVar16 = (int *)*piVar8;
              piVar21 = piVar8;
              piVar8 = piVar16;
              in_r12 = piVar4;
              if (piVar16 == (int *)0x0) break;
            } while( true );
          }
        }
      }
      else {
        piVar8 = (int *)((int)piVar21 + -1);
        if (((uint)piVar8 & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        piVar13 = (int *)unaff_r4[1];
        if (piVar21 <= piVar13) goto LAB_0c8747d8;
        cVar17 = piVar21 == (int *)0x40000000;
        if ((int *)0x3fffffff < piVar21) goto LAB_0c874f7c;
        puVar3 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar6 != 0) {
LAB_0c8746d8:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar3 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)piVar21;
        *puVar3 = 0;
        if (piVar21 == (int *)0x1) {
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar7 = 0;
            piVar8 = (int *)piVar13[1];
            goto LAB_0c87494a;
          }
        }
        else {
LAB_0c8746f2:
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)piVar21 * 4);
          piVar13 = (int *)unaff_r4[2];
          if (piVar13 != (int *)0x0) {
            uVar7 = (int)piVar21 - 1;
            piVar8 = (int *)piVar13[1];
            if ((uVar7 & (uint)piVar21) != 0) {
              if (piVar21 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar21 * ((uint)piVar8 / (uint)piVar21));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d0e0;
              piVar4 = (int *)*piVar13;
joined_r0x0c87472a:
              in_r12 = piVar14;
              if (piVar4 != (int *)0x0) {
                do {
                  piVar16 = piVar4;
                  piVar9 = (int *)piVar16[1];
                  if (piVar21 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar21 * ((uint)piVar9 / (uint)piVar21));
                  }
                  if (piVar8 != piVar9) {
                    if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c87473a;
                    *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar13;
                  }
                  piVar4 = (int *)*piVar16;
                  piVar13 = piVar16;
                  piVar8 = piVar9;
                  if ((int *)*piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c874772;
            }
LAB_0c87494a:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & uVar7) * 4) = 0x2013d0e0;
            in_r12 = (int *)*piVar13;
            uVar12 = (uint)piVar8 & uVar7;
            piVar21 = in_r12;
            while (piVar8 = piVar21, piVar8 != (int *)0x0) {
              uVar11 = piVar8[1] & uVar7;
              if (uVar11 != uVar12) {
                in_r12 = (int *)*unaff_r4;
                if (in_r12[uVar11] == 0) {
                  in_r12[uVar11] = (int)piVar13;
                }
                else {
                  *piVar13 = *piVar8;
                  in_r12 = *(int **)(*unaff_r4 + uVar11 * 4);
                  *piVar8 = *in_r12;
                  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar8;
                  piVar8 = piVar13;
                  uVar11 = uVar12;
                }
              }
              uVar12 = uVar11;
              piVar13 = piVar8;
              piVar21 = (int *)*piVar8;
            }
          }
        }
      }
LAB_0c874772:
      piVar13 = (int *)unaff_r4[1];
LAB_0c874774:
      iVar6 = *unaff_r4;
      if (((int)piVar13 - 1U & (uint)piVar13) == 0) {
        piVar14 = (int *)((uint)piVar14 & (int)piVar13 - 1U);
LAB_0c8747c6:
        piVar21 = (int *)((int)piVar14 << 2);
LAB_0c87462a:
        piVar14 = *(int **)(iVar6 + (int)piVar21);
        if (piVar14 != (int *)0x0) goto LAB_0c874634;
LAB_0c874796:
        iVar10 = unaff_r4[2];
        unaff_r4[2] = (int)piVar2;
        *piVar2 = iVar10;
        *(undefined4 *)(iVar6 + (int)piVar21) = 0x2013d0e0;
        if (*piVar2 != 0) {
          piVar14 = *(int **)(*piVar2 + 4);
          if (((uint)piVar13 & (int)piVar13 - 1U) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piVar13 - 1U);
          }
          else if (piVar13 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13));
          }
          *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar2;
        }
      }
      else {
        if (piVar14 < piVar13) goto LAB_0c8747c6;
        piVar21 = (int *)(((int)piVar14 - (int)piVar13 * ((uint)piVar14 / (uint)piVar13)) * 4);
        piVar14 = *(int **)(iVar6 + (int)piVar21);
        if (piVar14 == (int *)0x0) goto LAB_0c874796;
LAB_0c874634:
        *piVar2 = *piVar14;
        *piVar14 = (int)piVar2;
      }
      param_3 = (int *)(unaff_r7 + 0x2c8);
      unaff_r4[3] = unaff_r4[3] + 1;
      unaff_r9 = unaff_r9 + 5;
    } while (*(int **)(unaff_r7 + 0x1c) != param_3);
  }
LAB_0c874502:
  bVar1 = *(byte *)(unaff_r7 + 700);
  iVar6 = unaff_r7 + 0x2b4;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(iVar6 + 0x10),*(uint *)(iVar6 + 8) & 0xfffffffe);
    }
    if (iVar6 == unaff_r8) break;
    bVar1 = *(byte *)(iVar6 + -0xc);
    iVar6 = iVar6 + -0x14;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),0x10);
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),0x10);
  return;
code_r0x0c8748a0:
  *piVar21 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)piVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar4 * 4) = piVar8;
  piVar8 = (int *)*piVar21;
  goto joined_r0x0c874890;
LAB_0c874f52:
  piVar8 = (int *)(piVar4[1] & (uint)in_r12);
  if (piVar8 == piVar13) goto LAB_0c874f4a;
  if (*(int *)(*unaff_r4 + (int)piVar8 * 4) == 0) {
    *(int **)(*unaff_r4 + (int)piVar8 * 4) = param_3;
    goto LAB_0c874f4a;
  }
  *param_3 = *piVar4;
  *piVar4 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  iVar6 = *unaff_r4;
  piVar14 = piVar4;
  goto LAB_0c874f44;
LAB_0c874a54:
  fVar18 = (float)unaff_r4[4];
  fVar20 = (float)(unaff_r4[3] + 1);
  fVar19 = (float)piVar13 * fVar18;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) goto LAB_0c874e72;
LAB_0c874a7c:
  piVar8 = (int *)((int)piVar13 * 2);
  if (piVar13 < (int *)0x3) {
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (piVar14 < (int *)((int)piVar8 + 1)) {
      piVar14 = (int *)((int)piVar8 + 1);
    }
    piVar8 = (int *)((int)piVar14 + -1);
    uVar7 = (uint)piVar8 & (uint)piVar14;
joined_r0x0c874db4:
    piVar4 = in_r12;
    if (uVar7 == 0) goto LAB_0c874bf2;
LAB_0c874db8:
    piVar14 = (int *)FUN_0c14b6ec(piVar14);
    piVar13 = (int *)unaff_r4[1];
LAB_0c874ab2:
    in_r12 = piVar4;
    if (piVar13 < piVar14) goto LAB_0c874bf2;
    if (piVar13 <= piVar14) goto LAB_0c874c9e;
  }
  else {
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
      piVar8 = (int *)((int)piVar8 + 1);
    }
    piVar14 = piVar8;
    if (piVar8 < piVar16) {
      piVar14 = piVar16;
    }
    if (piVar14 != (int *)0x1) {
      piVar8 = (int *)((int)piVar14 + -1);
      if (((uint)piVar8 & (uint)piVar14) != 0) goto LAB_0c874db8;
      goto LAB_0c874ab2;
    }
    piVar14 = (int *)0x2;
  }
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar8 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  if ((piVar13 < (int *)0x3) || (((int)piVar13 - 1U & (uint)piVar13) != 0)) {
    piVar8 = (int *)FUN_0c14b6ec();
    *(int **)(unaff_r7 + 0x1c) = piVar8;
    if (piVar8 <= piVar14) goto LAB_0c874cda;
LAB_0c874dce:
    if (piVar13 <= *(int **)(unaff_r7 + 0x1c)) goto LAB_0c874c9c;
  }
  else {
    if (piVar8 < (int *)0x2) {
      if (piVar14 < piVar8) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
        goto LAB_0c874b10;
      }
LAB_0c874cda:
      if (piVar14 == (int *)0x0) {
        iVar6 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar6 == 0) {
          unaff_r4[1] = 0;
          iVar6 = 0;
        }
        else {
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          iVar6 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        piVar13 = (int *)0x0;
        piVar4 = (int *)0xffffffff;
        param_3 = (int *)unaff_r9[1];
LAB_0c874d02:
        param_3 = (int *)((uint)param_3 & (uint)piVar4);
        *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        piVar14 = *(int **)(iVar6 + (int)param_3 * 4);
        goto joined_r0x0c874cbe;
      }
    }
    else {
      param_3 = (int *)0x1;
      piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
      *(int **)(unaff_r7 + 0x1c) = piVar8;
      if (piVar14 < piVar8) goto LAB_0c874dce;
    }
    *(int **)(unaff_r7 + 0x1c) = piVar14;
  }
  piVar8 = *(int **)(unaff_r7 + 0x1c);
  cVar17 = piVar8 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar8) goto LAB_0c874f7c;
LAB_0c874b10:
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  iVar10 = iVar15 * 4;
  puVar3 = (undefined4 *)FUN_0c689664(iVar10);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar6 == 0) {
    unaff_r4[1] = iVar15;
  }
  else {
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    unaff_r4[1] = *(int *)(unaff_r7 + 0x1c);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  piVar8 = (int *)0x0;
  *puVar3 = 0;
  if (*(int *)(unaff_r7 + 0x1c) == 1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c874c9c;
    piVar13 = (int *)param_3[1];
    goto LAB_0c874f1a;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar10 - iVar6 != 0);
  param_3 = (int *)unaff_r4[2];
  if (param_3 == (int *)0x0) goto LAB_0c874c9c;
  piVar14 = *(int **)(unaff_r7 + 0x1c);
  piVar13 = (int *)param_3[1];
  piVar8 = (int *)((int)piVar14 + -1);
  if (((uint)piVar8 & (uint)piVar14) == 0) goto LAB_0c874f1a;
  if (piVar14 <= piVar13) {
    piVar13 = (int *)((int)piVar13 - (int)piVar14 * ((uint)piVar13 / (uint)piVar14));
  }
  *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d0e0;
  piVar14 = (int *)*param_3;
  if (piVar14 != (int *)0x0) {
    piVar8 = *(int **)(unaff_r7 + 0x1c);
    do {
      in_r12 = (int *)piVar14[1];
      if (piVar8 <= in_r12) {
        in_r12 = (int *)((int)in_r12 - (int)piVar8 * ((uint)in_r12 / (uint)piVar8));
      }
      piVar4 = piVar14;
      if (in_r12 != piVar13) {
        if (*(int *)(*unaff_r4 + (int)in_r12 * 4) == 0) {
          *(int **)(*unaff_r4 + (int)in_r12 * 4) = param_3;
        }
        else {
          *param_3 = *piVar14;
          *piVar14 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
          **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar14;
          piVar4 = param_3;
          in_r12 = piVar13;
        }
      }
      piVar14 = (int *)*piVar4;
      param_3 = piVar4;
      piVar13 = in_r12;
    } while (piVar14 != (int *)0x0);
  }
  goto LAB_0c874c9c;
LAB_0c874e72:
  uVar7 = (uint)piVar13 & (uint)piVar4;
  iVar6 = *unaff_r4;
  *(uint *)(unaff_r7 + 0x1c) = uVar7;
  goto LAB_0c874cac;
LAB_0c874bf2:
  cVar17 = piVar14 == (int *)0x40000000;
  if ((int *)0x3fffffff < piVar14) goto LAB_0c874f7c;
  puVar3 = (undefined4 *)FUN_0c689664((int)piVar14 << 2);
  iVar6 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar6 != 0) {
LAB_0c874c08:
    FUN_0c688864(iVar6,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)piVar14;
  *puVar3 = 0;
  if (piVar14 == (int *)0x1) {
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c874c9c;
    in_r12 = (int *)0x0;
    piVar8 = (int *)piVar13[1];
    goto LAB_0c874de4;
  }
LAB_0c874c1e:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != (int)piVar14 * 4);
  piVar13 = (int *)unaff_r4[2];
  if (piVar13 == (int *)0x0) goto LAB_0c874c9c;
  in_r12 = (int *)((int)piVar14 + -1);
  piVar8 = (int *)piVar13[1];
  if (((uint)in_r12 & (uint)piVar14) != 0) {
    if (piVar14 <= piVar8) {
      piVar8 = (int *)((int)piVar8 - (int)piVar14 * ((uint)piVar8 / (uint)piVar14));
    }
    *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d0e0;
    piVar4 = (int *)*piVar13;
    in_r12 = piVar8;
joined_r0x0c874c56:
    piVar8 = in_r12;
    if (piVar4 != (int *)0x0) {
      do {
        piVar16 = piVar4;
        in_r12 = (int *)piVar16[1];
        if (piVar14 <= in_r12) {
          in_r12 = (int *)((int)in_r12 - (int)piVar14 * ((uint)in_r12 / (uint)piVar14));
        }
        if (in_r12 != piVar8) {
          if (*(int *)(*unaff_r4 + (int)in_r12 * 4) != 0) goto code_r0x0c874c66;
          *(int **)(*unaff_r4 + (int)in_r12 * 4) = piVar13;
        }
        piVar4 = (int *)*piVar16;
        piVar13 = piVar16;
        piVar8 = in_r12;
        if ((int *)*piVar16 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c874c9c;
  }
LAB_0c874de4:
  *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & (uint)in_r12) * 4) = 0x2013d0e0;
  uVar7 = (uint)piVar8 & (uint)in_r12;
  piVar14 = (int *)*piVar13;
  while (piVar8 = piVar14, piVar8 != (int *)0x0) {
    uVar12 = piVar8[1] & (uint)in_r12;
    if (uVar12 != uVar7) {
      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar12 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar8;
        *piVar8 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
        **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar8;
        piVar8 = piVar13;
        uVar12 = uVar7;
      }
    }
    uVar7 = uVar12;
    piVar13 = piVar8;
    piVar14 = (int *)*piVar8;
  }
  goto LAB_0c874c9c;
code_r0x0c874c66:
  *piVar13 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)in_r12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)in_r12 * 4) = piVar16;
  piVar4 = (int *)*piVar13;
  in_r12 = piVar8;
  goto joined_r0x0c874c56;
LAB_0c874f1a:
  piVar13 = (int *)((uint)piVar13 & (uint)piVar8);
  *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d0e0;
  piVar14 = (int *)*param_3;
  in_r12 = piVar8;
  goto joined_r0x0c874f4e;
code_r0x0c87473a:
  *piVar13 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar16;
  piVar4 = (int *)*piVar13;
  goto joined_r0x0c87472a;
}


