/* JX9_QUERY_RFC3986 @ 0xc8b13a4 */

/* WARNING: Removing unreachable block (ram,0x0c8b1348) */
/* WARNING: Type propagation algorithm not settling */

void JX9_QUERY_RFC3986(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte *unaff_r4;
  int *piVar14;
  undefined4 uVar15;
  int *piVar16;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar17;
  undefined4 uVar18;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar19;
  int *unaff_r11;
  int *piVar20;
  uint in_r12;
  int *piVar21;
  bool bVar22;
  char cVar23;
  undefined4 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  int *piStack_c;
  
  do {
    *(int **)(param_2 + param_4 * 4) = param_3;
code_r0x0c8b138c:
    do {
      uVar3 = param_4;
      param_3 = unaff_r6;
      unaff_r6 = (int *)*param_3;
      if (unaff_r6 == (int *)0x0) {
code_r0x0c8b02fa:
        do {
          piVar16 = *(int **)(unaff_r4 + 4);
code_r0x0c8b02fc:
          uVar5 = (int)piVar16 - 1;
          piVar7 = (int *)unaff_r10[1];
          piVar17 = *(int **)unaff_r4;
          uVar3 = (uint)piVar16 & uVar5;
code_r0x0c8b030a:
          if (uVar3 == 0) goto code_r0x0c8b0900;
          if (piVar16 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
          }
          puVar12 = (undefined4 *)piVar17[(int)piVar7];
          uVar15 = uRam0c8b0a28;
joined_r0x0c8b0322:
          uRam0c8b0a28 = uVar15;
          if (puVar12 == (undefined4 *)0x0) {
            *unaff_r10 = *(int *)(unaff_r4 + 8);
            *(int **)(unaff_r4 + 8) = unaff_r10;
            *(undefined4 *)(*(int *)unaff_r4 + (int)piVar7 * 4) = uVar15;
            if (*unaff_r10 != 0) {
              piVar14 = *(int **)(*unaff_r10 + 4);
              if (uVar3 == 0) {
                piVar14 = (int *)((uint)piVar14 & uVar5);
              }
              else if (piVar16 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
              }
              piVar7 = *(int **)unaff_r4;
              piVar7[(int)piVar14] = (int)unaff_r10;
            }
          }
          else {
            piVar7 = (int *)*puVar12;
            *unaff_r10 = (int)piVar7;
            *puVar12 = unaff_r10;
          }
          *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
          piVar14 = unaff_r9;
          piVar19 = unaff_r10;
joined_r0x0c8b033a:
          unaff_r10 = unaff_r11;
          if (unaff_r10 == (int *)0x0) {
            uVar15 = unaff_r7[2];
            uVar18 = unaff_r7[3];
            if ((undefined4 *)unaff_r7[5] != unaff_r7 + 0x2e) goto code_r0x0c8aeefe;
            goto code_r0x0c8aeeb2;
          }
          unaff_r9 = piVar14 + 7;
          if (unaff_r9 == unaff_r7 + 0x35) {
            uVar15 = unaff_r7[2];
            uVar18 = unaff_r7[3];
            piVar16 = (int *)*unaff_r10;
            piVar7 = (int *)(uint)*(byte *)(unaff_r10 + 5);
            if ((int)piVar7 << 0x1f < 0) goto code_r0x0c8aee90;
            goto code_r0x0c8aee78;
          }
          piVar6 = unaff_r10 + 2;
          unaff_r10[2] = *piVar14;
          unaff_r10[3] = piVar14[1];
          unaff_r10[4] = piVar14[2];
          unaff_r7[5] = unaff_r9;
          func_0x0c15db4c(unaff_r10 + 5,piVar14 + 3);
          piVar7 = (int *)*piVar6;
          *(char *)(unaff_r10 + 8) = (char)piVar14[6];
          unaff_r11 = (int *)*unaff_r10;
          unaff_r10[1] = (int)piVar7;
          piVar16 = *(int **)(unaff_r4 + 4);
          if (piVar16 == (int *)0x0) {
            fVar25 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) /
                                       *(float *)(unaff_r4 + 0x10),0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (piVar14 < (int *)0x2) {
              puVar12 = (undefined4 *)func_0x0c6896b8(8);
              iVar4 = *(int *)unaff_r4;
              *(undefined4 **)unaff_r4 = puVar12;
              if (iVar4 != 0) {
                piVar14 = (int *)0x2;
                goto code_r0x0c8b0266;
              }
              piVar14 = (int *)0x2;
              *puVar12 = 0;
              unaff_r4[4] = 2;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              goto code_r0x0c8b027c;
            }
            if (piVar14 == (int *)0x0) {
              piVar14 = (int *)0x1;
            }
            uVar3 = (int)piVar14 - 1U & (uint)piVar14;
            goto joined_r0x0c8b024c;
          }
          uVar5 = (int)piVar16 - 1;
          uVar3 = (uint)piVar16 & uVar5;
          if (uVar3 != 0) {
            piVar20 = piVar7;
            if (piVar16 <= piVar7) {
              piVar20 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
            }
            piVar17 = *(int **)unaff_r4;
            puVar12 = (undefined4 *)piVar17[(int)piVar20];
            if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8aee18;
code_r0x0c8b0964:
            fVar25 = *(float *)(unaff_r4 + 0x10);
            fVar26 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
            if ((int)((uint)((float)piVar16 * fVar25 < fVar26) << 0x1f) < 0) goto code_r0x0c8b085e;
            goto code_r0x0c8b030a;
          }
          piVar17 = *(int **)unaff_r4;
          piVar20 = (int *)((uint)piVar7 & uVar5);
          puVar12 = (undefined4 *)piVar17[(int)piVar20];
          if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8b0964;
code_r0x0c8aee18:
          piVar21 = (int *)*puVar12;
          if (piVar21 == (int *)0x0) goto code_r0x0c8b0964;
          piVar14 = unaff_r9;
          piVar19 = unaff_r10;
          if (uVar3 != 0) {
            unaff_r7[4] = uVar3;
code_r0x0c8aee46:
            piVar9 = (int *)piVar21[1];
            if (piVar7 != piVar9) {
              if (piVar16 <= piVar9) {
                piVar17 = (int *)((uint)piVar9 / (uint)piVar16);
                piVar9 = (int *)((int)piVar9 - (int)piVar16 * (int)piVar17);
              }
              if (piVar20 == piVar9) goto code_r0x0c8aee3e;
              goto code_r0x0c8b0834;
            }
            if (*piVar6 != piVar21[2]) goto code_r0x0c8aee3e;
            goto joined_r0x0c8b033a;
          }
          do {
            if (piVar7 != (int *)piVar21[1]) {
              if (piVar20 == (int *)(uVar5 & (uint)piVar21[1])) {
                piVar21 = (int *)*piVar21;
                goto joined_r0x0c8b0b0a;
              }
              break;
            }
            piVar17 = (int *)0x0;
            if (piVar21[2] == *piVar6) goto joined_r0x0c8b033a;
            piVar21 = (int *)*piVar21;
joined_r0x0c8b0b0a:
          } while (piVar21 != (int *)0x0);
          piVar17 = (int *)0x0;
code_r0x0c8b0836:
          fVar25 = *(float *)(unaff_r4 + 0x10);
          fVar26 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
          fVar27 = (float)piVar16 * fVar25;
          if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27)))
          goto code_r0x0c8b1008;
code_r0x0c8b085e:
          piVar19 = (int *)((int)piVar16 * 2);
          if (piVar16 < (int *)0x3) goto code_r0x0c8b0a74;
          fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar3 != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          piVar14 = piVar19;
          if (piVar19 < piVar6) {
            piVar14 = piVar6;
          }
          if (piVar14 == (int *)0x1) {
            piVar14 = (int *)0x2;
          }
          else {
            if (((int)piVar14 - 1U & (uint)piVar14) != 0) goto code_r0x0c8b0a96;
code_r0x0c8b0892:
            if (piVar16 < piVar14) goto code_r0x0c8b0250;
            if (piVar16 <= piVar14) goto code_r0x0c8b02fc;
          }
          fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          piVar17 = piVar14;
          if ((piVar16 < (int *)0x3) || (((int)piVar16 - 1U & (uint)piVar16) != 0)) {
            piVar19 = (int *)func_0x0c14b740();
            if (piVar14 < piVar19) {
code_r0x0c8b0d00:
              piVar17 = piVar19;
              if (piVar19 < piVar16) {
code_r0x0c8b0d06:
                cVar23 = (int *)0x3fffffff < piVar17;
                if ((bool)cVar23) goto code_r0x0c8b13e6;
                goto code_r0x0c8b0d0e;
              }
              goto code_r0x0c8b02fa;
            }
code_r0x0c8b08d2:
            if (piVar14 != (int *)0x0) goto code_r0x0c8b0d06;
            unaff_r4[0] = 0;
            unaff_r4[1] = 0;
            unaff_r4[2] = 0;
            unaff_r4[3] = 0;
            if (*(int *)unaff_r4 == 0) {
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
              piVar17 = (int *)0x0;
            }
            else {
              func_0x0c6888b8(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
              piVar17 = *(int **)unaff_r4;
              unaff_r4[4] = 0;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
            }
            piVar16 = (int *)0x0;
            uVar5 = 0xffffffff;
            piVar7 = (int *)unaff_r10[1];
code_r0x0c8b0900:
            piVar7 = (int *)((uint)piVar7 & uVar5);
            puVar12 = (undefined4 *)piVar17[(int)piVar7];
            uVar3 = 0;
            uVar15 = uRam0c8b0a28;
            goto joined_r0x0c8b0322;
          }
          if ((int *)0x1 < piVar19) {
            piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
            if (piVar14 < piVar19) goto code_r0x0c8b0d00;
            goto code_r0x0c8b0d06;
          }
          if (piVar19 <= piVar14) goto code_r0x0c8b08d2;
          piVar17 = (int *)0x1;
code_r0x0c8b0d0e:
          puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar17 * 4);
          iVar4 = *(int *)unaff_r4;
          *(undefined4 **)unaff_r4 = puVar12;
          if (iVar4 == 0) {
            *(int **)(unaff_r4 + 4) = piVar17;
          }
          else {
            func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
            puVar12 = *(undefined4 **)unaff_r4;
            *(int **)(unaff_r4 + 4) = piVar17;
          }
          in_r12 = 0;
          *puVar12 = 0;
          if (piVar17 == (int *)0x1) {
            param_3 = *(int **)(unaff_r4 + 8);
            if (param_3 == (int *)0x0) goto code_r0x0c8b02fa;
            piVar16 = (int *)param_3[1];
            goto code_r0x0c8b135a;
          }
          iVar4 = 4;
          do {
            *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while ((int)piVar17 * 4 != iVar4);
          param_3 = *(int **)(unaff_r4 + 8);
          if (param_3 == (int *)0x0) goto code_r0x0c8b02fa;
          in_r12 = (int)piVar17 - 1;
          piVar16 = (int *)param_3[1];
          if ((in_r12 & (uint)piVar17) != 0) {
            if (piVar17 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)piVar16 * 4) = uRam0c8b0e98;
code_r0x0c8b0d6e:
            piVar14 = piVar16;
            piVar7 = param_3;
            param_3 = (int *)*piVar7;
            if (param_3 != (int *)0x0) {
              while( true ) {
                piVar16 = (int *)param_3[1];
                if (piVar17 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
                }
                if (piVar16 == piVar14) goto code_r0x0c8b0d6e;
                if (*(int *)(*(int *)unaff_r4 + (int)piVar16 * 4) == 0) break;
                *piVar7 = *param_3;
                *param_3 = **(int **)(*(int *)unaff_r4 + (int)piVar16 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + (int)piVar16 * 4) = param_3;
                param_3 = (int *)*piVar7;
                if (param_3 == (int *)0x0) goto code_r0x0c8b02fa;
              }
              *(int **)(*(int *)unaff_r4 + (int)piVar16 * 4) = piVar7;
              goto code_r0x0c8b0d6e;
            }
            goto code_r0x0c8b02fa;
          }
code_r0x0c8b135a:
          uVar3 = (uint)piVar16 & in_r12;
          *(undefined4 *)(*(int *)unaff_r4 + uVar3 * 4) = uRam0c8b13f4;
          unaff_r6 = (int *)*param_3;
          if (unaff_r6 != (int *)0x0) break;
        } while( true );
      }
      param_4 = unaff_r6[1] & in_r12;
    } while (param_4 == uVar3);
    param_2 = *(int *)unaff_r4;
  } while (*(int *)(param_2 + param_4 * 4) == 0);
  *param_3 = *unaff_r6;
  *unaff_r6 = **(int **)(*(int *)unaff_r4 + param_4 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + param_4 * 4) = unaff_r6;
  unaff_r6 = param_3;
  param_4 = uVar3;
  goto code_r0x0c8b138c;
