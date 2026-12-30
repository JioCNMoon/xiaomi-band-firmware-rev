// FUN_0c8d7cc4 @ 0xc8d7cc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d7cc4(char *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *unaff_r4;
  char *pcVar18;
  int *piVar19;
  int *unaff_r5;
  int *piVar20;
  undefined4 uVar21;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar22;
  uint in_lr;
  char cVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float unaff_s16;
  undefined8 uVar28;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar5;
  
code_r0x0c8d7cc4:
  unaff_r7[9] = unaff_r4;
  piVar17 = unaff_r4;
LAB_0c8d48ec:
  iVar12 = *unaff_r8;
  puVar6 = *(undefined4 **)(iVar12 + (int)unaff_r4 * 4);
  if ((puVar6 == (undefined4 *)0x0) || (unaff_r5 = (int *)*puVar6, unaff_r5 == (int *)0x0))
  goto LAB_0c8d4972;
  unaff_r7[4] = param_1;
  unaff_r7[5] = param_3;
  unaff_r7[1] = iVar12;
  unaff_r7[8] = in_lr;
  while( true ) {
    piVar13 = (int *)unaff_r5[1];
    if (piVar17 != piVar13) {
      if (unaff_r7[8] == 0) {
        do {
          if ((unaff_r7[9] != ((uint)piVar13 & unaff_r7[7])) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
          piVar13 = (int *)unaff_r5[1];
        } while (piVar13 != piVar17);
      }
      else {
        do {
          if (unaff_r6 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r6 * ((uint)piVar13 / (uint)unaff_r6));
          }
          if (((int *)unaff_r7[9] != piVar13) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
          piVar13 = (int *)unaff_r5[1];
        } while (piVar17 != piVar13);
      }
    }
    bVar1 = *(byte *)(unaff_r5 + 2);
    if ((bVar1 & 1) == 0) break;
    uVar10 = unaff_r5[3];
    if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c8d6b90:
      if (uVar10 == *(uint *)(unaff_r10 + 4)) {
        pbVar7 = *(byte **)(unaff_r10 + 8);
        if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
        iVar12 = unaff_r5[4];
        goto LAB_0c8d4958;
      }
    }
    else if (uVar10 == *unaff_r10 >> 1) {
      iVar12 = unaff_r5[4];
      pbVar7 = unaff_r10 + 1;
LAB_0c8d4958:
      iVar12 = FUN_0c130b48(iVar12,pbVar7);
      if (iVar12 == 0) goto LAB_0c8d6be8;
    }
LAB_0c8d4962:
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) goto LAB_0c8d4968;
  }
  uVar10 = (uint)(bVar1 >> 1);
  if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c8d6b90;
  if (uVar10 != *unaff_r10 >> 1) goto LAB_0c8d4962;
  pbVar7 = unaff_r10 + 1;
LAB_0c8d6bc6:
  if (uVar10 != 0) {
    pbVar7 = pbVar7 + -1;
    pbVar5 = (byte *)(unaff_r5 + 2);
    while( true ) {
      pbVar5 = pbVar5 + 1;
      pbVar7 = pbVar7 + 1;
      if (*pbVar5 != *pbVar7) break;
      if ((char *)((int)unaff_r5 + (uVar10 - (int)pbVar5) + 8) == (char *)0x0) goto LAB_0c8d6be8;
    }
    goto LAB_0c8d4962;
  }
