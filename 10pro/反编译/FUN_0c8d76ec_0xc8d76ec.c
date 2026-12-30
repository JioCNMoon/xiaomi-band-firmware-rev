// FUN_0c8d76ec @ 0xc8d76ec  (thumb)

void FUN_0c8d76ec(char *param_1,undefined4 param_2,int *param_3)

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
  int *unaff_r4;
  char *pcVar17;
  int *piVar18;
  int *unaff_r5;
  int *piVar19;
  undefined4 uVar20;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  uint uVar21;
  uint in_lr;
  char cVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int *piVar27;
  float unaff_s16;
  undefined8 uVar28;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  byte *pbVar5;
  
code_r0x0c8d76ec:
  piVar16 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
  unaff_r7[9] = piVar16;
LAB_0c8d48ec:
  iVar12 = *unaff_r8;
  puVar6 = *(undefined4 **)(iVar12 + (int)piVar16 * 4);
  if ((puVar6 == (undefined4 *)0x0) || (unaff_r5 = (int *)*puVar6, unaff_r5 == (int *)0x0))
  goto LAB_0c8d4972;
  unaff_r7[4] = param_1;
  unaff_r7[5] = param_3;
  unaff_r7[1] = iVar12;
  unaff_r7[8] = in_lr;
  while( true ) {
    piVar16 = (int *)unaff_r5[1];
    if (unaff_r4 != piVar16) {
      if (unaff_r7[8] == 0) {
        do {
          if ((unaff_r7[9] != ((uint)piVar16 & unaff_r7[7])) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
          piVar16 = (int *)unaff_r5[1];
        } while (piVar16 != unaff_r4);
      }
      else {
        do {
          if (unaff_r6 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
          }
          if (((int *)unaff_r7[9] != piVar16) ||
             (unaff_r5 = (int *)*unaff_r5, unaff_r5 == (int *)0x0)) goto LAB_0c8d4968;
          piVar16 = (int *)unaff_r5[1];
        } while (unaff_r4 != piVar16);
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
  piVar16 = (int *)unaff_r7[5];
  puVar6 = (undefined4 *)(unaff_r7[10] + 0x14);
  unaff_r7[10] = puVar6;
  if (piVar16 != (int *)0x0) goto LAB_0c8d4b22;
LAB_0c8d6bf6:
  uVar20 = *unaff_r7;
  if (puVar6 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
  unaff_r7[0xb] = unaff_r7[10] + 1;
  unaff_r7[1] = uVar20;
  goto LAB_0c8d4df6;
code_r0x0c8d4a98:
  *piVar27 = *piVar18;
  *piVar18 = **(int **)(*unaff_r8 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r8 + (int)piVar13 * 4) = piVar18;
  piVar18 = (int *)*piVar27;
  goto joined_r0x0c8d4a86;
LAB_0c8d4df6:
  do {
    pbVar7 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar7[-1] << 0x1f) < 0) {
      piVar16 = *(int **)(pbVar7 + 3);
      pbVar7 = *(byte **)(pbVar7 + 7);
    }
    else {
      piVar16 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    }
    pbVar5 = pbVar7;
    param_3 = piVar16;
    piVar27 = piVar16;
    if ((int *)0x3 < piVar16) {
      do {
        pbVar4 = pbVar5 + 4;
        piVar27 = (int *)((int)piVar27 * 0x5bd1e995 ^
                         (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18)
                         * 0x5bd1e995);
        pbVar5 = pbVar4;
      } while (pbVar4 != pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4);
      pbVar5 = pbVar7 + ((uint)(piVar16 + -1) & 0xfffffffc) + 4;
      param_3 = (int *)((uint)piVar16 & 3);
    }
    if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
      piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar5[1] << 8);
LAB_0c8d4e4e:
      param_3 = (int *)(uint)*pbVar5;
      piVar27 = (int *)(((uint)piVar27 ^ (uint)param_3) * 0x5bd1e995);
    }
    else {
      if (param_3 == (int *)0x3) {
        piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar5[2] << 0x10);
        goto LAB_0c8d52fe;
      }
      if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
    }
    uVar10 = ((uint)piVar27 ^ (uint)piVar27 >> 0xd) * 0x5bd1e995;
    unaff_r5 = (int *)unaff_r8[1];
    piVar19 = (int *)(uVar10 ^ uVar10 >> 0xf);
    if (unaff_r5 != (int *)0x0) {
      pcVar17 = (char *)((int)unaff_r5 + -1);
      unaff_r7[4] = pcVar17;
      unaff_r7[7] = (uint)unaff_r5 & (uint)pcVar17;
      if (((uint)unaff_r5 & (uint)pcVar17) == 0) {
        piVar27 = (int *)((uint)piVar19 & (uint)pcVar17);
      }
      else {
        piVar27 = piVar19;
        if (unaff_r5 <= piVar19) {
          piVar27 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
        }
      }
      param_3 = (int *)((int)piVar27 << 2);
      piVar18 = *(int **)(*unaff_r8 + (int)piVar27 * 4);
      unaff_r7[8] = param_3;
      if ((piVar18 == (int *)0x0) || (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0))
      goto LAB_0c8d4ee4;
      unaff_r7[9] = piVar16;
      unaff_r7[5] = pbVar7;
      do {
        piVar16 = (int *)piVar18[1];
        if (piVar19 != piVar16) {
          param_3 = (int *)unaff_r7[7];
          if (param_3 != (int *)0x0) {
            while (unaff_r5 <= piVar16) {
              param_3 = (int *)((uint)piVar16 / (uint)unaff_r5);
              if ((piVar27 != (int *)((int)piVar16 - (int)unaff_r5 * (int)param_3)) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4ee4;
              piVar16 = (int *)piVar18[1];
joined_r0x0c8d52c6:
              if (piVar16 == piVar19) goto LAB_0c8d4eba;
            }
            if ((piVar27 == piVar16) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
              piVar16 = (int *)piVar18[1];
              goto joined_r0x0c8d52c6;
            }
            goto LAB_0c8d4ee4;
          }
          param_3 = (int *)unaff_r7[4];
          do {
            if ((piVar27 != (int *)((uint)piVar16 & (uint)param_3)) ||
               (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c8d4ee4;
            piVar16 = (int *)piVar18[1];
          } while (piVar19 != piVar16);
        }
LAB_0c8d4eba:
        bVar1 = *(byte *)(piVar18 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          param_3 = (int *)unaff_r7[9];
          if (param_3 != (int *)(uint)(bVar1 >> 1)) goto LAB_0c8d4ede;
          if (param_3 != (int *)0x0) {
            param_3 = (int *)(unaff_r7[5] + -1);
            piVar16 = piVar18 + 2;
            do {
              piVar16 = (int *)((int)piVar16 + 1);
              param_3 = (int *)((int)param_3 + 1);
              if (*(char *)piVar16 != *(char *)param_3) goto LAB_0c8d4ede;
            } while ((char *)((int)(piVar18 + 2) + ((uint)(bVar1 >> 1) - (int)piVar16)) !=
                     (char *)0x0);
          }
          goto LAB_0c8d4f6c;
        }
        param_3 = (int *)unaff_r7[9];
        if (((int *)piVar18[3] == param_3) &&
           (iVar12 = FUN_0c130b48(piVar18[4],unaff_r7[5]), iVar12 == 0)) goto LAB_0c8d4f6c;
LAB_0c8d4ede:
        piVar18 = (int *)*piVar18;
        if (piVar18 == (int *)0x0) goto LAB_0c8d4ee4;
      } while( true );
    }
    unaff_r7[8] = 0;
LAB_0c8d4ee4:
    piVar16 = (int *)FUN_0c689664(0x1c);
    if (piVar16 + 2 != (int *)0x0) {
      piVar27 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar27 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar27 + 3);
        uVar20 = *(undefined4 *)((int)piVar27 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(piVar16 + 2) = (char)((int)param_3 << 1);
          pcVar17 = (char *)((int)piVar16 + 9);
        }
        else {
          cVar22 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar20;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar17 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          piVar16[4] = (int)pcVar17;
          uVar20 = unaff_r7[5];
          piVar16[2] = uVar10 | 1;
          piVar16[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar17,uVar20);
      }
      else {
        iVar12 = *(int *)((int)piVar27 + 3);
        param_3 = *(int **)((int)piVar27 + 7);
        piVar16[2] = *(int *)((int)piVar27 + -1);
        piVar16[3] = iVar12;
        piVar16[4] = (int)param_3;
      }
      iVar12 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar16[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar16[6] = iVar12;
    }
    fVar24 = (float)unaff_r8[4];
    fVar26 = (float)(unaff_r8[3] + 1);
    fVar25 = (float)unaff_r5 * fVar24;
    piVar16[1] = (int)piVar19;
    *piVar16 = 0;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      if (unaff_r5 == (int *)0x0) {
        piVar27 = (int *)0x1;
        goto LAB_0c8d5480;
      }
      iVar12 = *unaff_r8;
      iVar8 = unaff_r7[8];
LAB_0c8d4f54:
      piVar27 = *(int **)(iVar12 + iVar8);
      if (piVar27 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
      *piVar16 = *piVar27;
      *piVar27 = (int)piVar16;
    }
    else {
      piVar27 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
      else if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) != 0) {
        piVar27 = (int *)((int)piVar27 + 1);
      }
LAB_0c8d5480:
      fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
      piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (piVar18 < piVar27) {
        piVar18 = piVar27;
      }
      if (piVar18 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r8[1];
        if ((int *)0x1 < unaff_r5) {
          piVar27 = (int *)0x1;
          piVar18 = (int *)0x2;
          goto LAB_0c8d5a5a;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar12 = *unaff_r8;
        *unaff_r8 = (int)puVar6;
        if (iVar12 != 0) {
          piVar18 = (int *)0x2;
LAB_0c8d54ca:
          FUN_0c688864(iVar12,unaff_r8[1] << 2);
          puVar6 = (undefined4 *)*unaff_r8;
          goto LAB_0c8d54d8;
        }
        piVar18 = (int *)0x2;
        *puVar6 = 0;
        unaff_r8[1] = 2;
LAB_0c8d54e6:
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while (iVar12 != (int)piVar18 * 4);
        piVar27 = (int *)unaff_r8[2];
        if (piVar27 != (int *)0x0) {
          pcVar17 = (char *)((int)piVar18 + -1);
          piVar13 = (int *)piVar27[1];
          if (((uint)pcVar17 & (uint)piVar18) == 0) goto LAB_0c8d631c;
          if (piVar18 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
          }
          *(undefined4 *)(*unaff_r8 + (int)piVar13 * 4) = 0x2013d3c0;
          piVar14 = (int *)*piVar27;
          if (piVar14 == (int *)0x0) goto LAB_0c8d5572;
          do {
            piVar15 = (int *)piVar14[1];
            if (piVar18 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
            }
            if (piVar15 == piVar13) {
LAB_0c8d556a:
              piVar2 = (int *)*piVar14;
              piVar13 = piVar15;
              piVar27 = piVar14;
            }
            else {
              if (*(int *)(*unaff_r8 + (int)piVar15 * 4) == 0) {
                *(int **)(*unaff_r8 + (int)piVar15 * 4) = piVar27;
                goto LAB_0c8d556a;
              }
              *piVar27 = *piVar14;
              *piVar14 = **(int **)(*unaff_r8 + (int)piVar15 * 4);
              **(undefined4 **)(*unaff_r8 + (int)piVar15 * 4) = piVar14;
              piVar2 = (int *)*piVar27;
            }
            piVar14 = piVar2;
          } while (piVar14 != (int *)0x0);
        }
LAB_0c8d5572:
        unaff_r5 = (int *)unaff_r8[1];
      }
      else {
        piVar27 = (int *)((int)piVar18 + -1);
        if (((uint)piVar27 & (uint)piVar18) != 0) {
          piVar18 = (int *)FUN_0c14b6ec(piVar18);
        }
        unaff_r5 = (int *)unaff_r8[1];
        if (unaff_r5 < piVar18) {
          cVar22 = (int)(piVar18 + -0x10000000) < 0;
          if ((int *)0x3fffffff < piVar18) goto LAB_0c8d8c1a;
          puVar6 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
          iVar12 = *unaff_r8;
          *unaff_r8 = (int)puVar6;
          if (iVar12 != 0) goto LAB_0c8d54ca;
LAB_0c8d54d8:
          pcVar17 = (char *)0x0;
          unaff_r8[1] = (int)piVar18;
          *puVar6 = 0;
          if (piVar18 != (int *)0x1) goto LAB_0c8d54e6;
          piVar27 = (int *)unaff_r8[2];
          if (piVar27 != (int *)0x0) {
            piVar13 = (int *)piVar27[1];
LAB_0c8d631c:
            *(undefined4 *)(*unaff_r8 + ((uint)piVar13 & (uint)pcVar17) * 4) = 0x2013d3c0;
            uVar10 = (uint)piVar13 & (uint)pcVar17;
            piVar18 = (int *)*piVar27;
            while (piVar13 = piVar18, piVar13 != (int *)0x0) {
              uVar9 = piVar13[1] & (uint)pcVar17;
              if (uVar9 != uVar10) {
                if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
                  *(int **)(*unaff_r8 + uVar9 * 4) = piVar27;
                }
                else {
                  *piVar27 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r8 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r8 + uVar9 * 4) = piVar13;
                  piVar13 = piVar27;
                  uVar9 = uVar10;
                }
              }
              uVar10 = uVar9;
              piVar27 = piVar13;
              piVar18 = (int *)*piVar13;
            }
          }
          goto LAB_0c8d5572;
        }
LAB_0c8d5a5a:
        param_3 = piVar18;
        if (param_3 < unaff_r5) {
          fVar24 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
          piVar18 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
          if ((unaff_r5 < (int *)0x3) ||
             (piVar27 = (int *)((int)unaff_r5 + -1), ((uint)piVar27 & (uint)unaff_r5) != 0)) {
            piVar18 = (int *)FUN_0c14b6ec();
            if (param_3 < piVar18) {
LAB_0c8d5b88:
              param_3 = piVar18;
              if (unaff_r5 <= piVar18) goto LAB_0c8d5572;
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
                iVar8 = (int)piVar19 << 2;
                unaff_r5 = (int *)0x0;
                unaff_r7[8] = iVar8;
                goto LAB_0c8d4f54;
              }
            }
LAB_0c8d5aa0:
            cVar22 = (int)(param_3 + -0x10000000) < 0;
            if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
          }
          else {
            if ((int *)0x1 < piVar18) {
              piVar27 = (int *)(0x20 - LZCOUNT((char *)((int)piVar18 + -1)));
              piVar18 = (int *)(1 << ((uint)piVar27 & 0xff));
              if (param_3 < piVar18) goto LAB_0c8d5b88;
              goto LAB_0c8d5aa0;
            }
            if (piVar18 < param_3 || (int)piVar18 - (int)param_3 == 0) goto LAB_0c8d6670;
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
            piVar27 = (int *)unaff_r8[2];
            if (piVar27 != (int *)0x0) {
              uVar21 = 0;
              uVar9 = piVar27[1];
LAB_0c8d8750:
              *(undefined4 *)(*unaff_r8 + (uVar9 & uVar21) * 4) = 0x2013d3c0;
              uVar10 = uVar9 & uVar21;
              piVar18 = (int *)*piVar27;
              while (piVar13 = piVar18, piVar13 != (int *)0x0) {
                uVar9 = uVar21 & piVar13[1];
                if (uVar9 != uVar10) {
                  if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar9 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar13;
                    *piVar13 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
                    **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar13;
                    piVar13 = piVar27;
                    uVar9 = uVar10;
                  }
                }
                uVar10 = uVar9;
                piVar27 = piVar13;
                piVar18 = (int *)*piVar13;
              }
            }
          }
          else {
            iVar12 = 4;
            do {
              *(undefined4 *)(*unaff_r8 + iVar12) = 0;
              iVar12 = iVar12 + 4;
            } while ((int)param_3 * 4 - iVar12 != 0);
            piVar27 = (int *)unaff_r8[2];
            if (piVar27 != (int *)0x0) {
              uVar21 = uVar10 - 1;
              uVar9 = piVar27[1];
              if ((uVar21 & uVar10) == 0) goto LAB_0c8d8750;
              if (uVar10 <= uVar9) {
                uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
              }
              *(undefined4 *)(*unaff_r8 + uVar9 * 4) = 0x2013d3c0;
              for (piVar18 = (int *)*piVar27; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
                uVar21 = piVar18[1];
                if (uVar10 <= uVar21) {
                  uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
                }
                if (uVar21 != uVar9) {
                  if (*(int *)(*unaff_r8 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r8 + uVar21 * 4) = piVar27;
                  }
                  else {
                    *piVar27 = *piVar18;
                    *piVar18 = **(int **)(*unaff_r8 + uVar21 * 4);
                    **(undefined4 **)(*unaff_r8 + uVar21 * 4) = piVar18;
                    piVar18 = piVar27;
                    uVar21 = uVar9;
                  }
                }
                piVar27 = piVar18;
                uVar9 = uVar21;
              }
            }
          }
          goto LAB_0c8d5572;
        }
      }
      iVar12 = *unaff_r8;
      if (((uint)((int)unaff_r5 + -1) & (uint)unaff_r5) == 0) {
        piVar19 = (int *)((uint)piVar19 & (uint)((int)unaff_r5 + -1));
LAB_0c8d59d0:
        iVar8 = (int)piVar19 << 2;
        unaff_r7[8] = iVar8;
        goto LAB_0c8d4f54;
      }
      if (piVar19 < unaff_r5) goto LAB_0c8d59d0;
      iVar8 = ((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5)) * 4;
      unaff_r7[8] = iVar8;
      piVar27 = *(int **)(iVar12 + iVar8);
      if (piVar27 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
      *piVar16 = unaff_r8[2];
      iVar8 = unaff_r7[8];
      unaff_r8[2] = (int)piVar16;
      *(undefined4 *)(iVar12 + iVar8) = 0x2013d3c0;
      if (*piVar16 != 0) {
        piVar27 = *(int **)(*piVar16 + 4);
        if (((uint)unaff_r5 & (uint)((int)unaff_r5 + -1)) == 0) {
          piVar27 = (int *)((uint)piVar27 & (uint)((int)unaff_r5 + -1));
        }
        else if (unaff_r5 <= piVar27) {
          piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
        }
        *(int **)(*unaff_r8 + (int)piVar27 * 4) = piVar16;
      }
    }
    unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c8d4f6c:
    iVar12 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar12 + 0x14);
  } while ((undefined4 *)(iVar12 + 0x14) != unaff_r7 + 0x2a8);
  uVar20 = unaff_r7[1];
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
  FUN_0c688864(uVar20,0x20);
  if (piRam2013d410 != (int *)0x0) {
    piVar27 = (int *)0x2013d3b0;
    piVar16 = piRam2013d410;
LAB_0c8d4fdc:
    do {
      piVar18 = piVar27;
      piVar19 = piVar27;
      if (piRam2013d3b0 != (int *)0x0) {
        iVar12 = piRam2013d3b0[4];
        piVar18 = piRam2013d3b0;
        while( true ) {
          if (piVar16[2] < iVar12) {
            piVar13 = (int *)*piVar18;
            piVar19 = piVar18;
          }
          else {
            if (piVar16[2] <= iVar12) {
              if (*piVar19 == 0) break;
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) goto LAB_0c8d50e8;
              goto LAB_0c8d4fdc;
            }
            piVar13 = (int *)piVar18[1];
            piVar19 = piVar18 + 1;
          }
          if (piVar13 == (int *)0x0) break;
          iVar12 = piVar13[4];
          piVar18 = piVar13;
        }
      }
      piVar13 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar16[2];
      *piVar13 = 0;
      piVar13[1] = 0;
      piVar13[4] = iVar12;
      piVar13[2] = (int)piVar18;
      *piVar19 = (int)piVar13;
      piVar18 = piRam2013d3b0;
      piVar14 = (int *)*piRam2013d3ac;
      if (piVar14 != (int *)0x0) {
        piVar13 = (int *)*piVar19;
        piRam2013d3ac = piVar14;
      }
      bVar23 = piVar13 == piRam2013d3b0;
      if (bVar23) {
        piVar14 = (int *)0x1;
      }
      uVar11 = SUB41(piVar14,0);
      if (!bVar23) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar13 + 3) = uVar11;
      if (!bVar23) {
        do {
          piVar19 = (int *)piVar13[2];
          if ((char)piVar19[3] != '\0') break;
          piVar15 = (int *)piVar19[2];
          piVar14 = (int *)*piVar15;
          if (piVar19 != piVar14) {
            if ((piVar14 != (int *)0x0) && ((char)piVar14[3] == '\0')) goto LAB_0c8d5058;
            if ((int *)*piVar19 == piVar13) {
              iVar12 = piVar13[1];
              *piVar19 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar13[2] = (int)piVar15;
              piVar18 = (int *)*piVar15;
              if (piVar19 == piVar18) {
                *piVar15 = (int)piVar13;
              }
              if (piVar19 != piVar18) {
                piVar15[1] = (int)piVar13;
              }
              piVar13[1] = (int)piVar19;
              piVar19[2] = (int)piVar13;
              piVar15 = (int *)piVar13[2];
              piVar19 = piVar13;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            piVar19 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *piVar19;
            piVar15[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            puVar6 = (undefined4 *)piVar15[2];
            piVar19[2] = (int)puVar6;
            piVar18 = (int *)*puVar6;
            if (piVar15 == piVar18) {
              *puVar6 = piVar19;
            }
            if (piVar15 != piVar18) {
              puVar6[1] = piVar19;
            }
            *piVar19 = (int)piVar15;
            piVar15[2] = (int)piVar19;
            break;
          }
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar19 != piVar13) {
              piVar18 = (int *)piVar19[1];
              iVar12 = *piVar18;
              piVar19[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar18[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar19 == piVar13) {
                *piVar15 = (int)piVar18;
              }
              if (piVar19 != piVar13) {
                piVar15[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar19;
              piVar19[2] = (int)piVar18;
              piVar15 = (int *)piVar18[2];
              piVar19 = piVar18;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar8 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *(int *)(iVar8 + 4);
            *piVar15 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            piVar18 = (int *)piVar15[2];
            *(int **)(iVar8 + 8) = piVar18;
            piVar19 = (int *)*piVar18;
            if (piVar15 == piVar19) {
              *piVar18 = iVar8;
            }
            if (piVar15 != piVar19) {
              piVar18[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar15;
            piVar15[2] = iVar8;
            break;
          }
LAB_0c8d5058:
          *(undefined1 *)(piVar19 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar18 == piVar15;
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar13 = piVar15;
        } while (piVar18 != piVar15);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar16 = (int *)*piVar16;
    } while (piVar16 != (int *)0x0);
  }
LAB_0c8d50e8:
  piVar16 = *(int **)(unaff_r11 + 8);
  if (piVar16 == (int *)0x0) goto LAB_0c8d5208;
  piVar27 = (int *)0x2013d3b0;
  do {
    piVar18 = piVar27;
    piVar19 = piVar27;
    if (piRam2013d3b0 == (int *)0x0) {
LAB_0c8d512e:
      piVar13 = (int *)FUN_0c689664(0x14);
      iVar12 = piVar16[2];
      *piVar13 = 0;
      piVar13[1] = 0;
      piVar13[4] = iVar12;
      piVar13[2] = (int)piVar18;
      *piVar19 = (int)piVar13;
      piVar18 = piRam2013d3b0;
      piVar14 = (int *)*piRam2013d3ac;
      if (piVar14 != (int *)0x0) {
        piVar13 = (int *)*piVar19;
        piRam2013d3ac = piVar14;
      }
      bVar23 = piVar13 == piRam2013d3b0;
      if (bVar23) {
        piVar14 = (int *)0x1;
      }
      uVar11 = SUB41(piVar14,0);
      if (!bVar23) {
        uVar11 = 0;
      }
      *(undefined1 *)(piVar13 + 3) = uVar11;
      if (!bVar23) {
        do {
          piVar19 = (int *)piVar13[2];
          if ((char)piVar19[3] != '\0') break;
          piVar15 = (int *)piVar19[2];
          piVar14 = (int *)*piVar15;
          if (piVar19 != piVar14) {
            if ((piVar14 != (int *)0x0) && ((char)piVar14[3] == '\0')) goto LAB_0c8d5178;
            piVar18 = (int *)*piVar19;
            if (piVar13 == piVar18) {
              iVar12 = piVar18[1];
              *piVar19 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar18[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar19 == piVar13) {
                *piVar15 = (int)piVar18;
              }
              if (piVar19 != piVar13) {
                piVar15[1] = (int)piVar18;
              }
              piVar18[1] = (int)piVar19;
              piVar19[2] = (int)piVar18;
              piVar15 = (int *)piVar18[2];
              piVar19 = piVar18;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            piVar19 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *piVar19;
            piVar15[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            puVar6 = (undefined4 *)piVar15[2];
            piVar19[2] = (int)puVar6;
            piVar18 = (int *)*puVar6;
            if (piVar15 == piVar18) {
              *puVar6 = piVar19;
            }
            if (piVar15 != piVar18) {
              puVar6[1] = piVar19;
            }
            *piVar19 = (int)piVar15;
            piVar15[2] = (int)piVar19;
            break;
          }
          piVar14 = (int *)piVar15[1];
          if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if (piVar13 != (int *)*piVar19) {
              piVar18 = (int *)piVar19[1];
              iVar12 = *piVar18;
              piVar19[1] = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar19;
                piVar15 = (int *)piVar19[2];
              }
              piVar18[2] = (int)piVar15;
              piVar13 = (int *)*piVar15;
              if (piVar19 == piVar13) {
                *piVar15 = (int)piVar18;
              }
              if (piVar19 != piVar13) {
                piVar15[1] = (int)piVar18;
              }
              *piVar18 = (int)piVar19;
              piVar19[2] = (int)piVar18;
              piVar15 = (int *)piVar18[2];
              piVar19 = piVar18;
            }
            *(undefined1 *)(piVar19 + 3) = 1;
            iVar8 = *piVar15;
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar12 = *(int *)(iVar8 + 4);
            *piVar15 = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar15;
            }
            piVar18 = (int *)piVar15[2];
            *(int **)(iVar8 + 8) = piVar18;
            piVar19 = (int *)*piVar18;
            if (piVar15 == piVar19) {
              *piVar18 = iVar8;
            }
            if (piVar15 != piVar19) {
              piVar18[1] = iVar8;
            }
            *(int **)(iVar8 + 4) = piVar15;
            piVar15[2] = iVar8;
            break;
          }
LAB_0c8d5178:
          *(undefined1 *)(piVar19 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar18 == piVar15;
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar13 = piVar15;
        } while (piVar18 != piVar15);
      }
      iRam2013d3b4 = iRam2013d3b4 + 1;
      piVar16 = (int *)*piVar16;
    }
    else {
      iVar12 = piRam2013d3b0[4];
      piVar18 = piRam2013d3b0;
      while (piVar16[2] < iVar12) {
        piVar13 = (int *)*piVar18;
        piVar19 = piVar18;
joined_r0x0c8d512c:
        if (piVar13 == (int *)0x0) goto LAB_0c8d512e;
        piVar18 = piVar13;
        iVar12 = piVar13[4];
      }
      if (iVar12 < piVar16[2]) {
        piVar13 = (int *)piVar18[1];
        piVar19 = piVar18 + 1;
        goto joined_r0x0c8d512c;
      }
      if (*piVar19 == 0) goto LAB_0c8d512e;
      piVar16 = (int *)*piVar16;
    }
    if (piVar16 == (int *)0x0) {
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
  fVar24 = (float)unaff_r8[4];
  fVar26 = (float)(unaff_r8[3] + 1);
  fVar25 = (float)unaff_r6 * fVar24;
  if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) goto LAB_0c8d4ae6;
  piVar16 = (int *)((int)unaff_r6 * 2);
  if (unaff_r6 < (int *)0x3) goto LAB_0c8d76e2;
  fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
  piVar27 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
  if ((unaff_r7[7] & (uint)unaff_r6) != 0) {
    piVar16 = (int *)((int)piVar16 + 1);
  }
  if (piVar16 < piVar27) {
    piVar16 = piVar27;
  }
  if (piVar16 == (int *)0x1) {
    piVar16 = (int *)0x2;
    goto LAB_0c8d7146;
  }
LAB_0c8d49cc:
  piVar27 = (int *)((int)piVar16 + -1);
  if (((uint)piVar27 & (uint)piVar16) != 0) {
    unaff_r7[9] = param_3;
    piVar16 = (int *)FUN_0c14b6ec(piVar16);
    unaff_r6 = (int *)unaff_r8[1];
    param_3 = (int *)unaff_r7[9];
  }
  if (piVar16 <= unaff_r6) goto LAB_0c8d7140;
  cVar22 = (int)(piVar16 + -0x10000000) < 0;
  unaff_r7[9] = param_3;
  if (piVar16 < (int *)0x40000000) {
    puVar6 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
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
    pcVar17 = (char *)0x0;
    unaff_r8[1] = (int)piVar16;
    *puVar6 = 0;
    if (piVar16 == (int *)0x1) {
      piVar27 = (int *)unaff_r8[2];
      if (piVar27 == (int *)0x0) goto LAB_0c8d4ad4;
      piVar19 = (int *)piVar27[1];
      goto LAB_0c8d7a40;
    }
LAB_0c8d4a48:
    iVar12 = 4;
    do {
      *(undefined4 *)(*unaff_r8 + iVar12) = 0;
      iVar12 = iVar12 + 4;
    } while ((int)piVar16 * 4 - iVar12 != 0);
    piVar27 = (int *)unaff_r8[2];
    if (piVar27 != (int *)0x0) {
      pcVar17 = (char *)((int)piVar16 + -1);
      piVar19 = (int *)piVar27[1];
      if (((uint)pcVar17 & (uint)piVar16) != 0) {
        if (piVar16 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar16 * ((uint)piVar19 / (uint)piVar16));
        }
        *(undefined4 *)(*unaff_r8 + (int)piVar19 * 4) = 0x2013d3c0;
        piVar18 = (int *)*piVar27;
joined_r0x0c8d4a86:
        if (piVar18 != (int *)0x0) {
          do {
            piVar13 = (int *)piVar18[1];
            if (piVar16 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
            }
            if (piVar13 != piVar19) {
              if (*(int *)(*unaff_r8 + (int)piVar13 * 4) != 0) goto code_r0x0c8d4a98;
              *(int **)(*unaff_r8 + (int)piVar13 * 4) = piVar27;
            }
            piVar14 = (int *)*piVar18;
            piVar27 = piVar18;
            piVar18 = piVar14;
            piVar19 = piVar13;
            if (piVar14 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8d4ad4;
      }
LAB_0c8d7a40:
      *(undefined4 *)(*unaff_r8 + ((uint)piVar19 & (uint)pcVar17) * 4) = 0x2013d3c0;
      uVar10 = (uint)piVar19 & (uint)pcVar17;
      piVar16 = (int *)*piVar27;
      while (piVar19 = piVar16, piVar19 != (int *)0x0) {
        uVar9 = piVar19[1] & (uint)pcVar17;
        if (uVar9 != uVar10) {
          if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
            *(int **)(*unaff_r8 + uVar9 * 4) = piVar27;
          }
          else {
            *piVar27 = *piVar19;
            *piVar19 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
            **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar19;
            piVar19 = piVar27;
            uVar9 = uVar10;
          }
        }
        uVar10 = uVar9;
        piVar27 = piVar19;
        piVar16 = (int *)*piVar19;
      }
    }
LAB_0c8d4ad4:
    do {
      do {
        unaff_r6 = (int *)unaff_r8[1];
LAB_0c8d4ad8:
        param_1 = (char *)((int)unaff_r6 + -1);
        unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
        iVar12 = *unaff_r8;
        in_lr = (uint)param_1 & (uint)unaff_r6;
LAB_0c8d4ae6:
        if (in_lr == 0) goto LAB_0c8d71b2;
        if (unaff_r6 <= unaff_r4) {
          unaff_r4 = (int *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
        puVar6 = *(undefined4 **)(iVar12 + (int)unaff_r4 * 4);
        piVar16 = param_3;
joined_r0x0c8d4b00:
        if (puVar6 == (undefined4 *)0x0) {
          piVar27 = (int *)unaff_r7[0xb];
          *piVar27 = unaff_r8[2];
          unaff_r8[2] = (int)piVar27;
          *(undefined4 *)(*unaff_r8 + (int)unaff_r4 * 4) = 0x2013d3c0;
          if (*piVar27 != 0) {
            piVar27 = *(int **)(*piVar27 + 4);
            if (in_lr == 0) {
              piVar27 = (int *)((uint)piVar27 & (uint)param_1);
            }
            else if (unaff_r6 <= piVar27) {
              piVar27 = (int *)((int)piVar27 - (int)unaff_r6 * ((uint)piVar27 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r8 + (int)piVar27 * 4) = unaff_r7[0xb];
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
        if (piVar16 == (int *)0x0) goto LAB_0c8d6bf6;
LAB_0c8d4b22:
        if (puVar6 == unaff_r7 + 0x2a8) {
          bVar1 = *(byte *)(piVar16 + 2);
          uVar20 = *unaff_r7;
          piVar27 = (int *)*piVar16;
          while( true ) {
            piVar19 = piVar27;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar16[4],piVar16[2] & 0xfffffffe);
              FUN_0c688864(piVar16,0x1c);
            }
            else {
              FUN_0c688864(piVar16,0x1c);
            }
            if (piVar19 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar19 + 2);
            piVar27 = (int *)*piVar19;
            piVar16 = piVar19;
          }
          goto LAB_0c8d4f84;
        }
        iVar12 = unaff_r7[10];
        unaff_r10 = (byte *)(piVar16 + 2);
        unaff_r7[0xb] = piVar16;
        FUN_0c15daf8(unaff_r10,iVar12);
        puVar6 = (undefined4 *)unaff_r7[0xb];
        puVar6[5] = *(undefined4 *)(iVar12 + 0xc);
        *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar12 + 0x10);
        param_3 = (int *)*puVar6;
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
          piVar27 = (int *)piVar16[3];
          pbVar7 = (byte *)piVar16[4];
        }
        else {
          piVar27 = (int *)(uint)(*unaff_r10 >> 1);
          pbVar7 = (byte *)((int)piVar16 + 9);
        }
        unaff_r5 = piVar27;
        if ((int *)0x3 < piVar27) {
          pbVar5 = pbVar7;
          piVar16 = piVar27;
          do {
            pbVar4 = pbVar5 + 4;
            piVar16 = (int *)(unaff_r9 * (int)piVar16 ^
                             unaff_r9 *
                             (unaff_r9 * *(int *)pbVar5 ^ (uint)(unaff_r9 * *(int *)pbVar5) >> 0x18)
                             );
            pbVar5 = pbVar4;
          } while (pbVar4 != pbVar7 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4);
          unaff_r5 = (int *)((uint)piVar27 & 3);
          pbVar7 = pbVar7 + ((uint)(piVar27 + -1) & 0xfffffffc) + 4;
          piVar27 = piVar16;
        }
        if (unaff_r5 == (int *)0x2) {
LAB_0c8d7124:
          piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar7[1] << 8);
LAB_0c8d48b6:
          piVar27 = (int *)(unaff_r9 * ((uint)piVar27 ^ (uint)*pbVar7));
        }
        else {
          if (unaff_r5 == (int *)0x3) {
            piVar27 = (int *)((uint)piVar27 ^ (uint)pbVar7[2] << 0x10);
            goto LAB_0c8d7124;
          }
          if (unaff_r5 == (int *)0x1) goto LAB_0c8d48b6;
        }
        uVar10 = unaff_r9 * ((uint)piVar27 ^ (uint)piVar27 >> 0xd);
        unaff_r4 = (int *)(uVar10 ^ uVar10 >> 0xf);
        *(int **)(unaff_r7[0xb] + 4) = unaff_r4;
        unaff_r6 = (int *)unaff_r8[1];
        if (unaff_r6 != (int *)0x0) {
          param_1 = (char *)((int)unaff_r6 + -1);
          in_lr = (uint)unaff_r6 & (uint)param_1;
          unaff_r7[7] = param_1;
          if (in_lr == 0) {
            unaff_r7[9] = (int *)((uint)param_1 & (uint)unaff_r4);
            piVar16 = (int *)((uint)param_1 & (uint)unaff_r4);
          }
          else {
            if (unaff_r6 <= unaff_r4) goto code_r0x0c8d76ec;
            unaff_r7[9] = unaff_r4;
            piVar16 = unaff_r4;
          }
          goto LAB_0c8d48ec;
        }
        fVar24 = (float)unaff_r8[4];
        fVar25 = fVar24 * unaff_s16;
        fVar26 = (float)(unaff_r8[3] + 1);
        if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
          piVar27 = (int *)0x1;
        }
        else {
          piVar16 = (int *)0x0;
LAB_0c8d76e2:
          piVar27 = (int *)((int)piVar16 + 1);
        }
        fVar24 = (float)FPRoundInt(fVar26 / fVar24,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        if (piVar16 < piVar27) {
          piVar16 = piVar27;
        }
        if (piVar16 != (int *)0x1) goto LAB_0c8d49cc;
        if (unaff_r6 < (int *)0x2) {
          unaff_r7[9] = param_3;
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar12 = *unaff_r8;
          param_3 = (int *)unaff_r7[9];
          *unaff_r8 = (int)puVar6;
          if (iVar12 == 0) {
            piVar16 = (int *)0x2;
            *puVar6 = 0;
            unaff_r8[1] = 2;
            goto LAB_0c8d4a48;
          }
          piVar16 = (int *)0x2;
          goto LAB_0c8d4a28;
        }
        piVar16 = (int *)0x2;
        piVar27 = (int *)0x1;
LAB_0c8d7140:
        if (unaff_r6 <= piVar16) goto LAB_0c8d4ad8;
LAB_0c8d7146:
        fVar24 = (float)FPRoundInt((float)(uint)unaff_r8[3] / (float)unaff_r8[4],0x20,1,0);
        piVar19 = (int *)((uint)(0.0 < fVar24) * (int)fVar24);
        unaff_r5 = piVar16;
        if ((unaff_r6 < (int *)0x3) ||
           (piVar27 = (int *)((int)unaff_r6 + -1), ((uint)piVar27 & (uint)unaff_r6) != 0)) {
          unaff_r7[9] = param_3;
          piVar19 = (int *)FUN_0c14b6ec();
          param_3 = (int *)unaff_r7[9];
          if (piVar16 < piVar19) {
LAB_0c8d7852:
            unaff_r5 = piVar19;
            if (unaff_r6 <= piVar19) goto LAB_0c8d4ad4;
LAB_0c8d7858:
            cVar22 = (int)(unaff_r5 + -0x10000000) < 0;
            if (unaff_r5 < (int *)0x40000000) goto LAB_0c8d7860;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d717c:
          if (piVar16 != (int *)0x0) goto LAB_0c8d7858;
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
          unaff_r4 = *(int **)(unaff_r7[0xb] + 4);
LAB_0c8d71b2:
          unaff_r4 = (int *)((uint)unaff_r4 & (uint)param_1);
          puVar6 = *(undefined4 **)(iVar12 + (int)unaff_r4 * 4);
          in_lr = 0;
          piVar16 = param_3;
          goto joined_r0x0c8d4b00;
        }
        if ((int *)0x1 < piVar19) {
          piVar27 = (int *)(0x20 - LZCOUNT((char *)((int)piVar19 + -1)));
          piVar19 = (int *)(1 << ((uint)piVar27 & 0xff));
          if (piVar16 < piVar19) goto LAB_0c8d7852;
          goto LAB_0c8d7858;
        }
        if (piVar19 < piVar16 || (int)piVar19 - (int)piVar16 == 0) goto LAB_0c8d717c;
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
          piVar16 = (int *)unaff_r8[2];
          if (piVar16 == (int *)0x0) goto LAB_0c8d4ad4;
          pcVar17 = (char *)0x0;
          piVar27 = (int *)piVar16[1];
          goto LAB_0c8d8ae4;
        }
        iVar12 = 4;
        do {
          *(undefined4 *)(*unaff_r8 + iVar12) = 0;
          iVar12 = iVar12 + 4;
        } while ((int)unaff_r5 * 4 - iVar12 != 0);
        piVar16 = (int *)unaff_r8[2];
      } while (piVar16 == (int *)0x0);
      pcVar17 = (char *)((int)unaff_r5 + -1);
      piVar27 = (int *)piVar16[1];
      if (((uint)pcVar17 & (uint)unaff_r5) == 0) {
LAB_0c8d8ae4:
        *(undefined4 *)(*unaff_r8 + ((uint)piVar27 & (uint)pcVar17) * 4) = 0x2013d3c0;
        uVar10 = (uint)piVar27 & (uint)pcVar17;
        piVar27 = (int *)*piVar16;
        while (piVar19 = piVar27, piVar19 != (int *)0x0) {
          uVar9 = piVar19[1] & (uint)pcVar17;
          if (uVar9 != uVar10) {
            if (*(int *)(*unaff_r8 + uVar9 * 4) == 0) {
              *(int **)(*unaff_r8 + uVar9 * 4) = piVar16;
            }
            else {
              *piVar16 = *piVar19;
              *piVar19 = **(undefined4 **)(*unaff_r8 + uVar9 * 4);
              **(int **)(*unaff_r8 + uVar9 * 4) = (int)piVar19;
              piVar19 = piVar16;
              uVar9 = uVar10;
            }
          }
          uVar10 = uVar9;
          piVar16 = piVar19;
          piVar27 = (int *)*piVar19;
        }
        goto LAB_0c8d4ad4;
      }
      if (unaff_r5 <= piVar27) {
        piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
      }
      *(undefined4 *)(*unaff_r8 + (int)piVar27 * 4) = 0x2013d3c0;
LAB_0c8d78d4:
      piVar18 = piVar27;
      piVar19 = piVar16;
      piVar16 = (int *)*piVar19;
      if (piVar16 != (int *)0x0) {
        while( true ) {
          piVar27 = (int *)piVar16[1];
          if (unaff_r5 <= piVar27) {
            piVar27 = (int *)((int)piVar27 - (int)unaff_r5 * ((uint)piVar27 / (uint)unaff_r5));
          }
          if (piVar27 == piVar18) goto LAB_0c8d78d4;
          if (*(int *)(*unaff_r8 + (int)piVar27 * 4) == 0) break;
          *piVar19 = *piVar16;
          *piVar16 = **(int **)(*unaff_r8 + (int)piVar27 * 4);
          **(undefined4 **)(*unaff_r8 + (int)piVar27 * 4) = piVar16;
          piVar16 = (int *)*piVar19;
          if (piVar16 == (int *)0x0) goto LAB_0c8d4ad4;
        }
        *(int **)(*unaff_r8 + (int)piVar27 * 4) = piVar19;
        goto LAB_0c8d78d4;
      }
    } while( true );
  }
LAB_0c8d8c1a:
  uVar28 = heapcheck();
  if (cVar22 == '\0') {
    uVar28 = CONCAT44(uRam00000023,0x13);
    piStack_c = unaff_r5;
    piStack_10 = piVar16;
    unaff_r7 = auStack_28;
    piVar27 = (int *)0x0;
    param_3 = (int *)0x3f800000;
    unaff_r5 = piRam00000013;
  }
  piVar19 = (int *)uVar28;
  unaff_r7[5] = (int)((ulonglong)uVar28 >> 0x20);
  iVar12 = piVar19[3];
  piVar19[4] = (int)param_3;
  *piVar19 = (int)piVar27;
  uVar10 = piVar19[1];
  piVar16 = (int *)piVar19[2];
  piVar19[3] = (int)piVar27;
  unaff_r7[1] = unaff_r5;
  unaff_r7[2] = uVar10;
  piVar19[1] = (int)piVar27;
  unaff_r7[3] = piVar16;
  piVar19[2] = (int)piVar27;
  unaff_r7[4] = iVar12;
  if (iVar12 != 0) {
    uVar9 = piVar16[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar9 = uVar9 & uVar10 - 1;
    }
    else if (uVar10 <= uVar9) {
      uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
    }
    unaff_r5[uVar9] = (int)(unaff_r7 + 3);
    if (piVar19[3] != 0) {
      uVar10 = piVar19[1];
      uVar9 = *(uint *)(piVar19[2] + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar9 = uVar9 & uVar10 - 1;
      }
      else if (uVar10 <= uVar9) {
        uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
      }
      *(int **)(*piVar19 + uVar9 * 4) = piVar19 + 2;
    }
    piVar16 = (int *)unaff_r7[3];
  }
  if (piVar16 != (int *)0x0) {
    bVar1 = *(byte *)(piVar16 + 5);
    piVar27 = (int *)*piVar16;
    while( true ) {
      piVar19 = piVar27;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
        FUN_0c688864(piVar16,0x24);
      }
      else {
        FUN_0c688864(piVar16,0x24);
      }
      if (piVar19 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar19 + 5);
      piVar27 = (int *)*piVar19;
      piVar16 = piVar19;
    }
  }
  iVar12 = unaff_r7[1];
  unaff_r7[1] = 0;
  if (iVar12 != 0) {
    FUN_0c688864(iVar12,unaff_r7[2] << 2);
  }
  return;
}