code_r0x0c8aee78:
  func_0x0c6888b8(unaff_r10,0x24);
  unaff_r10 = piVar16;
  while (unaff_r10 != (int *)0x0) {
    piVar16 = (int *)*unaff_r10;
    piVar7 = (int *)(uint)*(byte *)(unaff_r10 + 5);
    if (-1 < (int)piVar7 << 0x1f) goto code_r0x0c8aee78;
code_r0x0c8aee90:
    func_0x0c6888b8(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    func_0x0c6888b8(unaff_r10,0x24);
    unaff_r10 = piVar16;
  }
  if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x2e) goto code_r0x0c8aeeb2;
code_r0x0c8aeefe:
  unaff_r7[2] = uVar15;
  unaff_r7[3] = uVar18;
  piVar16 = (int *)(unaff_r7[5] + 0x1c);
code_r0x0c8aef08:
  do {
    unaff_r10 = piVar16;
    piVar14 = *(int **)(unaff_r4 + 4);
    piVar16 = (int *)unaff_r10[-7];
    if (piVar14 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar3 = (int)piVar14 - 1;
      piVar7 = (int *)((uint)piVar14 & uVar3);
      if (piVar7 == (int *)0x0) {
        piVar17 = (int *)((uint)piVar16 & uVar3);
      }
      else {
        piVar17 = piVar16;
        if (piVar14 <= piVar16) {
          piVar17 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
        }
      }
      unaff_r9 = (int *)((int)piVar17 << 2);
      piVar19 = *(int **)(*(int *)unaff_r4 + (int)piVar17 * 4);
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        if (piVar7 == (int *)0x0) {
          do {
            while (piVar16 != (int *)piVar19[1]) {
              piVar7 = (int *)((uint)piVar19[1] & uVar3);
              if ((piVar17 != piVar7) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto code_r0x0c8af1d2;
            }
            piVar7 = (int *)piVar19[2];
            if (piVar16 == piVar7) goto code_r0x0c8aef8c;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar19[1];
            if (piVar16 == piVar7) {
              piVar7 = (int *)piVar19[2];
              if (piVar16 == piVar7) goto code_r0x0c8aef8c;
            }
            else {
              if (piVar14 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
              }
              if (piVar17 != piVar7) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
code_r0x0c8af1d2:
    piVar17 = (int *)func_0x0c6896b8(0x24);
    piVar19 = piVar17 + 2;
    if (piVar19 != (int *)0x0) {
      piVar17[2] = unaff_r10[-7];
      piVar17[4] = unaff_r10[-5];
      piVar17[3] = unaff_r10[-6];
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar7 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (piVar7 < (int *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)piVar7 << 1);
          iVar4 = (int)piVar17 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < piVar7;
          *unaff_r7 = piVar19;
          if ((int *)0xffffffef < piVar7) goto code_r0x0c8b13e6;
          unaff_r7[1] = piVar7;
          unaff_r7[4] = (uint)(piVar7 + 4) & 0xfffffff0;
          iVar4 = func_0x0c6896b8((uint)(piVar7 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[4];
          piVar19 = (int *)*unaff_r7;
          piVar7 = (int *)unaff_r7[1];
          piVar19[4] = (int)piVar7;
          piVar19[5] = iVar4;
          piVar19[3] = uVar3 | 1;
        }
        unaff_r7[4] = piVar19;
        func_0x0c4c7dd4(iVar4,unaff_r7[5],(int)piVar7 + 1);
        piVar19 = (int *)unaff_r7[4];
      }
      else {
        iVar4 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        piVar17[5] = unaff_r10[-4];
        piVar17[6] = iVar4;
        piVar17[7] = iVar8;
      }
      piVar7 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar19 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar25 = *(float *)(unaff_r4 + 0x10);
    fVar27 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar26 = (float)piVar14 * fVar25;
    piVar17[1] = (int)piVar16;
    *piVar17 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (piVar14 == (int *)0x0) {
        piVar19 = (int *)0x1;
        goto code_r0x0c8af97c;
      }
      iVar4 = *(int *)unaff_r4;
code_r0x0c8af24a:
      puVar12 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8af254;
code_r0x0c8afa90:
      iVar8 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar17;
      *piVar17 = iVar8;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = uRam0c8afd0c;
      if (*piVar17 != 0) {
        piVar16 = *(int **)(*piVar17 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
        }
        piVar7 = *(int **)unaff_r4;
        piVar7[(int)piVar16] = (int)piVar17;
      }
    }
    else {
      piVar19 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
      else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
code_r0x0c8af97c:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (unaff_r9 < piVar19) {
        unaff_r9 = piVar19;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar14 = *(int **)(unaff_r4 + 4);
        if ((int *)0x1 < piVar14) {
          unaff_r9 = (int *)0x2;
          goto code_r0x0c8afae4;
        }
        puVar12 = (undefined4 *)func_0x0c6896b8(8);
        iVar4 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar12;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto code_r0x0c8af9c4;
        }
        *puVar12 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
code_r0x0c8af9de:
        iVar4 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)unaff_r9 * 4);
        piVar7 = *(int **)(unaff_r4 + 8);
        if (piVar7 != (int *)0x0) {
          uVar3 = (int)unaff_r9 - 1;
          piVar14 = (int *)piVar7[1];
          if ((uVar3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)piVar14 * 4) = uRam0c8afa24;
            piVar19 = (int *)*piVar7;
joined_r0x0c8afa16:
            piVar6 = piVar7;
            if (piVar19 != (int *)0x0) {
              do {
                piVar7 = piVar19;
                piVar20 = (int *)piVar7[1];
                if (unaff_r9 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r9 * ((uint)piVar20 / (uint)unaff_r9))
                  ;
                }
                if (piVar20 != piVar14) {
                  if (*(int *)(*(int *)unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c8afa34;
                  *(int **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar6;
                }
                piVar19 = (int *)*piVar7;
                piVar6 = piVar7;
                piVar14 = piVar20;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c8afa6c;
          }
code_r0x0c8affba:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar14 & uVar3) * 4) = uRam0c8b00bc;
          uVar5 = (uint)piVar14 & uVar3;
          piVar14 = (int *)*piVar7;
          while (piVar19 = piVar14, piVar19 != (int *)0x0) {
            uVar13 = piVar19[1] & uVar3;
            if (uVar13 != uVar5) {
              if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar19;
                *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
                piVar19 = piVar7;
                uVar13 = uVar5;
              }
            }
            uVar5 = uVar13;
            piVar7 = piVar19;
            piVar14 = (int *)*piVar19;
          }
        }
code_r0x0c8afa6c:
        piVar14 = *(int **)(unaff_r4 + 4);
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)func_0x0c14b740(unaff_r9);
        }
        piVar14 = *(int **)(unaff_r4 + 4);
        if (piVar14 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          if (!(bool)cVar23) {
            puVar12 = (undefined4 *)func_0x0c6896b8((int)unaff_r9 << 2);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 != 0) {
code_r0x0c8af9c4:
              func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
              puVar12 = *(undefined4 **)unaff_r4;
            }
            *(int **)(unaff_r4 + 4) = unaff_r9;
            *puVar12 = 0;
            if (unaff_r9 != (int *)0x1) goto code_r0x0c8af9de;
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar3 = 0;
              piVar14 = (int *)piVar7[1];
              goto code_r0x0c8affba;
            }
            goto code_r0x0c8afa6c;
          }
          goto code_r0x0c8b13e6;
        }
code_r0x0c8afae4:
        if (unaff_r9 < piVar14) {
          fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          piVar19 = unaff_r9;
          if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
            piVar6 = (int *)func_0x0c14b740();
            if (unaff_r9 < piVar6) {
code_r0x0c8afbfc:
              piVar19 = piVar6;
              if (piVar14 <= piVar6) goto code_r0x0c8afa6c;
            }
            else {
code_r0x0c8b0184:
              if (unaff_r9 == (int *)0x0) {
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (*(int *)unaff_r4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar4 = 0;
                }
                else {
                  func_0x0c6888b8(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                  iVar4 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                piVar14 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar16 << 2);
                goto code_r0x0c8af24a;
              }
            }
code_r0x0c8afb28:
            cVar23 = (int *)0x3fffffff < piVar19;
            if ((bool)cVar23) goto code_r0x0c8b13e6;
          }
          else {
            if ((int *)0x1 < piVar6) {
              piVar7 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
              piVar6 = (int *)(1 << ((uint)piVar7 & 0xff));
              if (unaff_r9 < piVar6) goto code_r0x0c8afbfc;
              goto code_r0x0c8afb28;
            }
            if (piVar6 <= unaff_r9) goto code_r0x0c8b0184;
            piVar19 = (int *)0x1;
          }
          unaff_r7[5] = piVar19;
          puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar19 * 4);
          iVar4 = *(int *)unaff_r4;
          uVar3 = unaff_r7[5];
          *(undefined4 **)unaff_r4 = puVar12;
          if (iVar4 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar3;
          }
          else {
            iVar8 = *(int *)(unaff_r4 + 4);
            unaff_r7[5] = uVar3;
            func_0x0c6888b8(iVar4,iVar8 << 2);
            uVar3 = unaff_r7[5];
            puVar12 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar3;
          }
          uVar5 = 0;
          *puVar12 = 0;
          if (uVar3 == 1) {
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar13 = piVar7[1];
              goto code_r0x0c8b1124;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar19 * 4 - iVar4 != 0);
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar5 = uVar3 - 1;
              uVar13 = piVar7[1];
              if ((uVar5 & uVar3) != 0) {
                if (uVar3 <= uVar13) {
                  uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar13 * 4) = uRam0c8afd0c;
                piVar19 = (int *)*piVar7;
                piVar14 = piVar7;
joined_r0x0c8afb9c:
                piVar7 = piVar14;
                if (piVar19 != (int *)0x0) {
                  do {
                    piVar7 = piVar19;
                    uVar5 = piVar7[1];
                    if (uVar3 <= uVar5) {
                      uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
                    }
                    if (uVar5 != uVar13) {
                      if (*(int *)(*(int *)unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c8afbb4;
                      *(int **)(*(int *)unaff_r4 + uVar5 * 4) = piVar14;
                    }
                    piVar19 = (int *)*piVar7;
                    piVar14 = piVar7;
                    uVar13 = uVar5;
                    if ((int *)*piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c8afa6c;
              }
code_r0x0c8b1124:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar13 & uVar5) * 4) = uRam0c8b11a8;
              uVar3 = uVar13 & uVar5;
              piVar14 = (int *)*piVar7;
              while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                uVar13 = piVar19[1] & uVar5;
                if (uVar3 != uVar13) {
                  if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar19;
                    *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
                    piVar19 = piVar7;
                    uVar13 = uVar3;
                  }
                }
                uVar3 = uVar13;
                piVar7 = piVar19;
                piVar14 = (int *)*piVar19;
              }
            }
          }
          goto code_r0x0c8afa6c;
        }
      }
      iVar4 = *(int *)unaff_r4;
      if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)piVar14 - 1U);
code_r0x0c8afac2:
        unaff_r9 = (int *)((int)piVar16 << 2);
        goto code_r0x0c8af24a;
      }
      if (piVar16 < piVar14) goto code_r0x0c8afac2;
      unaff_r9 = (int *)(((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14)) * 4);
      puVar12 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8afa90;
code_r0x0c8af254:
      piVar7 = (int *)*puVar12;
      *piVar17 = (int)piVar7;
      *puVar12 = piVar17;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    piVar16 = unaff_r10 + 7;
  } while (unaff_r10 != unaff_r7 + 0x2e);
  goto code_r0x0c8aef98;
code_r0x0c8aef8c:
  piVar16 = unaff_r10 + 7;
  if (unaff_r10 == unaff_r7 + 0x2e) goto code_r0x0c8aef98;
  goto code_r0x0c8aef08;
code_r0x0c8afa34:
  *piVar6 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar7;
  piVar19 = (int *)*piVar6;
  piVar7 = piVar6;
  goto joined_r0x0c8afa16;
code_r0x0c8afbb4:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar5 * 4) = piVar7;
  piVar19 = (int *)*piVar14;
  goto joined_r0x0c8afb9c;
code_r0x0c8aef98:
  uVar15 = unaff_r7[2];
  uVar18 = unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2a) << 0x1f) < 0) goto code_r0x0c8aeeba;