LAB_0c8d6be8:
  piVar13 = (int *)unaff_r7[5];
  puVar6 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar6;
  if (piVar13 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
  uVar21 = *unaff_r7;
  if (puVar6 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = uVar21;
  goto LAB_0c8d4df6;
code_r0x0c8d4a98:
  *piVar13 = *piVar19;
  *piVar19 = **(int **)(*unaff_r8 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar14 * 4) = piVar19;
  piVar19 = (int *)*piVar13;
  goto joined_r0x0c8d4a86;
LAB_0c8d4df6:
  do {
    pbVar7 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
      piVar17 = *(int **)(pbVar7 + 3);
      pbVar7 = *(byte **)(pbVar7 + 7);
    }
    else {
      piVar17 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar5 = pbVar7;
    param_3 = piVar17;
    piVar13 = piVar17;
    if ((int *)0x3 < piVar17) {
      do {
        pbVar4 = pbVar5 + 4;
        piVar13 = (int *)((int)piVar13 * 0x5bd1e995 ^
                         (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar5 = pbVar4;
      } while (pbVar4 != pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
      pbVar5 = pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
      param_3 = (int *)((uint)piVar17 & 3);
    }
    if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
      piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar5[1] << 8);
LAB_0c8d4e4e:
      param_3 = (int *)(uint)*pbVar5;
      piVar13 = (int *)(((uint)piVar13 ^ (uint)param_3) * 0x5bd1e995);
    }
    else {
      if (param_3 == (int *)0x3) {
        piVar13 = (int *)((uint)piVar13 ^ (uint)pbVar5[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar10 = ((uint)piVar13 ^ (uint)piVar13 >> 0xd) * 0x5bd1e995;
    unaff_r5 = (int *)unaff_r8[1];
    piVar20 = (int *)(uVar10 ^ uVar10 >> 0xf);
    if (unaff_r5 != (int *)0x0) {
      pcVar18 = (char *)((int)unaff_r5 + -1);
      unaff_r7[4] = pcVar18;
      unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar18;
      if (((uint)unaff_r5 & (uint)pcVar18) == 0) {
        piVar13 = (int *)((uint)piVar20 & (uint)pcVar18);
      }
      else {
        piVar13 = piVar20;
        if (unaff_r5 <= piVar20) {
          piVar13 = (int *)((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar13 << 2);
      piVar19 = *(int **)(*unaff_r8 + (int)piVar13 * 4);
      unaff_r7[8] = param_3;
      if ((piVar19 == (int *)0x0) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
      goto LAB_0c8d4ee4;
      unaff_r7[9] = piVar17;
      unaff_r7[5] = pbVar7;
      do {
        piVar17 = (int *)piVar19[1];
        if (piVar20 != piVar17) {
          param_3 = (int *)unaff_r7[7];
          if (param_3 != (int *)0x0) {
            while (unaff_r5 <= piVar17) {
              param_3 = (int *)((uint)piVar17 / (uint)unaff_r5);
              if ((piVar13 != (int *)((int)piVar17 - (int)unaff_r5 * (int)param_3)) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar17 = (int *)piVar19[1];
joined_r0x0c8d52c6:
              if (piVar17 == piVar20) goto LAB_0c8d4eba;
            }
            if ((piVar13 == piVar17) && (piVar19 = (int *)*piVar19, piVar19 != (int *)0x0)) {
              piVar17 = (int *)piVar19[1];
              goto joined_r0x0c8d52c6;
            }
            goto LAB_0c8d4ee4;
          }
          param_3 = (int *)unaff_r7[4];
          do {
            if ((piVar13 != (int *)((uint)piVar17 & (uint)param_3)) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8d4ee4;
            piVar17 = (int *)piVar19[1];
          } while (piVar20 != piVar17);
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar19 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          param_3 = (int *)unaff_r7[9];
          if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
          if (param_3 != (int *)0x0) {
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar17 = piVar19 + 2;
            do {
              piVar17 = (int *)((int)piVar17 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar17 != *(char *)param_3) goto LAB_0c8d4ede;
            } while ((char *)((int)(piVar19 + 2) + ((uint)(bVar1 >> 1) - (int)piVar17)) !=
                     (char *)0x0);
          }
          goto LAB_0c8d4f6c;
        }
        param_3 = (int *)unaff_r7[9];
        if (((int *)piVar19[3] == param_3) &&
           (iVar12 = FUN_0c130b48(piVar19[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c8d4ee4;
      } while( true );
    }
    unaff_r7[8] = 0;
LAB_0c8d4ee4:
    piVar17 = (int *)FUN_0c689664(0x1c);
    if (piVar17 + 2 != (int *)0x0) {
      piVar13 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar13 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar13 + 3);
        uVar21 = *(undefined4 *)((int)piVar13 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(piVar17 + 2) = (char)((int)param_3 << 1);
          pcVar18 = (char *)((int)piVar17 + 9);
        }
        else {
          cVar23 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar21;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar18 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          piVar17[4] = (int)pcVar18;
          uVar21 = unaff_r7[5];
          piVar17[2] = uVar10 | 1;
          piVar17[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar18,uVar21);
      }
      else {
        iVar12 = *(int *)((int)piVar13 + 3);
        param_3 = *(int **)((int)piVar13 + 7);
        piVar17[2] = *(int *)((int)piVar13 + -1);
        piVar17[3] = iVar12;
        piVar17[4] = (int)param_3;
      }
      iVar12 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar17[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar17[6] = iVar12;
    }
    fVar25 = (float)unaff_r8[4];
    fVar27 = (float)(unaff_r8[3] + 1);
    fVar26 = (float)unaff_r5 * fVar25;
    piVar17[1] = (int)piVar20;
    *piVar17 = 0;
    if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
      if (unaff_r5 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar12 = *unaff_r8;
      iVar8 = unaff_r7[8];
LAB_0c8d4f54:
      piVar13 = *(int **)(iVar12 + iVar8);
      if (piVar13 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *piVar17 = *piVar13;
      *piVar13 = (int)piVar17;
    }
    else {
      piVar13 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8d5480:
      fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (piVar19 < piVar13) {
        piVar19 = piVar13;
      }
      if (piVar19 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r8[1];
        if ((int *)0x1 < unaff_r5) {
          piVar13 = (int *)0x1;
          piVar19 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r8;
        *unaff_r8 = (int)puVar6;
        if (iVar12 != 0) {
          piVar19 = (int *)0x2;
LAB_0c8d54ca:
          FUN_0c688864(iVar12,unaff_r8[1] << 2);
          puVar6 = (undefined4 *)*unaff_r8;
          goto LAB_0c8d54d8;
        }
        piVar19 = (int *)0x2;
        *puVar6 = 0;
        unaff_r8[1] = 2;
LAB_0c8d54e6:
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)piVar19 * 4);
        piVar13 = (int *)unaff_r8[2];
        if (piVar13 != (int *)0x0) {
          pcVar18 = (char *)((int)piVar19 + -1);
          piVar14 = (int *)piVar13[1];
          if (((uint)pcVar18 & (uint)piVar19) == 0) goto LAB_0c8d631c;
          if (piVar19 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar19 * ((uint)piVar14 / (uint)piVar19));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar14 * 4) = 0x2013d3c0;
          piVar15 = (int *)*piVar13;
          if (piVar15 == (int *)0x0) goto LAB_0c8d5572;
          do {
            piVar16 = (int *)piVar15[1];
            if (piVar19 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
            }
            if (piVar16 == piVar14) {
LAB_0c8d556a:
              piVar2 = (int *)*piVar15;
              piVar14 = piVar16;
              piVar13 = piVar15;
            }
            else {
              if (*(int *)(*unaff_r8 + (int)piVar16 * 4) == 0) {
                *(int **)(*unaff_r8 + (int)piVar16 * 4) = piVar13;
                goto LAB_0c8d556a;
              }
              *piVar13 = *piVar15;
              *piVar15 = **(int **)(*unaff_r8 + (int)piVar16 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar16 * 4) = piVar15;
              piVar2 = (int *)*piVar13;
            }
            piVar15 = piVar2;
          } while (piVar15 != (int *)0x0);
        }
LAB_0c8d5572:
        unaff_r5 = (int *)unaff_r8[1];
      }
      else {
        piVar13 = (int *)((int)piVar19 + -1);
        if (((uint)piVar13 & (uint)piVar19) != 0) {
          piVar19 = (int *)FUN_0c14b6ec(piVar19);
        }
        unaff_r5 = (int *)unaff_r8[1];
        if (unaff_r5 < piVar19) {
          cVar23 = (int)(piVar19 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar19) goto LAB_0c8d8c1a;
          puVar6 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
          iVar12 = *unaff_r8;
          *unaff_r8 = (int)puVar6;
          if (iVar12 != 0) goto LAB_0c8d54ca;
LAB_0c8d54d8:
          pcVar18 = (char *)0x0;
          unaff_r8[1] = (int)piVar19;
          *puVar6 = 0;
          if (piVar19 != (int *)0x1) goto LAB_0c8d54e6;
          piVar13 = (int *)unaff_r8[2];
          if (piVar13 != (int *)0x0) {
            piVar14 = (int *)piVar13[1];
LAB_0c8d631c:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar14 & (uint)pcVar18) * 4) = 0x2013d3c0;
            uVar10 = (uint)piVar14 & (uint)pcVar18;
            piVar19 = (int *)*piVar13;
            while (piVar14 = piVar19, piVar14 != (int *)0x0) {
              uVar9 = piVar14[1] & (uint)pcVar18;
              if (uVar9 != uVar10) {
                if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar9 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar14;
                  *piVar14 = **(int **)(*unaff_r8 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar9 * 4) = piVar14;
                  piVar14 = piVar13;
                  uVar9 = uVar10;
                }
              }
              uVar10 = uVar9;
              piVar13 = piVar14;
              piVar19 = (int *)*piVar14;
            }
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d5a5a:
        param_3 = piVar19;
        if (param_3 < unaff_r5) {
          fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar19 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar13 = (int *)((int)unaff_r5 + -1), ((uint)piVar13 & (uint)unaff_r5) != 0)) {
            piVar19 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar19) {
LAB_0c8d5b88:
              param_3 = piVar19;
              if (unaff_r5 <= piVar19) goto LAB_0c8d5572;
            }
            else {
LAB_0c8d6670:
              if (param_3 == (int *)0x0) {
                iVar12 = *unaff_r8;
                *unaff_r8 = 0;
                if (iVar12 == 0) {
                  unaff_r8[1] = 0;
                  iVar12 = 0;
                }
                else {
                  FUN_0c688864(iVar12,unaff_r8[1] << 2);
                  iVar12 = *unaff_r8;
                  unaff_r8[1] = 0;
                }
                iVar8 = (int)piVar20 << 2;
                unaff_r5 = (int *)0x0;
                unaff_r7[8] = iVar8;
                goto LAB_0c8d4f54;
              }
            }
LAB_0c8d5aa0:
            cVar23 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar19) {
              piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
              piVar19 = (int *)(1 << ((uint)piVar13 & 0xff));
              if (param_3 < piVar19) goto LAB_0c8d5b88;
              goto LAB_0c8d5aa0;
            }
            if (piVar19 < param_3 || (int)piVar19 - (int)param_3 == 0) goto LAB_0c8d6670;
            param_3 = (int *)0x1;
          }
          unaff_r7[9] = param_3;
          puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
          iVar12 = *unaff_r8;
          uVar10 = unaff_r7[9];
          *unaff_r8 = (int)puVar6;
          if (iVar12 == 0) {
            unaff_r8[1] = uVar10;
          }
          else {
            iVar8 = unaff_r8[1];
            unaff_r7[9] = uVar10;
            FUN_0c688864(iVar12,iVar8 << 2);
            uVar10 = unaff_r7[9];
            puVar6 = (undefined4 *)*unaff_r8;
            unaff_r8[1] = uVar10;
          }
          *puVar6 = 0;
          if (uVar10 == 1) {
            piVar13 = (int *)unaff_r8[2];
            if (piVar13 != (int *)0x0) {
              uVar22 = 0;
              uVar9 = piVar13[1];
LAB_0c8d8750:
              *(undefined4 *)(*unaff_r8 + (uVar9 & uVar22) * 4) = 0x2013d3c0;
              uVar10 = uVar9 & uVar22;
              piVar19 = (int *)*piVar13;
              while (piVar14 = piVar19, piVar14 != (int *)0x0) {
                uVar9 = uVar22 & piVar14[1];
                if (uVar9 != uVar10) {
                  if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar9 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar14;
                    *piVar14 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
                    **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar14;
                    piVar14 = piVar13;
                    uVar9 = uVar10;
                  }
                }
                uVar10 = uVar9;
                piVar13 = piVar14;
                piVar19 = (int *)*piVar14;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)param_3 * 4 - iVar12 != 0);
            piVar13 = (int *)unaff_r8[2];
            if (piVar13 != (int *)0x0) {
              uVar22 = uVar10 - 1;
              uVar9 = piVar13[1];
              if ((uVar22 & uVar10) == 0) goto LAB_0c8d8750;
              if (uVar10 <= uVar9) {
                uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
              }
              *(undefined4 *)(*unaff_r8 + uVar9 * 4) = 0x2013d3c0;
              for (piVar19 = (int *)*piVar13; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
                uVar22 = piVar19[1];
                if (uVar10 <= uVar22) {
                  uVar22 = uVar22 - uVar10 * (uVar22 / uVar10);
                }
                if (uVar22 != uVar9) {
                  if (*(int *)(*unaff_r8 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar22 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar19;
                    *piVar19 = **(int **)(*unaff_r8 + uVar22 * 4);
                    **(undefined4 **)(*unaff_r8 + uVar22 * 4) = piVar19;
                    piVar19 = piVar13;
                    uVar22 = uVar9;
                  }
                }
                piVar13 = piVar19;
                uVar9 = uVar22;
              }
            }
          }
          goto LAB_0c8d5572;
        }
      }
      iVar12 = *unaff_r8;
      if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        piVar20 = (int *)((uint)piVar20 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59d0:
        iVar8 = (int)piVar20 << 2;
        unaff_r7[8] = iVar8;
        goto LAB_0c8d4f54;
      }
      if (piVar20 < unaff_r5) goto LAB_0c8d59d0;
      iVar8 = ((int)piVar20 - (int)unaff_r5 * ((uint)piVar20 / (uint)unaff_r5)) * 4;
      unaff_r7[8] = iVar8;
      piVar13 = *(int **)(iVar12 + iVar8);
      if (piVar13 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *piVar17 = unaff_r8[2];
      iVar8 = unaff_r7[8];
      unaff_r8[2] = (int)piVar17;
      *(undefined4 *)(iVar12 + iVar8) = 0x2013d3c0;
      if (*piVar17 != 0) {
        piVar13 = *(int **)(*piVar17 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar13 = (int *)((uint)piVar13 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar17;
      }
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
    iVar12 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
  } while ((undefined4 *)(iVar12 + 0x14) != unaff_r7 + 0x2a8);
  uVar21 = unaff_r7[1];
LAB_0c8d4f84:
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
    FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[2],0x10);
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(uVar21,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar13 = (int *)0x2013d3b0;
    piVar17 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar19 = piVar13;
      piVar20 = piVar13;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar12 = piRam2013d3b0[4];
        piVar19 = piRam2013d3b0;
        while( true ) {
          if (piVar17[2] < iVar12) {
            piVar14 = (int *)*piVar19;
            piVar20 = piVar19;
          }
          else {
            if (piVar17[2] <= iVar12) {
              if (*piVar20 == 0) break;
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) goto LAB_0c8d50e8;
              goto LAB_0c8d4fdc;
            }
            piVar14 = (int *)piVar19[1];
            piVar20 = piVar19 + 1;
          }
          if (piVar14 == (int *)0x0) break;
          iVar12 = piVar14[4];
          piVar19 = piVar14;
        }
      }
      piVar14 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar17[2];
      *piVar14 = 0;
      piVar14[1] = 0;
      piVar14[4] = iVar12;
      piVar14[2] = (int)piVar19;
      *piVar20 = (int)piVar14;
      piVar19 = piRam2013d3b0;
      piVar15 = (int *)*piRam2013d3ac;
      if (piVar15 != (int *)0x0) {
        piVar14 = (int *)*piVar20;
        piRam2013d3ac = piVar15;
      }
      bVar24 = piVar14 == piRam2013d3b0;
      if (bVar24) {
        piVar15 = (int *)0x1;
      }
      uVar11 = SUB41(piVar15,0);
      if (!bVar24) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar14 + 3) = uVar11;
      if (!bVar24) {
        do {
          piVar20 = (int *)piVar14[2];
          if ((char)piVar20[3] != '\0') break;
          piVar16 = (int *)piVar20[2];
          piVar15 = (int *)*piVar16;
          if (piVar20 != piVar15) {
            if ((piVar15 != (int *)0x0) && ((char)piVar15[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar20 == piVar14) {
              iVar12 = piVar14[1];
              *piVar20 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar14[2] = (int)piVar16;
              piVar19 = (int *)*piVar16;
              if (piVar20 == piVar19) {
                *piVar16 = (int)piVar14;
              }
              if (piVar20 != piVar19) {
                piVar16[1] = (int)piVar14;
              }
              piVar14[1] = (int)piVar20;
              piVar20[2] = (int)piVar14;
              piVar16 = (int *)piVar14[2];
              piVar20 = piVar14;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            piVar20 = (int *)piVar16[1];
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar12 = *piVar20;
            piVar16[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar16;
            }
            puVar6 = (undefined4 *)piVar16[2];
            piVar20[2] = (int)puVar6;
            piVar19 = (int *)*puVar6;
            if (piVar16 == piVar19) {
              *puVar6 = piVar20;
            }
            if (piVar16 != piVar19) {
              puVar6[1] = piVar20;
            }
            *piVar20 = (int)piVar16;
            piVar16[2] = (int)piVar20;
            break;
          }
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if ((int *)*piVar20 != piVar14) {
              piVar19 = (int *)piVar20[1];
              iVar12 = *piVar19;
              piVar20[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar19[2] = (int)piVar16;
              piVar14 = (int *)*piVar16;
              if (piVar20 == piVar14) {
                *piVar16 = (int)piVar19;
              }
              if (piVar20 != piVar14) {
                piVar16[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar20;
              piVar20[2] = (int)piVar19;
              piVar16 = (int *)piVar19[2];
              piVar20 = piVar19;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar8 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar12 = *(int *)(iVar8 + 4);
            *piVar16 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar16;
            }
            piVar19 = (int *)piVar16[2];
            *(int **)(iVar8 + 8) = piVar19;
            piVar20 = (int *)*piVar19;
            if (piVar16 == piVar20) {
              *piVar19 = iVar8;
            }
            if (piVar16 != piVar20) {
              piVar19[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar16;
            piVar16[2] = iVar8;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar20 + 3) = 1;
          *(bool *)(piVar16 + 3) = piVar19 == piVar16;
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar14 = piVar16;
        } while (piVar19 != piVar16);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
LAB_0c8d50e8:
  piVar17 = *(int **)(unaff_r11 + 8);
  if (piVar17 == (int *)0x0) goto LAB_0c8d5208;
  piVar13 = (int *)0x2013d3b0;
  do {
    piVar19 = piVar13;
    piVar20 = piVar13;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar14 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar17[2];
      *piVar14 = 0;
      piVar14[1] = 0;
      piVar14[4] = iVar12;
      piVar14[2] = (int)piVar19;
      *piVar20 = (int)piVar14;
      piVar19 = piRam2013d3b0;
      piVar15 = (int *)*piRam2013d3ac;
      if (piVar15 != (int *)0x0) {
        piVar14 = (int *)*piVar20;
        piRam2013d3ac = piVar15;
      }
      bVar24 = piVar14 == piRam2013d3b0;
      if (bVar24) {
        piVar15 = (int *)0x1;
      }
      uVar11 = SUB41(piVar15,0);
      if (!bVar24) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar14 + 3) = uVar11;
      if (!bVar24) {
        do {
          piVar20 = (int *)piVar14[2];
          if ((char)piVar20[3] != '\0') break;
          piVar16 = (int *)piVar20[2];
          piVar15 = (int *)*piVar16;
          if (piVar20 != piVar15) {
            if ((piVar15 != (int *)0x0) && ((char)piVar15[3] == '\0')) goto LAB_0c8d5178;
            piVar19 = (int *)*piVar20;
            if (piVar14 == piVar19) {
              iVar12 = piVar19[1];
              *piVar20 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar19[2] = (int)piVar16;
              piVar14 = (int *)*piVar16;
              if (piVar20 == piVar14) {
                *piVar16 = (int)piVar19;
              }
              if (piVar20 != piVar14) {
                piVar16[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar20;
              piVar20[2] = (int)piVar19;
              piVar16 = (int *)piVar19[2];
              piVar20 = piVar19;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            piVar20 = (int *)piVar16[1];
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar12 = *piVar20;
            piVar16[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar16;
            }
            puVar6 = (undefined4 *)piVar16[2];
            piVar20[2] = (int)puVar6;
            piVar19 = (int *)*puVar6;
            if (piVar16 == piVar19) {
              *puVar6 = piVar20;
            }
            if (piVar16 != piVar19) {
              puVar6[1] = piVar20;
            }
            *piVar20 = (int)piVar16;
            piVar16[2] = (int)piVar20;
            break;
          }
          piVar15 = (int *)piVar16[1];
          if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
            if (piVar14 != (int *)*piVar20) {
              piVar19 = (int *)piVar20[1];
              iVar12 = *piVar19;
              piVar20[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar20;
                piVar16 = (int *)piVar20[2];
              }
              piVar19[2] = (int)piVar16;
              piVar14 = (int *)*piVar16;
              if (piVar20 == piVar14) {
                *piVar16 = (int)piVar19;
              }
              if (piVar20 != piVar14) {
                piVar16[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar20;
              piVar20[2] = (int)piVar19;
              piVar16 = (int *)piVar19[2];
              piVar20 = piVar19;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            iVar8 = *piVar16;
            *(undefined1 *)(piVar16 + 3) = 0;
            iVar12 = *(int *)(iVar8 + 4);
            *piVar16 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar16;
            }
            piVar19 = (int *)piVar16[2];
            *(int **)(iVar8 + 8) = piVar19;
            piVar20 = (int *)*piVar19;
            if (piVar16 == piVar20) {
              *piVar19 = iVar8;
            }
            if (piVar16 != piVar20) {
              piVar19[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar16;
            piVar16[2] = iVar8;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar20 + 3) = 1;
          *(bool *)(piVar16 + 3) = piVar19 == piVar16;
          *(undefined1 *)(piVar15 + 3) = 1;
          piVar14 = piVar16;
        } while (piVar19 != piVar16);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar17 = (int *)*piVar17;
    }
    else {
      iVar12 = piRam2013d3b0[4];
      piVar19 = piRam2013d3b0;
      while (piVar17[2] < iVar12) {
        piVar14 = (int *)*piVar19;
        piVar20 = piVar19;
joined_r0x0c8d512c:
        if (piVar14 == (int *)0x0) goto LAB_0c8d512e;
        piVar19 = piVar14;
        iVar12 = piVar14[4];
      }
      if (iVar12 < piVar17[2]) {
        piVar14 = (int *)piVar19[1];
        piVar20 = piVar19 + 1;
        goto joined_r0x0c8d512c;
      }
      if (*piVar20 == 0) goto LAB_0c8d512e;
      piVar17 = (int *)*piVar17;
    }
    if (piVar17 == (int *)0x0) {
LAB_0c8d5208:
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  } while( true );
LAB_0c8d4968:
  iVar12 = unaff_r7[1];
  in_lr = unaff_r7[8];
  param_1 = (char *)unaff_r7[4];
  param_3 = (int *)unaff_r7[5];
LAB_0c8d4972:
  fVar25 = (float)unaff_r8[4];
  fVar27 = (float)(unaff_r8[3] + 1);
  fVar26 = (float)unaff_r6 * fVar25;
  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) goto LAB_0c8d4ae6;
  piVar17 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) goto LAB_0c8d76e2;
  fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
  if ((unaff_r7[7] & (uint)unaff_r6) != 0) {
    piVar17 = (int *)((int)piVar17 + 1);
  }
  if (piVar17 < piVar13) {
    piVar17 = piVar13;
  }
  if (piVar17 == (int *)0x1) {
    piVar17 = (int *)0x2;
    goto LAB_0c8d7146;
  }
LAB_0c8d49cc:
  piVar13 = (int *)((int)piVar17 + -1);
  if (((uint)piVar13 & (uint)piVar17) != 0) {
    unaff_r7[9] = param_3;
    piVar17 = (int *)FUN_0c14b6ec(piVar17);
    unaff_r6 = (int *)unaff_r8[1];
    param_3 = (int *)unaff_r7[9];
  }
  if (piVar17 <= unaff_r6) goto LAB_0c8d7140;
  cVar23 = (int)(piVar17 + -0x10000000) < 0;
  unaff_r7[9] = param_3;
  if (piVar17 < (int *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
    iVar12 = *unaff_r8;
    param_3 = (int *)unaff_r7[9];
    *unaff_r8 = (int)puVar6;
    if (iVar12 == 0) goto LAB_0c8d4a3a;
LAB_0c8d4a28:
    iVar8 = unaff_r8[1];
    unaff_r7[9] = param_3;
    FUN_0c688864(iVar12,iVar8 << 2);
    puVar6 = (undefined4 *)*unaff_r8;
    param_3 = (int *)unaff_r7[9];
LAB_0c8d4a3a:
    pcVar18 = (char *)0x0;
    unaff_r8[1] = (int)piVar17;
    *puVar6 = 0;
    if (piVar17 == (int *)0x1) {
      piVar13 = (int *)unaff_r8[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8d4ad4;
      piVar20 = (int *)piVar13[1];
      goto LAB_0c8d7a40;
    }
LAB_0c8d4a48:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar17 * 4 - iVar12 != 0);
    piVar13 = (int *)unaff_r8[2];
    if (piVar13 != (int *)0x0) {
      pcVar18 = (char *)((int)piVar17 + -1);
      piVar20 = (int *)piVar13[1];
      if (((uint)pcVar18 & (uint)piVar17) != 0) {
        if (piVar17 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar17 * ((uint)piVar20 / (uint)piVar17));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar20 * 4) = 0x2013d3c0;
        piVar19 = (int *)*piVar13;
joined_r0x0c8d4a86:
        if (piVar19 != (int *)0x0) {
          do {
            piVar14 = (int *)piVar19[1];
            if (piVar17 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)piVar17 * ((uint)piVar14 / (uint)piVar17));
            }
            if (piVar14 != piVar20) {
              if (*(int *)(*unaff_r8 + (int)piVar14 * 4) != 0) goto code_r0x0c8d4a98;
              *(int **)(*unaff_r8 + (int)piVar14 * 4) = piVar13;
            }
            piVar15 = (int *)*piVar19;
            piVar13 = piVar19;
            piVar19 = piVar15;
            piVar20 = piVar14;
            if (piVar15 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d4ad4;
      }
LAB_0c8d7a40:
      *(undefined4 *)(*unaff_r8 + ((uint)piVar20 & (uint)pcVar18) * 4) = FUN_0c8d7b8c;
      uVar10 = (uint)piVar20 & (uint)pcVar18;
      piVar17 = (int *)*piVar13;
      while (piVar20 = piVar17, piVar20 != (int *)0x0) {
        uVar9 = piVar20[1] & (uint)pcVar18;
        if (uVar9 != uVar10) {
          if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar9 * 4) = piVar13;
          }
          else {
            *piVar13 = *piVar20;
            *piVar20 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
            **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar20;
            piVar20 = piVar13;
            uVar9 = uVar10;
          }
        }
        uVar10 = uVar9;
        piVar13 = piVar20;
        piVar17 = (int *)*piVar20;
      }
    }
LAB_0c8d4ad4:
    do {
      do {
        unaff_r6 = (int *)unaff_r8[1];
LAB_0c8d4ad8:
        param_1 = (char *)((int)unaff_r6 + -1);
        piVar17 = *(int **)(unaff_r7[0xb] + 4);
        iVar12 = *unaff_r8;
        in_lr = (uint)param_1 & (uint)unaff_r6;
LAB_0c8d4ae6:
        if (in_lr == 0) goto LAB_0c8d71b2;
        if (unaff_r6 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
        }
        puVar6 = *(undefined4 **)(iVar12 + (int)piVar17 * 4);
        piVar13 = param_3;
joined_r0x0c8d4b00:
        if (puVar6 == (undefined4 *)0x0) {
          piVar20 = (int *)unaff_r7[0xb];
          *piVar20 = unaff_r8[2];
          unaff_r8[2] = (int)piVar20;
          *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = 0x2013d3c0;
          if (*piVar20 != 0) {
            piVar17 = *(int **)(*piVar20 + 4);
            if (in_lr == 0) {
              piVar17 = (int *)((uint)piVar17 & (uint)param_1);
            }
            else if (unaff_r6 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar17 * 4) = unaff_r7[0xb];
          }
        }
        else {
          puVar3 = (undefined4 *)unaff_r7[0xb];
          *puVar3 = *puVar6;
          *puVar6 = puVar3;
        }
        unaff_r8[3] = unaff_r8[3] + 1;
        puVar6 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar6;
        if (piVar13 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
        if (puVar6 == unaff_r7 + 0x2a8) {
          bVar1 = *(byte *)(piVar13 + 2);
          uVar21 = *unaff_r7;
          piVar17 = (int *)*piVar13;
          while( true ) {
            piVar20 = piVar17;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar13[4],piVar13[2] & 0xfffffffe);
              FUN_0c688864(piVar13,0x1c);
            }
            else {
              FUN_0c688864(piVar13,0x1c);
            }
            if (piVar20 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar20 + 2);
            piVar17 = (int *)*piVar20;
            piVar13 = piVar20;
          }
          goto LAB_0c8d4f84;
        }
        iVar12 = unaff_r7[10];
        unaff_r10 = (byte *)(piVar13 + 2);
        unaff_r7[0xb] = piVar13;
        FUN_0c15daf8(unaff_r10,iVar12);
        puVar6 = (undefined4 *)unaff_r7[0xb];
        puVar6[5] = *(undefined4 *)(iVar12 + 0xc);
        *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar12 + 0x10);
        param_3 = (int *)*puVar6;
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
          piVar17 = (int *)piVar13[3];
          pbVar7 = (byte *)piVar13[4];
        }
        else {
          piVar17 = (int *)(uint)(*unaff_r10 >> 1);
          pbVar7 = (byte *)((int)piVar13 + 9);
        }
        unaff_r5 = piVar17;
        if ((int *)0x3 < piVar17) {
          pbVar5 = pbVar7;
          piVar13 = piVar17;
          do {
            pbVar4 = pbVar5 + 4;
            piVar13 = (int *)(unaff_r9 * (int)piVar13 ^
                             unaff_r9 *
                             (unaff_r9 * *(int *)pbVar5 ^ (uint)(unaff_r9 * *(int *)pbVar5) >> 0x18)
                             );
            pbVar5 = pbVar4;
          } while (pbVar4 != pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar17 & 3);
          pbVar7 = pbVar7 + ((uint)(piVar17 + -1) & 0xfffffffc) + 4;
          piVar17 = piVar13;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
          piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
          piVar17 = (int *)(unaff_r9 * ((uint)piVar17 ^ (uint)*pbVar7));
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar17 = (int *)((uint)piVar17 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d7124;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
        }
        uVar10 = unaff_r9 * ((uint)piVar17 ^ (uint)piVar17 >> 0xd);
        piVar17 = (int *)(uVar10 ^ uVar10 >> 0xf);
        *(int **)(unaff_r7[0xb] + 4) = piVar17;
        unaff_r6 = (int *)unaff_r8[1];
        if (unaff_r6 != (int *)0x0) {
          param_1 = (char *)((int)unaff_r6 + -1);
          in_lr = (uint)unaff_r6 & (uint)param_1;
          unaff_r7[7] = param_1;
          if (in_lr == 0) {
            unaff_r4 = (int *)((uint)param_1 & (uint)piVar17);
            unaff_r7[9] = unaff_r4;
          }
          else {
            unaff_r4 = piVar17;
            if (piVar17 < unaff_r6) goto code_r0x0c8d7cc4;
            unaff_r4 = (int *)((int)piVar17 - (int)unaff_r6 * ((uint)piVar17 / (uint)unaff_r6));
            unaff_r7[9] = unaff_r4;
          }
          goto LAB_0c8d48ec;
        }
        fVar25 = (float)unaff_r8[4];
        fVar26 = fVar25 * unaff_s16;
        fVar27 = (float)(unaff_r8[3] + 1);
        if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26))) {
          piVar13 = (int *)0x1;
        }
        else {
          piVar17 = (int *)0x0;
LAB_0c8d76e2:
          piVar13 = (int *)((int)piVar17 + 1);
        }
        fVar25 = (float)FPRoundInt(fVar27 / fVar25,0x20,1,0);
        piVar17 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        if (piVar17 < piVar13) {
          piVar17 = piVar13;
        }
        if (piVar17 != (int *)0x1) goto LAB_0c8d49cc;
        if (unaff_r6 < (int *)0x2) {
          unaff_r7[9] = param_3;
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar12 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          *unaff_r8 = (int)puVar6;
          if (iVar12 == 0) {
            piVar17 = (int *)0x2;
            *puVar6 = 0;
            unaff_r8[1] = 2;
            goto LAB_0c8d4a48;
          }
          piVar17 = (int *)0x2;
          goto LAB_0c8d4a28;
        }
        piVar17 = (int *)0x2;
        piVar13 = (int *)0x1;
LAB_0c8d7140:
        if (unaff_r6 <= piVar17) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar25 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar25) * (int)fVar25);
        unaff_r5 = piVar17;
        if ((unaff_r6 < (int *)0x3) ||
           (piVar13 = (int *)((int)unaff_r6 + -1), ((uint)piVar13 & (uint)unaff_r6) != 0)) {
          unaff_r7[9] = param_3;
          piVar20 = (int *)FUN_0c14b6ec();
          param_3 = (int *)unaff_r7[9];
          if (piVar17 < piVar20) {
LAB_0c8d7852:
            unaff_r5 = piVar20;
            if (unaff_r6 <= piVar20) goto LAB_0c8d4ad4;
LAB_0c8d7858:
            cVar23 = (int)(unaff_r5 + -0x10000000) < 0;
            if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d717c:
          if (piVar17 != (int *)0x0) goto LAB_0c8d7858;
          iVar12 = *unaff_r8;
          *unaff_r8 = 0;
          if (iVar12 == 0) {
            unaff_r8[1] = 0;
            iVar12 = 0;
          }
          else {
            iVar8 = unaff_r8[1];
            unaff_r7[9] = param_3;
            FUN_0c688864(iVar12,iVar8 << 2);
            iVar12 = *unaff_r8;
            param_3 = (int *)unaff_r7[9];
            unaff_r8[1] = 0;
          }
          unaff_r6 = (int *)0x0;
          param_1 = (char *)0xffffffff;
          piVar17 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
          piVar17 = (int *)((uint)piVar17 & (uint)param_1);
          puVar6 = *(undefined4 **)(iVar12 + (int)piVar17 * 4);
          in_lr = 0;
          piVar13 = param_3;
          goto joined_r0x0c8d4b00;
        }
        if ((int *)0x1 < piVar20) {
          piVar13 = (int *)(0x20 - LZCOUNT((char *)((int)piVar20 + -1)));
          piVar20 = (int *)(1 << ((uint)piVar13 & 0xff));
          if (piVar17 < piVar20) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar20 < piVar17 || (int)piVar20 - (int)piVar17 == 0) goto LAB_0c8d717c;
        unaff_r5 = (int *)0x1;
LAB_0c8d7860:
        unaff_r7[9] = param_3;
        puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
        iVar12 = *unaff_r8;
        param_3 = (int *)unaff_r7[9];
        *unaff_r8 = (int)puVar6;
        if (iVar12 == 0) {
          unaff_r8[1] = (int)unaff_r5;
        }
        else {
          iVar8 = unaff_r8[1];
          unaff_r7[9] = param_3;
          FUN_0c688864(iVar12,iVar8 << 2);
          puVar6 = (undefined4 *)*unaff_r8;
          param_3 = (int *)unaff_r7[9];
          unaff_r8[1] = (int)unaff_r5;
        }
        *puVar6 = 0;
        if (unaff_r5 == (int *)0x1) {
          piVar17 = (int *)unaff_r8[2];
          if (piVar17 == (int *)0x0) goto LAB_0c8d4ad4;
          pcVar18 = (char *)0x0;
          piVar13 = (int *)piVar17[1];
          goto LAB_0c8d8ae4;
        }
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        piVar17 = (int *)unaff_r8[2];
      } while (piVar17 == (int *)0x0);
      pcVar18 = (char *)((int)unaff_r5 + -1);
      piVar13 = (int *)piVar17[1];
      if (((uint)pcVar18 & (uint)unaff_r5) == 0) {
LAB_0c8d8ae4:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar13 & (uint)pcVar18) * 4) = 0x2013d3c0;
        uVar10 = (uint)piVar13 & (uint)pcVar18;
        piVar13 = (int *)*piVar17;
        while (piVar20 = piVar13, piVar20 != (int *)0x0) {
          uVar9 = piVar20[1] & (uint)pcVar18;
          if (uVar9 != uVar10) {
            if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar9 * 4) = piVar17;
            }
            else {
              *piVar17 = *piVar20;
              *piVar20 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
              **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar20;
              piVar20 = piVar17;
              uVar9 = uVar10;
            }
          }
          uVar10 = uVar9;
          piVar17 = piVar20;
          piVar13 = (int *)*piVar20;
        }
        goto LAB_0c8d4ad4;
      }
      if (unaff_r5 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar13 * 4) = FUN_0c8d7b8c;
LAB_0c8d78d4:
      piVar19 = piVar13;
      piVar20 = piVar17;
      piVar17 = (int *)*piVar20;
      if (piVar17 != (int *)0x0) {
        while( true ) {
          piVar13 = (int *)piVar17[1];
          if (unaff_r5 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
          if (piVar13 == piVar19) goto LAB_0c8d78d4;
          if (*(int *)(*unaff_r8 + (int)piVar13 * 4) == 0) break;
          *piVar20 = *piVar17;
          *piVar17 = **(int **)(*unaff_r8 + (int)piVar13 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar13 * 4) = piVar17;
          piVar17 = (int *)*piVar20;
          if (piVar17 == (int *)0x0) goto LAB_0c8d4ad4;
        }
        *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar20;
        goto LAB_0c8d78d4;
      }
    } while( true );
  }
LAB_0c8d8c1a:
  uVar28 = heapcheck();
  if (cVar23 == '\0') {
    uVar28 = CONCAT44(uRam00000023,0x13);
    piStack_c = unaff_r5;
    piStack_10 = piVar17;
    unaff_r7 = auStack_28;
    piVar13 = (int *)0x0;
    param_3 = (int *)0x3f800000;
    unaff_r5 = piRam00000013;
  }
  piVar20 = (int *)uVar28;
  unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
  iVar12 = piVar20[3];
  piVar20[4] = (int)param_3;
  *piVar20 = (int)piVar13;
  uVar10 = piVar20[1];
  piVar17 = (int *)piVar20[2];
  piVar20[3] = (int)piVar13;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = uVar10;
  piVar20[1] = (int)piVar13;
  unaff_r7[3] = piVar17;
  piVar20[2] = (int)piVar13;
  unaff_r7[4] = iVar12;
  if (iVar12 != 0) {
    uVar9 = piVar17[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar9 = uVar9 & uVar10 - 1;
    }
    else if (uVar10 <= uVar9) {
      uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
    }
    unaff_r5[uVar9] = (int)(unaff_r7 + 3);
    if (piVar20[3] != 0) {
      uVar10 = piVar20[1];
      uVar9 = *(uint *)(piVar20[2] + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar9 = uVar9 & uVar10 - 1;
      }
      else if (uVar10 <= uVar9) {
        uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
      }
      *(int **)(*piVar20 + uVar9 * 4) = piVar20 + 2;
    }
    piVar17 = (int *)unaff_r7[3];
  }
  if (piVar17 != (int *)0x0) {
    bVar1 = *(byte *)(piVar17 + 5);
    piVar13 = (int *)*piVar17;
    while( true ) {
      piVar20 = piVar13;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar17[7],piVar17[5] & 0xfffffffe);
        FUN_0c688864(piVar17,0x24);
      }
      else {
        FUN_0c688864(piVar17,0x24);
      }
      if (piVar20 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar20 + 5);
      piVar13 = (int *)*piVar20;
      piVar17 = piVar20;
    }
  }
  iVar12 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar12 != 0) {
    FUN_0c688864(iVar12,unaff_r7[2] << 2);
  }
  return;
}