code_r0x0c8aefa4:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f)) goto code_r0x0c8aefac;
code_r0x0c8aeed2:
  func_0x0c6888b8(unaff_r7[0x25],unaff_r7[0x23] & 0xfffffffe);
  bVar1 = *(byte *)(unaff_r7 + 0x1c);
  goto joined_r0x0c8aeee8;
code_r0x0c8aeeb2:
  unaff_r10 = piVar19;
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2a) << 0x1f)) goto code_r0x0c8aefa4;
code_r0x0c8aeeba:
  func_0x0c6888b8(unaff_r7[0x2c],unaff_r7[0x2a] & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x23) << 0x1f) < 0) goto code_r0x0c8aeed2;
code_r0x0c8aefac:
  bVar1 = *(byte *)(unaff_r7 + 0x1c);
joined_r0x0c8aeee8:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x1e],unaff_r7[0x1c] & 0xfffffffe);
  }
  func_0x0c6888b8(uVar15,0x10);
  func_0x0c6888b8(uVar18,0x10);
  iVar8 = 0;
  unaff_r7[0x35] = 0xf5;
  uVar15 = uRam0c8af2bc;
  piVar16 = unaff_r7 + 0x2e;
  *piVar16 = 0xf4;
  unaff_r7[0x36] = uVar15;
  unaff_r4 = pbRam0c8af2c4;
  unaff_r7[0x37] = uRam0c8af2c0;
  unaff_r7[0x38] = 0;
  uVar15 = uRam0c8af2c8;
  unaff_r7[0x43] = 0xfc;
  unaff_r7[0x3c] = 0xfb;
  unaff_r7[0x3d] = uVar15;
  uVar18 = uRam0c8af2d4;
  uVar15 = uRam0c8af2cc;
  unaff_r7[0x3e] = uRam0c8af2d0;
  unaff_r7[0x3f] = 0;
  unaff_r7[0x44] = uVar18;
  unaff_r7[0x45] = uVar15;
  piVar7 = piRam0c8af2dc;
  iVar4 = *(int *)(unaff_r4 + 4);
  unaff_r7[0x2f] = uRam0c8af2d8;
  unaff_r7[0x31] = 0;
  *(undefined1 *)(unaff_r7 + 0x34) = 0;
  *(undefined1 *)(unaff_r7 + 0x3b) = 0;
  *(undefined1 *)(unaff_r7 + 0x42) = 0;
  unaff_r7[0x46] = 0;
  *(undefined1 *)(unaff_r7 + 0x49) = 0;
  unaff_r7[0x30] = piVar7;
  if (iVar4 != 0) {
    do {
      piVar7 = *(int **)unaff_r4;
      piVar7[iVar8] = 0;
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
    piVar19 = *(int **)(unaff_r4 + 8);
    unaff_r4[8] = 0;
    unaff_r4[9] = 0;
    unaff_r4[10] = 0;
    unaff_r4[0xb] = 0;
    unaff_r4[0xc] = 0;
    unaff_r4[0xd] = 0;
    unaff_r4[0xe] = 0;
    unaff_r4[0xf] = 0;
    if (piVar19 != (int *)0x0) {
      unaff_r9 = unaff_r7 + 0x35;
      unaff_r7[3] = piVar16;
      do {
        piVar6 = piVar19 + 2;
        piVar19[2] = unaff_r9[-7];
        piVar19[3] = unaff_r9[-6];
        piVar19[4] = unaff_r9[-5];
        unaff_r7[5] = unaff_r9;
        func_0x0c15db4c(piVar19 + 5,unaff_r9 + -4);
        piVar16 = (int *)*piVar6;
        *(char *)(piVar19 + 8) = (char)unaff_r9[-1];
        piVar14 = (int *)*piVar19;
        piVar19[1] = (int)piVar16;
        piVar17 = *(int **)(unaff_r4 + 4);
        if (piVar17 == (int *)0x0) {
          fVar25 = (float)FPRoundInt((float)(*(int *)(unaff_r4 + 0xc) + 1) /
                                     *(float *)(unaff_r4 + 0x10),0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar16 < (int *)0x2) {
            puVar12 = (undefined4 *)func_0x0c6896b8(8);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 != 0) {
              piVar16 = (int *)0x2;
              goto code_r0x0c8b039c;
            }
            piVar16 = (int *)0x2;
            *puVar12 = 0;
            unaff_r4[4] = 2;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
code_r0x0c8b03b2:
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)piVar16 * 4);
            piVar17 = *(int **)(unaff_r4 + 8);
            if (piVar17 != (int *)0x0) {
              uVar3 = (int)piVar16 - 1;
              piVar7 = (int *)piVar17[1];
              if ((uVar3 & (uint)piVar16) != 0) {
                if (piVar16 <= piVar7) {
                  piVar7 = (int *)((int)piVar7 - (int)piVar16 * ((uint)piVar7 / (uint)piVar16));
                }
                *(undefined4 *)(*(int *)unaff_r4 + (int)piVar7 * 4) = uRam0c8b0564;
                piVar6 = (int *)*piVar17;
joined_r0x0c8b03ee:
                if (piVar6 != (int *)0x0) {
                  do {
                    piVar20 = piVar6;
                    piVar21 = (int *)piVar20[1];
                    if (piVar16 <= piVar21) {
                      piVar21 = (int *)((int)piVar21 -
                                       (int)piVar16 * ((uint)piVar21 / (uint)piVar16));
                    }
                    if (piVar21 != piVar7) {
                      if (*(int *)(*(int *)unaff_r4 + (int)piVar21 * 4) != 0) goto code_r0x0c8b0404;
                      *(int **)(*(int *)unaff_r4 + (int)piVar21 * 4) = piVar17;
                    }
                    piVar6 = (int *)*piVar20;
                    piVar7 = piVar21;
                    piVar17 = piVar20;
                    if ((int *)*piVar20 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c8b043e;
              }
              goto code_r0x0c8b0dc2;
            }
          }
          else {
            if (piVar16 == (int *)0x0) {
              piVar16 = (int *)0x1;
            }
            if (((int)piVar16 - 1U & (uint)piVar16) != 0) goto code_r0x0c8b0ac4;
code_r0x0c8b0386:
            cVar23 = (int *)0x3fffffff < piVar16;
            if ((bool)cVar23) goto code_r0x0c8b13e6;
            puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar16 << 2);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 != 0) {
code_r0x0c8b039c:
              func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
              puVar12 = *(undefined4 **)unaff_r4;
            }
            *(int **)(unaff_r4 + 4) = piVar16;
            *puVar12 = 0;
            if (piVar16 != (int *)0x1) goto code_r0x0c8b03b2;
            piVar17 = *(int **)(unaff_r4 + 8);
            if (piVar17 == (int *)0x0) goto code_r0x0c8b043e;
            uVar3 = 0;
            piVar7 = (int *)piVar17[1];
code_r0x0c8b0dc2:
            *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar7 & uVar3) * 4) = uRam0c8b0e94;
            uVar5 = (uint)piVar7 & uVar3;
            piVar16 = (int *)*piVar17;
            while (piVar7 = piVar16, piVar7 != (int *)0x0) {
              uVar13 = piVar7[1] & uVar3;
              if (uVar13 != uVar5) {
                if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                  *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar7;
                  *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                  **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar7;
                  piVar7 = piVar17;
                  uVar13 = uVar5;
                }
              }
              uVar5 = uVar13;
              piVar17 = piVar7;
              piVar16 = (int *)*piVar7;
            }
          }
code_r0x0c8b043e:
          piVar17 = *(int **)(unaff_r4 + 4);
code_r0x0c8b0442:
          piVar20 = (int *)((int)piVar17 + -1);
          piVar16 = (int *)piVar19[1];
          unaff_r10 = *(int **)unaff_r4;
          uVar3 = (uint)piVar17 & (uint)piVar20;
code_r0x0c8b0452:
          if (uVar3 == 0) goto code_r0x0c8b07f2;
          if (piVar17 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
          }
          puVar12 = (undefined4 *)unaff_r10[(int)piVar16];
          if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8b046e;
code_r0x0c8b0800:
          uVar15 = uRam0c8b0a24;
          *piVar19 = *(int *)(unaff_r4 + 8);
          *(int **)(unaff_r4 + 8) = piVar19;
          *(undefined4 *)(*(int *)unaff_r4 + (int)piVar16 * 4) = uVar15;
          if (*piVar19 != 0) {
            piVar16 = *(int **)(*piVar19 + 4);
            if (uVar3 == 0) {
              piVar16 = (int *)((uint)piVar16 & (uint)piVar20);
            }
            else if (piVar17 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
            }
            piVar20 = *(int **)unaff_r4;
            piVar20[(int)piVar16] = (int)piVar19;
          }
        }
        else {
          piVar20 = (int *)((int)piVar17 + -1);
          uVar3 = (uint)piVar17 & (uint)piVar20;
          if (uVar3 == 0) {
            unaff_r10 = *(int **)unaff_r4;
            piVar21 = (int *)((uint)piVar16 & (uint)piVar20);
            piVar9 = (int *)unaff_r10[(int)piVar21];
            if (piVar9 == (int *)0x0) goto code_r0x0c8b09b2;
code_r0x0c8af0b0:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto code_r0x0c8b09b2;
            if (uVar3 == 0) {
              do {
                while (piVar16 != (int *)piVar9[1]) {
                  piVar7 = (int *)((uint)piVar20 & (uint)piVar9[1]);
                  if ((piVar21 != piVar7) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
                  goto code_r0x0c8b0af8;
                }
                piVar7 = (int *)*piVar6;
                unaff_r10 = (int *)0x0;
                if ((int *)piVar9[2] == piVar7) goto joined_r0x0c8af0ee;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
code_r0x0c8b0af8:
              unaff_r10 = (int *)0x0;
            }
            else {
              unaff_r7[4] = uVar3;
              do {
                piVar7 = (int *)piVar9[1];
                if (piVar16 == piVar7) {
                  piVar7 = (int *)piVar9[2];
                  if ((int *)*piVar6 == piVar7) goto joined_r0x0c8af0ee;
                }
                else {
                  if (piVar17 <= piVar7) {
                    unaff_r10 = (int *)((uint)piVar7 / (uint)piVar17);
                    piVar7 = (int *)((int)piVar7 - (int)piVar17 * (int)unaff_r10);
                  }
                  if (piVar21 != piVar7) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
              uVar3 = unaff_r7[4];
            }
            fVar25 = *(float *)(unaff_r4 + 0x10);
            fVar27 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
            fVar26 = (float)piVar17 * fVar25;
            if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26)))
            goto code_r0x0c8b0746;
            unaff_r10 = *(int **)unaff_r4;
            uVar3 = (uint)piVar17 & (uint)piVar20;
            goto code_r0x0c8b0452;
          }
          piVar21 = piVar16;
          if (piVar17 <= piVar16) {
            piVar21 = (int *)((int)piVar16 - (int)piVar17 * ((uint)piVar16 / (uint)piVar17));
          }
          unaff_r10 = *(int **)unaff_r4;
          piVar9 = (int *)unaff_r10[(int)piVar21];
          if (piVar9 != (int *)0x0) goto code_r0x0c8af0b0;
code_r0x0c8b09b2:
          fVar25 = *(float *)(unaff_r4 + 0x10);
          fVar27 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
          fVar26 = (float)piVar17 * fVar25;
          piVar7 = piVar20;
          if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26)))
          goto code_r0x0c8b0452;
code_r0x0c8b0746:
          piVar6 = (int *)((int)piVar17 * 2);
          if (piVar17 < (int *)0x3) {
            fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (piVar16 < (int *)((int)piVar6 + 1)) {
              piVar16 = (int *)((int)piVar6 + 1);
            }
            if (((int)piVar16 - 1U & (uint)piVar16) == 0) goto code_r0x0c8b0386;
code_r0x0c8b0ac4:
            piVar16 = (int *)func_0x0c14b740(piVar16);
            piVar17 = *(int **)(unaff_r4 + 4);
code_r0x0c8b077c:
            if (piVar17 < piVar16) goto code_r0x0c8b0386;
            if (piVar16 < piVar17) goto code_r0x0c8b0786;
            goto code_r0x0c8b0442;
          }
          fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
          piVar20 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar3 != 0) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
          piVar16 = piVar6;
          if (piVar6 < piVar20) {
            piVar16 = piVar20;
          }
          if (piVar16 != (int *)0x1) {
            if (((int)piVar16 - 1U & (uint)piVar16) != 0) goto code_r0x0c8b0ac4;
            goto code_r0x0c8b077c;
          }
          piVar16 = (int *)0x2;
code_r0x0c8b0786:
          fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          unaff_r10 = piVar16;
          if (((int *)0x2 < piVar17) && (((int)piVar17 - 1U & (uint)piVar17) == 0)) {
            if ((int *)0x1 < piVar6) {
              piVar6 = (int *)(1 << (0x20U - LZCOUNT((int)piVar6 + -1) & 0xff));
              if (piVar16 < piVar6) goto code_r0x0c8b0c3a;
              goto code_r0x0c8b0c40;
            }
            if (piVar6 <= piVar16) goto code_r0x0c8b07c2;
            unaff_r10 = (int *)0x1;
code_r0x0c8b0c48:
            puVar12 = (undefined4 *)func_0x0c6896b8((int)unaff_r10 * 4);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 == 0) {
              *(int **)(unaff_r4 + 4) = unaff_r10;
            }
            else {
              func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
              puVar12 = *(undefined4 **)unaff_r4;
              *(int **)(unaff_r4 + 4) = unaff_r10;
            }
            uVar3 = 0;
            *puVar12 = 0;
            if (unaff_r10 == (int *)0x1) {
              piVar16 = *(int **)(unaff_r4 + 8);
              if (piVar16 != (int *)0x0) {
                piVar17 = (int *)piVar16[1];
code_r0x0c8b128a:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar17 & uVar3) * 4) = uRam0c8b13f0;
                uVar5 = (uint)piVar17 & uVar3;
                piVar17 = (int *)*piVar16;
                while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                  uVar13 = piVar7[1] & uVar3;
                  if (uVar13 != uVar5) {
                    if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar7;
                      *piVar7 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                      **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
                      piVar7 = piVar16;
                      uVar13 = uVar5;
                    }
                  }
                  uVar5 = uVar13;
                  piVar16 = piVar7;
                  piVar17 = (int *)*piVar7;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
                iVar4 = iVar4 + 4;
              } while ((int)unaff_r10 * 4 != iVar4);
              piVar16 = *(int **)(unaff_r4 + 8);
              if (piVar16 != (int *)0x0) {
                uVar3 = (int)unaff_r10 - 1;
                piVar17 = (int *)piVar16[1];
                if ((uVar3 & (uint)unaff_r10) == 0) goto code_r0x0c8b128a;
                if (unaff_r10 <= piVar17) {
                  piVar17 = (int *)((int)piVar17 -
                                   (int)unaff_r10 * ((uint)piVar17 / (uint)unaff_r10));
                }
                *(undefined4 *)(*(int *)unaff_r4 + (int)piVar17 * 4) = uRam0c8b0e94;
                for (piVar7 = (int *)*piVar16; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                  piVar6 = (int *)piVar7[1];
                  if (unaff_r10 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)unaff_r10 * ((uint)piVar6 / (uint)unaff_r10)
                                    );
                  }
                  if (piVar6 != piVar17) {
                    if (*(int *)(*(int *)unaff_r4 + (int)piVar6 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + (int)piVar6 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar7;
                      *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + (int)piVar6 * 4);
                      **(int **)(*(int *)unaff_r4 + (int)piVar6 * 4) = (int)piVar7;
                      piVar7 = piVar16;
                      piVar6 = piVar17;
                    }
                  }
                  piVar16 = piVar7;
                  piVar17 = piVar6;
                }
              }
            }
            goto code_r0x0c8b043e;
          }
          piVar6 = (int *)func_0x0c14b740();
          if (piVar16 < piVar6) {
code_r0x0c8b0c3a:
            unaff_r10 = piVar6;
            if (piVar6 < piVar17) goto code_r0x0c8b0c40;
            goto code_r0x0c8b043e;
          }
code_r0x0c8b07c2:
          if (piVar16 != (int *)0x0) {
code_r0x0c8b0c40:
            cVar23 = (int *)0x3fffffff < unaff_r10;
            if (!(bool)cVar23) goto code_r0x0c8b0c48;
            goto code_r0x0c8b13e6;
          }
          iVar4 = *(int *)unaff_r4;
          unaff_r4[0] = 0;
          unaff_r4[1] = 0;
          unaff_r4[2] = 0;
          unaff_r4[3] = 0;
          if (iVar4 == 0) {
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
            unaff_r10 = (int *)0x0;
          }
          else {
            func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
            unaff_r10 = *(int **)unaff_r4;
            unaff_r4[4] = 0;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
          }
          piVar17 = (int *)0x0;
          piVar20 = (int *)0xffffffff;
          piVar16 = (int *)piVar19[1];
code_r0x0c8b07f2:
          piVar16 = (int *)((uint)piVar16 & (uint)piVar20);
          puVar12 = (undefined4 *)unaff_r10[(int)piVar16];
          uVar3 = 0;
          if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8b0800;
code_r0x0c8b046e:
          piVar20 = (int *)*puVar12;
          *piVar19 = (int)piVar20;
          *puVar12 = piVar19;
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
        piVar7 = piVar20;
joined_r0x0c8af0ee:
        if (piVar14 == (int *)0x0) {
          piVar7 = unaff_r7 + 0x4a;
          piVar16 = (int *)unaff_r7[3];
          if ((int *)unaff_r7[5] != piVar7) goto code_r0x0c8af276;
          goto code_r0x0c8af14a;
        }
        unaff_r9 = unaff_r9 + 7;
        piVar19 = piVar14;
      } while (unaff_r9 != unaff_r7 + 0x51);
      piVar16 = (int *)unaff_r7[3];
      bVar1 = *(byte *)(piVar14 + 5);
      piVar17 = (int *)*piVar14;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(piVar14[7],piVar14[5] & 0xfffffffe);
          func_0x0c6888b8(piVar14,0x24);
        }
        else {
          func_0x0c6888b8(piVar14,0x24);
        }
        if (piVar17 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar17 + 5);
        piVar14 = piVar17;
        piVar17 = (int *)*piVar17;
      }
      piVar7 = unaff_r7 + 0x4a;
      if ((int *)unaff_r7[5] == piVar7) {
code_r0x0c8af14a:
        bVar1 = *(byte *)(unaff_r7 + 0x46);
joined_r0x0c8af150:
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x3f);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x3f);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x38);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x38);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x31);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x31);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
        }
        puVar12 = puRam0c8af638;
        uVar15 = puRam0c8af638[1];
        uVar18 = puRam0c8af638[2];
        uVar10 = puRam0c8af638[3];
        puVar24 = puRam0c8af638 + 4;
        unaff_r7[0xf] = *puRam0c8af638;
        unaff_r7[0x10] = uVar15;
        unaff_r7[0x11] = uVar18;
        unaff_r7[0x12] = uVar10;
        uVar15 = puVar12[5];
        uVar18 = puVar12[6];
        uVar10 = puVar12[7];
        unaff_r7[0x13] = *puVar24;
        unaff_r7[0x14] = uVar15;
        unaff_r7[0x15] = uVar18;
        unaff_r7[0x16] = uVar10;
        unaff_r4 = pbRam0c8af624;
        uVar15 = puVar12[9];
        unaff_r7[0x17] = puVar12[8];
        unaff_r7[0x18] = uVar15;
        iVar4 = *(int *)(unaff_r4 + 4);
        if (iVar4 != 0) {
          iVar8 = 0;
          do {
            *(undefined4 *)(*(int *)unaff_r4 + iVar8 * 4) = 0;
            iVar8 = iVar8 + 1;
          } while (iVar4 != iVar8);
          piVar17 = *(int **)(unaff_r4 + 8);
          unaff_r4[8] = 0;
          unaff_r4[9] = 0;
          unaff_r4[10] = 0;
          unaff_r4[0xb] = 0;
          unaff_r4[0xc] = 0;
          unaff_r4[0xd] = 0;
          unaff_r4[0xe] = 0;
          unaff_r4[0xf] = 0;
          if (piVar17 != (int *)0x0) {
            *unaff_r7 = piVar16;
            unaff_r9 = unaff_r7 + 0x11;
            unaff_s16 = fRam0c8af628;
            goto code_r0x0c8af394;
          }
        }
        piVar19 = unaff_r7 + 0xf;
        goto code_r0x0c8af550;
      }
      goto code_r0x0c8af276;
    }
  }
  unaff_r7[5] = piVar16;
code_r0x0c8af276:
  unaff_r7[3] = piVar16;
  unaff_r10 = (int *)(unaff_r7[5] + 0x1c);
code_r0x0c8af27e:
  do {
    piVar14 = *(int **)(unaff_r4 + 4);
    piVar16 = (int *)unaff_r10[-7];
    if (piVar14 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar3 = (int)piVar14 - 1;
      piVar7 = (int *)((uint)piVar14 & uVar3);
      if (piVar7 == (int *)0x0) {
        piVar17 = (int *)((uint)piVar16 & uVar3);
      }
      else {
        piVar17 = piVar16;
        if (piVar14 <= piVar16) {
          piVar17 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
        }
      }
      unaff_r9 = (int *)((int)piVar17 << 2);
      piVar19 = *(int **)(*(int *)unaff_r4 + (int)piVar17 * 4);
      if ((piVar19 != (int *)0x0) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
        if (piVar7 == (int *)0x0) {
          do {
            while (piVar16 != (int *)piVar19[1]) {
              piVar7 = (int *)((uint)piVar19[1] & uVar3);
              if ((piVar17 != piVar7) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto code_r0x0c8af4a8;
            }
            piVar7 = (int *)piVar19[2];
            if (piVar16 == piVar7) goto code_r0x0c8af308;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            piVar7 = (int *)piVar19[1];
            if (piVar16 == piVar7) {
              piVar7 = (int *)piVar19[2];
              if (piVar16 == piVar7) goto code_r0x0c8af308;
            }
            else {
              if (piVar14 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
              }
              if (piVar17 != piVar7) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
code_r0x0c8af4a8:
    piVar17 = (int *)func_0x0c6896b8(0x24);
    piVar19 = piVar17 + 2;
    if (piVar19 != (int *)0x0) {
      iVar4 = unaff_r10[-6];
      piVar17[2] = unaff_r10[-7];
      iVar8 = unaff_r10[-5];
      piVar17[3] = iVar4;
      piVar17[4] = iVar8;
      if ((int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f) < 0) {
        piVar7 = (int *)unaff_r10[-3];
        unaff_r7[5] = unaff_r10[-2];
        if (piVar7 < (int *)0xb) {
          *(char *)(piVar17 + 5) = (char)((int)piVar7 << 1);
          iVar4 = (int)piVar17 + 0x15;
        }
        else {
          cVar23 = (int *)0xffffffee < piVar7;
          unaff_r7[1] = piVar19;
          if ((int *)0xffffffef < piVar7) goto code_r0x0c8b13e6;
          unaff_r7[2] = piVar7;
          unaff_r7[4] = (uint)(piVar7 + 4) & 0xfffffff0;
          iVar4 = func_0x0c6896b8((uint)(piVar7 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[4];
          piVar19 = (int *)unaff_r7[1];
          piVar7 = (int *)unaff_r7[2];
          piVar19[4] = (int)piVar7;
          piVar19[5] = iVar4;
          piVar19[3] = uVar3 | 1;
        }
        unaff_r7[4] = piVar19;
        func_0x0c4c7dd4(iVar4,unaff_r7[5],(int)piVar7 + 1);
        piVar19 = (int *)unaff_r7[4];
      }
      else {
        iVar4 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        piVar17[5] = unaff_r10[-4];
        piVar17[6] = iVar4;
        piVar17[7] = iVar8;
      }
      piVar7 = (int *)(uint)*(byte *)(unaff_r10 + -1);
      *(byte *)(piVar19 + 6) = *(byte *)(unaff_r10 + -1);
    }
    fVar25 = *(float *)(unaff_r4 + 0x10);
    fVar27 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    fVar26 = (float)piVar14 * fVar25;
    piVar17[1] = (int)piVar16;
    *piVar17 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (piVar14 == (int *)0x0) {
        piVar19 = (int *)0x1;
        goto code_r0x0c8af6fa;
      }
      iVar4 = *(int *)unaff_r4;
code_r0x0c8af520:
      puVar12 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8af52a;
code_r0x0c8af804:
      iVar8 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar17;
      *piVar17 = iVar8;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = uRam0c8afa1c;
      if (*piVar17 != 0) {
        piVar16 = *(int **)(*piVar17 + 4);
        if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar14 - 1U);
        }
        else if (piVar14 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
        }
        piVar7 = *(int **)unaff_r4;
        piVar7[(int)piVar16] = (int)piVar17;
      }
    }
    else {
      piVar19 = (int *)((int)piVar14 * 2);
      if (piVar14 < (int *)0x3) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
      else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar19 = (int *)((int)piVar19 + 1);
      }
code_r0x0c8af6fa:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (unaff_r9 < piVar19) {
        unaff_r9 = piVar19;
      }
      if (unaff_r9 == (int *)0x1) {
        piVar14 = *(int **)(unaff_r4 + 4);
        if ((int *)0x1 < piVar14) {
          unaff_r9 = (int *)0x2;
          goto code_r0x0c8afd20;
        }
        puVar12 = (undefined4 *)func_0x0c6896b8(8);
        iVar4 = *(int *)unaff_r4;
        *(undefined4 **)unaff_r4 = puVar12;
        if (iVar4 != 0) {
          unaff_r9 = (int *)0x2;
          goto code_r0x0c8af742;
        }
        *puVar12 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[4] = 2;
        unaff_r4[5] = 0;
        unaff_r4[6] = 0;
        unaff_r4[7] = 0;
code_r0x0c8af75c:
        iVar4 = 4;
        do {
          *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r9 * 4 != iVar4);
        piVar7 = *(int **)(unaff_r4 + 8);
        if (piVar7 != (int *)0x0) {
          uVar3 = (int)unaff_r9 - 1;
          piVar14 = (int *)piVar7[1];
          if ((uVar3 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
            }
            *(undefined4 *)(*(int *)unaff_r4 + (int)piVar14 * 4) = uRam0c8afa1c;
            piVar19 = (int *)*piVar7;
joined_r0x0c8af794:
            piVar6 = piVar7;
            if (piVar19 != (int *)0x0) {
              do {
                piVar7 = piVar19;
                piVar20 = (int *)piVar7[1];
                if (unaff_r9 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r9 * ((uint)piVar20 / (uint)unaff_r9))
                  ;
                }
                if (piVar20 != piVar14) {
                  if (*(int *)(*(int *)unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c8af7a4;
                  *(int **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar6;
                }
                piVar19 = (int *)*piVar7;
                piVar6 = piVar7;
                piVar14 = piVar20;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c8af7dc;
          }
code_r0x0c8b0024:
          *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar14 & uVar3) * 4) = uRam0c8b00b4;
          uVar5 = (uint)piVar14 & uVar3;
          piVar14 = (int *)*piVar7;
          while (piVar19 = piVar14, piVar19 != (int *)0x0) {
            uVar13 = piVar19[1] & uVar3;
            if (uVar13 != uVar5) {
              if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar19;
                *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
                piVar19 = piVar7;
                uVar13 = uVar5;
              }
            }
            uVar5 = uVar13;
            piVar7 = piVar19;
            piVar14 = (int *)*piVar19;
          }
        }
code_r0x0c8af7dc:
        piVar14 = *(int **)(unaff_r4 + 4);
      }
      else {
        if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
          unaff_r9 = (int *)func_0x0c14b740(unaff_r9);
        }
        piVar14 = *(int **)(unaff_r4 + 4);
        if (piVar14 < unaff_r9) {
          cVar23 = (int *)0x3fffffff < unaff_r9;
          if (!(bool)cVar23) {
            puVar12 = (undefined4 *)func_0x0c6896b8((int)unaff_r9 << 2);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 != 0) {
code_r0x0c8af742:
              func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
              puVar12 = *(undefined4 **)unaff_r4;
            }
            *(int **)(unaff_r4 + 4) = unaff_r9;
            *puVar12 = 0;
            if (unaff_r9 != (int *)0x1) goto code_r0x0c8af75c;
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar3 = 0;
              piVar14 = (int *)piVar7[1];
              goto code_r0x0c8b0024;
            }
            goto code_r0x0c8af7dc;
          }
          goto code_r0x0c8b13e6;
        }
code_r0x0c8afd20:
        if (unaff_r9 < piVar14) {
          fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),
                                     0x20,1,0);
          piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          piVar19 = unaff_r9;
          if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
            piVar6 = (int *)func_0x0c14b740();
            if (unaff_r9 < piVar6) {
code_r0x0c8afe3a:
              piVar19 = piVar6;
              if (piVar14 <= piVar6) goto code_r0x0c8af7dc;
            }
            else {
code_r0x0c8b01b0:
              if (unaff_r9 == (int *)0x0) {
                iVar4 = *(int *)unaff_r4;
                unaff_r4[0] = 0;
                unaff_r4[1] = 0;
                unaff_r4[2] = 0;
                unaff_r4[3] = 0;
                if (iVar4 == 0) {
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                  iVar4 = 0;
                }
                else {
                  func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
                  iVar4 = *(int *)unaff_r4;
                  unaff_r4[4] = 0;
                  unaff_r4[5] = 0;
                  unaff_r4[6] = 0;
                  unaff_r4[7] = 0;
                }
                piVar14 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar16 << 2);
                goto code_r0x0c8af520;
              }
            }
code_r0x0c8afd66:
            cVar23 = (int *)0x3fffffff < piVar19;
            if ((bool)cVar23) goto code_r0x0c8b13e6;
          }
          else {
            if ((int *)0x1 < piVar6) {
              piVar7 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
              piVar6 = (int *)(1 << ((uint)piVar7 & 0xff));
              if (unaff_r9 < piVar6) goto code_r0x0c8afe3a;
              goto code_r0x0c8afd66;
            }
            if (piVar6 <= unaff_r9) goto code_r0x0c8b01b0;
            piVar19 = (int *)0x1;
          }
          unaff_r7[5] = piVar19;
          puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar19 * 4);
          iVar4 = *(int *)unaff_r4;
          uVar3 = unaff_r7[5];
          *(undefined4 **)unaff_r4 = puVar12;
          if (iVar4 == 0) {
            *(uint *)(unaff_r4 + 4) = uVar3;
          }
          else {
            iVar8 = *(int *)(unaff_r4 + 4);
            unaff_r7[5] = uVar3;
            func_0x0c6888b8(iVar4,iVar8 << 2);
            uVar3 = unaff_r7[5];
            puVar12 = *(undefined4 **)unaff_r4;
            *(uint *)(unaff_r4 + 4) = uVar3;
          }
          uVar5 = 0;
          *puVar12 = 0;
          if (uVar3 == 1) {
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar13 = piVar7[1];
              goto code_r0x0c8b118c;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar19 * 4 - iVar4 != 0);
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar5 = uVar3 - 1;
              uVar13 = piVar7[1];
              if ((uVar5 & uVar3) != 0) {
                if (uVar3 <= uVar13) {
                  uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar13 * 4) = uRam0c8b00b4;
                piVar19 = (int *)*piVar7;
                piVar14 = piVar7;
joined_r0x0c8afdda:
                piVar7 = piVar14;
                if (piVar19 != (int *)0x0) {
                  do {
                    piVar7 = piVar19;
                    uVar5 = piVar7[1];
                    if (uVar3 <= uVar5) {
                      uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
                    }
                    if (uVar5 != uVar13) {
                      if (*(int *)(*(int *)unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c8afdf2;
                      *(int **)(*(int *)unaff_r4 + uVar5 * 4) = piVar14;
                    }
                    piVar19 = (int *)*piVar7;
                    piVar14 = piVar7;
                    uVar13 = uVar5;
                    if ((int *)*piVar7 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c8af7dc;
              }
code_r0x0c8b118c:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar13 & uVar5) * 4) = uRam0c8b11ac;
              uVar3 = uVar13 & uVar5;
              piVar14 = (int *)*piVar7;
              while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                uVar13 = piVar19[1] & uVar5;
                if (uVar13 != uVar3) {
                  if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
                  }
                  else {
                    *piVar7 = *piVar19;
                    *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
                    piVar19 = piVar7;
                    uVar13 = uVar3;
                  }
                }
                uVar3 = uVar13;
                piVar7 = piVar19;
                piVar14 = (int *)*piVar19;
              }
            }
          }
          goto code_r0x0c8af7dc;
        }
      }
      iVar4 = *(int *)unaff_r4;
      if (((int)piVar14 - 1U & (uint)piVar14) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)piVar14 - 1U);
code_r0x0c8afad2:
        unaff_r9 = (int *)((int)piVar16 << 2);
        goto code_r0x0c8af520;
      }
      if (piVar16 < piVar14) goto code_r0x0c8afad2;
      unaff_r9 = (int *)(((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14)) * 4);
      puVar12 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8af804;
code_r0x0c8af52a:
      piVar7 = (int *)*puVar12;
      *piVar17 = (int)piVar7;
      *puVar12 = piVar17;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    bVar22 = unaff_r10 != unaff_r7 + 0x4a;
    unaff_r10 = unaff_r10 + 7;
  } while (bVar22);
  goto code_r0x0c8af314;
code_r0x0c8b0404:
  *piVar17 = *piVar20;
  *piVar20 = **(int **)(*(int *)unaff_r4 + (int)piVar21 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar21 * 4) = piVar20;
  piVar6 = (int *)*piVar17;
  goto joined_r0x0c8b03ee;
code_r0x0c8af308:
  bVar22 = unaff_r10 == unaff_r7 + 0x4a;
  unaff_r10 = unaff_r10 + 7;
  if (bVar22) goto code_r0x0c8af314;
  goto code_r0x0c8af27e;
code_r0x0c8af7a4:
  *piVar6 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar7;
  piVar19 = (int *)*piVar6;
  piVar7 = piVar6;
  goto joined_r0x0c8af794;
code_r0x0c8afdf2:
  *piVar14 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + uVar5 * 4) = piVar7;
  piVar19 = (int *)*piVar14;
  goto joined_r0x0c8afdda;
code_r0x0c8af314:
  bVar1 = *(byte *)(unaff_r7 + 0x46);
  piVar16 = (int *)unaff_r7[3];
  goto joined_r0x0c8af150;
code_r0x0c8aee3e:
  piVar21 = (int *)*piVar21;
  if (piVar21 == (int *)0x0) {
code_r0x0c8b0834:
    uVar3 = unaff_r7[4];
    goto code_r0x0c8b0836;
  }
  goto code_r0x0c8aee46;
code_r0x0c8b1008:
  piVar17 = *(int **)unaff_r4;
  uVar3 = (uint)piVar16 & uVar5;
  goto code_r0x0c8b030a;
code_r0x0c8b0a74:
  fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
  if (piVar14 < (int *)((int)piVar19 + 1)) {
    piVar14 = (int *)((int)piVar19 + 1);
  }
  uVar3 = (int)piVar14 - 1U & (uint)piVar14;
joined_r0x0c8b024c:
  if (uVar3 != 0) {
code_r0x0c8b0a96:
    piVar14 = (int *)func_0x0c14b740(piVar14);
    piVar16 = *(int **)(unaff_r4 + 4);
    goto code_r0x0c8b0892;
  }
code_r0x0c8b0250:
  cVar23 = (int *)0x3fffffff < piVar14;
  if ((bool)cVar23) goto code_r0x0c8b13e6;
  puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar14 << 2);
  iVar4 = *(int *)unaff_r4;
  *(undefined4 **)unaff_r4 = puVar12;
  if (iVar4 != 0) {
code_r0x0c8b0266:
    func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
    puVar12 = *(undefined4 **)unaff_r4;
  }
  *(int **)(unaff_r4 + 4) = piVar14;
  *puVar12 = 0;
  if (piVar14 == (int *)0x1) {
    piVar16 = *(int **)(unaff_r4 + 8);
    if (piVar16 == (int *)0x0) goto code_r0x0c8b02fa;
    uVar3 = 0;
    piVar17 = (int *)piVar16[1];
    goto code_r0x0c8b0ea8;
  }
code_r0x0c8b027c:
  iVar4 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while (iVar4 != (int)piVar14 * 4);
  piVar16 = *(int **)(unaff_r4 + 8);
  if (piVar16 == (int *)0x0) goto code_r0x0c8b02fa;
  uVar3 = (int)piVar14 - 1;
  piVar17 = (int *)piVar16[1];
  if ((uVar3 & (uint)piVar14) != 0) {
    if (piVar14 <= piVar17) {
      piVar17 = (int *)((int)piVar17 - (int)piVar14 * ((uint)piVar17 / (uint)piVar14));
    }
    *(undefined4 *)(*(int *)unaff_r4 + (int)piVar17 * 4) = uRam0c8b0560;
    piVar7 = (int *)*piVar16;
joined_r0x0c8b02b4:
    if (piVar7 != (int *)0x0) {
      do {
        piVar19 = (int *)piVar7[1];
        if (piVar14 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar14 * ((uint)piVar19 / (uint)piVar14));
        }
        if (piVar19 != piVar17) {
          if (*(int *)(*(int *)unaff_r4 + (int)piVar19 * 4) != 0) goto code_r0x0c8b02c4;
          *(int **)(*(int *)unaff_r4 + (int)piVar19 * 4) = piVar16;
        }
        piVar6 = (int *)*piVar7;
        piVar16 = piVar7;
        piVar7 = piVar6;
        piVar17 = piVar19;
        if (piVar6 == (int *)0x0) break;
      } while( true );
    }
    goto code_r0x0c8b02fa;
  }
code_r0x0c8b0ea8:
  *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar17 & uVar3) * 4) = uRam0c8b11a8;
  uVar5 = (uint)piVar17 & uVar3;
  piVar17 = (int *)*piVar16;
  while (piVar7 = piVar17, piVar7 != (int *)0x0) {
    uVar13 = piVar7[1] & uVar3;
    if (uVar13 != uVar5) {
      if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
        *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar16;
      }
      else {
        *piVar16 = *piVar7;
        *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
        **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar7;
        piVar7 = piVar16;
        uVar13 = uVar5;
      }
    }
    uVar5 = uVar13;
    piVar16 = piVar7;
    piVar17 = (int *)*piVar7;
  }
  goto code_r0x0c8b02fa;
code_r0x0c8b02c4:
  *piVar16 = *piVar7;
  *piVar7 = **(int **)(*(int *)unaff_r4 + (int)piVar19 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar19 * 4) = piVar7;
  piVar7 = (int *)*piVar16;
  goto joined_r0x0c8b02b4;
code_r0x0c8b13e6:
  uVar5 = func_0x0c12bd0c();
  iStack_18 = iRam0000001f;
  piVar19 = piRam0000001b;
  uVar3 = uRam00000017;
  iVar4 = iRam00000013;
  if (cVar23 != '\0') {
code_r0x0c8b12f0:
    uVar3 = piVar7[1];
code_r0x0c8b12f2:
    *(undefined4 *)(*(int *)unaff_r4 + (uVar3 & uVar5) * 4) = uRam0c8b13ec;
    uVar3 = uVar3 & uVar5;
    piVar14 = (int *)*piVar7;
    while (piVar19 = piVar14, piVar19 != (int *)0x0) {
      uVar13 = piVar19[1] & uVar5;
      if (uVar13 != uVar3) {
        if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar19;
          *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
          piVar19 = piVar7;
          uVar13 = uVar3;
        }
      }
      uVar3 = uVar13;
      piVar7 = piVar19;
      piVar14 = (int *)*piVar19;
    }
code_r0x0c8b05b0:
    piVar14 = *(int **)(unaff_r4 + 4);
code_r0x0c8b05b2:
    uVar5 = (int)piVar14 - 1;
    piVar7 = (int *)piVar17[1];
    iVar4 = *(int *)unaff_r4;
    uVar3 = (uint)piVar14 & uVar5;
code_r0x0c8b05c0:
    if (uVar3 == 0) goto code_r0x0c8b06d6;
    if (piVar14 <= piVar7) {
      piVar7 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
    }
    puVar12 = *(undefined4 **)(iVar4 + (int)piVar7 * 4);
    piVar6 = piVar7;
    piVar7 = piVar17;
    piVar19 = unaff_r9;
    unaff_r9 = unaff_r10;
    uVar15 = uRam0c8b0a20;
joined_r0x0c8b05d8:
    piVar17 = piVar16;
    uRam0c8b0a20 = uVar15;
    if (puVar12 == (undefined4 *)0x0) {
      *piVar7 = *(int *)(unaff_r4 + 8);
      *(int **)(unaff_r4 + 8) = piVar7;
      *(undefined4 *)(*(int *)unaff_r4 + (int)piVar6 * 4) = uVar15;
      if (*piVar7 != 0) {
        piVar16 = *(int **)(*piVar7 + 4);
        if (uVar3 == 0) {
          piVar16 = (int *)((uint)piVar16 & uVar5);
        }
        else if (piVar14 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
        }
        piVar6 = *(int **)unaff_r4;
        piVar6[(int)piVar16] = (int)piVar7;
      }
    }
    else {
      piVar6 = (int *)*puVar12;
      *piVar7 = (int)piVar6;
      *puVar12 = piVar7;
    }
    *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
    if (piVar17 != (int *)0x0) goto code_r0x0c8af420;
code_r0x0c8b05f2:
    piVar16 = (int *)*unaff_r7;
    if (piVar19 == unaff_r7 + 0x19) goto code_r0x0c8af44a;
code_r0x0c8af550:
    unaff_r7[4] = piVar16;
    unaff_r9 = piVar19;
    do {
      unaff_r9 = (int *)((int)unaff_r9 + 8);
      piVar7 = *(int **)(unaff_r4 + 4);
      piVar14 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
      unaff_r10 = unaff_r9;
      if (piVar7 == (int *)0x0) {
        iVar4 = 0;
code_r0x0c8af65a:
        unaff_r7[5] = piVar7;
        piVar17 = (int *)func_0x0c6896b8(0x10);
        piVar7 = (int *)unaff_r7[5];
        if (piVar17 + 2 != (int *)0x0) {
          iVar8 = unaff_r9[-1];
          piVar17[2] = unaff_r9[-2];
          piVar17[3] = iVar8;
        }
        fVar25 = *(float *)(unaff_r4 + 0x10);
        fVar27 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
        fVar26 = (float)piVar7 * fVar25;
        piVar17[1] = (int)piVar14;
        *piVar17 = 0;
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
          if (piVar7 == (int *)0x0) {
            piVar19 = (int *)0x1;
            goto code_r0x0c8af83e;
          }
          iVar8 = *(int *)unaff_r4;
code_r0x0c8af6ac:
          puVar12 = *(undefined4 **)(iVar8 + iVar4);
          if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8af6b4;
code_r0x0c8af942:
          iVar11 = *(int *)(unaff_r4 + 8);
          *(int **)(unaff_r4 + 8) = piVar17;
          *piVar17 = iVar11;
          *(undefined4 *)(iVar8 + iVar4) = uRam0c8afa20;
          if (*piVar17 != 0) {
            piVar16 = *(int **)(*piVar17 + 4);
            if (((uint)piVar7 & (int)piVar7 - 1U) == 0) {
              piVar16 = (int *)((uint)piVar16 & (int)piVar7 - 1U);
            }
            else if (piVar7 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar7 * ((uint)piVar16 / (uint)piVar7));
            }
            piVar7 = *(int **)unaff_r4;
            piVar7[(int)piVar16] = (int)piVar17;
          }
        }
        else {
          piVar19 = (int *)((int)piVar7 * 2);
          if (piVar7 < (int *)0x3) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
          else if (((int)piVar7 - 1U & (uint)piVar7) != 0) {
            piVar19 = (int *)((int)piVar19 + 1);
          }
code_r0x0c8af83e:
          fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (piVar16 < piVar19) {
            piVar16 = piVar19;
          }
          if (piVar16 == (int *)0x1) {
            piVar7 = *(int **)(unaff_r4 + 4);
            if ((int *)0x1 < piVar7) {
              piVar16 = (int *)0x2;
              goto code_r0x0c8afc0c;
            }
            puVar12 = (undefined4 *)func_0x0c6896b8(8);
            iVar4 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar4 != 0) {
              piVar16 = (int *)0x2;
              goto code_r0x0c8af882;
            }
            piVar16 = (int *)0x2;
            *puVar12 = 0;
            unaff_r4[4] = 2;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
code_r0x0c8af898:
            iVar4 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar16 * 4 - iVar4 != 0);
            piVar7 = *(int **)(unaff_r4 + 8);
            if (piVar7 != (int *)0x0) {
              uVar3 = (int)piVar16 - 1;
              piVar19 = (int *)piVar7[1];
              if ((uVar3 & (uint)piVar16) == 0) goto code_r0x0c8aff4e;
              if (piVar16 <= piVar19) {
                piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
              }
              *(undefined4 *)(*(int *)unaff_r4 + (int)piVar19 * 4) = uRam0c8afa20;
              piVar6 = (int *)*piVar7;
              while (piVar6 != (int *)0x0) {
                piVar20 = (int *)piVar6[1];
                if (piVar16 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)piVar16 * ((uint)piVar20 / (uint)piVar16));
                }
                if (piVar20 == piVar19) {
code_r0x0c8af916:
                  piVar7 = piVar6;
                  piVar6 = (int *)*piVar6;
                  piVar19 = piVar20;
                }
                else {
                  if (*(int *)(*(int *)unaff_r4 + (int)piVar20 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar7;
                    goto code_r0x0c8af916;
                  }
                  *piVar7 = *piVar6;
                  *piVar6 = **(int **)(*(int *)unaff_r4 + (int)piVar20 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar20 * 4) = piVar6;
                  piVar6 = (int *)*piVar7;
                }
              }
            }
code_r0x0c8af91e:
            piVar7 = *(int **)(unaff_r4 + 4);
          }
          else {
            if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
              piVar16 = (int *)func_0x0c14b740(piVar16);
            }
            piVar7 = *(int **)(unaff_r4 + 4);
            if (piVar7 < piVar16) {
              cVar23 = (int *)0x3fffffff < piVar16;
              if (!(bool)cVar23) {
                puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar16 << 2);
                iVar4 = *(int *)unaff_r4;
                *(undefined4 **)unaff_r4 = puVar12;
                if (iVar4 != 0) {
code_r0x0c8af882:
                  func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
                  puVar12 = *(undefined4 **)unaff_r4;
                }
                *(int **)(unaff_r4 + 4) = piVar16;
                *puVar12 = 0;
                if (piVar16 != (int *)0x1) goto code_r0x0c8af898;
                piVar7 = *(int **)(unaff_r4 + 8);
                if (piVar7 != (int *)0x0) {
                  uVar3 = 0;
                  piVar19 = (int *)piVar7[1];
code_r0x0c8aff4e:
                  *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar19 & uVar3) * 4) = uRam0c8b00b8;
                  uVar5 = (uint)piVar19 & uVar3;
                  piVar16 = (int *)*piVar7;
                  while (piVar19 = piVar16, piVar19 != (int *)0x0) {
                    uVar13 = piVar19[1] & uVar3;
                    if (uVar13 != uVar5) {
                      if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                        *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
                      }
                      else {
                        *piVar7 = *piVar19;
                        *piVar19 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                        **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar19;
                        piVar19 = piVar7;
                        uVar13 = uVar5;
                      }
                    }
                    uVar5 = uVar13;
                    piVar7 = piVar19;
                    piVar16 = (int *)*piVar19;
                  }
                }
                goto code_r0x0c8af91e;
              }
              goto code_r0x0c8b13e6;
            }
code_r0x0c8afc0c:
            if (piVar16 < piVar7) {
              fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                         *(float *)(unaff_r4 + 0x10),0x20,1,0);
              piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
              piVar19 = piVar16;
              if ((piVar7 < (int *)0x3) || (((int)piVar7 - 1U & (uint)piVar7) != 0)) {
                unaff_r7[5] = piVar7;
                piVar6 = (int *)func_0x0c14b740();
                if (piVar16 < piVar6) {
                  piVar7 = (int *)unaff_r7[5];
code_r0x0c8afc4a:
                  piVar19 = piVar6;
                  if (piVar7 <= piVar6) goto code_r0x0c8af91e;
                }
                else {
code_r0x0c8b0162:
                  if (piVar16 == (int *)0x0) {
                    unaff_r4[0] = 0;
                    unaff_r4[1] = 0;
                    unaff_r4[2] = 0;
                    unaff_r4[3] = 0;
                    if (*(int *)unaff_r4 == 0) {
                      unaff_r4[4] = 0;
                      unaff_r4[5] = 0;
                      unaff_r4[6] = 0;
                      unaff_r4[7] = 0;
                      iVar8 = 0;
                    }
                    else {
                      func_0x0c6888b8(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                      iVar8 = *(int *)unaff_r4;
                      unaff_r4[4] = 0;
                      unaff_r4[5] = 0;
                      unaff_r4[6] = 0;
                      unaff_r4[7] = 0;
                    }
                    piVar7 = (int *)0x0;
                    iVar4 = (int)piVar14 << 2;
                    goto code_r0x0c8af6ac;
                  }
                }
code_r0x0c8afc50:
                cVar23 = (int *)0x3fffffff < piVar19;
                if ((bool)cVar23) goto code_r0x0c8b13e6;
              }
              else {
                if ((int *)0x1 < piVar6) {
                  piVar6 = (int *)(1 << (0x20U - LZCOUNT((int)piVar6 + -1) & 0xff));
                  if (piVar16 < piVar6) goto code_r0x0c8afc4a;
                  goto code_r0x0c8afc50;
                }
                if (piVar6 <= piVar16) goto code_r0x0c8b0162;
                piVar19 = (int *)0x1;
              }
              unaff_r7[5] = piVar19;
              puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar19 * 4);
              iVar4 = *(int *)unaff_r4;
              uVar3 = unaff_r7[5];
              *(undefined4 **)unaff_r4 = puVar12;
              if (iVar4 == 0) {
                *(uint *)(unaff_r4 + 4) = uVar3;
              }
              else {
                iVar8 = *(int *)(unaff_r4 + 4);
                unaff_r7[5] = uVar3;
                func_0x0c6888b8(iVar4,iVar8 << 2);
                uVar3 = unaff_r7[5];
                puVar12 = *(undefined4 **)unaff_r4;
                *(uint *)(unaff_r4 + 4) = uVar3;
              }
              *puVar12 = 0;
              if (uVar3 != 1) {
                iVar4 = 4;
                do {
                  *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar19 * 4 - iVar4 != 0);
                piVar16 = *(int **)(unaff_r4 + 8);
                if (piVar16 != (int *)0x0) {
                  uVar13 = uVar3 - 1;
                  uVar5 = piVar16[1];
                  if ((uVar13 & uVar3) == 0) goto code_r0x0c8b1200;
                  if (uVar3 <= uVar5) {
                    uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
                  }
                  *(undefined4 *)(*(int *)unaff_r4 + uVar5 * 4) = uRam0c8afd10;
                  for (piVar7 = (int *)*piVar16; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
                    uVar13 = piVar7[1];
                    if (uVar3 <= uVar13) {
                      uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
                    }
                    if (uVar13 != uVar5) {
                      if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                        *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar16;
                      }
                      else {
                        *piVar16 = *piVar7;
                        *piVar7 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                        **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar7;
                        piVar7 = piVar16;
                        uVar13 = uVar5;
                      }
                    }
                    piVar16 = piVar7;
                    uVar5 = uVar13;
                  }
                }
                goto code_r0x0c8af91e;
              }
              piVar16 = *(int **)(unaff_r4 + 8);
              if (piVar16 == (int *)0x0) goto code_r0x0c8af91e;
              uVar13 = 0;
              uVar5 = piVar16[1];
code_r0x0c8b1200:
              *(undefined4 *)(*(int *)unaff_r4 + (uVar5 & uVar13) * 4) = uRam0c8b13ec;
              piVar7 = (int *)*piVar16;
              uVar3 = uVar5 & uVar13;
joined_r0x0c8b1210:
              do {
                piVar19 = piVar7;
                if (piVar19 == (int *)0x0) goto code_r0x0c8af91e;
                uVar5 = uVar13 & piVar19[1];
                if (uVar5 != uVar3) {
                  if (*(int *)(*(int *)unaff_r4 + uVar5 * 4) != 0) {
                    *piVar16 = *piVar19;
                    *piVar19 = **(int **)(*(int *)unaff_r4 + uVar5 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar5 * 4) = piVar19;
                    piVar7 = (int *)*piVar16;
                    goto joined_r0x0c8b1210;
                  }
                  *(int **)(*(int *)unaff_r4 + uVar5 * 4) = piVar16;
                }
                piVar7 = (int *)*piVar19;
                uVar3 = uVar5;
                piVar16 = piVar19;
              } while( true );
            }
          }
          iVar8 = *(int *)unaff_r4;
          if (((int)piVar7 - 1U & (uint)piVar7) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piVar7 - 1U);
code_r0x0c8afacc:
            iVar4 = (int)piVar14 << 2;
            goto code_r0x0c8af6ac;
          }
          if (piVar14 < piVar7) goto code_r0x0c8afacc;
          iVar4 = ((int)piVar14 - (int)piVar7 * ((uint)piVar14 / (uint)piVar7)) * 4;
          puVar12 = *(undefined4 **)(iVar8 + iVar4);
          if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8af942;
code_r0x0c8af6b4:
          piVar7 = (int *)*puVar12;
          *piVar17 = (int)piVar7;
          *puVar12 = piVar17;
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
        piVar19 = piVar17;
      }
      else {
        uVar3 = (int)piVar7 - 1;
        if (((uint)piVar7 & uVar3) == 0) {
          piVar16 = (int *)((uint)piVar14 & uVar3);
        }
        else {
          piVar16 = piVar14;
          if (piVar7 <= piVar14) {
            piVar16 = (int *)((int)piVar14 - (int)piVar7 * ((uint)piVar14 / (uint)piVar7));
          }
        }
        iVar4 = (int)piVar16 << 2;
        piVar17 = *(int **)(*(int *)unaff_r4 + (int)piVar16 * 4);
        if ((piVar17 == (int *)0x0) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
        goto code_r0x0c8af65a;
        if (((uint)piVar7 & uVar3) == 0) {
          do {
            while (piVar14 == (int *)piVar17[1]) {
              if ((int *)(uint)*(ushort *)(piVar17 + 2) == piVar14) goto joined_r0x0c8af5be;
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) goto code_r0x0c8af65a;
            }
          } while ((piVar16 == (int *)(uVar3 & (uint)piVar17[1])) &&
                  (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0));
          goto code_r0x0c8af65a;
        }
        while( true ) {
          piVar6 = (int *)piVar17[1];
          if (piVar14 != piVar6) {
            if (piVar7 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)piVar7 * ((uint)piVar6 / (uint)piVar7));
            }
            if (piVar16 == piVar6) goto code_r0x0c8af5a2;
            goto code_r0x0c8af65a;
          }
          if ((int *)(uint)*(ushort *)(piVar17 + 2) == piVar14) break;
code_r0x0c8af5a2:
          piVar17 = (int *)*piVar17;
          if (piVar17 == (int *)0x0) goto code_r0x0c8af65a;
        }
      }
joined_r0x0c8af5be:
      if (unaff_r9 == unaff_r7 + 0x19) {
        piVar16 = (int *)unaff_r7[4];
        bVar1 = *pbRam0c8af62c;
        piVar17 = piVar19;
        piVar19 = unaff_r9 + 2;
        unaff_r4 = pbRam0c8af62c;
        goto joined_r0x0c8af450;
      }
    } while( true );
  }
  uStack_14 = uRam00000023;
  uRam00000023 = 0x3f800000;
  iRam00000013 = 0;
  iRam0000001f = 0;
  uRam00000017 = 0;
  piStack_1c = piRam0000001b;
  piRam0000001b = (int *)0x0;
  if (iStack_18 != 0) {
    uVar5 = piVar19[1];
    if ((uVar3 & uVar3 - 1) == 0) {
      uVar5 = uVar5 & uVar3 - 1;
    }
    else if (uVar3 <= uVar5) {
      uVar5 = uVar5 - uVar3 * (uVar5 / uVar3);
    }
    *(int ***)(iVar4 + uVar5 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar5 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar5 = uVar5 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar5) {
        uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
    }
  }
  pbStack_10 = unaff_r4;
  piStack_c = piVar14;
  if (piVar19 == (int *)0x0) {
code_r0x0c8b149c:
    if (iVar4 != 0) {
      func_0x0c6888b8(iVar4,uVar3 << 2);
    }
    return;
  }
  piVar16 = (int *)*piVar19;
  if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto code_r0x0c8b1484;
  do {
    func_0x0c6888b8(piVar19,0x24);
    piVar19 = piVar16;
    while( true ) {
      if (piVar19 == (int *)0x0) goto code_r0x0c8b149c;
      piVar16 = (int *)*piVar19;
      if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) break;
code_r0x0c8b1484:
      func_0x0c6888b8(piVar19[7],piVar19[5] & 0xfffffffe);
      func_0x0c6888b8(piVar19,0x24);
      piVar19 = piVar16;
    }
  } while( true );
code_r0x0c8af420:
  unaff_r9 = unaff_r9 + 2;
  if (unaff_r7 + 0x1b == unaff_r9) {
    piVar16 = (int *)*unaff_r7;
    do {
      piVar7 = (int *)*piVar17;
      func_0x0c6888b8(piVar17,0x10);
      piVar17 = piVar7;
    } while (piVar7 != (int *)0x0);
    if (piVar19 != unaff_r7 + 0x19) goto code_r0x0c8af550;
    goto code_r0x0c8af44a;
  }
code_r0x0c8af394:
  uVar2 = *(ushort *)(unaff_r9 + -2);
  iVar4 = unaff_r9[-1];
  *(ushort *)(piVar17 + 2) = uVar2;
  piVar17[3] = iVar4;
  piVar7 = (int *)(uint)uVar2;
  piVar16 = (int *)*piVar17;
  piVar17[1] = (int)piVar7;
  piVar14 = *(int **)(unaff_r4 + 4);
  unaff_r10 = unaff_r9;
  if (piVar14 == (int *)0x0) {
    fVar25 = *(float *)(unaff_r4 + 0x10);
    fVar26 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    if ((int)((uint)(fVar25 * unaff_s16 < fVar26) << 0x1f) < 0) {
      piVar6 = (int *)0x0;
      goto code_r0x0c8b0990;
    }
    piVar19 = (int *)0x1;
    goto code_r0x0c8b04ba;
  }
  uVar5 = (int)piVar14 - 1;
  uVar3 = (uint)piVar14 & uVar5;
  unaff_r7[5] = uVar5;
  if (uVar3 != 0) {
    piVar19 = piVar7;
    if (piVar14 <= piVar7) {
      piVar19 = (int *)((int)piVar7 - (int)piVar14 * ((uint)piVar7 / (uint)piVar14));
    }
    iVar4 = *(int *)unaff_r4;
    puVar12 = *(undefined4 **)(iVar4 + (int)piVar19 * 4);
    if (puVar12 != (undefined4 *)0x0) goto code_r0x0c8af3d8;
code_r0x0c8b09f6:
    fVar25 = *(float *)(unaff_r4 + 0x10);
    fVar26 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
    if ((int)((uint)((float)piVar14 * fVar25 < fVar26) << 0x1f) < 0) goto code_r0x0c8b063a;
    goto code_r0x0c8b05c0;
  }
  iVar4 = *(int *)unaff_r4;
  piVar19 = (int *)((uint)piVar7 & uVar5);
  puVar12 = *(undefined4 **)(iVar4 + (int)piVar19 * 4);
  if (puVar12 == (undefined4 *)0x0) goto code_r0x0c8b09f6;
code_r0x0c8af3d8:
  piVar20 = (int *)*puVar12;
  if (piVar20 == (int *)0x0) goto code_r0x0c8b09f6;
  unaff_r7[3] = uVar5;
  unaff_r7[4] = piVar17;
  if (uVar3 != 0) {
code_r0x0c8af40a:
    piVar6 = (int *)piVar20[1];
    if (piVar7 != piVar6) {
      if (piVar14 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
      }
      if (piVar19 == piVar6) goto code_r0x0c8af402;
      goto code_r0x0c8b060a;
    }
    piVar6 = (int *)(uint)*(ushort *)(piVar20 + 2);
    if ((int *)(uint)*(ushort *)(piVar17 + 2) != (int *)(uint)*(ushort *)(piVar20 + 2))
    goto code_r0x0c8af402;
    goto code_r0x0c8af41a;
  }
  unaff_r7[1] = iVar4;
  unaff_r7[2] = 0;
  do {
    if (piVar7 != (int *)piVar20[1]) {
      if (piVar19 == (int *)(unaff_r7[5] & (uint)piVar20[1])) {
        piVar20 = (int *)*piVar20;
        goto joined_r0x0c8b0b38;
      }
      break;
    }
    piVar6 = piVar7;
    if (*(ushort *)(piVar20 + 2) == *(ushort *)(piVar17 + 2)) goto code_r0x0c8af41a;
    piVar20 = (int *)*piVar20;
joined_r0x0c8b0b38:
  } while (piVar20 != (int *)0x0);
  uVar5 = unaff_r7[3];
  piVar17 = (int *)unaff_r7[4];
  iVar4 = unaff_r7[1];
  uVar3 = unaff_r7[2];
code_r0x0c8b0614:
  fVar25 = *(float *)(unaff_r4 + 0x10);
  fVar26 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
  fVar27 = (float)piVar14 * fVar25;
  if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) goto code_r0x0c8b05c0;
code_r0x0c8b063a:
  piVar6 = (int *)((int)piVar14 * 2);
  if (piVar14 < (int *)0x3) {
code_r0x0c8b0990:
    piVar19 = (int *)((int)piVar6 + 1);
code_r0x0c8b04ba:
    fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
    piVar6 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if (piVar6 < piVar19) {
      piVar6 = piVar19;
    }
    if (piVar6 != (int *)0x1) goto code_r0x0c8b04d8;
    if (piVar14 < (int *)0x2) {
      puVar12 = (undefined4 *)func_0x0c6896b8(8);
      iVar4 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar12;
      if (iVar4 != 0) {
        piVar6 = (int *)0x2;
        goto code_r0x0c8b0502;
      }
      *puVar12 = 0;
      piVar6 = (int *)0x2;
      unaff_r4[4] = 2;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
code_r0x0c8b051c:
      iVar4 = 4;
      do {
        *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar6 * 4);
      piVar7 = *(int **)(unaff_r4 + 8);
      if (piVar7 != (int *)0x0) {
        uVar3 = (int)piVar6 - 1;
        piVar14 = (int *)piVar7[1];
        if ((uVar3 & (uint)piVar6) == 0) goto code_r0x0c8b0e2c;
        if (piVar6 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)piVar6 * ((uint)piVar14 / (uint)piVar6));
        }
        *(undefined4 *)(*(int *)unaff_r4 + (int)piVar14 * 4) = uRam0c8b0568;
        piVar19 = (int *)*piVar7;
joined_r0x0c8b055a:
        if (piVar19 != (int *)0x0) {
          do {
            piVar20 = piVar19;
            piVar21 = (int *)piVar20[1];
            if (piVar6 <= piVar21) {
              piVar21 = (int *)((int)piVar21 - (int)piVar6 * ((uint)piVar21 / (uint)piVar6));
            }
            if (piVar21 != piVar14) {
              if (*(int *)(*(int *)unaff_r4 + (int)piVar21 * 4) != 0) goto code_r0x0c8b0578;
              *(int **)(*(int *)unaff_r4 + (int)piVar21 * 4) = piVar7;
            }
            piVar19 = (int *)*piVar20;
            piVar7 = piVar20;
            piVar14 = piVar21;
            if ((int *)*piVar20 == (int *)0x0) break;
          } while( true );
        }
      }
      goto code_r0x0c8b05b0;
    }
    piVar6 = (int *)0x2;
code_r0x0c8b0940:
    if (piVar14 <= piVar6) goto code_r0x0c8b05b2;
  }
  else {
    fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
    if ((unaff_r7[5] & (uint)piVar14) != 0) {
      piVar6 = (int *)((int)piVar6 + 1);
    }
    if (piVar6 < piVar19) {
      piVar6 = piVar19;
    }
    if (piVar6 != (int *)0x1) {
code_r0x0c8b04d8:
      if (((int)piVar6 - 1U & (uint)piVar6) != 0) {
        piVar6 = (int *)func_0x0c14b740(piVar6);
        piVar14 = *(int **)(unaff_r4 + 4);
      }
      if (piVar6 <= piVar14) goto code_r0x0c8b0940;
      cVar23 = (int *)0x3fffffff < piVar6;
      if ((bool)cVar23) goto code_r0x0c8b13e6;
      puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar6 << 2);
      iVar4 = *(int *)unaff_r4;
      *(undefined4 **)unaff_r4 = puVar12;
      if (iVar4 != 0) {
code_r0x0c8b0502:
        func_0x0c6888b8(iVar4,*(int *)(unaff_r4 + 4) << 2);
        puVar12 = *(undefined4 **)unaff_r4;
      }
      uVar3 = 0;
      *(int **)(unaff_r4 + 4) = piVar6;
      *puVar12 = 0;
      if (piVar6 != (int *)0x1) goto code_r0x0c8b051c;
      piVar7 = *(int **)(unaff_r4 + 8);
      if (piVar7 == (int *)0x0) goto code_r0x0c8b05b0;
      piVar14 = (int *)piVar7[1];
code_r0x0c8b0e2c:
      *(undefined4 *)(*(int *)unaff_r4 + ((uint)piVar14 & uVar3) * 4) = uRam0c8b0e90;
      uVar5 = (uint)piVar14 & uVar3;
      piVar14 = (int *)*piVar7;
      while (piVar19 = piVar14, piVar19 != (int *)0x0) {
        while (uVar13 = piVar19[1] & uVar3, uVar13 != uVar5) {
          if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
            *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar7;
            break;
          }
          *piVar7 = *piVar19;
          *piVar19 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar19;
          piVar19 = (int *)*piVar7;
          if (piVar19 == (int *)0x0) goto code_r0x0c8b05b0;
        }
        uVar5 = uVar13;
        piVar7 = piVar19;
        piVar14 = (int *)*piVar19;
      }
      goto code_r0x0c8b05b0;
    }
    piVar6 = (int *)0x2;
  }
  fVar25 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) / *(float *)(unaff_r4 + 0x10),0x20,1,0
                            );
  piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
  if ((piVar14 < (int *)0x3) || (((int)piVar14 - 1U & (uint)piVar14) != 0)) {
    piVar19 = (int *)func_0x0c14b740();
    if (piVar6 < piVar19) {
code_r0x0c8b0b6a:
      piVar6 = piVar19;
      if (piVar14 <= piVar19) goto code_r0x0c8b05b0;
code_r0x0c8b0b70:
      cVar23 = (int *)0x3fffffff < piVar6;
      if (!(bool)cVar23) goto code_r0x0c8b0b78;
      goto code_r0x0c8b13e6;
    }
code_r0x0c8b06a8:
    if (piVar6 != (int *)0x0) goto code_r0x0c8b0b70;
    unaff_r4[0] = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    if (*(int *)unaff_r4 == 0) {
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
      iVar4 = 0;
    }
    else {
      func_0x0c6888b8(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
      iVar4 = *(int *)unaff_r4;
      unaff_r4[4] = 0;
      unaff_r4[5] = 0;
      unaff_r4[6] = 0;
      unaff_r4[7] = 0;
    }
    piVar14 = (int *)0x0;
    uVar5 = 0xffffffff;
    piVar7 = (int *)piVar17[1];
code_r0x0c8b06d6:
    piVar6 = (int *)((uint)piVar7 & uVar5);
    puVar12 = *(undefined4 **)(iVar4 + (int)piVar6 * 4);
    uVar3 = 0;
    piVar7 = piVar17;
    piVar19 = unaff_r9;
    unaff_r9 = unaff_r10;
    uVar15 = uRam0c8b0a20;
    goto joined_r0x0c8b05d8;
  }
  if ((int *)0x1 < piVar19) {
    piVar7 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
    piVar19 = (int *)(1 << ((uint)piVar7 & 0xff));
    if (piVar6 < piVar19) goto code_r0x0c8b0b6a;
    goto code_r0x0c8b0b70;
  }
  if (piVar19 <= piVar6) goto code_r0x0c8b06a8;
  piVar6 = (int *)0x1;
code_r0x0c8b0b78:
  unaff_r7[5] = piVar6;
  puVar12 = (undefined4 *)func_0x0c6896b8((int)piVar6 * 4);
  iVar4 = *(int *)unaff_r4;
  uVar13 = unaff_r7[5];
  *(undefined4 **)unaff_r4 = puVar12;
  if (iVar4 == 0) {
    *(uint *)(unaff_r4 + 4) = uVar13;
  }
  else {
    iVar8 = *(int *)(unaff_r4 + 4);
    unaff_r7[5] = uVar13;
    func_0x0c6888b8(iVar4,iVar8 << 2);
    uVar13 = unaff_r7[5];
    puVar12 = *(undefined4 **)unaff_r4;
    *(uint *)(unaff_r4 + 4) = uVar13;
  }
  uVar5 = 0;
  *puVar12 = 0;
  if (uVar13 == 1) {
    piVar7 = *(int **)(unaff_r4 + 8);
    if (piVar7 == (int *)0x0) goto code_r0x0c8b05b0;
    goto code_r0x0c8b12f0;
  }
  iVar4 = 4;
  do {
    *(undefined4 *)(*(int *)unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)piVar6 * 4 - iVar4 != 0);
  piVar7 = *(int **)(unaff_r4 + 8);
  if (piVar7 == (int *)0x0) goto code_r0x0c8b05b0;
  uVar5 = uVar13 - 1;
  uVar3 = piVar7[1];
  if ((uVar5 & uVar13) != 0) {
    if (uVar13 <= uVar3) {
      uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
    }
    *(undefined4 *)(*(int *)unaff_r4 + uVar3 * 4) = uRam0c8b0e90;
    for (piVar14 = (int *)*piVar7; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      uVar5 = piVar14[1];
      if (uVar13 <= uVar5) {
        uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
      if (uVar5 != uVar3) {
        if (*(int *)(*(int *)unaff_r4 + uVar5 * 4) == 0) {
          *(int **)(*(int *)unaff_r4 + uVar5 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar14;
          *piVar14 = **(int **)(*(int *)unaff_r4 + uVar5 * 4);
          **(undefined4 **)(*(int *)unaff_r4 + uVar5 * 4) = piVar14;
          piVar14 = piVar7;
          uVar5 = uVar3;
        }
      }
      piVar7 = piVar14;
      uVar3 = uVar5;
    }
    goto code_r0x0c8b05b0;
  }
  goto code_r0x0c8b12f2;
code_r0x0c8af402:
  piVar20 = (int *)*piVar20;
  if (piVar20 == (int *)0x0) {
code_r0x0c8b060a:
    uVar5 = unaff_r7[3];
    piVar17 = (int *)unaff_r7[4];
    goto code_r0x0c8b0614;
  }
  goto code_r0x0c8af40a;
code_r0x0c8af41a:
  piVar17 = piVar16;
  piVar19 = unaff_r9;
  if (piVar16 == (int *)0x0) goto code_r0x0c8b05f2;
  goto code_r0x0c8af420;
code_r0x0c8b0578:
  *piVar7 = *piVar20;
  *piVar20 = **(int **)(*(int *)unaff_r4 + (int)piVar21 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)piVar21 * 4) = piVar20;
  piVar19 = (int *)*piVar7;
  goto joined_r0x0c8b055a;
code_r0x0c8af44a:
  bVar1 = *pbRam0c8af62c;
  piVar7 = piVar6;
  piVar17 = piVar19;
  unaff_r10 = unaff_r9;
  unaff_r4 = pbRam0c8af62c;
joined_r0x0c8af450:
  unaff_r9 = piVar19;
  pbRam0c8af62c = unaff_r4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    piVar14 = *(int **)(unaff_r4 + 4);
    unaff_r9 = *(int **)(unaff_r4 + 8);
    if (piVar14 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar14 << 1);
      iVar4 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar23 = (int *)0xffffffee < piVar14;
      if ((int *)0xffffffef < piVar14) goto code_r0x0c8b13e6;
      iVar4 = func_0x0c6896b8((uint)(piVar14 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar14;
      unaff_r7[0x30] = iVar4;
    }
    func_0x0c4c7dd4(iVar4,unaff_r9,(int)piVar14 + 1);
  }
  else {
    iVar4 = *(int *)(unaff_r4 + 4);
    iVar8 = *(int *)(unaff_r4 + 8);
    *piVar16 = *(int *)unaff_r4;
    piVar16[1] = iVar4;
    piVar16[2] = iVar8;
  }
  uVar15 = func_0x0c8cb8ec();
  func_0x0c8ad520(piVar16,uRam0c8af630,uVar15);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar7 = (int *)((uint)*unaff_r4 << 0x1f);
  if (-1 < (int)piVar7) {
    iVar4 = *(int *)(unaff_r4 + 4);
    iVar8 = *(int *)(unaff_r4 + 8);
    *piVar16 = *(int *)unaff_r4;
    piVar16[1] = iVar4;
    piVar16[2] = iVar8;
    goto code_r0x0c8af5fc;
  }
  piVar14 = *(int **)(unaff_r4 + 4);
  piVar17 = *(int **)(unaff_r4 + 8);
  if (piVar14 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)piVar14 << 1);
    iVar4 = (int)unaff_r7 + 0xb9;
    goto code_r0x0c8b0fc8;
  }
  cVar23 = (int *)0xffffffee < piVar14;
  if (piVar14 < (int *)0xfffffff0) {
    iVar4 = func_0x0c6896b8((uint)(piVar14 + 4) & 0xfffffff0);
    unaff_r7[0x2e] = (uint)(piVar14 + 4) & 0xfffffff0 | 1;
    unaff_r7[0x2f] = piVar14;
    unaff_r7[0x30] = iVar4;
code_r0x0c8b0fc8:
    func_0x0c4c7dd4(iVar4,piVar17,(int)piVar14 + 1);
code_r0x0c8af5fc:
    uVar15 = func_0x0c8cb8ec();
    func_0x0c8ae0e4(piVar16,uRam0c8af634,uVar15);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
      return;
    }
    func_0x0c6888b8(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  goto code_r0x0c8b13e6;
}

