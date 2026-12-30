// FUN_0c87f9c4 @ 0xc87f9c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0c87f9c4(undefined4 param_1,byte *param_2,int *param_3,byte *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  undefined4 *puVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  int *unaff_r5;
  byte *pbVar31;
  undefined4 *puVar32;
  byte *unaff_r6;
  uint *puVar33;
  int unaff_r7;
  int *piVar34;
  byte *unaff_r8;
  uint *puVar35;
  byte *pbVar36;
  int unaff_r9;
  int *unaff_r10;
  uint *unaff_r11;
  uint uVar37;
  byte *pbVar38;
  byte *in_r12;
  byte *pbVar39;
  uint uVar40;
  bool bVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  uint *puStack_58;
  uint *puStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  byte *pbStack_44;
  uint uStack_40;
  uint *puStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
code_r0x0c87f9c4:
  *unaff_r5 = **(int **)(*unaff_r10 + (int)param_4 * 4);
  **(undefined4 **)(*unaff_r10 + (int)param_4 * 4) = unaff_r5;
  piVar21 = (int *)*param_3;
  do {
    unaff_r5 = piVar21;
    if (unaff_r5 == (int *)0x0) {
LAB_0c87f9fc:
      do {
        pbVar31 = (byte *)unaff_r10[1];
LAB_0c87fa00:
        iVar7 = *unaff_r10;
        if (((uint)(pbVar31 + -1) & (uint)pbVar31) == 0) {
          unaff_r8 = (byte *)((uint)unaff_r8 & (uint)(pbVar31 + -1));
LAB_0c8800c2:
          iVar24 = (int)unaff_r8 << 2;
          *(int *)(unaff_r7 + 0x1c) = iVar24;
          goto LAB_0c87e1c2;
        }
        if (unaff_r8 < pbVar31) goto LAB_0c8800c2;
        iVar24 = ((int)unaff_r8 - (int)pbVar31 * ((uint)unaff_r8 / (uint)pbVar31)) * 4;
        *(int *)(unaff_r7 + 0x1c) = iVar24;
        puVar25 = *(undefined4 **)(iVar7 + iVar24);
        if (puVar25 != (undefined4 *)0x0) goto LAB_0c87e1ca;
LAB_0c87fa26:
        *(int *)in_r12 = unaff_r10[2];
        iVar24 = *(int *)(unaff_r7 + 0x1c);
        unaff_r10[2] = (int)in_r12;
        *(undefined4 *)(iVar7 + iVar24) = 0x2013d130;
        if (*(int *)in_r12 != 0) {
          pbVar26 = *(byte **)(*(int *)in_r12 + 4);
          if (((uint)pbVar31 & (uint)(pbVar31 + -1)) == 0) {
            pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar31 + -1));
          }
          else if (pbVar31 <= pbVar26) {
            pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
          }
          *(byte **)(*unaff_r10 + (int)pbVar26 * 4) = in_r12;
        }
LAB_0c87e1d0:
        unaff_r10[3] = unaff_r10[3] + 1;
LAB_0c87e1da:
        iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
        *(int *)(unaff_r7 + 0x28) = iVar7;
        if (iVar7 == unaff_r7 + 0x5e0) {
          puVar6 = (uint *)(unaff_r7 + 0x5e0);
          goto LAB_0c87e1f4;
        }
        pbVar26 = *(byte **)(unaff_r7 + 0x2c);
        if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
          uVar20 = *(uint *)(pbVar26 + 3);
          pbVar26 = *(byte **)(pbVar26 + 7);
        }
        else {
          uVar20 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
        }
        pbVar31 = pbVar26;
        uVar28 = uVar20;
        uVar22 = uVar20;
        if (3 < uVar20) {
          do {
            pbVar36 = pbVar31 + 4;
            uVar22 = unaff_r9 * uVar22 ^
                     unaff_r9 *
                     (unaff_r9 * *(int *)pbVar31 ^ (uint)(unaff_r9 * *(int *)pbVar31) >> 0x18);
            pbVar31 = pbVar36;
          } while (pbVar36 != pbVar26 + (uVar20 - 4 & 0xfffffffc) + 4);
          pbVar31 = pbVar26 + (uVar20 - 4 & 0xfffffffc) + 4;
          uVar28 = uVar20 & 3;
        }
        if (uVar28 == 2) {
LAB_0c87f364:
          uVar22 = uVar22 ^ (uint)pbVar31[1] << 8;
LAB_0c87e0bc:
          uVar22 = unaff_r9 * (uVar22 ^ *pbVar31);
        }
        else {
          if (uVar28 == 3) {
            uVar22 = uVar22 ^ (uint)pbVar31[2] << 0x10;
            goto LAB_0c87f364;
          }
          if (uVar28 == 1) goto LAB_0c87e0bc;
        }
        uVar28 = unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
        pbVar31 = (byte *)unaff_r10[1];
        unaff_r8 = (byte *)(uVar28 ^ uVar28 >> 0xf);
        if (pbVar31 == (byte *)0x0) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
        }
        else {
          pbVar36 = pbVar31 + -1;
          *(byte **)(unaff_r7 + 0xc) = pbVar36;
          *(uint *)(unaff_r7 + 0x18) = (uint)pbVar31 & (uint)pbVar36;
          if (((uint)pbVar31 & (uint)pbVar36) == 0) {
            pbVar36 = (byte *)((uint)unaff_r8 & (uint)pbVar36);
          }
          else {
            pbVar36 = unaff_r8;
            if (pbVar31 <= unaff_r8) {
              pbVar36 = unaff_r8 + -((int)pbVar31 * ((uint)unaff_r8 / (uint)pbVar31));
            }
          }
          piVar21 = *(int **)(*unaff_r10 + (int)pbVar36 * 4);
          *(int *)(unaff_r7 + 0x1c) = (int)pbVar36 << 2;
          if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
            *(uint *)(unaff_r7 + 0x20) = uVar20;
            *(byte **)(unaff_r7 + 0x10) = pbVar26;
            do {
              pbVar26 = (byte *)piVar21[1];
              if (unaff_r8 != pbVar26) {
                if (*(int *)(unaff_r7 + 0x18) == 0) {
                  do {
                    if ((pbVar36 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0xc))) ||
                       (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c87e158;
                    pbVar26 = (byte *)piVar21[1];
                  } while (unaff_r8 != pbVar26);
                }
                else {
                  do {
                    if (pbVar31 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
                    }
                    if ((pbVar36 != pbVar26) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                    goto LAB_0c87e158;
                    pbVar26 = (byte *)piVar21[1];
                  } while (unaff_r8 != pbVar26);
                }
              }
              bVar2 = *(byte *)(piVar21 + 2);
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                if ((piVar21[3] == *(int *)(unaff_r7 + 0x20)) &&
                   (iVar7 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x10)), iVar7 == 0))
                goto LAB_0c87e1da;
              }
              else if (*(uint *)(unaff_r7 + 0x20) == (uint)(bVar2 >> 1)) {
                if (*(uint *)(unaff_r7 + 0x20) == 0) goto LAB_0c87e1da;
                pcVar14 = (char *)(*(int *)(unaff_r7 + 0x10) + -1);
                piVar34 = piVar21 + 2;
                while( true ) {
                  piVar34 = (int *)((int)piVar34 + 1);
                  pcVar14 = pcVar14 + 1;
                  if (*(char *)piVar34 != *pcVar14) break;
                  if ((char *)((int)(piVar21 + 2) + ((uint)(bVar2 >> 1) - (int)piVar34)) ==
                      (char *)0x0) goto LAB_0c87e1da;
                }
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c87e158:
        in_r12 = (byte *)FUN_0c689664(0x18);
        unaff_r6 = in_r12 + 8;
        if (unaff_r6 != (byte *)0x0) {
          iVar7 = *(int *)(unaff_r7 + 0x2c);
          if (-1 < (int)((uint)*(byte *)(iVar7 + -1) << 0x1f)) {
            uVar9 = *(undefined4 *)(iVar7 + 3);
            uVar10 = *(undefined4 *)(iVar7 + 7);
            *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar7 + -1);
            *(undefined4 *)(in_r12 + 0xc) = uVar9;
            *(undefined4 *)(in_r12 + 0x10) = uVar10;
LAB_0c87e17c:
            *(undefined4 *)(in_r12 + 0x14) = *(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
            goto LAB_0c87e184;
          }
          uVar20 = *(uint *)(iVar7 + 3);
          uVar9 = *(undefined4 *)(iVar7 + 7);
          if (uVar20 < 0xb) {
            in_r12[8] = (byte)(uVar20 << 1);
            pbVar26 = in_r12 + 9;
LAB_0c881026:
            func_0x0c4c7d80(pbVar26,uVar9,uVar20 + 1);
            goto LAB_0c87e17c;
          }
          *(undefined4 *)(unaff_r7 + 0x10) = uVar9;
          if (uVar20 < 0xfffffff0) {
            uVar28 = uVar20 + 0x10 & 0xfffffff0;
            *(uint *)(unaff_r7 + 0x18) = uVar20;
            *(uint *)(unaff_r7 + 0x20) = uVar28;
            pbVar26 = (byte *)FUN_0c689664(uVar28);
            uVar28 = *(uint *)(unaff_r7 + 0x20);
            uVar20 = *(uint *)(unaff_r7 + 0x18);
            *(byte **)(in_r12 + 0x10) = pbVar26;
            uVar9 = *(undefined4 *)(unaff_r7 + 0x10);
            *(uint *)(in_r12 + 8) = uVar28 | 1;
            *(uint *)(in_r12 + 0xc) = uVar20;
            goto LAB_0c881026;
          }
          goto LAB_0c885a04;
        }
LAB_0c87e184:
        fVar42 = (float)unaff_r10[4];
        fVar44 = (float)(unaff_r10[3] + 1);
        fVar43 = (float)pbVar31 * fVar42;
        *(byte **)(in_r12 + 4) = unaff_r8;
        in_r12[0] = 0;
        in_r12[1] = 0;
        in_r12[2] = 0;
        in_r12[3] = 0;
        if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
          if (pbVar31 == (byte *)0x0) {
            pbVar26 = (byte *)0x1;
            goto LAB_0c87f90a;
          }
          iVar7 = *unaff_r10;
          iVar24 = *(int *)(unaff_r7 + 0x1c);
LAB_0c87e1c2:
          puVar25 = *(undefined4 **)(iVar7 + iVar24);
          if (puVar25 == (undefined4 *)0x0) goto LAB_0c87fa26;
LAB_0c87e1ca:
          *(undefined4 *)in_r12 = *puVar25;
          *puVar25 = in_r12;
          goto LAB_0c87e1d0;
        }
        pbVar26 = (byte *)((int)pbVar31 * 2);
        if (pbVar31 < (byte *)0x3) {
          pbVar26 = pbVar26 + 1;
        }
        else if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
          pbVar26 = pbVar26 + 1;
        }
LAB_0c87f90a:
        fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
        unaff_r6 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
        if (unaff_r6 < pbVar26) {
          unaff_r6 = pbVar26;
        }
        if (unaff_r6 != (byte *)0x1) {
          if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
            unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
          }
          pbVar31 = (byte *)unaff_r10[1];
          if (pbVar31 < unaff_r6) {
            if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
            puVar25 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
            iVar7 = *unaff_r10;
            *unaff_r10 = (int)puVar25;
            if (iVar7 != 0) goto LAB_0c87f954;
LAB_0c87f962:
            pbVar31 = (byte *)0x0;
            unaff_r10[1] = (int)unaff_r6;
            *puVar25 = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c87f970;
            param_3 = (int *)unaff_r10[2];
            if (param_3 != (int *)0x0) {
              param_2 = (byte *)param_3[1];
LAB_0c881246:
              *(undefined4 *)(*unaff_r10 + ((uint)param_2 & (uint)pbVar31) * 4) = 0x2013d130;
              uVar20 = (uint)param_2 & (uint)pbVar31;
              piVar21 = (int *)*param_3;
              while (piVar34 = piVar21, piVar34 != (int *)0x0) {
                uVar28 = piVar34[1] & (uint)pbVar31;
                if (uVar28 != uVar20) {
                  if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
                    *(int **)(*unaff_r10 + uVar28 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar34;
                    *piVar34 = **(int **)(*unaff_r10 + uVar28 * 4);
                    **(undefined4 **)(*unaff_r10 + uVar28 * 4) = piVar34;
                    piVar34 = param_3;
                    uVar28 = uVar20;
                  }
                }
                uVar20 = uVar28;
                param_3 = piVar34;
                piVar21 = (int *)*piVar34;
              }
            }
            goto LAB_0c87f9fc;
          }
LAB_0c8802d8:
          if (pbVar31 <= unaff_r6) goto LAB_0c87fa00;
          fVar42 = (float)FPRoundInt((float)(uint)unaff_r10[3] / (float)unaff_r10[4],0x20,1,0);
          pbVar36 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          pbVar26 = unaff_r6;
          if ((pbVar31 < (byte *)0x3) || (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0)) {
            pbVar36 = (byte *)FUN_0c14b6ec();
            if (unaff_r6 < pbVar36) {
LAB_0c8803fa:
              pbVar26 = pbVar36;
              if (pbVar31 <= pbVar36) goto LAB_0c87f9fc;
            }
            else {
LAB_0c881aa6:
              if (unaff_r6 == (byte *)0x0) {
                iVar7 = *unaff_r10;
                *unaff_r10 = 0;
                if (iVar7 == 0) {
                  unaff_r10[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r10[1] << 2);
                  iVar7 = *unaff_r10;
                  unaff_r10[1] = 0;
                }
                iVar24 = (int)unaff_r8 << 2;
                pbVar31 = (byte *)0x0;
                *(int *)(unaff_r7 + 0x1c) = iVar24;
                goto LAB_0c87e1c2;
              }
            }
LAB_0c88031e:
            if ((byte *)0x3fffffff < pbVar26) goto LAB_0c885a04;
          }
          else {
            if ((byte *)0x1 < pbVar36) {
              pbVar36 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
              if (unaff_r6 < pbVar36) goto LAB_0c8803fa;
              goto LAB_0c88031e;
            }
            if (pbVar36 <= unaff_r6) goto LAB_0c881aa6;
            pbVar26 = (byte *)0x1;
          }
          *(byte **)(unaff_r7 + 0x20) = pbVar26;
          puVar25 = (undefined4 *)FUN_0c689664((int)pbVar26 * 4);
          iVar7 = *unaff_r10;
          uVar20 = *(uint *)(unaff_r7 + 0x20);
          *unaff_r10 = (int)puVar25;
          if (iVar7 == 0) {
            unaff_r10[1] = uVar20;
          }
          else {
            iVar24 = unaff_r10[1];
            *(uint *)(unaff_r7 + 0x20) = uVar20;
            FUN_0c688864(iVar7,iVar24 << 2);
            uVar20 = *(uint *)(unaff_r7 + 0x20);
            puVar25 = (undefined4 *)*unaff_r10;
            unaff_r10[1] = uVar20;
          }
          *puVar25 = 0;
          if (uVar20 == 1) {
            piVar21 = (int *)unaff_r10[2];
            if (piVar21 == (int *)0x0) goto LAB_0c87f9fc;
            uVar22 = 0;
            uVar28 = piVar21[1];
            goto LAB_0c8853c4;
          }
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r10 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)pbVar26 * 4);
          piVar21 = (int *)unaff_r10[2];
          if (piVar21 == (int *)0x0) goto LAB_0c87f9fc;
          uVar22 = uVar20 - 1;
          uVar28 = piVar21[1];
          if ((uVar22 & uVar20) == 0) {
LAB_0c8853c4:
            *(undefined4 *)(*unaff_r10 + (uVar28 & uVar22) * 4) = 0x2013d130;
            uVar20 = uVar28 & uVar22;
            piVar34 = (int *)*piVar21;
            while (piVar23 = piVar34, piVar23 != (int *)0x0) {
              uVar28 = uVar22 & piVar23[1];
              if (uVar28 != uVar20) {
                if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) {
                  *(int **)(*unaff_r10 + uVar28 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar23;
                  *piVar23 = **(undefined4 **)(*unaff_r10 + uVar28 * 4);
                  **(int **)(*unaff_r10 + uVar28 * 4) = (int)piVar23;
                  piVar23 = piVar21;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              piVar21 = piVar23;
              piVar34 = (int *)*piVar23;
            }
          }
          else {
            if (uVar20 <= uVar28) {
              uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
            }
            *(undefined4 *)(*unaff_r10 + uVar28 * 4) = 0x2013d130;
LAB_0c8803a0:
            uVar22 = uVar28;
            piVar34 = piVar21;
            piVar21 = (int *)*piVar34;
            if (piVar21 != (int *)0x0) {
              while( true ) {
                uVar28 = piVar21[1];
                if (uVar20 <= uVar28) {
                  uVar28 = uVar28 - uVar20 * (uVar28 / uVar20);
                }
                if (uVar28 == uVar22) goto LAB_0c8803a0;
                if (*(int *)(*unaff_r10 + uVar28 * 4) == 0) break;
                *piVar34 = *piVar21;
                *piVar21 = **(int **)(*unaff_r10 + uVar28 * 4);
                **(undefined4 **)(*unaff_r10 + uVar28 * 4) = piVar21;
                piVar21 = (int *)*piVar34;
                if (piVar21 == (int *)0x0) goto LAB_0c87f9fc;
              }
              *(int **)(*unaff_r10 + uVar28 * 4) = piVar34;
              goto LAB_0c8803a0;
            }
          }
          goto LAB_0c87f9fc;
        }
        pbVar31 = (byte *)unaff_r10[1];
        if ((byte *)0x1 < pbVar31) {
          unaff_r6 = (byte *)0x2;
          goto LAB_0c8802d8;
        }
        puVar25 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r10;
        *unaff_r10 = (int)puVar25;
        if (iVar7 != 0) {
          unaff_r6 = (byte *)0x2;
LAB_0c87f954:
          FUN_0c688864(iVar7,unaff_r10[1] << 2);
          puVar25 = (undefined4 *)*unaff_r10;
          goto LAB_0c87f962;
        }
        unaff_r6 = (byte *)0x2;
        *puVar25 = 0;
        unaff_r10[1] = 2;
LAB_0c87f970:
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r10 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)unaff_r6 * 4);
        param_3 = (int *)unaff_r10[2];
        if (param_3 != (int *)0x0) {
          pbVar31 = unaff_r6 + -1;
          param_2 = (byte *)param_3[1];
          if (((uint)pbVar31 & (uint)unaff_r6) == 0) goto LAB_0c881246;
          if (unaff_r6 <= param_2) {
            param_2 = param_2 + -((int)unaff_r6 * ((uint)param_2 / (uint)unaff_r6));
          }
          *(undefined4 *)(*unaff_r10 + (int)param_2 * 4) = 0x2013d130;
          unaff_r5 = (int *)*param_3;
          if (unaff_r5 != (int *)0x0) break;
        }
      } while( true );
    }
    param_4 = (byte *)unaff_r5[1];
    if (unaff_r6 <= param_4) {
      param_4 = param_4 + -((int)unaff_r6 * ((uint)param_4 / (uint)unaff_r6));
    }
    if (param_4 != param_2) {
      if (*(int *)(*unaff_r10 + (int)param_4 * 4) != 0) goto code_r0x0c87f9c0;
      *(int **)(*unaff_r10 + (int)param_4 * 4) = param_3;
    }
    piVar21 = (int *)*unaff_r5;
    param_2 = param_4;
    param_3 = unaff_r5;
  } while( true );
  while (FUN_0c688864(puVar6[-2],*puVar33 & 0xfffffffe), puVar6 = puVar33, puVar33 != unaff_r11) {
LAB_0c87e1f4:
    puVar33 = puVar6 + -4;
    if (-1 < (int)((uint)(byte)*puVar33 << 0x1f)) {
      puVar6 = puVar33;
      if (puVar33 == unaff_r11) break;
      goto LAB_0c87e1f4;
    }
  }
  puVar32 = *(undefined4 **)(unaff_r7 + 0x24);
  puVar32[1] = 10;
  *puVar32 = 1;
  puVar32[0xd] = 0x14;
  puVar32[4] = 2;
  puVar32[8] = 4;
  puVar25 = puRam0c87e5a4;
  uVar1 = *(undefined1 *)(_FUN_0c87e5a0 + 1);
  *(undefined4 *)(unaff_r7 + 0x315) = *_FUN_0c87e5a0;
  *(undefined1 *)(unaff_r7 + 0x319) = uVar1;
  puVar32[5] = 0xc;
  uVar9 = uRam2cb397b4;
  puVar32[9] = 0xe;
  *(undefined4 *)(unaff_r7 + 0x325) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x335) = *puVar25;
  pbVar26 = (byte *)0x0;
  uVar3 = *(undefined2 *)(puVar25 + 1);
  *(undefined2 *)(unaff_r7 + 0x329) = uRam2cb397b8;
  *(undefined2 *)(unaff_r7 + 0x339) = uVar3;
  puVar4 = _FUN_0c87e5ac;
  uVar1 = *(undefined1 *)((int)puVar25 + 6);
  *(undefined1 *)((int)puVar32 + 10) = 0;
  *(undefined1 *)(unaff_r7 + 0x33b) = uVar1;
  puVar32[0xc] = 8;
  uVar9 = puVar4[1];
  uVar3 = *(undefined2 *)(puVar4 + 2);
  *(undefined4 *)(unaff_r7 + 0x345) = *puVar4;
  *(undefined4 *)(unaff_r7 + 0x349) = uVar9;
  *(undefined2 *)(unaff_r7 + 0x34d) = uVar3;
  *(undefined1 *)((int)puVar32 + 0x1b) = 0;
  *(undefined1 *)(puVar32 + 0xb) = 0;
  *(undefined1 *)((int)puVar32 + 0x3f) = 0;
  puVar32[0x10] = 0x10;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  puVar32[0x15] = 0x12;
  puVar32[0x11] = 0x21;
  puVar32[0x12] = 0x10;
  puVar25 = puRam0c87e5b0;
  puVar32[0x14] = 0x20;
  *(undefined2 *)(unaff_r7 + 0x379) = *(undefined2 *)(puVar25 + 1);
  uVar1 = *(undefined1 *)((int)puVar25 + 6);
  *(undefined4 **)(unaff_r7 + 0x24) = puVar32;
  *(undefined1 *)(unaff_r7 + 0x37b) = uVar1;
  puVar32[0x13] = puVar4;
  puVar32[0x1c] = 0x80;
  *(undefined1 *)(puVar32 + 0x1b) = 0;
  uVar5 = uRam2cca6330;
  uVar10 = uRam2cca632c;
  uVar9 = uRam2cca6328;
  *puVar4 = uRam2cca6324;
  puVar4[1] = uVar9;
  uVar9 = uRam2cc9d580;
  *(undefined4 *)(unaff_r7 + 0x365) = uRam2cc9d57c;
  puVar25 = puRam0c87e5b0;
  puVar4[3] = uVar5;
  uVar1 = uRam2cc9d584;
  uVar5 = *puVar25;
  *(undefined4 *)(unaff_r7 + 0x369) = uVar9;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(unaff_r7 + 0x36d) = uVar1;
  *(undefined4 *)(iVar7 + 0x60) = 0x40;
  *(undefined4 *)(iVar7 + 100) = 0xe;
  *(undefined4 *)(unaff_r7 + 0x375) = uVar5;
  puVar4[2] = uVar10;
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined1 *)(iVar7 + 0x5e) = 0;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x80) = 0x100;
  *(undefined1 *)(puVar25 + 3) = 0;
  *(undefined4 *)(iVar7 + 0x74) = 0x11;
  *(undefined4 *)(iVar7 + 0x78) = 0xc;
  *(undefined4 **)(iVar7 + 0x7c) = puVar25;
  uVar10 = uRam2cca599c;
  uVar9 = uRam2cca5998;
  *puVar25 = uRam2cca5994;
  puVar25[1] = uVar9;
  puVar25[2] = uVar10;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x90) = 0x200;
  *(undefined1 *)((int)puVar25 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x84) = 0x11;
  *(undefined4 *)(iVar7 + 0x88) = 0xb;
  *(undefined4 **)(iVar7 + 0x8c) = puVar25;
  uVar9 = uRam2cca5968;
  puVar25[1] = uRam2cca596c;
  uVar1 = uRam2cca5972;
  uVar3 = uRam2cca5970;
  *puVar25 = uVar9;
  *(undefined2 *)(puVar25 + 2) = uVar3;
  *(undefined1 *)((int)puVar25 + 10) = uVar1;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0x98) = 0xd;
  *(undefined1 *)((int)puVar25 + 0xd) = 0;
  *(undefined4 *)(iVar7 + 0x94) = 0x11;
  *(undefined4 **)(iVar7 + 0x9c) = puVar25;
  *(undefined4 *)(iVar7 + 0xa0) = 0x400;
  uVar10 = uRam2cca5978;
  uVar9 = uRam2cca5974;
  puVar25[2] = uRam2cca597c;
  uVar1 = uRam2cca5980;
  *puVar25 = uVar9;
  puVar25[1] = uVar10;
  *(undefined1 *)(puVar25 + 3) = uVar1;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)((int)puVar25 + 0xe) = 0;
  *(undefined4 *)(iVar7 + 0xa8) = 0xe;
  *(undefined4 *)(iVar7 + 0xa4) = 0x11;
  *(undefined4 **)(iVar7 + 0xac) = puVar25;
  *(undefined4 *)(iVar7 + 0xb0) = 0x10000;
  uVar10 = uRam2cca5988;
  uVar9 = uRam2cca5984;
  puVar25[2] = uRam2cca598c;
  uVar3 = uRam2cca5990;
  *puVar25 = uVar9;
  puVar25[1] = uVar10;
  *(undefined2 *)(puVar25 + 3) = uVar3;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xc0) = 0x20000;
  *(undefined1 *)(puVar25 + 3) = 0;
  *(undefined4 *)(iVar7 + 0xb4) = 0x11;
  *(undefined4 *)(iVar7 + 0xb8) = 0xc;
  *(undefined4 **)(iVar7 + 0xbc) = puVar25;
  uVar10 = uRam2cca5900;
  uVar9 = uRam2cca58fc;
  *puVar25 = uRam2cca58f8;
  puVar25[1] = uVar9;
  puVar25[2] = uVar10;
  puVar25 = (undefined4 *)FUN_0c689664(0x10);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined1 *)(puVar25 + 3) = 0;
  *(undefined4 *)(iVar7 + 200) = 0xc;
  *(undefined4 *)(iVar7 + 0xc4) = 0x11;
  *(undefined4 *)(iVar7 + 0xd0) = 0x40000;
  *(undefined4 **)(iVar7 + 0xcc) = puVar25;
  uVar10 = uRam2cca5fa4;
  uVar9 = uRam2cca5fa0;
  *puVar25 = uRam2cca5f9c;
  puVar25[1] = uVar9;
  puVar25[2] = uVar10;
  puVar25 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xe0) = 0x800000;
  *(undefined1 *)(puVar25 + 4) = 0;
  *(undefined4 *)(iVar7 + 0xd4) = 0x21;
  *(undefined4 *)(iVar7 + 0xd8) = 0x10;
  *(undefined4 **)(iVar7 + 0xdc) = puVar25;
  uVar5 = uRam2cca5f28;
  uVar10 = uRam2cca5f24;
  uVar9 = uRam2cca5f20;
  *puVar25 = uRam2cca5f1c;
  puVar25[1] = uVar9;
  puVar25[2] = uVar10;
  puVar25[3] = uVar5;
  puVar4 = (undefined4 *)FUN_0c689664(0x20);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(iVar7 + 0xf4) = 8;
  *(undefined4 *)(iVar7 + 0x104) = 0x12;
  *(undefined1 *)(iVar7 + 0xf9) = 0;
  *(undefined4 *)(iVar7 + 0xe4) = 0x21;
  *(undefined4 *)(iVar7 + 0xe8) = 0x13;
  *(undefined4 **)(iVar7 + 0xec) = puVar4;
  *(undefined4 *)(iVar7 + 0xf0) = 0x80000;
  *(undefined1 *)((int)puVar4 + 0x13) = 0;
  *(undefined4 *)(iVar7 + 0x100) = 0x100000;
  uVar5 = uRam2cca5f74;
  uVar10 = uRam2cca5f70;
  uVar9 = uRam2cca5f68;
  puVar4[1] = uRam2cca5f6c;
  puVar4[3] = uVar5;
  uVar3 = uRam2cca5f78;
  puVar25 = _FUN_0c87e5b8;
  *puVar4 = uVar9;
  *(undefined2 *)(puVar4 + 4) = uVar3;
  uVar9 = *puVar25;
  *(undefined1 *)((int)puVar4 + 0x12) = uRam2cca5f7a;
  *(undefined4 *)(unaff_r7 + 0x405) = uVar9;
  uVar1 = uRam2cca6094;
  uVar9 = uRam2cca6090;
  *(undefined4 *)(unaff_r7 + 0x415) = uRam2cca608c;
  *(undefined1 *)(unaff_r7 + 0x41d) = uVar1;
  iVar7 = *(int *)(unaff_r7 + 0x24);
  puVar4[2] = uVar10;
  *(undefined4 *)(unaff_r7 + 0x419) = uVar9;
  *(undefined4 *)(iVar7 + 0x110) = 0x200000;
  *(undefined1 *)(iVar7 + 0x10e) = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined4 *)(iVar7 + 0x124) = 0x14;
  *(undefined4 *)(iVar7 + 0x120) = 0x400000;
  puVar25 = puRam0c87e5bc;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  *(undefined4 *)(iVar7 + 0x114) = 0x11;
  *(int *)(unaff_r7 + 0x24) = iVar7;
  *(undefined4 **)(iVar7 + 0x11c) = puVar4;
  uVar9 = *puVar25;
  uVar10 = puVar25[1];
  *(undefined4 *)(iVar7 + 0x118) = 0xb;
  puVar4[1] = uVar10;
  in_r12 = (byte *)0x2013d114;
  uVar3 = *(undefined2 *)(puVar25 + 2);
  uVar1 = *(undefined1 *)((int)puVar25 + 10);
  *puVar4 = uVar9;
  *(undefined2 *)(puVar4 + 2) = uVar3;
  *(undefined1 *)((int)puVar4 + 10) = uVar1;
  uVar9 = uRam2cca6064;
  pbVar31 = pbRam2013d118;
  *(undefined4 *)(unaff_r7 + 0x439) = uRam2cca6068;
  *(undefined2 *)(unaff_r7 + 0x43d) = uRam2cca606c;
  *(undefined4 *)(unaff_r7 + 0x435) = uVar9;
  *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + 0x12f) = 0;
  if (pbVar31 != (byte *)0x0) {
    do {
      pbVar36 = pbRam2013d114 + (int)pbVar26 * 4;
      pbVar36[0] = 0;
      pbVar16 = pbRam2013d11c;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      pbVar26 = pbVar26 + 1;
    } while (pbVar31 != pbVar26);
    uRam2013d120 = 0;
    pbRam2013d11c = (byte *)0x0;
    if (pbVar16 != (byte *)0x0) {
      iVar7 = unaff_r7 + 800;
      do {
        *(undefined4 *)(pbVar16 + 8) = *(undefined4 *)(iVar7 + -0x10);
        *(int *)(unaff_r7 + 0x28) = iVar7;
        FUN_0c15daf8(pbVar16 + 0xc,iVar7 + -0xc);
        pbVar26 = pbVar16 + 8;
        pbVar15 = *(byte **)pbVar26;
        pbVar31 = *(byte **)pbVar16;
        *(byte **)(pbVar16 + 4) = pbVar15;
        pbVar36 = pbRam2013d118;
        if (pbRam2013d118 == (byte *)0x0) {
          fVar42 = (float)FPRoundInt((float)(uRam2013d120 + 1) / fRam2013d124,0x20,1,0);
          unaff_r6 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          if (unaff_r6 < (byte *)0x2) {
            pbVar26 = (byte *)FUN_0c689664(8);
            if (pbRam2013d114 != (byte *)0x0) {
              unaff_r6 = (byte *)0x2;
              pbVar36 = pbRam2013d114;
              pbRam2013d114 = pbVar26;
              goto LAB_0c882772;
            }
            unaff_r6 = (byte *)0x2;
            pbRam2013d114 = pbVar26;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            pbRam2013d118 = (byte *)0x2;
LAB_0c882788:
            iVar24 = 4;
            do {
              pbVar26 = pbRam2013d114 + iVar24;
              pbVar26[0] = 0;
              pbVar15 = pbRam2013d11c;
              pbVar26[1] = 0;
              pbVar26[2] = 0;
              pbVar26[3] = 0;
              iVar24 = iVar24 + 4;
            } while (iVar24 != (int)unaff_r6 * 4);
            pbVar36 = pbRam2013d118;
            if (pbRam2013d11c != (byte *)0x0) {
              pbVar12 = unaff_r6 + -1;
              pbVar26 = *(byte **)(pbRam2013d11c + 4);
              if (((uint)pbVar12 & (uint)unaff_r6) == 0) goto LAB_0c884660;
              if (unaff_r6 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)unaff_r6 * ((uint)pbVar26 / (uint)unaff_r6));
              }
              pbVar36 = pbRam2013d114 + (int)pbVar26 * 4;
              pbVar36[0] = 0x1c;
              pbVar36[1] = 0xd1;
              pbVar36[2] = 0x13;
              pbVar36[3] = 0x20;
LAB_0c8827c4:
              pbVar38 = pbVar26;
              pbVar12 = pbVar15;
              pbVar15 = *(byte **)pbVar12;
              pbVar36 = pbRam2013d118;
              if (pbVar15 != (byte *)0x0) {
                while( true ) {
                  pbVar26 = *(byte **)(pbVar15 + 4);
                  if (unaff_r6 <= pbVar26) {
                    pbVar26 = pbVar26 + -((int)unaff_r6 * ((uint)pbVar26 / (uint)unaff_r6));
                  }
                  if (pbVar26 == pbVar38) goto LAB_0c8827c4;
                  if (*(int *)(pbRam2013d114 + (int)pbVar26 * 4) == 0) break;
                  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar15;
                  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d114 + (int)pbVar26 * 4);
                  **(undefined4 **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar15;
                  pbVar15 = *(byte **)pbVar12;
                  pbVar36 = pbRam2013d118;
                  if (pbVar15 == (byte *)0x0) goto LAB_0c881dec;
                }
                *(byte **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar12;
                goto LAB_0c8827c4;
              }
            }
          }
          else {
            if (unaff_r6 == (byte *)0x0) {
              unaff_r6 = (byte *)0x1;
            }
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) goto LAB_0c883b00;
LAB_0c88275c:
            if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
            pbVar26 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
            bVar41 = pbRam2013d114 != (byte *)0x0;
            pbVar36 = pbRam2013d114;
            pbRam2013d114 = pbVar26;
            if (bVar41) {
LAB_0c882772:
              FUN_0c688864(pbVar36,(int)pbRam2013d118 << 2);
            }
            pbVar26 = pbRam2013d114;
            pbRam2013d118 = unaff_r6;
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            if (unaff_r6 != (byte *)0x1) goto LAB_0c882788;
            pbVar36 = pbRam2013d118;
            if (pbRam2013d11c == (byte *)0x0) goto LAB_0c881dec;
            pbVar12 = (byte *)0x0;
            pbVar26 = *(byte **)(pbRam2013d11c + 4);
LAB_0c884660:
            pbVar15 = pbRam2013d11c;
            pbVar36 = pbRam2013d114 + ((uint)pbVar26 & (uint)pbVar12) * 4;
            pbVar36[0] = 0x1c;
            pbVar36[1] = 0xd1;
            pbVar36[2] = 0x13;
            pbVar36[3] = 0x20;
            uVar20 = (uint)pbVar26 & (uint)pbVar12;
            pbVar26 = *(byte **)pbVar15;
            while (pbVar38 = pbVar26, pbVar36 = pbRam2013d118, pbVar38 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar38 + 4) & (uint)pbVar12;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar15;
                }
                else {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar38;
                  *(undefined4 *)pbVar38 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar38;
                  pbVar38 = pbVar15;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              pbVar15 = pbVar38;
              pbVar26 = *(byte **)pbVar38;
            }
          }
LAB_0c881dec:
          pbVar12 = pbRam2013d114;
          pbVar38 = pbVar36 + -1;
          uVar20 = (uint)pbVar36 & (uint)pbVar38;
          pbVar15 = *(byte **)(pbVar16 + 4);
          *(uint *)(unaff_r7 + 0x2c) = uVar20;
LAB_0c881dfc:
          if (uVar20 == 0) goto LAB_0c882fb2;
          if (pbVar36 <= pbVar15) {
            pbVar15 = pbVar15 + -((int)pbVar36 * ((uint)pbVar15 / (uint)pbVar36));
          }
          puVar25 = *(undefined4 **)(pbVar12 + (int)pbVar15 * 4);
          if (puVar25 == (undefined4 *)0x0) goto LAB_0c882fc2;
LAB_0c881e18:
          *(undefined4 *)pbVar16 = *puVar25;
          *puVar25 = pbVar16;
        }
        else {
          pbVar38 = pbRam2013d118 + -1;
          uVar20 = (uint)pbRam2013d118 & (uint)pbVar38;
          *(uint *)(unaff_r7 + 0x2c) = uVar20;
          pbVar12 = pbRam2013d114;
          if (uVar20 == 0) {
            pbVar39 = (byte *)((uint)pbVar15 & (uint)pbVar38);
            piVar21 = *(int **)(pbRam2013d114 + (int)pbVar39 * 4);
            if (piVar21 == (int *)0x0) goto LAB_0c88333c;
LAB_0c87e5f4:
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) goto LAB_0c88333c;
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              do {
                while (pbVar15 != (byte *)piVar21[1]) {
                  if ((pbVar39 != (byte *)((uint)pbVar38 & (uint)piVar21[1])) ||
                     (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c881c7e;
                }
                if (piVar21[2] == *(int *)pbVar26) goto LAB_0c87e630;
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
            else {
              do {
                pbVar11 = (byte *)piVar21[1];
                if (pbVar15 == pbVar11) {
                  if (*(int *)pbVar26 == piVar21[2]) goto LAB_0c87e630;
                }
                else {
                  if (pbVar36 <= pbVar11) {
                    pbVar11 = pbVar11 + -((int)pbVar36 * ((uint)pbVar11 / (uint)pbVar36));
                  }
                  if (pbVar39 != pbVar11) break;
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
LAB_0c881c7e:
            fVar43 = (float)(uRam2013d120 + 1);
            fVar42 = (float)pbVar36 * fRam2013d124;
            if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
            goto LAB_0c881ca6;
            uVar20 = (uint)pbVar36 & (uint)pbVar38;
            *(uint *)(unaff_r7 + 0x2c) = uVar20;
            goto LAB_0c881dfc;
          }
          pbVar39 = pbVar15;
          if (pbVar36 <= pbVar15) {
            pbVar39 = pbVar15 + -((int)pbVar36 * ((uint)pbVar15 / (uint)pbVar36));
          }
          piVar21 = *(int **)(pbRam2013d114 + (int)pbVar39 * 4);
          if (piVar21 != (int *)0x0) goto LAB_0c87e5f4;
LAB_0c88333c:
          fVar43 = (float)(uRam2013d120 + 1);
          if (-1 < (int)((uint)((float)pbVar36 * fRam2013d124 < fVar43) << 0x1f)) {
            uVar20 = *(uint *)(unaff_r7 + 0x2c);
            goto LAB_0c881dfc;
          }
LAB_0c881ca6:
          pbVar26 = (byte *)((int)pbVar36 * 2);
          if (pbVar36 < (byte *)0x3) {
            fVar42 = (float)FPRoundInt(fVar43 / fRam2013d124,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
            if (unaff_r6 < pbVar26 + 1) {
              unaff_r6 = pbVar26 + 1;
            }
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0) goto LAB_0c88275c;
LAB_0c883b00:
            unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
            pbVar36 = pbRam2013d118;
LAB_0c881cde:
            if (pbVar36 < unaff_r6) goto LAB_0c88275c;
            if (unaff_r6 < pbVar36) goto LAB_0c881ce8;
            goto LAB_0c881dec;
          }
          fVar42 = (float)FPRoundInt(fVar43 / fRam2013d124,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          if (*(int *)(unaff_r7 + 0x2c) != 0) {
            pbVar26 = pbVar26 + 1;
          }
          unaff_r6 = pbVar26;
          if (pbVar26 < pbVar15) {
            unaff_r6 = pbVar15;
          }
          if (unaff_r6 != (byte *)0x1) {
            if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) goto LAB_0c883b00;
            goto LAB_0c881cde;
          }
          unaff_r6 = (byte *)0x2;
LAB_0c881ce8:
          fVar42 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
          pbVar15 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          pbVar26 = unaff_r6;
          if (((byte *)0x2 < pbVar36) && (((uint)(pbVar36 + -1) & (uint)pbVar36) == 0)) {
            if ((byte *)0x1 < pbVar15) {
              pbVar15 = (byte *)(1 << (0x20U - LZCOUNT(pbVar15 + -1) & 0xff));
              if (unaff_r6 < pbVar15) goto LAB_0c8840ca;
              goto LAB_0c881d34;
            }
            if (pbVar15 <= unaff_r6) goto LAB_0c882f8a;
            pbVar26 = (byte *)0x1;
LAB_0c881d3c:
            *(byte **)(unaff_r7 + 0x2c) = pbVar26;
            pbVar12 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar15 = pbRam2013d118;
            pbVar36 = pbRam2013d114;
            pbVar38 = *(byte **)(unaff_r7 + 0x2c);
            bVar41 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar12;
            if (bVar41) {
              *(byte **)(unaff_r7 + 0x2c) = pbVar38;
              FUN_0c688864(pbVar36,(int)pbVar15 << 2);
              pbVar38 = *(byte **)(unaff_r7 + 0x2c);
            }
            pbVar36 = pbRam2013d114;
            pbRam2013d118 = pbVar38;
            pbVar36[0] = 0;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            if (pbVar38 == (byte *)0x1) {
              pbVar36 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar15 = (byte *)0x0;
                pbVar26 = *(byte **)(pbRam2013d11c + 4);
LAB_0c8856a6:
                pbVar12 = pbRam2013d11c;
                pbVar36 = pbRam2013d114 + ((uint)pbVar26 & (uint)pbVar15) * 4;
                pbVar36[0] = 0x1c;
                pbVar36[1] = 0xd1;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
                uVar20 = (uint)pbVar26 & (uint)pbVar15;
                pbVar26 = *(byte **)pbVar12;
                while (pbVar38 = pbVar26, pbVar36 = pbRam2013d118, pbVar38 != (byte *)0x0) {
                  uVar28 = (uint)pbVar15 & *(uint *)(pbVar38 + 4);
                  if (uVar28 != uVar20) {
                    if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar12;
                    }
                    else {
                      *(undefined4 *)pbVar12 = *(undefined4 *)pbVar38;
                      *(undefined4 *)pbVar38 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar38;
                      uVar28 = uVar20;
                      pbVar38 = pbVar12;
                    }
                  }
                  uVar20 = uVar28;
                  pbVar12 = pbVar38;
                  pbVar26 = *(byte **)pbVar38;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar36 = pbRam2013d114 + iVar24;
                pbVar36[0] = 0;
                pbVar12 = pbRam2013d11c;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar26 * 4 - iVar24 != 0);
              pbVar36 = pbRam2013d118;
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar15 = pbVar38 + -1;
                pbVar26 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar15 & (uint)pbVar38) == 0) goto LAB_0c8856a6;
                if (pbVar38 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar38 * ((uint)pbVar26 / (uint)pbVar38));
                }
                pbVar36 = pbRam2013d114 + (int)pbVar26 * 4;
                pbVar36[0] = 0x1c;
                pbVar36[1] = 0xd1;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
LAB_0c881da2:
                pbVar39 = pbVar26;
                pbVar15 = pbVar12;
                pbVar12 = *(byte **)pbVar15;
                pbVar36 = pbRam2013d118;
                if (pbVar12 != (byte *)0x0) {
                  while( true ) {
                    pbVar26 = *(byte **)(pbVar12 + 4);
                    if (pbVar38 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar38 * ((uint)pbVar26 / (uint)pbVar38));
                    }
                    if (pbVar26 == pbVar39) goto LAB_0c881da2;
                    if (*(int *)(pbRam2013d114 + (int)pbVar26 * 4) == 0) break;
                    *(undefined4 *)pbVar15 = *(undefined4 *)pbVar12;
                    *(undefined4 *)pbVar12 = **(undefined4 **)(pbRam2013d114 + (int)pbVar26 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar12;
                    pbVar12 = *(byte **)pbVar15;
                    pbVar36 = pbRam2013d118;
                    if (pbVar12 == (byte *)0x0) goto LAB_0c881dec;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar15;
                  goto LAB_0c881da2;
                }
              }
            }
            goto LAB_0c881dec;
          }
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
          if (unaff_r6 < pbVar15) {
LAB_0c8840ca:
            bVar41 = pbVar36 <= pbVar15;
            pbVar26 = pbVar15;
            pbVar36 = pbRam2013d118;
            if (bVar41) goto LAB_0c881dec;
LAB_0c881d34:
            if (pbVar26 < (byte *)0x40000000) goto LAB_0c881d3c;
            goto LAB_0c885a04;
          }
LAB_0c882f8a:
          pbVar36 = pbRam2013d114;
          if (unaff_r6 != (byte *)0x0) goto LAB_0c881d34;
          if (pbRam2013d114 == (byte *)0x0) {
            pbVar12 = (byte *)0x0;
            pbRam2013d114 = unaff_r6;
          }
          else {
            pbRam2013d114 = unaff_r6;
            FUN_0c688864(pbVar36,(int)pbRam2013d118 << 2);
            pbVar12 = pbRam2013d114;
          }
          pbVar36 = (byte *)0x0;
          pbVar38 = (byte *)0xffffffff;
          pbVar15 = *(byte **)(pbVar16 + 4);
          pbRam2013d118 = (byte *)0x0;
LAB_0c882fb2:
          pbVar15 = (byte *)((uint)pbVar15 & (uint)pbVar38);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          puVar25 = *(undefined4 **)(pbVar12 + (int)pbVar15 * 4);
          if (puVar25 != (undefined4 *)0x0) goto LAB_0c881e18;
LAB_0c882fc2:
          *(byte **)pbVar16 = pbRam2013d11c;
          pbVar26 = pbRam2013d114 + (int)pbVar15 * 4;
          pbRam2013d11c = pbVar16;
          pbVar26[0] = 0x1c;
          pbVar26[1] = 0xd1;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*(int *)pbVar16 != 0) {
            pbVar26 = *(byte **)(*(int *)pbVar16 + 4);
            if (*(int *)(unaff_r7 + 0x2c) == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar38);
            }
            else if (pbVar36 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)pbVar36 * ((uint)pbVar26 / (uint)pbVar36));
            }
            *(byte **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar16;
          }
        }
        uRam2013d120 = uRam2013d120 + 1;
LAB_0c87e630:
        if (pbVar31 == (byte *)0x0) goto LAB_0c87e67a;
        iVar7 = iVar7 + 0x10;
        pbVar16 = pbVar31;
      } while (unaff_r7 + 0x450 != iVar7);
      bVar2 = pbVar31[0xc];
      pbVar26 = *(byte **)pbVar31;
      while( true ) {
        if ((int)((uint)bVar2 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar31 + 0x14),*(uint *)(pbVar31 + 0xc) & 0xfffffffe);
          FUN_0c688864(pbVar31,0x18);
        }
        else {
          FUN_0c688864(pbVar31,0x18);
        }
        if (pbVar26 == (byte *)0x0) break;
        bVar2 = pbVar26[0xc];
        pbVar31 = pbVar26;
        pbVar26 = *(byte **)pbVar26;
      }
LAB_0c87e67a:
      if (*(uint **)(unaff_r7 + 0x28) == unaff_r11) {
LAB_0c87e682:
        bVar2 = *(byte *)(unaff_r7 + 0x434);
        iVar24 = *(int *)(unaff_r7 + 0x24);
        iVar7 = unaff_r7 + 0x430;
        while( true ) {
          if ((int)((uint)bVar2 << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(iVar7 + 0xc),*(uint *)(iVar7 + 4) & 0xfffffffe);
          }
          if (iVar7 == iVar24) break;
          bVar2 = *(byte *)(iVar7 + -0xc);
          iVar7 = iVar7 + -0x10;
        }
        pbVar26 = (byte *)0x0;
        puVar25 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar25[4] = 0x14;
        *puVar25 = 0x10;
        uVar9 = uRam2cca677c;
        *(undefined4 *)(unaff_r7 + 0x135) = uRam2cca6780;
        *(undefined1 *)((int)puVar25 + 9) = 0;
        *(undefined1 *)(puVar25 + 3) = 0;
        *(undefined4 *)(unaff_r7 + 0x131) = uVar9;
        uVar3 = uRam2cca6790;
        uVar9 = uRam2cca6788;
        *(undefined4 *)(unaff_r7 + 0x145) = uRam2cca678c;
        *(undefined2 *)(unaff_r7 + 0x149) = uVar3;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined4 *)(unaff_r7 + 0x141) = uVar9;
        *(undefined2 *)(iVar7 + 0x1b) = 0x100;
        *(undefined4 *)(iVar7 + 0x20) = 0x12;
        uVar9 = uRam2cca6794;
        *(undefined4 *)(unaff_r7 + 0x155) = uRam2cca6798;
        iVar7 = *(int *)(unaff_r7 + 0x14);
        *(undefined1 *)(unaff_r7 + 0x159) = uRam2cca679c;
        *(undefined4 *)(unaff_r7 + 0x151) = uVar9;
        *(undefined4 *)(iVar7 + 0x30) = 0x12;
        uVar10 = uRam2cca67a4;
        uVar9 = uRam2cca67a0;
        *(undefined1 *)(iVar7 + 0x2c) = 2;
        *(undefined4 *)(unaff_r7 + 0x161) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x165) = uVar10;
        *(undefined1 *)(iVar7 + 0x2a) = 0;
        *(undefined1 *)(unaff_r7 + 0x169) = uRam2cca67a8;
        *(undefined4 *)(iVar7 + 0x40) = 10;
        uVar1 = uRam2cb40908;
        *(undefined4 *)(unaff_r7 + 0x171) = uRam2cb40904;
        *(undefined1 *)(unaff_r7 + 0x175) = uVar1;
        uVar3 = uRam2cb436e4;
        *(undefined4 *)(iVar7 + 0x50) = 6;
        pbVar31 = pbRam2013d104;
        *(undefined2 *)(unaff_r7 + 0x181) = uVar3;
        uVar1 = uRam2cb436e6;
        *(undefined1 *)(iVar7 + 0x3a) = 0;
        *(undefined1 *)(unaff_r7 + 0x183) = uVar1;
        *(undefined1 *)(iVar7 + 0x3c) = 3;
        *(undefined1 *)(iVar7 + 0x4c) = 4;
        *(undefined1 *)(iVar7 + 0x5c) = 5;
        *(undefined1 *)(iVar7 + 0x46) = 0;
        *(undefined1 *)(iVar7 + 0x54) = 0;
        if (pbVar31 != (byte *)0x0) {
          do {
            pbVar36 = pbRam2013d100 + (int)pbVar26 * 4;
            pbVar36[0] = 0;
            pbVar16 = pbRam2013d108;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            pbVar26 = pbVar26 + 1;
          } while (pbVar31 != pbVar26);
          uRam2013d10c = 0;
          pbRam2013d108 = (byte *)0x0;
          if (pbVar16 != (byte *)0x0) {
            unaff_r6 = (byte *)0x5bd1e995;
            *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87e7ae:
            iVar7 = *(int *)(unaff_r7 + 0x28);
            pbVar26 = pbVar16 + 8;
            FUN_0c15daf8(pbVar26,iVar7);
            pbVar16[0x14] = *(byte *)(iVar7 + 0xc);
            if ((int)((uint)*pbVar26 << 0x1f) < 0) {
              uVar20 = *(uint *)(pbVar16 + 0xc);
              pbVar31 = *(byte **)(pbVar16 + 0x10);
            }
            else {
              uVar20 = (uint)(*pbVar26 >> 1);
              pbVar31 = pbVar16 + 9;
            }
            pbVar36 = *(byte **)pbVar16;
            uVar28 = uVar20;
            if (3 < uVar20) {
              uVar30 = uVar20 - 4;
              pbVar15 = pbVar31;
              uVar22 = uVar20;
              do {
                pbVar12 = pbVar15 + 4;
                uVar22 = uVar22 * 0x5bd1e995 ^
                         (*(int *)pbVar15 * 0x5bd1e995 ^
                         (uint)(*(int *)pbVar15 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
                pbVar15 = pbVar12;
              } while (pbVar12 != pbVar31 + (uVar30 & 0xfffffffc) + 4);
              uVar28 = uVar20 & 3;
              uVar20 = uVar22;
              pbVar31 = pbVar31 + (uVar30 & 0xfffffffc) + 4;
            }
            if (uVar28 == 2) {
LAB_0c8829d4:
              uVar20 = uVar20 ^ (uint)pbVar31[1] << 8;
LAB_0c87e81c:
              uVar20 = (uVar20 ^ *pbVar31) * 0x5bd1e995;
            }
            else {
              if (uVar28 == 3) {
                uVar20 = uVar20 ^ (uint)pbVar31[2] << 0x10;
                goto LAB_0c8829d4;
              }
              if (uVar28 == 1) goto LAB_0c87e81c;
            }
            uVar20 = (uVar20 ^ uVar20 >> 0xd) * 0x5bd1e995;
            pbVar12 = (byte *)(uVar20 ^ uVar20 >> 0xf);
            *(byte **)(pbVar16 + 4) = pbVar12;
            pbVar15 = pbRam2013d104;
            if (pbRam2013d104 != (byte *)0x0) {
              pbVar39 = pbRam2013d104 + -1;
              uVar20 = (uint)pbRam2013d104 & (uint)pbVar39;
              *(byte **)(unaff_r7 + 0x2c) = pbVar39;
              pbVar38 = pbRam2013d100;
              if (uVar20 == 0) {
                pbVar11 = (byte *)((uint)pbVar39 & (uint)pbVar12);
                puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar11 * 4);
                if (puVar25 == (undefined4 *)0x0) goto LAB_0c8832e2;
LAB_0c87e860:
                pbVar31 = (byte *)*puVar25;
                if (pbVar31 == (byte *)0x0) goto LAB_0c8832e2;
                *(byte **)(unaff_r7 + 0x20) = pbVar36;
                *(byte **)(unaff_r7 + 0x18) = pbVar39;
                *(byte **)(unaff_r7 + 0x1c) = pbVar16;
                *(uint *)(unaff_r7 + 0x24) = uVar20;
                *(byte **)(unaff_r7 + 0x10) = pbVar38;
                do {
                  pbVar36 = *(byte **)(pbVar31 + 4);
                  if (pbVar12 == pbVar36) {
LAB_0c87e8a0:
                    uVar20 = (uint)pbVar31[8];
                    pbVar36 = pbVar31 + 8;
                    uVar28 = uVar20 & 1;
                    if ((pbVar31[8] & 1) != 0) goto LAB_0c87e8ae;
LAB_0c881c16:
                    uVar20 = uVar20 >> 1;
                    if ((int)((uint)*pbVar26 << 0x1f) < 0) goto LAB_0c881ff2;
                    if (uVar20 != *pbVar26 >> 1) goto LAB_0c87e8d0;
                    pbVar36 = pbVar31 + 9;
                    pbVar38 = pbVar16 + 9;
LAB_0c881c32:
                    if (uVar20 != 0) {
                      pbVar38 = pbVar38 + -1;
                      pbVar39 = pbVar36 + -1;
                      while( true ) {
                        pbVar39 = pbVar39 + 1;
                        pbVar38 = pbVar38 + 1;
                        if (*pbVar39 != *pbVar38) break;
                        if (pbVar36 + (uVar20 - (int)pbVar39) + -1 == (byte *)0x0)
                        goto LAB_0c881c54;
                      }
                      goto LAB_0c87e8d0;
                    }
LAB_0c881c54:
                    pbVar36 = *(byte **)(unaff_r7 + 0x20);
                    goto LAB_0c87ea8e;
                  }
                  if (*(int *)(unaff_r7 + 0x24) != 0) {
                    do {
                      if (pbVar15 <= pbVar36) {
                        pbVar36 = pbVar36 + -((int)pbVar15 * ((uint)pbVar36 / (uint)pbVar15));
                      }
                      if ((pbVar11 != pbVar36) ||
                         (pbVar31 = *(byte **)pbVar31, pbVar31 == (byte *)0x0)) goto LAB_0c87e8d6;
                      pbVar36 = *(byte **)(pbVar31 + 4);
                    } while (pbVar12 != pbVar36);
                    goto LAB_0c87e8a0;
                  }
                  do {
                    if ((pbVar11 != (byte *)((uint)pbVar36 & *(uint *)(unaff_r7 + 0x2c))) ||
                       (pbVar31 = *(byte **)pbVar31, pbVar31 == (byte *)0x0)) goto LAB_0c87e8d6;
                    pbVar36 = *(byte **)(pbVar31 + 4);
                  } while (pbVar12 != pbVar36);
                  uVar20 = (uint)pbVar31[8];
                  pbVar36 = pbVar31 + 8;
                  uVar28 = uVar20 & 1;
                  if ((pbVar31[8] & 1) == 0) goto LAB_0c881c16;
LAB_0c87e8ae:
                  uVar20 = *(uint *)(pbVar36 + 4);
                  if ((int)((uint)*pbVar26 << 0x1f) < 0) {
LAB_0c881ff2:
                    if (*(uint *)(pbVar16 + 0xc) == uVar20) {
                      pbVar38 = *(byte **)(pbVar16 + 0x10);
                      if (uVar28 == 0) {
                        pbVar36 = pbVar36 + 1;
                        goto LAB_0c881c32;
                      }
                      uVar9 = *(undefined4 *)(pbVar36 + 8);
                      goto LAB_0c87e8c6;
                    }
                  }
                  else if (uVar20 == *pbVar26 >> 1) {
                    uVar9 = *(undefined4 *)(pbVar36 + 8);
                    pbVar38 = pbVar16 + 9;
LAB_0c87e8c6:
                    iVar7 = FUN_0c130b48(uVar9,pbVar38);
                    if (iVar7 == 0) goto LAB_0c881c54;
                  }
LAB_0c87e8d0:
                  pbVar31 = *(byte **)pbVar31;
                } while (pbVar31 != (byte *)0x0);
LAB_0c87e8d6:
                pbVar16 = *(byte **)(unaff_r7 + 0x1c);
                pbVar36 = *(byte **)(unaff_r7 + 0x20);
                fVar43 = (float)(uRam2013d10c + 1);
                fVar42 = (float)pbVar15 * fRam2013d110;
                pbVar39 = *(byte **)(unaff_r7 + 0x18);
                uVar20 = *(uint *)(unaff_r7 + 0x24);
                pbVar26 = *(byte **)(unaff_r7 + 0x10);
                if (fVar43 != fVar42 && fVar43 < fVar42 == (NAN(fVar43) || NAN(fVar42)))
                goto LAB_0c87e90c;
LAB_0c87ea60:
                if (uVar20 == 0) goto LAB_0c882cfe;
                if (pbVar15 <= pbVar12) {
                  pbVar12 = pbVar12 + -((int)pbVar15 * ((uint)pbVar12 / (uint)pbVar15));
                }
                puVar25 = *(undefined4 **)(pbVar26 + (int)pbVar12 * 4);
                if (puVar25 == (undefined4 *)0x0) goto LAB_0c882d0e;
LAB_0c87ea7e:
                *(undefined4 *)pbVar16 = *puVar25;
                *puVar25 = pbVar16;
              }
              else {
                pbVar11 = pbVar12;
                if (pbVar15 <= pbVar12) {
                  pbVar11 = pbVar12 + -((int)pbVar15 * ((uint)pbVar12 / (uint)pbVar15));
                }
                puVar25 = *(undefined4 **)(pbRam2013d100 + (int)pbVar11 * 4);
                if (puVar25 != (undefined4 *)0x0) goto LAB_0c87e860;
LAB_0c8832e2:
                fVar43 = (float)(uRam2013d10c + 1);
                pbVar26 = pbRam2013d100;
                if (-1 < (int)((uint)((float)pbVar15 * fRam2013d110 < fVar43) << 0x1f))
                goto LAB_0c87ea60;
LAB_0c87e90c:
                in_r12 = (byte *)((int)pbVar15 * 2);
                if (pbVar15 < (byte *)0x3) goto LAB_0c883312;
                fVar42 = (float)FPRoundInt(fVar43 / fRam2013d110,0x20,1,0);
                pbVar26 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
                if ((*(uint *)(unaff_r7 + 0x2c) & (uint)pbVar15) != 0) {
                  in_r12 = in_r12 + 1;
                }
                if (in_r12 < pbVar26) {
                  in_r12 = pbVar26;
                }
                if (in_r12 != (byte *)0x1) goto LAB_0c87e940;
                in_r12 = (byte *)0x2;
LAB_0c882c8c:
                fVar42 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                pbVar26 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
                pbVar31 = in_r12;
                if (((byte *)0x2 < pbVar15) && (((uint)(pbVar15 + -1) & (uint)pbVar15) == 0)) {
                  if ((byte *)0x1 < pbVar26) {
                    pbVar26 = (byte *)(1 << (0x20U - LZCOUNT(pbVar26 + -1) & 0xff));
                    if (in_r12 < pbVar26) goto LAB_0c883c24;
                    goto LAB_0c883c2a;
                  }
                  if (pbVar26 <= in_r12) goto LAB_0c882cc8;
                  pbVar31 = (byte *)0x1;
LAB_0c883c32:
                  *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                  pbVar12 = (byte *)FUN_0c689664((int)pbVar31 * 4);
                  pbVar15 = pbRam2013d104;
                  pbVar26 = pbRam2013d100;
                  pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                  bVar41 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar12;
                  if (bVar41) {
                    *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                    FUN_0c688864(pbVar26,(int)pbVar15 << 2);
                    pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar26 = pbRam2013d100;
                  pbRam2013d104 = pbVar31;
                  pbVar26[0] = 0;
                  pbVar26[1] = 0;
                  pbVar26[2] = 0;
                  pbVar26[3] = 0;
                  if (pbVar31 == (byte *)0x1) {
                    pbVar15 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar12 = (byte *)0x0;
                      pbVar26 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8858c8:
                      pbVar38 = pbRam2013d108;
                      pbVar31 = pbRam2013d100 + ((uint)pbVar26 & (uint)pbVar12) * 4;
                      pbVar31[0] = 8;
                      pbVar31[1] = 0xd1;
                      pbVar31[2] = 0x13;
                      pbVar31[3] = 0x20;
                      uVar20 = (uint)pbVar26 & (uint)pbVar12;
                      pbVar31 = *(byte **)pbVar38;
                      while (pbVar26 = pbVar31, pbVar15 = pbRam2013d104, pbVar26 != (byte *)0x0) {
                        uVar28 = *(uint *)(pbVar26 + 4) & (uint)pbVar12;
                        if (uVar28 != uVar20) {
                          if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar38;
                          }
                          else {
                            *(undefined4 *)pbVar38 = *(undefined4 *)pbVar26;
                            *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar26;
                            pbVar26 = pbVar38;
                            uVar28 = uVar20;
                          }
                        }
                        uVar20 = uVar28;
                        pbVar38 = pbVar26;
                        pbVar31 = *(byte **)pbVar26;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar26 = pbRam2013d100 + iVar7;
                      pbVar26[0] = 0;
                      pbVar38 = pbRam2013d108;
                      pbVar26[1] = 0;
                      pbVar26[2] = 0;
                      pbVar26[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar31 * 4 != iVar7);
                    pbVar15 = pbRam2013d104;
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar12 = pbVar31 + -1;
                      pbVar26 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar12 & (uint)pbVar31) == 0) goto LAB_0c8858c8;
                      if (pbVar31 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
                      }
                      pbVar15 = pbRam2013d100 + (int)pbVar26 * 4;
                      pbVar15[0] = 8;
                      pbVar15[1] = 0xd1;
                      pbVar15[2] = 0x13;
                      pbVar15[3] = 0x20;
LAB_0c883ca8:
                      pbVar39 = pbVar26;
                      pbVar12 = pbVar38;
                      pbVar38 = *(byte **)pbVar12;
                      pbVar15 = pbRam2013d104;
                      if (pbVar38 != (byte *)0x0) {
                        while( true ) {
                          pbVar26 = *(byte **)(pbVar38 + 4);
                          if (pbVar31 <= pbVar26) {
                            pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
                          }
                          if (pbVar26 == pbVar39) goto LAB_0c883ca8;
                          if (*(int *)(pbRam2013d100 + (int)pbVar26 * 4) == 0) break;
                          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar38;
                          *(undefined4 *)pbVar38 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar26 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar26 * 4) = pbVar38;
                          pbVar38 = *(byte **)pbVar12;
                          pbVar15 = pbRam2013d104;
                          if (pbVar38 == (byte *)0x0) goto LAB_0c87ea52;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar26 * 4) = pbVar12;
                        goto LAB_0c883ca8;
                      }
                    }
                  }
                  goto LAB_0c87ea52;
                }
                *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
                pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                if (in_r12 < pbVar26) {
LAB_0c883c24:
                  bVar41 = pbVar15 <= pbVar26;
                  pbVar31 = pbVar26;
                  pbVar15 = pbRam2013d104;
                  if (bVar41) goto LAB_0c87ea52;
LAB_0c883c2a:
                  if (pbVar31 < (byte *)0x40000000) goto LAB_0c883c32;
                  goto LAB_0c885a04;
                }
LAB_0c882cc8:
                pbVar15 = pbRam2013d104;
                pbVar26 = pbRam2013d100;
                if (in_r12 != (byte *)0x0) goto LAB_0c883c2a;
                if (pbRam2013d100 == (byte *)0x0) {
                  pbVar26 = (byte *)0x0;
                  pbRam2013d100 = in_r12;
                }
                else {
                  pbRam2013d100 = in_r12;
                  *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                  FUN_0c688864(pbVar26,(int)pbVar15 << 2);
                  pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                  pbVar26 = pbRam2013d100;
                }
                pbVar15 = (byte *)0x0;
                pbVar39 = (byte *)0xffffffff;
                pbVar12 = *(byte **)(pbVar16 + 4);
                pbRam2013d104 = in_r12;
LAB_0c882cfe:
                pbVar12 = (byte *)((uint)pbVar12 & (uint)pbVar39);
                puVar25 = *(undefined4 **)(pbVar26 + (int)pbVar12 * 4);
                uVar20 = 0;
                if (puVar25 != (undefined4 *)0x0) goto LAB_0c87ea7e;
LAB_0c882d0e:
                *(byte **)pbVar16 = pbRam2013d108;
                pbVar31 = pbRam2013d100 + (int)pbVar12 * 4;
                pbRam2013d108 = pbVar16;
                pbVar31[0] = 8;
                pbVar31[1] = 0xd1;
                pbVar31[2] = 0x13;
                pbVar31[3] = 0x20;
                if (*(int *)pbVar16 != 0) {
                  pbVar31 = *(byte **)(*(int *)pbVar16 + 4);
                  if (uVar20 == 0) {
                    pbVar31 = (byte *)((uint)pbVar31 & (uint)pbVar39);
                  }
                  else if (pbVar15 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)pbVar15 * ((uint)pbVar31 / (uint)pbVar15));
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar16;
                }
              }
              uRam2013d10c = uRam2013d10c + 1;
LAB_0c87ea8e:
              iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
              *(int *)(unaff_r7 + 0x28) = iVar7;
              if (pbVar36 == (byte *)0x0) {
                if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
                goto LAB_0c87eee0;
              }
              pbVar16 = pbVar36;
              if (iVar7 == unaff_r7 + 400) goto code_r0x0c87eaa6;
              goto LAB_0c87e7ae;
            }
            fVar42 = fRam2013d110 * 0.0;
            fVar43 = (float)(uRam2013d10c + 1);
            if (fVar43 == fVar42 || fVar43 < fVar42 != (NAN(fVar43) || NAN(fVar42))) {
              pbVar26 = (byte *)0x1;
            }
            else {
              in_r12 = (byte *)0x0;
LAB_0c883312:
              pbVar26 = in_r12 + 1;
            }
            fVar42 = (float)FPRoundInt(fVar43 / fRam2013d110,0x20,1,0);
            in_r12 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
            if (in_r12 < pbVar26) {
              in_r12 = pbVar26;
            }
            if (in_r12 == (byte *)0x1) {
              if ((byte *)0x1 < pbVar15) {
                in_r12 = (byte *)0x2;
                goto LAB_0c882c86;
              }
              *(byte **)(unaff_r7 + 0x2c) = pbVar16;
              pbVar31 = (byte *)FUN_0c689664(8);
              pbVar16 = *(byte **)(unaff_r7 + 0x2c);
              if (pbRam2013d100 != (byte *)0x0) {
                in_r12 = (byte *)0x2;
                pbVar26 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                goto LAB_0c87e96c;
              }
              in_r12 = (byte *)0x2;
              pbRam2013d100 = pbVar31;
              pbVar31[0] = 0;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87e98c:
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d100 + iVar7;
                pbVar31[0] = 0;
                pbVar26 = pbRam2013d108;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)in_r12 * 4);
              pbVar15 = pbRam2013d104;
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar12 = in_r12 + -1;
                pbVar31 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar12 & (uint)in_r12) == 0) goto LAB_0c8842ac;
                if (in_r12 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)in_r12 * ((uint)pbVar31 / (uint)in_r12));
                }
                pbVar15 = pbRam2013d100 + (int)pbVar31 * 4;
                pbVar15[0] = 8;
                pbVar15[1] = 0xd1;
                pbVar15[2] = 0x13;
                pbVar15[3] = 0x20;
LAB_0c87e9cc:
                pbVar38 = pbVar31;
                pbVar12 = pbVar26;
                pbVar26 = *(byte **)pbVar12;
                pbVar15 = pbRam2013d104;
                if (pbVar26 != (byte *)0x0) {
                  while( true ) {
                    pbVar31 = *(byte **)(pbVar26 + 4);
                    if (in_r12 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)in_r12 * ((uint)pbVar31 / (uint)in_r12));
                    }
                    if (pbVar31 == pbVar38) goto LAB_0c87e9cc;
                    if (*(int *)(pbRam2013d100 + (int)pbVar31 * 4) == 0) break;
                    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar26;
                    *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar26;
                    pbVar26 = *(byte **)pbVar12;
                    pbVar15 = pbRam2013d104;
                    if (pbVar26 == (byte *)0x0) goto LAB_0c87ea52;
                  }
                  *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar12;
                  goto LAB_0c87e9cc;
                }
              }
            }
            else {
LAB_0c87e940:
              if (((uint)(in_r12 + -1) & (uint)in_r12) != 0) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                in_r12 = (byte *)FUN_0c14b6ec(in_r12);
                pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                pbVar15 = pbRam2013d104;
              }
              if (pbVar15 < in_r12) {
                *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                if (in_r12 < (byte *)0x40000000) {
                  pbVar31 = (byte *)FUN_0c689664((int)in_r12 << 2);
                  pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                  bVar41 = pbRam2013d100 != (byte *)0x0;
                  pbVar26 = pbRam2013d100;
                  pbRam2013d100 = pbVar31;
                  if (bVar41) {
LAB_0c87e96c:
                    pbVar31 = pbRam2013d104;
                    *(byte **)(unaff_r7 + 0x2c) = pbVar16;
                    FUN_0c688864(pbVar26,(int)pbVar31 << 2);
                    pbVar16 = *(byte **)(unaff_r7 + 0x2c);
                  }
                  pbVar31 = pbRam2013d100;
                  pbRam2013d104 = in_r12;
                  pbVar31[0] = 0;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  if (in_r12 != (byte *)0x1) goto LAB_0c87e98c;
                  pbVar15 = pbRam2013d104;
                  if (pbRam2013d108 != (byte *)0x0) {
                    pbVar12 = (byte *)0x0;
                    pbVar31 = *(byte **)(pbRam2013d108 + 4);
LAB_0c8842ac:
                    pbVar38 = pbRam2013d108;
                    pbVar26 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar12) * 4;
                    pbVar26[0] = 8;
                    pbVar26[1] = 0xd1;
                    pbVar26[2] = 0x13;
                    pbVar26[3] = 0x20;
                    uVar20 = (uint)pbVar31 & (uint)pbVar12;
                    pbVar31 = *(byte **)pbVar38;
                    while (pbVar26 = pbVar31, pbVar15 = pbRam2013d104, pbVar26 != (byte *)0x0) {
                      uVar28 = *(uint *)(pbVar26 + 4) & (uint)pbVar12;
                      if (uVar28 != uVar20) {
                        if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                          *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar38;
                        }
                        else {
                          *(undefined4 *)pbVar38 = *(undefined4 *)pbVar26;
                          *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                          **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar26;
                          pbVar26 = pbVar38;
                          uVar28 = uVar20;
                        }
                      }
                      uVar20 = uVar28;
                      pbVar38 = pbVar26;
                      pbVar31 = *(byte **)pbVar26;
                    }
                  }
                  goto LAB_0c87ea52;
                }
                goto LAB_0c885a04;
              }
LAB_0c882c86:
              if (in_r12 < pbVar15) goto LAB_0c882c8c;
            }
LAB_0c87ea52:
            pbVar39 = pbVar15 + -1;
            pbVar12 = *(byte **)(pbVar16 + 4);
            uVar20 = (uint)pbVar15 & (uint)pbVar39;
            pbVar26 = pbRam2013d100;
            goto LAB_0c87ea60;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x14);
LAB_0c87eee0:
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x28) + 1;
        pbVar26 = *(byte **)(unaff_r7 + 0x2c);
        if (-1 < (int)((uint)pbVar26[-1] << 0x1f)) goto LAB_0c87f07e;
LAB_0c87eef6:
        uVar28 = *(uint *)(pbVar26 + 3);
        pbVar26 = *(byte **)(pbVar26 + 7);
        uVar20 = uVar28;
        pbVar31 = pbVar26;
        if (uVar28 < 4) goto LAB_0c87f08c;
LAB_0c87ef04:
        pbVar31 = pbVar26 + (uVar28 - 4 & 0xfffffffc) + 4;
        pbVar36 = pbVar26;
        uVar22 = uVar28;
        do {
          pbVar16 = pbVar36 + 4;
          uVar22 = uVar22 * 0x5bd1e995 ^
                   (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar36 = pbVar16;
        } while (pbVar16 != pbVar31);
        uVar20 = uVar28 & 3;
        if (uVar20 == 2) goto LAB_0c87f098;
LAB_0c87ef38:
        if (uVar20 == 3) {
          uVar22 = uVar22 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
        }
        else if (uVar20 != 1) goto LAB_0c87ef4a;
        do {
          uVar22 = (uVar22 ^ *pbVar31) * 0x5bd1e995;
LAB_0c87ef4a:
          pbVar31 = pbRam2013d104;
          uVar20 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          pbVar36 = (byte *)(uVar20 ^ uVar20 >> 0xf);
          if (pbRam2013d104 == (byte *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
          }
          else {
            pbVar16 = pbRam2013d104 + -1;
            uVar20 = (uint)pbRam2013d104 & (uint)pbVar16;
            *(byte **)(unaff_r7 + 0x18) = pbVar16;
            *(uint *)(unaff_r7 + 0x20) = uVar20;
            if (uVar20 == 0) {
              pbVar16 = (byte *)((uint)pbVar36 & (uint)pbVar16);
            }
            else {
              pbVar16 = pbVar36;
              if (pbVar31 <= pbVar36) {
                pbVar16 = pbVar36 + -((int)pbVar31 * ((uint)pbVar36 / (uint)pbVar31));
              }
            }
            piVar21 = *(int **)(pbRam2013d100 + (int)pbVar16 * 4);
            *(int *)(unaff_r7 + 0x24) = (int)pbVar16 << 2;
            if ((piVar21 != (int *)0x0) && (piVar21 = (int *)*piVar21, piVar21 != (int *)0x0)) {
              *(byte **)(unaff_r7 + 0x1c) = pbVar26;
              do {
                pbVar26 = (byte *)piVar21[1];
                if (pbVar36 != pbVar26) {
                  if (*(int *)(unaff_r7 + 0x20) == 0) {
                    do {
                      if ((pbVar16 != (byte *)((uint)pbVar26 & *(uint *)(unaff_r7 + 0x18))) ||
                         (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c87efdc;
                      pbVar26 = (byte *)piVar21[1];
                    } while (pbVar36 != pbVar26);
                  }
                  else {
                    do {
                      if (pbVar31 <= pbVar26) {
                        pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
                      }
                      if ((pbVar16 != pbVar26) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)
                         ) goto LAB_0c87efdc;
                      pbVar26 = (byte *)piVar21[1];
                    } while (pbVar36 != pbVar26);
                  }
                }
                bVar2 = *(byte *)(piVar21 + 2);
                if ((int)((uint)bVar2 << 0x1f) < 0) {
                  if ((piVar21[3] == uVar28) &&
                     (iVar7 = FUN_0c130b48(piVar21[4],*(undefined4 *)(unaff_r7 + 0x1c),uVar28),
                     iVar7 == 0)) goto LAB_0c87f05c;
                }
                else if (uVar28 == bVar2 >> 1) {
                  if (uVar28 == 0) goto LAB_0c87f05c;
                  pcVar14 = (char *)(*(int *)(unaff_r7 + 0x1c) + -1);
                  piVar34 = piVar21 + 2;
                  while( true ) {
                    piVar34 = (int *)((int)piVar34 + 1);
                    pcVar14 = pcVar14 + 1;
                    if (*(char *)piVar34 != *pcVar14) break;
                    if ((char *)((int)(piVar21 + 2) + ((uint)(bVar2 >> 1) - (int)piVar34)) ==
                        (char *)0x0) goto LAB_0c87f05c;
                  }
                }
                piVar21 = (int *)*piVar21;
              } while (piVar21 != (int *)0x0);
            }
          }
LAB_0c87efdc:
          in_r12 = (byte *)FUN_0c689664(0x18);
          unaff_r6 = in_r12 + 8;
          if (unaff_r6 != (byte *)0x0) {
            iVar7 = *(int *)(unaff_r7 + 0x2c);
            if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
              uVar20 = *(uint *)(iVar7 + 3);
              uVar9 = *(undefined4 *)(iVar7 + 7);
              if (uVar20 < 0xb) {
                in_r12[8] = (byte)(uVar20 << 1);
                pbVar26 = in_r12 + 9;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
                if (0xffffffef < uVar20) goto LAB_0c885a04;
                uVar28 = uVar20 + 0x10 & 0xfffffff0;
                *(uint *)(unaff_r7 + 0x20) = uVar28;
                pbVar26 = (byte *)FUN_0c689664(uVar28);
                uVar28 = *(uint *)(unaff_r7 + 0x20);
                *(byte **)(in_r12 + 0x10) = pbVar26;
                *(uint *)(in_r12 + 8) = uVar28 | 1;
                uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
                *(uint *)(in_r12 + 0xc) = uVar20;
              }
              func_0x0c4c7d80(pbVar26,uVar9,uVar20 + 1);
            }
            else {
              uVar9 = *(undefined4 *)(iVar7 + 3);
              uVar10 = *(undefined4 *)(iVar7 + 7);
              *(undefined4 *)unaff_r6 = *(undefined4 *)(iVar7 + -1);
              *(undefined4 *)(in_r12 + 0xc) = uVar9;
              *(undefined4 *)(in_r12 + 0x10) = uVar10;
            }
            in_r12[0x14] = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0xb);
          }
          fVar42 = fRam2013d110;
          fVar44 = (float)(uRam2013d10c + 1);
          fVar43 = (float)pbVar31 * fRam2013d110;
          *(byte **)(in_r12 + 4) = pbVar36;
          in_r12[0] = 0;
          in_r12[1] = 0;
          in_r12[2] = 0;
          in_r12[3] = 0;
          if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
            if (pbVar31 == (byte *)0x0) {
              pbVar26 = (byte *)0x1;
              goto LAB_0c87f64a;
            }
            iVar7 = *(int *)(unaff_r7 + 0x24);
            pbVar26 = pbRam2013d100;
LAB_0c87f044:
            puVar25 = *(undefined4 **)(pbVar26 + iVar7);
            if (puVar25 != (undefined4 *)0x0) goto LAB_0c87f04c;
LAB_0c87f778:
            *(byte **)in_r12 = pbRam2013d108;
            pbVar26 = pbVar26 + *(int *)(unaff_r7 + 0x24);
            pbRam2013d108 = in_r12;
            pbVar26[0] = 8;
            pbVar26[1] = 0xd1;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            if (*(int *)in_r12 != 0) {
              pbVar26 = *(byte **)(*(int *)in_r12 + 4);
              if (((uint)pbVar31 & (uint)(pbVar31 + -1)) == 0) {
                pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar31 + -1));
              }
              else if (pbVar31 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
              }
              *(byte **)(pbRam2013d100 + (int)pbVar26 * 4) = in_r12;
            }
          }
          else {
            pbVar26 = (byte *)((int)pbVar31 * 2);
            if (pbVar31 < (byte *)0x3) {
              pbVar26 = pbVar26 + 1;
            }
            else if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
              pbVar26 = pbVar26 + 1;
            }
LAB_0c87f64a:
            fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
            unaff_r6 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
            if (unaff_r6 < pbVar26) {
              unaff_r6 = pbVar26;
            }
            if (unaff_r6 == (byte *)0x1) {
              if ((byte *)0x1 < pbRam2013d104) {
                unaff_r6 = (byte *)0x2;
                goto LAB_0c88040e;
              }
              pbVar31 = (byte *)FUN_0c689664(8);
              if (pbRam2013d100 != (byte *)0x0) {
                unaff_r6 = (byte *)0x2;
                pbVar26 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                goto LAB_0c87f694;
              }
              unaff_r6 = (byte *)0x2;
              pbRam2013d100 = pbVar31;
              pbVar31[0] = 0;
              pbVar31[1] = 0;
              pbVar31[2] = 0;
              pbVar31[3] = 0;
              pbRam2013d104 = (byte *)0x2;
LAB_0c87f6b0:
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d100 + iVar7;
                pbVar31[0] = 0;
                pbVar16 = pbRam2013d108;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)unaff_r6 * 4 - iVar7 != 0);
              if (pbRam2013d108 != (byte *)0x0) {
                pbVar26 = unaff_r6 + -1;
                pbVar31 = *(byte **)(pbRam2013d108 + 4);
                if (((uint)pbVar26 & (uint)unaff_r6) != 0) {
                  if (unaff_r6 <= pbVar31) {
                    pbVar31 = pbVar31 + -((int)unaff_r6 * ((uint)pbVar31 / (uint)unaff_r6));
                  }
                  pbVar26 = pbRam2013d100 + (int)pbVar31 * 4;
                  pbVar26[0] = 8;
                  pbVar26[1] = 0xd1;
                  pbVar26[2] = 0x13;
                  pbVar26[3] = 0x20;
                  pbVar26 = *(byte **)pbVar16;
joined_r0x0c87f6ee:
                  if (pbVar26 != (byte *)0x0) {
                    do {
                      pbVar15 = pbVar26;
                      pbVar12 = *(byte **)(pbVar15 + 4);
                      if (unaff_r6 <= pbVar12) {
                        pbVar12 = pbVar12 + -((int)unaff_r6 * ((uint)pbVar12 / (uint)unaff_r6));
                      }
                      if (pbVar12 != pbVar31) {
                        if (*(int *)(pbRam2013d100 + (int)pbVar12 * 4) != 0) goto code_r0x0c87f712;
                        *(byte **)(pbRam2013d100 + (int)pbVar12 * 4) = pbVar16;
                      }
                      pbVar26 = *(byte **)pbVar15;
                      pbVar16 = pbVar15;
                      pbVar31 = pbVar12;
                      if (*(byte **)pbVar15 == (byte *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c87f752;
                }
LAB_0c8812ae:
                pbVar15 = pbRam2013d108;
                pbVar16 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar26) * 4;
                pbVar16[0] = 8;
                pbVar16[1] = 0xd1;
                pbVar16[2] = 0x13;
                pbVar16[3] = 0x20;
                uVar20 = (uint)pbVar31 & (uint)pbVar26;
                pbVar31 = *(byte **)pbVar15;
                while (pbVar16 = pbVar31, pbVar16 != (byte *)0x0) {
                  uVar28 = *(uint *)(pbVar16 + 4) & (uint)pbVar26;
                  if (uVar28 != uVar20) {
                    if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar15;
                    }
                    else {
                      *(undefined4 *)pbVar15 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar16;
                      pbVar16 = pbVar15;
                      uVar28 = uVar20;
                    }
                  }
                  uVar20 = uVar28;
                  pbVar15 = pbVar16;
                  pbVar31 = *(byte **)pbVar16;
                }
              }
            }
            else {
              if (((uint)(unaff_r6 + -1) & (uint)unaff_r6) != 0) {
                unaff_r6 = (byte *)FUN_0c14b6ec(unaff_r6);
              }
              if (pbRam2013d104 < unaff_r6) {
                pbVar31 = pbRam2013d104;
                if ((byte *)0x3fffffff < unaff_r6) goto LAB_0c885a04;
                pbVar31 = (byte *)FUN_0c689664((int)unaff_r6 << 2);
                bVar41 = pbRam2013d100 != (byte *)0x0;
                pbVar26 = pbRam2013d100;
                pbRam2013d100 = pbVar31;
                if (bVar41) {
LAB_0c87f694:
                  FUN_0c688864(pbVar26,(int)pbRam2013d104 << 2);
                }
                pbVar26 = (byte *)0x0;
                pbVar31 = pbRam2013d100;
                pbRam2013d104 = unaff_r6;
                pbVar31[0] = 0;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                if (unaff_r6 != (byte *)0x1) goto LAB_0c87f6b0;
                if (pbRam2013d108 != (byte *)0x0) {
                  pbVar31 = *(byte **)(pbRam2013d108 + 4);
                  goto LAB_0c8812ae;
                }
              }
              else {
LAB_0c88040e:
                pbVar31 = pbRam2013d104;
                if (unaff_r6 < pbRam2013d104) {
                  fVar42 = (float)FPRoundInt((float)uRam2013d10c / fRam2013d110,0x20,1,0);
                  pbVar16 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
                  pbVar26 = unaff_r6;
                  if ((pbRam2013d104 < (byte *)0x3) ||
                     (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) != 0)) {
                    pbVar16 = (byte *)FUN_0c14b6ec();
                    if (unaff_r6 < pbVar16) {
LAB_0c88052e:
                      pbVar26 = pbVar16;
                      if (pbVar31 <= pbVar16) goto LAB_0c87f752;
                    }
                    else {
LAB_0c881a12:
                      pbVar16 = pbRam2013d100;
                      if (unaff_r6 == (byte *)0x0) {
                        if (pbRam2013d100 == (byte *)0x0) {
                          pbVar26 = (byte *)0x0;
                          pbRam2013d100 = unaff_r6;
                        }
                        else {
                          pbRam2013d100 = unaff_r6;
                          FUN_0c688864(pbVar16,(int)pbRam2013d104 << 2);
                          pbVar26 = pbRam2013d100;
                        }
                        iVar7 = (int)pbVar36 << 2;
                        pbVar31 = (byte *)0x0;
                        pbRam2013d104 = unaff_r6;
                        *(int *)(unaff_r7 + 0x24) = iVar7;
                        goto LAB_0c87f044;
                      }
                    }
LAB_0c880458:
                    if ((byte *)0x3fffffff < pbVar26) goto LAB_0c885a04;
                  }
                  else {
                    if ((byte *)0x1 < pbVar16) {
                      pbVar16 = (byte *)(1 << (0x20U - LZCOUNT(pbVar16 + -1) & 0xff));
                      if (unaff_r6 < pbVar16) goto LAB_0c88052e;
                      goto LAB_0c880458;
                    }
                    if (pbVar16 <= unaff_r6) goto LAB_0c881a12;
                    pbVar26 = (byte *)0x1;
                  }
                  pbVar16 = (byte *)FUN_0c689664((int)pbVar26 * 4);
                  pbVar31 = pbRam2013d100;
                  bVar41 = pbRam2013d100 != (byte *)0x0;
                  pbRam2013d100 = pbVar16;
                  if (bVar41) {
                    FUN_0c688864(pbVar31,(int)pbRam2013d104 << 2);
                  }
                  pbVar16 = (byte *)0x0;
                  pbVar31 = pbRam2013d100;
                  pbRam2013d104 = pbVar26;
                  pbVar31[0] = 0;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  if (pbVar26 == (byte *)0x1) {
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar31 = *(byte **)(pbRam2013d108 + 4);
LAB_0c88535a:
                      pbVar15 = pbRam2013d108;
                      pbVar26 = pbRam2013d100 + ((uint)pbVar31 & (uint)pbVar16) * 4;
                      pbVar26[0] = 8;
                      pbVar26[1] = 0xd1;
                      pbVar26[2] = 0x13;
                      pbVar26[3] = 0x20;
                      uVar20 = (uint)pbVar31 & (uint)pbVar16;
                      pbVar31 = *(byte **)pbVar15;
                      while (pbVar26 = pbVar31, pbVar26 != (byte *)0x0) {
                        uVar28 = *(uint *)(pbVar26 + 4) & (uint)pbVar16;
                        if (uVar28 != uVar20) {
                          if (*(int *)(pbRam2013d100 + uVar28 * 4) == 0) {
                            *(byte **)(pbRam2013d100 + uVar28 * 4) = pbVar15;
                          }
                          else {
                            *(undefined4 *)pbVar15 = *(undefined4 *)pbVar26;
                            *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d100 + uVar28 * 4);
                            **(undefined4 **)(pbRam2013d100 + uVar28 * 4) = pbVar26;
                            pbVar26 = pbVar15;
                            uVar28 = uVar20;
                          }
                        }
                        uVar20 = uVar28;
                        pbVar15 = pbVar26;
                        pbVar31 = *(byte **)pbVar26;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar31 = pbRam2013d100 + iVar7;
                      pbVar31[0] = 0;
                      pbVar15 = pbRam2013d108;
                      pbVar31[1] = 0;
                      pbVar31[2] = 0;
                      pbVar31[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)pbVar26 * 4 != iVar7);
                    if (pbRam2013d108 != (byte *)0x0) {
                      pbVar16 = pbVar26 + -1;
                      pbVar31 = *(byte **)(pbRam2013d108 + 4);
                      if (((uint)pbVar16 & (uint)pbVar26) == 0) goto LAB_0c88535a;
                      if (pbVar26 <= pbVar31) {
                        pbVar31 = pbVar31 + -((int)pbVar26 * ((uint)pbVar31 / (uint)pbVar26));
                      }
                      pbVar16 = pbRam2013d100 + (int)pbVar31 * 4;
                      pbVar16[0] = 8;
                      pbVar16[1] = 0xd1;
                      pbVar16[2] = 0x13;
                      pbVar16[3] = 0x20;
LAB_0c8804d4:
                      pbVar12 = pbVar31;
                      pbVar16 = pbVar15;
                      pbVar15 = *(byte **)pbVar16;
                      if (pbVar15 != (byte *)0x0) {
                        while( true ) {
                          pbVar31 = *(byte **)(pbVar15 + 4);
                          if (pbVar26 <= pbVar31) {
                            pbVar31 = pbVar31 + -((int)pbVar26 * ((uint)pbVar31 / (uint)pbVar26));
                          }
                          if (pbVar31 == pbVar12) goto LAB_0c8804d4;
                          if (*(int *)(pbRam2013d100 + (int)pbVar31 * 4) == 0) break;
                          *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
                          *(undefined4 *)pbVar15 =
                               **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4);
                          **(undefined4 **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar15;
                          pbVar15 = *(byte **)pbVar16;
                          if (pbVar15 == (byte *)0x0) goto LAB_0c87f752;
                        }
                        *(byte **)(pbRam2013d100 + (int)pbVar31 * 4) = pbVar16;
                        goto LAB_0c8804d4;
                      }
                    }
                  }
                }
              }
            }
LAB_0c87f752:
            pbVar31 = pbRam2013d104;
            pbVar26 = pbRam2013d100;
            if (((uint)(pbRam2013d104 + -1) & (uint)pbRam2013d104) == 0) {
              pbVar36 = (byte *)((uint)pbVar36 & (uint)(pbRam2013d104 + -1));
LAB_0c8800fa:
              iVar7 = (int)pbVar36 << 2;
              *(int *)(unaff_r7 + 0x24) = iVar7;
              goto LAB_0c87f044;
            }
            if (pbVar36 < pbRam2013d104) goto LAB_0c8800fa;
            iVar7 = ((int)pbVar36 - (int)pbRam2013d104 * ((uint)pbVar36 / (uint)pbRam2013d104)) * 4;
            *(int *)(unaff_r7 + 0x24) = iVar7;
            puVar25 = *(undefined4 **)(pbVar26 + iVar7);
            if (puVar25 == (undefined4 *)0x0) goto LAB_0c87f778;
LAB_0c87f04c:
            *(undefined4 *)in_r12 = *puVar25;
            *puVar25 = in_r12;
          }
          uRam2013d10c = uRam2013d10c + 1;
LAB_0c87f05c:
          iVar7 = *(int *)(unaff_r7 + 0x28) + 0x10;
          *(int *)(unaff_r7 + 0x28) = iVar7;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 0x10;
          if (iVar7 == unaff_r7 + 400) goto LAB_0c87eae8;
          pbVar26 = *(byte **)(unaff_r7 + 0x2c);
          if ((int)((uint)pbVar26[-1] << 0x1f) < 0) goto LAB_0c87eef6;
LAB_0c87f07e:
          uVar28 = (uint)(**(byte **)(unaff_r7 + 0x28) >> 1);
          uVar20 = uVar28;
          pbVar31 = pbVar26;
          if (3 < uVar28) goto LAB_0c87ef04;
LAB_0c87f08c:
          uVar22 = uVar20;
          uVar28 = uVar20;
          pbVar26 = pbVar31;
          if (uVar20 != 2) goto LAB_0c87ef38;
LAB_0c87f098:
          uVar22 = uVar22 ^ (uint)pbVar31[1] << 8;
        } while( true );
      }
      goto LAB_0c87ed92;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x24);
LAB_0c87ed92:
  pbVar31 = pbRam2013d118;
  puVar25 = *(undefined4 **)(unaff_r7 + 0x28) + 4;
  *(undefined4 **)(unaff_r7 + 0x2c) = puVar25;
  unaff_r6 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
  do {
    pbVar26 = pbVar31;
    if (pbVar31 != (byte *)0x0) {
      pbVar36 = pbVar31 + -1;
      if (((uint)pbVar31 & (uint)pbVar36) == 0) {
        pbVar16 = (byte *)((uint)unaff_r6 & (uint)pbVar36);
      }
      else {
        pbVar16 = unaff_r6;
        if (pbVar31 <= unaff_r6) {
          pbVar16 = unaff_r6 + -((int)pbVar31 * ((uint)unaff_r6 / (uint)pbVar31));
        }
      }
      pbVar26 = (byte *)((int)pbVar16 << 2);
      if ((*(int **)(pbRam2013d114 + (int)pbVar16 * 4) != (int *)0x0) &&
         (piVar21 = (int *)**(int **)(pbRam2013d114 + (int)pbVar16 * 4), piVar21 != (int *)0x0)) {
        if (((uint)pbVar31 & (uint)pbVar36) == 0) {
          do {
            if (unaff_r6 == (byte *)piVar21[1]) {
              if (unaff_r6 == (byte *)piVar21[2]) {
                puVar6 = *(uint **)(unaff_r7 + 0x2c);
                pbVar31 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else if ((byte *)((uint)piVar21[1] & (uint)pbVar36) != pbVar16) break;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            pbVar36 = (byte *)piVar21[1];
            if (unaff_r6 == pbVar36) {
              if (unaff_r6 == (byte *)piVar21[2]) {
                puVar6 = *(uint **)(unaff_r7 + 0x2c);
                pbVar31 = pbRam2013d118;
                goto joined_r0x0c87eed6;
              }
            }
            else {
              if (pbVar31 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar31 * ((uint)pbVar36 / (uint)pbVar31));
              }
              if (pbVar16 != pbVar36) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
    pbVar36 = (byte *)FUN_0c689664(0x18);
    if (pbVar36 + 8 != (byte *)0x0) {
      *(undefined4 *)(pbVar36 + 8) = puVar25[-4];
      if ((int)((uint)*(byte *)(puVar25 + -3) << 0x1f) < 0) {
        uVar20 = puVar25[-2];
        *(undefined4 *)(unaff_r7 + 0x28) = puVar25[-1];
        if (uVar20 < 0xb) {
          pbVar36[0xc] = (byte)(uVar20 << 1);
          pbVar16 = pbVar36 + 0xd;
        }
        else {
          *(byte **)(unaff_r7 + 0x18) = pbVar36 + 8;
          if (0xffffffef < uVar20) goto LAB_0c885a04;
          uVar28 = uVar20 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar20;
          *(uint *)(unaff_r7 + 0x20) = uVar28;
          pbVar16 = (byte *)FUN_0c689664(uVar28);
          uVar28 = *(uint *)(unaff_r7 + 0x20);
          iVar7 = *(int *)(unaff_r7 + 0x18);
          uVar20 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar7 + 8) = uVar20;
          *(byte **)(iVar7 + 0xc) = pbVar16;
          *(uint *)(iVar7 + 4) = uVar28 | 1;
        }
        func_0x0c4c7d80(pbVar16,*(undefined4 *)(unaff_r7 + 0x28),uVar20 + 1);
      }
      else {
        uVar10 = puVar25[-1];
        uVar9 = puVar25[-2];
        *(undefined4 *)(pbVar36 + 0xc) = puVar25[-3];
        *(undefined4 *)(pbVar36 + 0x10) = uVar9;
        *(undefined4 *)(pbVar36 + 0x14) = uVar10;
      }
    }
    pbVar36[0] = 0;
    fVar42 = fRam2013d124;
    pbVar36[1] = 0;
    pbVar36[2] = 0;
    pbVar36[3] = 0;
    fVar44 = (float)(uRam2013d120 + 1);
    fVar43 = (float)pbVar31 * fRam2013d124;
    *(byte **)(pbVar36 + 4) = unaff_r6;
    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
      pbVar16 = pbRam2013d114;
      if (pbVar31 == (byte *)0x0) {
        pbVar26 = (byte *)0x1;
        goto LAB_0c87ff8a;
      }
LAB_0c87ee8e:
      puVar4 = *(undefined4 **)(pbVar16 + (int)pbVar26);
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c87ee98;
LAB_0c880084:
      pbVar15 = pbVar36;
      *(byte **)pbVar36 = pbRam2013d11c;
      pbRam2013d11c = pbVar15;
      pbVar16 = pbVar16 + (int)pbVar26;
      pbVar16[0] = 0x1c;
      pbVar16[1] = 0xd1;
      pbVar16[2] = 0x13;
      pbVar16[3] = 0x20;
      if (*(int *)pbVar36 != 0) {
        pbVar26 = *(byte **)(*(int *)pbVar36 + 4);
        if (((uint)pbVar31 & (uint)(pbVar31 + -1)) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar31 + -1));
        }
        else if (pbVar31 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
        }
        *(byte **)(pbRam2013d114 + (int)pbVar26 * 4) = pbVar36;
      }
    }
    else {
      pbVar26 = (byte *)((int)pbVar31 * 2);
      if (pbVar31 < (byte *)0x3) {
        pbVar26 = pbVar26 + 1;
      }
      else if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
        pbVar26 = pbVar26 + 1;
      }
LAB_0c87ff8a:
      fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
      pbVar15 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pbVar15 < pbVar26) {
        pbVar15 = pbVar26;
      }
      if (pbVar15 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d118) {
          pbVar15 = (byte *)0x2;
          goto LAB_0c8807b8;
        }
        pbVar31 = (byte *)FUN_0c689664(8);
        if (pbRam2013d114 != (byte *)0x0) {
          pbVar15 = (byte *)0x2;
          pbVar26 = pbRam2013d114;
          pbRam2013d114 = pbVar31;
          goto LAB_0c87ffd2;
        }
        pbRam2013d114 = pbVar31;
        pbVar31[0] = 0;
        pbVar31[1] = 0;
        pbVar31[2] = 0;
        pbVar31[3] = 0;
        pbVar15 = (byte *)0x2;
        pbRam2013d118 = (byte *)0x2;
LAB_0c87ffec:
        iVar7 = 4;
        do {
          pbVar31 = pbRam2013d114 + iVar7;
          pbVar31[0] = 0;
          pbVar26 = pbRam2013d11c;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)pbVar15 * 4);
        if (pbRam2013d11c != (byte *)0x0) {
          pbVar16 = pbVar15 + -1;
          pbVar31 = *(byte **)(pbRam2013d11c + 4);
          if (((uint)pbVar16 & (uint)pbVar15) == 0) goto LAB_0c88150c;
          if (pbVar15 <= pbVar31) {
            pbVar31 = pbVar31 + -((int)pbVar15 * ((uint)pbVar31 / (uint)pbVar15));
          }
          pbVar16 = pbRam2013d114 + (int)pbVar31 * 4;
          pbVar16[0] = 0x1c;
          pbVar16[1] = 0xd1;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
LAB_0c880020:
          pbVar12 = pbVar31;
          pbVar16 = pbVar26;
          pbVar26 = *(byte **)pbVar16;
          if (pbVar26 != (byte *)0x0) {
            while( true ) {
              pbVar31 = *(byte **)(pbVar26 + 4);
              if (pbVar15 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar15 * ((uint)pbVar31 / (uint)pbVar15));
              }
              if (pbVar31 == pbVar12) goto LAB_0c880020;
              if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
              *(undefined4 *)pbVar16 = *(undefined4 *)pbVar26;
              *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
              **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar26;
              pbVar26 = *(byte **)pbVar16;
              if (pbVar26 == (byte *)0x0) goto LAB_0c880062;
            }
            *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar16;
            goto LAB_0c880020;
          }
        }
      }
      else {
        if (((uint)(pbVar15 + -1) & (uint)pbVar15) != 0) {
          pbVar15 = (byte *)FUN_0c14b6ec(pbVar15);
        }
        if (pbRam2013d118 < pbVar15) {
          pbVar31 = pbRam2013d118;
          if ((byte *)0x3fffffff < pbVar15) goto LAB_0c885a04;
          pbVar31 = (byte *)FUN_0c689664((int)pbVar15 << 2);
          bVar41 = pbRam2013d114 != (byte *)0x0;
          pbVar26 = pbRam2013d114;
          pbRam2013d114 = pbVar31;
          if (bVar41) {
LAB_0c87ffd2:
            FUN_0c688864(pbVar26,(int)pbRam2013d118 << 2);
          }
          pbVar31 = pbRam2013d114;
          pbRam2013d118 = pbVar15;
          pbVar31[0] = 0;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          if (pbVar15 != (byte *)0x1) goto LAB_0c87ffec;
          if (pbRam2013d11c != (byte *)0x0) {
            pbVar16 = (byte *)0x0;
            pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c88150c:
            pbVar15 = pbRam2013d11c;
            pbVar26 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar16) * 4;
            pbVar26[0] = 0x1c;
            pbVar26[1] = 0xd1;
            pbVar26[2] = 0x13;
            pbVar26[3] = 0x20;
            uVar20 = (uint)pbVar31 & (uint)pbVar16;
            pbVar31 = *(byte **)pbVar15;
            while (pbVar26 = pbVar31, pbVar26 != (byte *)0x0) {
              uVar28 = *(uint *)(pbVar26 + 4) & (uint)pbVar16;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                  *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar15;
                }
                else {
                  *(undefined4 *)pbVar15 = *(undefined4 *)pbVar26;
                  *(undefined4 *)pbVar26 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar26;
                  pbVar26 = pbVar15;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              pbVar15 = pbVar26;
              pbVar31 = *(byte **)pbVar26;
            }
          }
        }
        else {
LAB_0c8807b8:
          pbVar31 = pbRam2013d118;
          if (pbVar15 < pbRam2013d118) {
            fVar42 = (float)FPRoundInt((float)uRam2013d120 / fRam2013d124,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
            if ((pbRam2013d118 < (byte *)0x3) ||
               (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar15 < pbVar26) {
LAB_0c8808ce:
                pbVar15 = pbVar26;
                if (pbVar31 <= pbVar26) goto LAB_0c880062;
              }
              else {
LAB_0c881b04:
                pbVar26 = pbRam2013d114;
                if (pbVar15 == (byte *)0x0) {
                  if (pbRam2013d114 == (byte *)0x0) {
                    pbVar16 = (byte *)0x0;
                    pbRam2013d114 = pbVar15;
                  }
                  else {
                    pbRam2013d114 = pbVar15;
                    FUN_0c688864(pbVar26,(int)pbRam2013d118 << 2);
                    pbVar16 = pbRam2013d114;
                  }
                  pbVar31 = (byte *)0x0;
                  pbVar26 = (byte *)((int)unaff_r6 << 2);
                  pbRam2013d118 = (byte *)0x0;
                  goto LAB_0c87ee8e;
                }
              }
LAB_0c8807fe:
              if ((byte *)0x3fffffff < pbVar15) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar26 = (byte *)(1 << (0x20U - LZCOUNT(pbVar26 + -1) & 0xff));
                if (pbVar15 < pbVar26) goto LAB_0c8808ce;
                goto LAB_0c8807fe;
              }
              if (pbVar26 <= pbVar15) goto LAB_0c881b04;
              pbVar15 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar15;
            pbVar16 = (byte *)FUN_0c689664((int)pbVar15 * 4);
            pbVar26 = pbRam2013d118;
            pbVar31 = pbRam2013d114;
            pbVar12 = *(byte **)(unaff_r7 + 0x28);
            bVar41 = pbRam2013d114 != (byte *)0x0;
            pbRam2013d114 = pbVar16;
            if (bVar41) {
              *(byte **)(unaff_r7 + 0x28) = pbVar12;
              FUN_0c688864(pbVar31,(int)pbVar26 << 2);
              pbVar12 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar31 = pbRam2013d114;
            pbRam2013d118 = pbVar12;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            if (pbVar12 == (byte *)0x1) {
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
LAB_0c885132:
                pbVar15 = pbRam2013d11c;
                pbVar16 = pbRam2013d114 + ((uint)pbVar31 & (uint)pbVar26) * 4;
                pbVar16[0] = 0x1c;
                pbVar16[1] = 0xd1;
                pbVar16[2] = 0x13;
                pbVar16[3] = 0x20;
                uVar20 = (uint)pbVar31 & (uint)pbVar26;
                pbVar31 = *(byte **)pbVar15;
                while (pbVar16 = pbVar31, pbVar16 != (byte *)0x0) {
                  uVar28 = (uint)pbVar26 & *(uint *)(pbVar16 + 4);
                  if (uVar28 != uVar20) {
                    if (*(int *)(pbRam2013d114 + uVar28 * 4) == 0) {
                      *(byte **)(pbRam2013d114 + uVar28 * 4) = pbVar15;
                    }
                    else {
                      *(undefined4 *)pbVar15 = *(undefined4 *)pbVar16;
                      *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d114 + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d114 + uVar28 * 4) = pbVar16;
                      uVar28 = uVar20;
                      pbVar16 = pbVar15;
                    }
                  }
                  uVar20 = uVar28;
                  pbVar15 = pbVar16;
                  pbVar31 = *(byte **)pbVar16;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar31 = pbRam2013d114 + iVar7;
                pbVar31[0] = 0;
                pbVar16 = pbRam2013d11c;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)pbVar15 * 4 - iVar7 != 0);
              if (pbRam2013d11c != (byte *)0x0) {
                pbVar26 = pbVar12 + -1;
                pbVar31 = *(byte **)(pbRam2013d11c + 4);
                if (((uint)pbVar26 & (uint)pbVar12) == 0) goto LAB_0c885132;
                if (pbVar12 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar12 * ((uint)pbVar31 / (uint)pbVar12));
                }
                pbVar26 = pbRam2013d114 + (int)pbVar31 * 4;
                pbVar26[0] = 0x1c;
                pbVar26[1] = 0xd1;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
LAB_0c880874:
                pbVar15 = pbVar31;
                pbVar26 = pbVar16;
                pbVar16 = *(byte **)pbVar26;
                if (pbVar16 != (byte *)0x0) {
                  while( true ) {
                    pbVar31 = *(byte **)(pbVar16 + 4);
                    if (pbVar12 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar12 * ((uint)pbVar31 / (uint)pbVar12));
                    }
                    if (pbVar31 == pbVar15) goto LAB_0c880874;
                    if (*(int *)(pbRam2013d114 + (int)pbVar31 * 4) == 0) break;
                    *(undefined4 *)pbVar26 = *(undefined4 *)pbVar16;
                    *(undefined4 *)pbVar16 = **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar16;
                    pbVar16 = *(byte **)pbVar26;
                    if (pbVar16 == (byte *)0x0) goto LAB_0c880062;
                  }
                  *(byte **)(pbRam2013d114 + (int)pbVar31 * 4) = pbVar26;
                  goto LAB_0c880874;
                }
              }
            }
          }
        }
      }
LAB_0c880062:
      pbVar31 = pbRam2013d118;
      pbVar16 = pbRam2013d114;
      if (((uint)(pbRam2013d118 + -1) & (uint)pbRam2013d118) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d118 + -1));
LAB_0c8800b6:
        pbVar26 = (byte *)((int)unaff_r6 << 2);
        goto LAB_0c87ee8e;
      }
      if (unaff_r6 < pbRam2013d118) goto LAB_0c8800b6;
      pbVar26 = (byte *)(((int)unaff_r6 -
                         (int)pbRam2013d118 * ((uint)unaff_r6 / (uint)pbRam2013d118)) * 4);
      puVar4 = *(undefined4 **)(pbRam2013d114 + (int)pbVar26);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c880084;
LAB_0c87ee98:
      *(undefined4 *)pbVar36 = *puVar4;
      *puVar4 = pbVar36;
    }
    uRam2013d120 = uRam2013d120 + 1;
    puVar6 = *(uint **)(unaff_r7 + 0x2c);
    pbVar31 = pbRam2013d118;
joined_r0x0c87eed6:
    pbRam2013d118 = pbVar31;
    if (puVar6 == unaff_r11) goto LAB_0c87e682;
    puVar25 = puVar25 + 4;
    unaff_r6 = (byte *)puVar25[-4];
    *(undefined4 **)(unaff_r7 + 0x2c) = puVar25;
  } while( true );
code_r0x0c87eaa6:
  bVar2 = pbVar36[8];
  pbVar31 = *(byte **)pbVar36;
  while( true ) {
    pbVar26 = pbVar31;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(pbVar36 + 0x10),*(uint *)(pbVar36 + 8) & 0xfffffffe);
      FUN_0c688864(pbVar36,0x18);
    }
    else {
      FUN_0c688864(pbVar36,0x18);
    }
    if (pbVar26 == (byte *)0x0) break;
    bVar2 = pbVar26[8];
    pbVar31 = *(byte **)pbVar26;
    pbVar36 = pbVar26;
  }
LAB_0c87eae8:
  pbVar31 = (byte *)(unaff_r7 + 400);
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x50) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x58),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x50) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f) < 0) goto LAB_0c884b72;
LAB_0c87eb00:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f)) goto LAB_0c87eb0c;
LAB_0c884b8c:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x38),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x30) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f) < 0) goto LAB_0c884ba6;
LAB_0c87eb18:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f)) goto LAB_0c87eb22;
LAB_0c884bbe:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x18),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x10) & 0xfffffffe);
    bVar2 = **(byte **)(unaff_r7 + 0x14);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x40) << 0x1f)) goto LAB_0c87eb00;
LAB_0c884b72:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x48),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x40) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x30) << 0x1f) < 0) goto LAB_0c884b8c;
LAB_0c87eb0c:
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x20) << 0x1f)) goto LAB_0c87eb18;
LAB_0c884ba6:
    FUN_0c688864(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x28),
                 *(uint *)(*(int *)(unaff_r7 + 0x14) + 0x20) & 0xfffffffe);
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10) << 0x1f) < 0) goto LAB_0c884bbe;
LAB_0c87eb22:
    bVar2 = **(byte **)(unaff_r7 + 0x14);
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864((*(uint **)(unaff_r7 + 0x14))[2],**(uint **)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  pbVar36 = (byte *)0x0;
  pbVar31[0] = 0;
  pbVar31[1] = 0;
  pbVar31[2] = 0;
  pbVar31[3] = 0;
  *(undefined4 *)(unaff_r7 + 0x194) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x1a4) = 0x14;
  uVar9 = uRam2cca677c;
  *(undefined4 *)(unaff_r7 + 0x199) = uRam2cca6780;
  *(undefined4 *)(unaff_r7 + 0x195) = uVar9;
  uVar9 = uRam2cca6788;
  *(undefined4 *)(unaff_r7 + 0x1a9) = uRam2cca678c;
  uVar3 = uRam2cca6790;
  *(undefined4 *)(unaff_r7 + 0x1a5) = uVar9;
  *(undefined2 *)(unaff_r7 + 0x1ad) = uVar3;
  uVar9 = uRam2cca6794;
  *(undefined4 *)(unaff_r7 + 0x1b9) = uRam2cca6798;
  uVar1 = uRam2cca679c;
  *(undefined4 *)(unaff_r7 + 0x1b4) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x1bd) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1b5) = uVar9;
  uVar10 = uRam2cca67a4;
  uVar9 = uRam2cca67a0;
  *(undefined1 *)(unaff_r7 + 0x1cd) = uRam2cca67a8;
  *(undefined4 *)(unaff_r7 + 0x1a0) = 1;
  *(undefined4 *)(unaff_r7 + 0x1c0) = 3;
  *(undefined4 *)(unaff_r7 + 0x1c4) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x1c9) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x1c5) = uVar9;
  *(undefined1 *)(unaff_r7 + 0x19d) = 0;
  *(undefined2 *)(unaff_r7 + 0x1af) = 0x200;
  *(undefined1 *)(unaff_r7 + 0x1be) = 0;
  *(undefined1 *)(unaff_r7 + 0x1ce) = 0;
  *(undefined4 *)(unaff_r7 + 0x1d0) = 4;
  *(undefined4 *)(unaff_r7 + 0x1e0) = 5;
  uVar9 = uRam2cb40904;
  in_r12 = (byte *)0x2013d0ec;
  *(undefined1 *)(unaff_r7 + 0x1d9) = uRam2cb40908;
  uVar3 = uRam2cb436e4;
  *(undefined4 *)(unaff_r7 + 0x1e4) = 6;
  *(undefined2 *)(unaff_r7 + 0x1e5) = uVar3;
  uVar1 = uRam2cb436e6;
  pbVar26 = pbRam2013d0f0;
  *(undefined4 *)(unaff_r7 + 0x1d4) = 10;
  *(undefined1 *)(unaff_r7 + 0x1e7) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x1d5) = uVar9;
  *(undefined1 *)(unaff_r7 + 0x1da) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
  if (pbVar26 != (byte *)0x0) {
    do {
      pbVar16 = pbRam2013d0ec + (int)pbVar36 * 4;
      pbVar16[0] = 0;
      piVar21 = piRam2013d0f4;
      pbVar16[1] = 0;
      pbVar16[2] = 0;
      pbVar16[3] = 0;
      pbVar36 = pbVar36 + 1;
    } while (pbVar26 != pbVar36);
    piRam2013d0f4 = (int *)0x0;
    uRam2013d0f8 = 0;
    if (piVar21 != (int *)0x0) {
      iVar7 = unaff_r7 + 0x1a0;
LAB_0c87ec12:
      *(undefined1 *)(piVar21 + 2) = *(undefined1 *)(iVar7 + -0x10);
      *(int *)(unaff_r7 + 0x2c) = iVar7;
      FUN_0c15daf8(piVar21 + 3,iVar7 + -0xc);
      pbVar26 = (byte *)(piVar21 + 2);
      pbVar36 = (byte *)(uint)*pbVar26;
      piVar34 = (int *)*piVar21;
      piVar21[1] = (int)pbVar36;
      unaff_r6 = pbRam2013d0f0;
      if (pbRam2013d0f0 != (byte *)0x0) {
        pbVar15 = pbRam2013d0f0 + -1;
        uVar20 = (uint)pbRam2013d0f0 & (uint)pbVar15;
        *(byte **)(unaff_r7 + 0x28) = pbVar15;
        pbVar16 = pbRam2013d0ec;
        if (uVar20 == 0) {
          pbVar12 = (byte *)((uint)pbVar36 & (uint)pbVar15);
          piVar23 = *(int **)(pbRam2013d0ec + (int)pbVar12 * 4);
          if (piVar23 == (int *)0x0) goto LAB_0c8835b8;
LAB_0c87ec60:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c8835b8;
          *(int **)(unaff_r7 + 0x24) = piVar21;
          if (uVar20 == 0) {
            *(byte **)(unaff_r7 + 0x1c) = pbVar16;
            *(byte **)(unaff_r7 + 0x20) = unaff_r6;
            do {
              while (pbVar36 != (byte *)piVar23[1]) {
                if ((pbVar12 != (byte *)((uint)piVar23[1] & *(uint *)(unaff_r7 + 0x28))) ||
                   (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c883bd6;
              }
              if (*(byte *)(piVar23 + 2) == *pbVar26) goto LAB_0c87eca6;
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
LAB_0c883bd6:
            pbVar16 = *(byte **)(unaff_r7 + 0x1c);
            unaff_r6 = *(byte **)(unaff_r7 + 0x20);
            piVar21 = *(int **)(unaff_r7 + 0x24);
          }
          else {
            *(byte **)(unaff_r7 + 0x20) = pbVar15;
            do {
              pbVar15 = (byte *)piVar23[1];
              if (pbVar36 == pbVar15) {
                if (*pbVar26 == *(byte *)(piVar23 + 2)) goto LAB_0c87eca6;
              }
              else {
                if (unaff_r6 <= pbVar15) {
                  pbVar15 = pbVar15 + -((int)unaff_r6 * ((uint)pbVar15 / (uint)unaff_r6));
                }
                if (pbVar12 != pbVar15) break;
              }
              piVar23 = (int *)*piVar23;
            } while (piVar23 != (int *)0x0);
            piVar21 = *(int **)(unaff_r7 + 0x24);
            pbVar15 = *(byte **)(unaff_r7 + 0x20);
          }
          fVar42 = (float)(uRam2013d0f8 + 1);
          fVar43 = (float)unaff_r6 * fRam2013d0fc;
          if (fVar42 != fVar43 && fVar42 < fVar43 == (NAN(fVar42) || NAN(fVar43)))
          goto LAB_0c883154;
LAB_0c882b00:
          if (uVar20 == 0) goto LAB_0c8831f0;
          if (unaff_r6 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)unaff_r6 * ((uint)pbVar36 / (uint)unaff_r6));
          }
          piVar23 = *(int **)(pbVar16 + (int)pbVar36 * 4);
          if (piVar23 != (int *)0x0) goto LAB_0c882b1c;
LAB_0c883200:
          *piVar21 = (int)piRam2013d0f4;
          pbVar26 = pbRam2013d0ec + (int)pbVar36 * 4;
          piRam2013d0f4 = piVar21;
          pbVar26[0] = 0xf4;
          pbVar26[1] = 0xd0;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          if (*piVar21 != 0) {
            pbVar26 = *(byte **)(*piVar21 + 4);
            if (uVar20 == 0) {
              pbVar26 = (byte *)((uint)pbVar26 & (uint)pbVar15);
            }
            else if (unaff_r6 <= pbVar26) {
              pbVar26 = pbVar26 + -((int)unaff_r6 * ((uint)pbVar26 / (uint)unaff_r6));
            }
            *(int **)(pbRam2013d0ec + (int)pbVar26 * 4) = piVar21;
          }
        }
        else {
          pbVar12 = pbVar36;
          if (unaff_r6 <= pbVar36) {
            pbVar12 = pbVar36 + -((int)unaff_r6 * ((uint)pbVar36 / (uint)unaff_r6));
          }
          piVar23 = *(int **)(pbRam2013d0ec + (int)pbVar12 * 4);
          if (piVar23 != (int *)0x0) goto LAB_0c87ec60;
LAB_0c8835b8:
          fVar42 = (float)(uRam2013d0f8 + 1);
          if (-1 < (int)((uint)((float)unaff_r6 * fRam2013d0fc < fVar42) << 0x1f))
          goto LAB_0c882b00;
LAB_0c883154:
          pbVar26 = (byte *)((int)unaff_r6 * 2);
          if (unaff_r6 < (byte *)0x3) goto LAB_0c88331a;
          fVar42 = (float)FPRoundInt(fVar42 / fRam2013d0fc,0x20,1,0);
          pbVar36 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          if ((*(uint *)(unaff_r7 + 0x28) & (uint)unaff_r6) != 0) {
            pbVar26 = pbVar26 + 1;
          }
          if (pbVar26 < pbVar36) {
            pbVar26 = pbVar36;
          }
          if (pbVar26 != (byte *)0x1) goto LAB_0c882a30;
          pbVar26 = (byte *)0x2;
LAB_0c88318c:
          fVar42 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
          pbVar36 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
          if (((byte *)0x2 < unaff_r6) && (((uint)(unaff_r6 + -1) & (uint)unaff_r6) == 0)) {
            if ((byte *)0x1 < pbVar36) {
              pbVar16 = (byte *)(1 << (0x20U - LZCOUNT(pbVar36 + -1) & 0xff));
              if (pbVar26 < pbVar16) goto LAB_0c883e40;
              goto LAB_0c883e46;
            }
            if (pbVar36 <= pbVar26) goto LAB_0c8831c2;
            pbVar26 = (byte *)0x1;
LAB_0c883e4e:
            *(byte **)(unaff_r7 + 0x28) = pbVar26;
            pbVar15 = (byte *)FUN_0c689664((int)pbVar26 * 4);
            pbVar16 = pbRam2013d0f0;
            pbVar36 = pbRam2013d0ec;
            pbVar12 = *(byte **)(unaff_r7 + 0x28);
            bVar41 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar15;
            if (bVar41) {
              *(byte **)(unaff_r7 + 0x28) = pbVar12;
              FUN_0c688864(pbVar36,(int)pbVar16 << 2);
              pbVar12 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar36 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar12;
            pbVar36[0] = 0;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            if (pbVar12 == (byte *)0x1) {
              pbVar36 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar16 = (byte *)0x0;
                pbVar26 = (byte *)piRam2013d0f4[1];
LAB_0c8855b4:
                piVar23 = piRam2013d0f4;
                pbVar36 = pbRam2013d0ec + ((uint)pbVar26 & (uint)pbVar16) * 4;
                pbVar36[0] = 0xf4;
                pbVar36[1] = 0xd0;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
                uVar20 = (uint)pbVar26 & (uint)pbVar16;
                piVar18 = (int *)*piVar23;
                while (piVar19 = piVar18, pbVar36 = pbRam2013d0f0, piVar19 != (int *)0x0) {
                  uVar28 = piVar19[1] & (uint)pbVar16;
                  if (uVar20 != uVar28) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar23;
                    }
                    else {
                      *piVar23 = *piVar19;
                      *piVar19 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar19;
                      piVar19 = piVar23;
                      uVar28 = uVar20;
                    }
                  }
                  uVar20 = uVar28;
                  piVar23 = piVar19;
                  piVar18 = (int *)*piVar19;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar36 = pbRam2013d0ec + iVar24;
                pbVar36[0] = 0;
                piVar23 = piRam2013d0f4;
                pbVar36[1] = 0;
                pbVar36[2] = 0;
                pbVar36[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar26 * 4 - iVar24 != 0);
              pbVar36 = pbRam2013d0f0;
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar16 = pbVar12 + -1;
                pbVar26 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar16 & (uint)pbVar12) == 0) goto LAB_0c8855b4;
                if (pbVar12 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar12 * ((uint)pbVar26 / (uint)pbVar12));
                }
                pbVar36 = pbRam2013d0ec + (int)pbVar26 * 4;
                pbVar36[0] = 0xf4;
                pbVar36[1] = 0xd0;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
LAB_0c883eb2:
                pbVar16 = pbVar26;
                piVar18 = piVar23;
                piVar23 = (int *)*piVar18;
                pbVar36 = pbRam2013d0f0;
                if (piVar23 != (int *)0x0) {
                  while( true ) {
                    pbVar26 = (byte *)piVar23[1];
                    if (pbVar12 <= pbVar26) {
                      pbVar26 = pbVar26 + -((int)pbVar12 * ((uint)pbVar26 / (uint)pbVar12));
                    }
                    if (pbVar26 == pbVar16) goto LAB_0c883eb2;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar26 * 4) == 0) break;
                    *piVar18 = *piVar23;
                    *piVar23 = **(int **)(pbRam2013d0ec + (int)pbVar26 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar26 * 4) = piVar23;
                    piVar23 = (int *)*piVar18;
                    pbVar36 = pbRam2013d0f0;
                    if (piVar23 == (int *)0x0) goto LAB_0c882af2;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar26 * 4) = piVar18;
                  goto LAB_0c883eb2;
                }
              }
            }
            goto LAB_0c882af2;
          }
          pbVar16 = (byte *)FUN_0c14b6ec(pbVar36);
          if (pbVar26 < pbVar16) {
LAB_0c883e40:
            pbVar26 = pbVar16;
            pbVar36 = pbRam2013d0f0;
            if (unaff_r6 <= pbVar16) goto LAB_0c882af2;
LAB_0c883e46:
            if (pbVar26 < (byte *)0x40000000) goto LAB_0c883e4e;
            goto LAB_0c885a04;
          }
LAB_0c8831c2:
          pbVar36 = pbRam2013d0ec;
          if (pbVar26 != (byte *)0x0) goto LAB_0c883e46;
          if (pbRam2013d0ec == (byte *)0x0) {
            pbVar16 = (byte *)0x0;
            pbRam2013d0ec = pbVar26;
          }
          else {
            pbRam2013d0ec = pbVar26;
            FUN_0c688864(pbVar36,(int)pbRam2013d0f0 << 2);
            pbVar16 = pbRam2013d0ec;
          }
          unaff_r6 = (byte *)0x0;
          pbVar15 = (byte *)0xffffffff;
          pbVar36 = (byte *)piVar21[1];
          pbRam2013d0f0 = (byte *)0x0;
LAB_0c8831f0:
          pbVar36 = (byte *)((uint)pbVar36 & (uint)pbVar15);
          piVar23 = *(int **)(pbVar16 + (int)pbVar36 * 4);
          uVar20 = 0;
          if (piVar23 == (int *)0x0) goto LAB_0c883200;
LAB_0c882b1c:
          *piVar21 = *piVar23;
          *piVar23 = (int)piVar21;
        }
        uRam2013d0f8 = uRam2013d0f8 + 1;
LAB_0c87eca6:
        if (piVar34 == (int *)0x0) goto LAB_0c87ecf4;
        iVar7 = iVar7 + 0x10;
        piVar21 = piVar34;
        if (iVar7 == unaff_r7 + 0x200) goto code_r0x0c87ecb8;
        goto LAB_0c87ec12;
      }
      fVar42 = (float)(uRam2013d0f8 + 1);
      if ((int)((uint)(fRam2013d0fc * 0.0 < fVar42) << 0x1f) < 0) {
        pbVar26 = (byte *)0x0;
LAB_0c88331a:
        pbVar36 = pbVar26 + 1;
      }
      else {
        pbVar36 = (byte *)0x1;
      }
      fVar42 = (float)FPRoundInt(fVar42 / fRam2013d0fc,0x20,1,0);
      pbVar26 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pbVar26 < pbVar36) {
        pbVar26 = pbVar36;
      }
      if (pbVar26 == (byte *)0x1) {
        if ((byte *)0x1 < unaff_r6) {
          pbVar26 = (byte *)0x2;
          goto LAB_0c8832b6;
        }
        pbVar36 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar26 = (byte *)0x2;
          pbVar16 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar36;
          goto LAB_0c882a5a;
        }
        pbRam2013d0ec = pbVar36;
        pbVar36[0] = 0;
        pbVar36[1] = 0;
        pbVar36[2] = 0;
        pbVar36[3] = 0;
        pbVar26 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c882a74:
        iVar24 = 4;
        do {
          pbVar36 = pbRam2013d0ec + iVar24;
          pbVar36[0] = 0;
          piVar23 = piRam2013d0f4;
          pbVar36[1] = 0;
          pbVar36[2] = 0;
          pbVar36[3] = 0;
          iVar24 = iVar24 + 4;
        } while (iVar24 != (int)pbVar26 * 4);
        pbVar36 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar16 = pbVar26 + -1;
          pbVar36 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar16 & (uint)pbVar26) == 0) goto LAB_0c884418;
          if (pbVar26 <= pbVar36) {
            pbVar36 = pbVar36 + -((int)pbVar26 * ((uint)pbVar36 / (uint)pbVar26));
          }
          pbVar16 = pbRam2013d0ec + (int)pbVar36 * 4;
          pbVar16[0] = 0xf4;
          pbVar16[1] = 0xd0;
          pbVar16[2] = 0x13;
          pbVar16[3] = 0x20;
LAB_0c882ab0:
          pbVar16 = pbVar36;
          piVar18 = piVar23;
          piVar23 = (int *)*piVar18;
          pbVar36 = pbRam2013d0f0;
          if (piVar23 != (int *)0x0) {
            while( true ) {
              pbVar36 = (byte *)piVar23[1];
              if (pbVar26 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar26 * ((uint)pbVar36 / (uint)pbVar26));
              }
              if (pbVar36 == pbVar16) goto LAB_0c882ab0;
              if (*(int *)(pbRam2013d0ec + (int)pbVar36 * 4) == 0) break;
              *piVar18 = *piVar23;
              *piVar23 = **(int **)(pbRam2013d0ec + (int)pbVar36 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar23;
              piVar23 = (int *)*piVar18;
              pbVar36 = pbRam2013d0f0;
              if (piVar23 == (int *)0x0) goto LAB_0c882af2;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar36 * 4) = piVar18;
            goto LAB_0c882ab0;
          }
        }
      }
      else {
LAB_0c882a30:
        if (((uint)(pbVar26 + -1) & (uint)pbVar26) != 0) {
          pbVar26 = (byte *)FUN_0c14b6ec(pbVar26);
          unaff_r6 = pbRam2013d0f0;
        }
        if (pbVar26 <= unaff_r6) {
LAB_0c8832b6:
          pbVar36 = unaff_r6;
          if (pbVar26 < unaff_r6) goto LAB_0c88318c;
          goto LAB_0c882af2;
        }
        if ((byte *)0x3fffffff < pbVar26) goto LAB_0c885a04;
        pbVar36 = (byte *)FUN_0c689664((int)pbVar26 << 2);
        bVar41 = pbRam2013d0ec != (byte *)0x0;
        pbVar16 = pbRam2013d0ec;
        pbRam2013d0ec = pbVar36;
        if (bVar41) {
LAB_0c882a5a:
          FUN_0c688864(pbVar16,(int)pbRam2013d0f0 << 2);
        }
        pbVar36 = pbRam2013d0ec;
        pbRam2013d0f0 = pbVar26;
        pbVar36[0] = 0;
        pbVar36[1] = 0;
        pbVar36[2] = 0;
        pbVar36[3] = 0;
        if (pbVar26 != (byte *)0x1) goto LAB_0c882a74;
        pbVar36 = pbRam2013d0f0;
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar16 = (byte *)0x0;
          pbVar36 = (byte *)piRam2013d0f4[1];
LAB_0c884418:
          piVar23 = piRam2013d0f4;
          pbVar26 = pbRam2013d0ec + ((uint)pbVar36 & (uint)pbVar16) * 4;
          pbVar26[0] = 0xf4;
          pbVar26[1] = 0xd0;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
          uVar20 = (uint)pbVar36 & (uint)pbVar16;
          piVar18 = (int *)*piVar23;
          while (piVar19 = piVar18, pbVar36 = pbRam2013d0f0, piVar19 != (int *)0x0) {
            uVar28 = piVar19[1] & (uint)pbVar16;
            if (uVar28 != uVar20) {
              if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar23;
              }
              else {
                *piVar23 = *piVar19;
                *piVar19 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar19;
                piVar19 = piVar23;
                uVar28 = uVar20;
              }
            }
            uVar20 = uVar28;
            piVar23 = piVar19;
            piVar18 = (int *)*piVar19;
          }
        }
      }
LAB_0c882af2:
      unaff_r6 = pbVar36;
      pbVar15 = unaff_r6 + -1;
      pbVar36 = (byte *)piVar21[1];
      uVar20 = (uint)unaff_r6 & (uint)pbVar15;
      pbVar16 = pbRam2013d0ec;
      goto LAB_0c882b00;
    }
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar31;
LAB_0c87f0a2:
  *(byte **)(unaff_r7 + 0x24) = pbVar31;
  iVar7 = *(int *)(unaff_r7 + 0x2c) + 0x10;
LAB_0c87f0ae:
  do {
    pbVar31 = pbRam2013d0f0;
    unaff_r6 = (byte *)(uint)*(byte *)(iVar7 + -0x10);
    *(int *)(unaff_r7 + 0x2c) = iVar7;
    if (pbVar31 == (byte *)0x0) {
      iVar24 = 0;
    }
    else {
      pbVar26 = pbVar31 + -1;
      if (((uint)pbVar31 & (uint)pbVar26) == 0) {
        pbVar36 = (byte *)((uint)unaff_r6 & (uint)pbVar26);
      }
      else {
        pbVar36 = unaff_r6;
        if (pbVar31 <= unaff_r6) {
          pbVar36 = unaff_r6 + -((int)pbVar31 * ((uint)unaff_r6 / (uint)pbVar31));
        }
      }
      iVar24 = (int)pbVar36 << 2;
      if ((*(int **)(pbRam2013d0ec + (int)pbVar36 * 4) != (int *)0x0) &&
         (piVar21 = (int *)**(int **)(pbRam2013d0ec + (int)pbVar36 * 4), piVar21 != (int *)0x0)) {
        if (((uint)pbVar31 & (uint)pbVar26) == 0) {
          do {
            while (unaff_r6 != (byte *)piVar21[1]) {
              if ((pbVar36 != (byte *)((uint)piVar21[1] & (uint)pbVar26)) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c87f17c;
            }
            if ((byte *)(uint)*(byte *)(piVar21 + 2) == unaff_r6) goto LAB_0c87f10a;
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
        else {
          do {
            pbVar26 = (byte *)piVar21[1];
            if (unaff_r6 == pbVar26) {
              if ((byte *)(uint)*(byte *)(piVar21 + 2) == unaff_r6) goto LAB_0c87f10a;
            }
            else {
              if (pbVar31 <= pbVar26) {
                pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
              }
              if (pbVar36 != pbVar26) break;
            }
            piVar21 = (int *)*piVar21;
          } while (piVar21 != (int *)0x0);
        }
      }
    }
LAB_0c87f17c:
    piVar21 = (int *)FUN_0c689664(0x18);
    if (piVar21 + 2 != (int *)0x0) {
      *(undefined1 *)(piVar21 + 2) = *(undefined1 *)(iVar7 + -0x10);
      if ((int)((uint)*(byte *)(iVar7 + -0xc) << 0x1f) < 0) {
        uVar20 = *(uint *)(iVar7 + -8);
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar7 + -4);
        if (uVar20 < 0xb) {
          *(char *)(piVar21 + 3) = (char)(uVar20 << 1);
          iVar13 = (int)piVar21 + 0xd;
        }
        else {
          *(int **)(unaff_r7 + 0x18) = piVar21 + 2;
          if (0xffffffef < uVar20) goto LAB_0c885a04;
          uVar28 = uVar20 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 0x1c) = uVar20;
          *(uint *)(unaff_r7 + 0x20) = uVar28;
          iVar13 = FUN_0c689664(uVar28);
          uVar28 = *(uint *)(unaff_r7 + 0x20);
          iVar17 = *(int *)(unaff_r7 + 0x18);
          uVar20 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(iVar17 + 8) = uVar20;
          *(int *)(iVar17 + 0xc) = iVar13;
          *(uint *)(iVar17 + 4) = uVar28 | 1;
        }
        func_0x0c4c7d80(iVar13,*(undefined4 *)(unaff_r7 + 0x28),uVar20 + 1);
      }
      else {
        iVar17 = *(int *)(iVar7 + -4);
        iVar13 = *(int *)(iVar7 + -8);
        piVar21[3] = *(int *)(iVar7 + -0xc);
        piVar21[4] = iVar13;
        piVar21[5] = iVar17;
      }
    }
    fVar42 = fRam2013d0fc;
    fVar44 = (float)(uRam2013d0f8 + 1);
    fVar43 = (float)pbVar31 * fRam2013d0fc;
    piVar21[1] = (int)unaff_r6;
    *piVar21 = 0;
    if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
      pbVar26 = pbRam2013d0ec;
      if (pbVar31 == (byte *)0x0) {
        pbVar26 = (byte *)0x1;
        goto LAB_0c87fa72;
      }
LAB_0c87f1de:
      piVar34 = *(int **)(pbVar26 + iVar24);
      if (piVar34 != (int *)0x0) goto LAB_0c87f1e8;
LAB_0c87fb6c:
      piVar34 = piVar21;
      *piVar21 = (int)piRam2013d0f4;
      piRam2013d0f4 = piVar34;
      pbVar26 = pbVar26 + iVar24;
      pbVar26[0] = 0xf4;
      pbVar26[1] = 0xd0;
      pbVar26[2] = 0x13;
      pbVar26[3] = 0x20;
      if (*piVar21 != 0) {
        pbVar26 = *(byte **)(*piVar21 + 4);
        if (((uint)pbVar31 & (uint)(pbVar31 + -1)) == 0) {
          pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar31 + -1));
        }
        else if (pbVar31 <= pbVar26) {
          pbVar26 = pbVar26 + -((int)pbVar31 * ((uint)pbVar26 / (uint)pbVar31));
        }
        *(int **)(pbRam2013d0ec + (int)pbVar26 * 4) = piVar21;
      }
    }
    else {
      pbVar26 = (byte *)((int)pbVar31 * 2);
      if (pbVar31 < (byte *)0x3) {
        pbVar26 = pbVar26 + 1;
      }
      else if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
        pbVar26 = pbVar26 + 1;
      }
LAB_0c87fa72:
      fVar42 = (float)FPRoundInt(fVar44 / fVar42,0x20,1,0);
      pbVar36 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
      if (pbVar36 < pbVar26) {
        pbVar36 = pbVar26;
      }
      if (pbVar36 == (byte *)0x1) {
        if ((byte *)0x1 < pbRam2013d0f0) {
          pbVar36 = (byte *)0x2;
          goto LAB_0c880c68;
        }
        pbVar31 = (byte *)FUN_0c689664(8);
        if (pbRam2013d0ec != (byte *)0x0) {
          pbVar36 = (byte *)0x2;
          pbVar26 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar31;
          goto LAB_0c87faba;
        }
        pbRam2013d0ec = pbVar31;
        pbVar31[0] = 0;
        pbVar31[1] = 0;
        pbVar31[2] = 0;
        pbVar31[3] = 0;
        pbVar36 = (byte *)0x2;
        pbRam2013d0f0 = (byte *)0x2;
LAB_0c87fad4:
        iVar24 = 4;
        do {
          pbVar31 = pbRam2013d0ec + iVar24;
          pbVar31[0] = 0;
          piVar34 = piRam2013d0f4;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar24 = iVar24 + 4;
        } while ((int)pbVar36 * 4 != iVar24);
        if (piRam2013d0f4 != (int *)0x0) {
          pbVar26 = pbVar36 + -1;
          pbVar31 = (byte *)piRam2013d0f4[1];
          if (((uint)pbVar26 & (uint)pbVar36) == 0) goto LAB_0c88166e;
          if (pbVar36 <= pbVar31) {
            pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
          }
          pbVar26 = pbRam2013d0ec + (int)pbVar31 * 4;
          pbVar26[0] = 0xf4;
          pbVar26[1] = 0xd0;
          pbVar26[2] = 0x13;
          pbVar26[3] = 0x20;
LAB_0c87fb08:
          pbVar26 = pbVar31;
          piVar23 = piVar34;
          piVar34 = (int *)*piVar23;
          if (piVar34 != (int *)0x0) {
            while( true ) {
              pbVar31 = (byte *)piVar34[1];
              if (pbVar36 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)pbVar36 * ((uint)pbVar31 / (uint)pbVar36));
              }
              if (pbVar31 == pbVar26) goto LAB_0c87fb08;
              if (*(int *)(pbRam2013d0ec + (int)pbVar31 * 4) == 0) break;
              *piVar23 = *piVar34;
              *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar31 * 4);
              **(undefined4 **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar34;
              piVar34 = (int *)*piVar23;
              if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
            }
            *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar23;
            goto LAB_0c87fb08;
          }
        }
      }
      else {
        if (((uint)(pbVar36 + -1) & (uint)pbVar36) != 0) {
          pbVar36 = (byte *)FUN_0c14b6ec(pbVar36);
        }
        if (pbRam2013d0f0 < pbVar36) {
          pbVar31 = pbRam2013d0f0;
          if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
          pbVar31 = (byte *)FUN_0c689664((int)pbVar36 << 2);
          bVar41 = pbRam2013d0ec != (byte *)0x0;
          pbVar26 = pbRam2013d0ec;
          pbRam2013d0ec = pbVar31;
          if (bVar41) {
LAB_0c87faba:
            FUN_0c688864(pbVar26,(int)pbRam2013d0f0 << 2);
          }
          pbVar31 = pbRam2013d0ec;
          pbRam2013d0f0 = pbVar36;
          pbVar31[0] = 0;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          if (pbVar36 != (byte *)0x1) goto LAB_0c87fad4;
          if (piRam2013d0f4 != (int *)0x0) {
            pbVar26 = (byte *)0x0;
            pbVar31 = (byte *)piRam2013d0f4[1];
LAB_0c88166e:
            piVar34 = piRam2013d0f4;
            pbVar36 = pbRam2013d0ec + ((uint)pbVar31 & (uint)pbVar26) * 4;
            pbVar36[0] = 0xf4;
            pbVar36[1] = 0xd0;
            pbVar36[2] = 0x13;
            pbVar36[3] = 0x20;
            uVar20 = (uint)pbVar31 & (uint)pbVar26;
            piVar23 = (int *)*piVar34;
            while (piVar18 = piVar23, piVar18 != (int *)0x0) {
              uVar28 = piVar18[1] & (uint)pbVar26;
              if (uVar28 != uVar20) {
                if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                  *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar34;
                }
                else {
                  *piVar34 = *piVar18;
                  *piVar18 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                  **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar18;
                  piVar18 = piVar34;
                  uVar28 = uVar20;
                }
              }
              uVar20 = uVar28;
              piVar34 = piVar18;
              piVar23 = (int *)*piVar18;
            }
          }
        }
        else {
LAB_0c880c68:
          pbVar31 = pbRam2013d0f0;
          if (pbVar36 < pbRam2013d0f0) {
            fVar42 = (float)FPRoundInt((float)uRam2013d0f8 / fRam2013d0fc,0x20,1,0);
            pbVar26 = (byte *)((uint)(0.0 < fVar42) * (int)fVar42);
            if ((pbRam2013d0f0 < (byte *)0x3) ||
               (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) != 0)) {
              pbVar26 = (byte *)FUN_0c14b6ec();
              if (pbVar36 < pbVar26) {
LAB_0c880d7a:
                pbVar36 = pbVar26;
                if (pbVar31 <= pbVar26) goto LAB_0c87fb4a;
              }
              else {
LAB_0c881b30:
                pbVar26 = pbRam2013d0ec;
                if (pbVar36 == (byte *)0x0) {
                  if (pbRam2013d0ec == (byte *)0x0) {
                    pbVar26 = (byte *)0x0;
                    pbRam2013d0ec = pbVar36;
                  }
                  else {
                    pbRam2013d0ec = pbVar36;
                    FUN_0c688864(pbVar26,(int)pbRam2013d0f0 << 2);
                    pbVar26 = pbRam2013d0ec;
                  }
                  pbVar31 = (byte *)0x0;
                  iVar24 = (int)unaff_r6 << 2;
                  pbRam2013d0f0 = (byte *)0x0;
                  goto LAB_0c87f1de;
                }
              }
LAB_0c880cae:
              if ((byte *)0x3fffffff < pbVar36) goto LAB_0c885a04;
            }
            else {
              if ((byte *)0x1 < pbVar26) {
                pbVar26 = (byte *)(1 << (0x20U - LZCOUNT(pbVar26 + -1) & 0xff));
                if (pbVar36 < pbVar26) goto LAB_0c880d7a;
                goto LAB_0c880cae;
              }
              if (pbVar26 <= pbVar36) goto LAB_0c881b30;
              pbVar36 = (byte *)0x1;
            }
            *(byte **)(unaff_r7 + 0x28) = pbVar36;
            pbVar16 = (byte *)FUN_0c689664((int)pbVar36 * 4);
            pbVar26 = pbRam2013d0f0;
            pbVar31 = pbRam2013d0ec;
            pbVar15 = *(byte **)(unaff_r7 + 0x28);
            bVar41 = pbRam2013d0ec != (byte *)0x0;
            pbRam2013d0ec = pbVar16;
            if (bVar41) {
              *(byte **)(unaff_r7 + 0x28) = pbVar15;
              FUN_0c688864(pbVar31,(int)pbVar26 << 2);
              pbVar15 = *(byte **)(unaff_r7 + 0x28);
            }
            pbVar26 = (byte *)0x0;
            pbVar31 = pbRam2013d0ec;
            pbRam2013d0f0 = pbVar15;
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            if (pbVar15 == (byte *)0x1) {
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar31 = (byte *)piRam2013d0f4[1];
LAB_0c8850c8:
                piVar34 = piRam2013d0f4;
                pbVar36 = pbRam2013d0ec + ((uint)pbVar31 & (uint)pbVar26) * 4;
                pbVar36[0] = 0xf4;
                pbVar36[1] = 0xd0;
                pbVar36[2] = 0x13;
                pbVar36[3] = 0x20;
                uVar20 = (uint)pbVar31 & (uint)pbVar26;
                piVar23 = (int *)*piVar34;
                while (piVar18 = piVar23, piVar18 != (int *)0x0) {
                  uVar28 = piVar18[1] & (uint)pbVar26;
                  if (uVar28 != uVar20) {
                    if (*(int *)(pbRam2013d0ec + uVar28 * 4) == 0) {
                      *(int **)(pbRam2013d0ec + uVar28 * 4) = piVar34;
                    }
                    else {
                      *piVar34 = *piVar18;
                      *piVar18 = **(int **)(pbRam2013d0ec + uVar28 * 4);
                      **(undefined4 **)(pbRam2013d0ec + uVar28 * 4) = piVar18;
                      uVar28 = uVar20;
                      piVar18 = piVar34;
                    }
                  }
                  uVar20 = uVar28;
                  piVar34 = piVar18;
                  piVar23 = (int *)*piVar18;
                }
              }
            }
            else {
              iVar24 = 4;
              do {
                pbVar31 = pbRam2013d0ec + iVar24;
                pbVar31[0] = 0;
                piVar34 = piRam2013d0f4;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar24 = iVar24 + 4;
              } while ((int)pbVar36 * 4 - iVar24 != 0);
              if (piRam2013d0f4 != (int *)0x0) {
                pbVar26 = pbVar15 + -1;
                pbVar31 = (byte *)piRam2013d0f4[1];
                if (((uint)pbVar26 & (uint)pbVar15) == 0) goto LAB_0c8850c8;
                if (pbVar15 <= pbVar31) {
                  pbVar31 = pbVar31 + -((int)pbVar15 * ((uint)pbVar31 / (uint)pbVar15));
                }
                pbVar26 = pbRam2013d0ec + (int)pbVar31 * 4;
                pbVar26[0] = 0xf4;
                pbVar26[1] = 0xd0;
                pbVar26[2] = 0x13;
                pbVar26[3] = 0x20;
LAB_0c880d20:
                piVar23 = piVar34;
                pbVar26 = pbVar31;
                piVar34 = (int *)*piVar23;
                if (piVar34 != (int *)0x0) {
                  while( true ) {
                    pbVar31 = (byte *)piVar34[1];
                    if (pbVar15 <= pbVar31) {
                      pbVar31 = pbVar31 + -((int)pbVar15 * ((uint)pbVar31 / (uint)pbVar15));
                    }
                    if (pbVar31 == pbVar26) goto LAB_0c880d20;
                    if (*(int *)(pbRam2013d0ec + (int)pbVar31 * 4) == 0) break;
                    *piVar23 = *piVar34;
                    *piVar34 = **(int **)(pbRam2013d0ec + (int)pbVar31 * 4);
                    **(undefined4 **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar34;
                    piVar34 = (int *)*piVar23;
                    if (piVar34 == (int *)0x0) goto LAB_0c87fb4a;
                  }
                  *(int **)(pbRam2013d0ec + (int)pbVar31 * 4) = piVar23;
                  goto LAB_0c880d20;
                }
              }
            }
          }
        }
      }
LAB_0c87fb4a:
      pbVar31 = pbRam2013d0f0;
      pbVar26 = pbRam2013d0ec;
      if (((uint)(pbRam2013d0f0 + -1) & (uint)pbRam2013d0f0) == 0) {
        unaff_r6 = (byte *)((uint)unaff_r6 & (uint)(pbRam2013d0f0 + -1));
LAB_0c87fb9e:
        iVar24 = (int)unaff_r6 << 2;
        goto LAB_0c87f1de;
      }
      if (unaff_r6 < pbRam2013d0f0) goto LAB_0c87fb9e;
      iVar24 = ((int)unaff_r6 - (int)pbRam2013d0f0 * ((uint)unaff_r6 / (uint)pbRam2013d0f0)) * 4;
      piVar34 = *(int **)(pbRam2013d0ec + iVar24);
      if (piVar34 == (int *)0x0) goto LAB_0c87fb6c;
LAB_0c87f1e8:
      *piVar21 = *piVar34;
      *piVar34 = (int)piVar21;
    }
    uRam2013d0f8 = uRam2013d0f8 + 1;
    iVar7 = iVar7 + 0x10;
  } while (*(int *)(unaff_r7 + 0x2c) != unaff_r7 + 0x1f0);
  goto LAB_0c87f118;
code_r0x0c87f712:
  *(undefined4 *)pbVar16 = *(undefined4 *)pbVar15;
  *(undefined4 *)pbVar15 = **(undefined4 **)(pbRam2013d100 + (int)pbVar12 * 4);
  **(undefined4 **)(pbRam2013d100 + (int)pbVar12 * 4) = pbVar15;
  pbVar26 = *(byte **)pbVar16;
  goto joined_r0x0c87f6ee;
code_r0x0c87ecb8:
  bVar2 = *(byte *)(piVar34 + 3);
  piVar21 = (int *)*piVar34;
  while( true ) {
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(piVar34[5],piVar34[3] & 0xfffffffe);
      FUN_0c688864(piVar34,0x18);
    }
    else {
      FUN_0c688864(piVar34,0x18);
    }
    if (piVar21 == (int *)0x0) break;
    bVar2 = *(byte *)(piVar21 + 3);
    piVar34 = piVar21;
    piVar21 = (int *)*piVar21;
  }
LAB_0c87ecf4:
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) {
    bVar2 = *(byte *)(unaff_r7 + 0x1e4);
    goto joined_r0x0c87ed06;
  }
  goto LAB_0c87f0a2;
LAB_0c87f10a:
  iVar7 = iVar7 + 0x10;
  if (*(int *)(unaff_r7 + 0x2c) == unaff_r7 + 0x1f0) goto LAB_0c87f118;
  goto LAB_0c87f0ae;
code_r0x0c87f9c0:
  *param_3 = *unaff_r5;
  goto code_r0x0c87f9c4;
LAB_0c87f118:
  pbVar31 = *(byte **)(unaff_r7 + 0x24);
  bVar2 = pbVar31[0x54];
joined_r0x0c87ed06:
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(pbVar31 + 0x5c),*(uint *)(pbVar31 + 0x54) & 0xfffffffe);
    bVar2 = pbVar31[0x44];
  }
  else {
    bVar2 = pbVar31[0x44];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(pbVar31 + 0x4c),*(uint *)(pbVar31 + 0x44) & 0xfffffffe);
    bVar2 = pbVar31[0x34];
  }
  else {
    bVar2 = pbVar31[0x34];
  }
  puVar6 = (uint *)((uint)bVar2 << 0x1f);
  if ((int)puVar6 < 0) {
    puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar31 + 0x3c),
                                  *(uint *)(pbVar31 + 0x34) & 0xfffffffe);
    bVar2 = pbVar31[0x24];
  }
  else {
    bVar2 = pbVar31[0x24];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar31 + 0x2c),
                                  *(uint *)(pbVar31 + 0x24) & 0xfffffffe);
    bVar2 = pbVar31[0x14];
  }
  else {
    bVar2 = pbVar31[0x14];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar31 + 0x1c),
                                  *(uint *)(pbVar31 + 0x14) & 0xfffffffe);
    bVar2 = pbVar31[4];
  }
  else {
    bVar2 = pbVar31[4];
  }
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    puVar6 = (uint *)FUN_0c688864(*(undefined4 *)(pbVar31 + 0xc),*(uint *)(pbVar31 + 4) & 0xfffffffe
                                 );
    return puVar6;
  }
  return puVar6;
LAB_0c885a04:
  uVar45 = heapcheck();
  pbVar36 = (byte *)((ulonglong)uVar45 >> 0x20);
  pbVar26 = (byte *)uVar45;
  puStack_58 = (uint *)0x0;
  puStack_54 = (uint *)0x0;
  iStack_50 = 0;
  uStack_4c = 0;
  puStack_48 = (uint *)0x0;
  pbStack_44 = (byte *)0x0;
  pbStack_24 = in_r12;
  pbStack_20 = pbVar31;
  pbStack_1c = unaff_r6;
  puVar6 = (uint *)FUN_0c15d314(pbVar26,0x28,0);
  if (puVar6 == (uint *)0xffffffff) {
    FUN_0c15daf8(&uStack_4c,pbVar26);
  }
  else {
    puVar33 = &uStack_40;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
    pbStack_38 = (byte *)0x0;
    if ((int)((uint)*pbVar26 << 0x1f) < 0) {
      pbVar31 = *(byte **)(pbVar26 + 8);
      puVar29 = *(uint **)(pbVar26 + 4);
      if (puVar6 <= *(uint **)(pbVar26 + 4)) {
        puVar29 = puVar6;
      }
      if ((uint *)0xffffffef < puVar29) goto LAB_0c885bd0;
    }
    else {
      puVar29 = (uint *)(uint)(*pbVar26 >> 1);
      if (puVar6 <= puVar29) {
        puVar29 = puVar6;
      }
      pbVar31 = pbVar26 + 1;
    }
    if (puVar29 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar29 << 1));
      pbVar16 = (byte *)((int)&uStack_34 + 1);
      if (puVar29 != (uint *)0x0) goto LAB_0c885fc8;
    }
    else {
      pbVar16 = (byte *)FUN_0c689664((uint)(puVar29 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar29 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar29;
      pbStack_2c = pbVar16;
LAB_0c885fc8:
      pbVar16 = (byte *)func_0x0c4c7d80(pbVar16,pbVar31,puVar29);
    }
    pbVar16[(int)puVar29] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
    }
    puVar29 = &uStack_34;
    uStack_4c = uStack_34;
    puStack_48 = puStack_30;
    pbStack_44 = pbStack_2c;
    iVar7 = FUN_0c15d314(pbVar26,0x29,puVar6);
    puVar35 = (uint *)((int)puVar6 + 1);
    if (iVar7 == -1) {
      bVar2 = *pbVar26;
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar6 = *(uint **)(pbVar26 + 4);
        if (puVar6 < puVar35) goto LAB_0c885bd0;
        pbVar31 = *(byte **)(pbVar26 + 8);
      }
      else {
        puVar6 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar35) goto LAB_0c885bd0;
        pbVar31 = pbVar26 + 1;
      }
      puVar6 = (uint *)((int)puVar6 - (int)puVar35);
    }
    else {
      bVar2 = *pbVar26;
      puVar8 = (uint *)((iVar7 - (int)puVar6) + -1);
      if ((int)((uint)bVar2 << 0x1f) < 0) {
        puVar6 = *(uint **)(pbVar26 + 4);
        if (puVar6 < puVar35) goto LAB_0c885bd0;
        pbVar31 = *(byte **)(pbVar26 + 8);
      }
      else {
        puVar6 = (uint *)(uint)(bVar2 >> 1);
        if ((uint *)(uint)(bVar2 >> 1) < puVar35) goto LAB_0c885bd0;
        pbVar31 = pbVar26 + 1;
      }
      puVar6 = (uint *)((int)puVar6 - (int)puVar35);
      if (puVar8 <= puVar6) {
        puVar6 = puVar8;
      }
    }
    if ((uint *)0xffffffef < puVar6) {
LAB_0c885bd0:
      heapcheck();
      goto LAB_0c885bd4;
    }
    if (puVar6 < (uint *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar6 << 1));
      pbVar16 = (byte *)((int)&uStack_34 + 1);
      if (puVar6 != (uint *)0x0) goto LAB_0c885f70;
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_34._1_1_ = 0;
    }
    else {
      pbVar16 = (byte *)FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
      uStack_34 = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
      puStack_30 = puVar6;
      pbStack_2c = pbVar16;
LAB_0c885f70:
      iVar7 = func_0x0c4c7d80(pbVar16,pbVar31 + (int)puVar35,puVar6);
      *(byte *)(iVar7 + (int)puVar6) = 0;
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    uStack_40 = uStack_34;
    puStack_3c = puStack_30;
    pbStack_38 = pbStack_2c;
    FUN_0c96594c(puVar33,&puStack_58,0x2c,1);
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
  }
  uVar20 = uStack_4c;
  uVar28 = uRam2013d1a4;
  pbVar31 = pbStack_44;
  puVar6 = puStack_48;
  if ((uStack_4c & 1) == 0) {
    pbVar31 = (byte *)((int)&uStack_4c + 1);
    puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
  }
  puVar33 = puVar6;
  puVar29 = puVar6;
  pbVar16 = pbVar31;
  if ((uint *)0x3 < puVar6) {
    do {
      pbVar15 = pbVar16 + 4;
      puVar29 = (uint *)((int)puVar29 * 0x5bd1e995 ^
                        (*(int *)pbVar16 * 0x5bd1e995 ^ (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar16 = pbVar15;
    } while (pbVar15 != pbVar31 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4);
    puVar33 = (uint *)((uint)puVar6 & 3);
    pbVar16 = pbVar31 + ((uint)(puVar6 + -1) & 0xfffffffc) + 4;
  }
  if (puVar33 == (uint *)0x2) {
LAB_0c885d6a:
    puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar16[1] << 8);
  }
  else {
    if (puVar33 == (uint *)0x3) {
      puVar29 = (uint *)((uint)puVar29 ^ (uint)pbVar16[2] << 0x10);
      goto LAB_0c885d6a;
    }
    if (puVar33 != (uint *)0x1) goto LAB_0c885b7c;
  }
  puVar29 = (uint *)(((uint)*pbVar16 ^ (uint)puVar29) * 0x5bd1e995);
LAB_0c885b7c:
  if (uRam2013d1a4 != 0) {
    uVar30 = ((uint)puVar29 ^ (uint)puVar29 >> 0xd) * 0x5bd1e995;
    uVar40 = uRam2013d1a4 - 1;
    uVar22 = uRam2013d1a4 & uVar40;
    uVar30 = uVar30 ^ uVar30 >> 0xf;
    if (uVar22 == 0) {
      uVar37 = uVar30 & uVar40;
    }
    else {
      uVar37 = uVar30;
      if (uRam2013d1a4 <= uVar30) {
        uVar37 = uVar30 - uRam2013d1a4 * (uVar30 / uRam2013d1a4);
      }
    }
    piVar21 = *(int **)(iRam2013d1a0 + uVar37 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar27 = piVar21[1];
        if (uVar30 != uVar27) {
          if (uVar22 != 0) {
            do {
              if (uVar28 <= uVar27) {
                uVar27 = uVar27 - uVar28 * (uVar27 / uVar28);
              }
              if ((uVar37 != uVar27) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c885b82;
              uVar27 = piVar21[1];
            } while (uVar30 != uVar27);
            goto LAB_0c885c4a;
          }
          do {
            if ((uVar37 != (uVar27 & uVar40)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c885b82;
            uVar27 = piVar21[1];
          } while (uVar30 != uVar27);
          uVar27 = (uint)*(byte *)(piVar21 + 2);
          pbVar16 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar27 << 0x1f)) goto LAB_0c885c90;
LAB_0c885c54:
          if ((*(uint **)(pbVar16 + 4) != puVar6) ||
             (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar16 + 8),pbVar31), iVar7 != 0))
          goto LAB_0c885c6c;
LAB_0c885cb8:
          *pbVar36 = pbVar16[0xc];
          if ((puVar6 != (uint *)0xc) ||
             (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc86c90,0xc), uVar20 = uStack_4c,
             iVar7 != 0)) {
            if ((uVar20 & 1) == 0) {
              puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
              if (puVar6 == (uint *)0x5) goto LAB_0c885de4;
joined_r0x0c885d82:
              if (puVar6 == (uint *)0xa) {
                iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca6750,10);
                if (iVar7 == 0) {
                  pbVar36[0x1c] = 4;
                  goto LAB_0c885ce2;
                }
                puVar6 = puStack_48;
                if (-1 < (int)((uStack_4c & 0xff) << 0x1f)) {
                  puVar6 = (uint *)((uStack_4c & 0xff) >> 1);
                }
              }
              if ((puVar6 == (uint *)0x8) &&
                 (iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cca675c,8), iVar7 == 0)) {
                pbVar36[0x1c] = 5;
              }
            }
            else {
              puVar6 = puStack_48;
              if (puStack_48 != (uint *)0x5) goto joined_r0x0c885d82;
LAB_0c885de4:
              iVar7 = FUN_0c15da8c(&uStack_4c,0,0xffffffff,0x2cc95314,5);
              puVar29 = puStack_54;
              puVar6 = puStack_58;
              pbVar31 = pbRam2013d104;
              if (iVar7 != 0) {
                puVar6 = puStack_48;
                if (-1 < (int)(uStack_4c << 0x1f)) {
                  puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
                }
                goto joined_r0x0c885d82;
              }
              if ((int)puStack_54 - (int)puStack_58 == 0xc) {
                pbVar36[0x1c] = 0;
                bVar2 = (byte)*puStack_58;
              }
              else {
                if ((int)puStack_54 - (int)puStack_58 != 0x18) goto LAB_0c88600e;
                bVar2 = (byte)puStack_58[3];
                bVar41 = (bVar2 & 1) == 0;
                if (bVar41) {
                  bVar2 = bVar2 >> 1;
                }
                uVar20 = (uint)bVar2;
                if (bVar41) {
                  pbVar26 = (byte *)((int)puStack_58 + 0xd);
                }
                else {
                  uVar20 = puStack_58[4];
                  pbVar26 = (byte *)puStack_58[5];
                }
                pbVar16 = pbVar26;
                uVar28 = uVar20;
                uVar22 = uVar20;
                if (3 < uVar20) {
                  do {
                    pbVar15 = pbVar16 + 4;
                    uVar22 = (*(int *)pbVar16 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                             uVar22 * 0x5bd1e995;
                    pbVar16 = pbVar15;
                  } while (pbVar15 != pbVar26 + (uVar20 - 4 & 0xfffffffc) + 4);
                  pbVar16 = pbVar26 + (uVar20 - 4 & 0xfffffffc) + 4;
                  uVar28 = uVar20 & 3;
                }
                if (uVar28 == 2) {
LAB_0c8860f2:
                  uVar22 = uVar22 ^ (uint)pbVar16[1] << 8;
LAB_0c885e6e:
                  uVar22 = (*pbVar16 ^ uVar22) * 0x5bd1e995;
                }
                else {
                  if (uVar28 == 3) {
                    uVar22 = uVar22 ^ (uint)pbVar16[2] << 0x10;
                    goto LAB_0c8860f2;
                  }
                  if (uVar28 == 1) goto LAB_0c885e6e;
                }
                if (pbRam2013d104 == (byte *)0x0) {
LAB_0c885f1a:
                  puVar33 = (uint *)0x1;
                  goto LAB_0c885b8a;
                }
                uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
                pbVar16 = pbRam2013d104 + -1;
                uVar28 = (uint)pbRam2013d104 & (uint)pbVar16;
                pbVar15 = (byte *)(uVar22 ^ uVar22 >> 0xf);
                if (uVar28 == 0) {
                  pbVar12 = (byte *)((uint)pbVar15 & (uint)pbVar16);
                }
                else {
                  pbVar12 = pbVar15;
                  if (pbRam2013d104 <= pbVar15) {
                    pbVar12 = pbVar15 + -((int)pbRam2013d104 * ((uint)pbVar15 / (uint)pbRam2013d104)
                                         );
                  }
                }
                if (*(int **)(pbRam2013d100 + (int)pbVar12 * 4) == (int *)0x0) goto LAB_0c885f1a;
                piVar21 = (int *)**(int **)(pbRam2013d100 + (int)pbVar12 * 4);
                while( true ) {
                  if (piVar21 == (int *)0x0) goto LAB_0c885f1a;
                  pbVar38 = (byte *)piVar21[1];
                  if (pbVar15 != pbVar38) {
                    if (uVar28 == 0) {
                      do {
                        if ((pbVar12 != (byte *)((uint)pbVar38 & (uint)pbVar16)) ||
                           (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar38 = (byte *)piVar21[1];
                      } while (pbVar15 != pbVar38);
                    }
                    else {
                      do {
                        if (pbVar31 <= pbVar38) {
                          pbVar38 = pbVar38 + -((int)pbVar31 * ((uint)pbVar38 / (uint)pbVar31));
                        }
                        if ((pbVar12 != pbVar38) ||
                           (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c885f1a;
                        pbVar38 = (byte *)piVar21[1];
                      } while (pbVar15 != pbVar38);
                    }
                  }
                  bVar2 = *(byte *)(piVar21 + 2);
                  if ((int)((uint)bVar2 << 0x1f) < 0) break;
                  if (uVar20 == bVar2 >> 1) {
                    if (uVar20 == 0) goto LAB_0c8860c0;
                    pbVar39 = pbVar26 + -1;
                    pbVar38 = (byte *)(piVar21 + 2);
                    while( true ) {
                      pbVar38 = pbVar38 + 1;
                      pbVar39 = pbVar39 + 1;
                      if (*pbVar38 != *pbVar39) break;
                      if ((byte *)((int)(piVar21 + 2) + ((uint)(bVar2 >> 1) - (int)pbVar38)) ==
                          (byte *)0x0) goto LAB_0c8860c0;
                    }
                  }
LAB_0c885f10:
                  piVar21 = (int *)*piVar21;
                }
                if ((piVar21[3] != uVar20) ||
                   (iVar7 = FUN_0c130b48(piVar21[4],pbVar26,uVar20), iVar7 != 0)) goto LAB_0c885f10;
LAB_0c8860c0:
                pbVar36[0x1c] = *(byte *)(piVar21 + 5);
                bVar2 = (byte)*puVar6;
              }
              if ((int)((uint)bVar2 << 0x1f) < 0) {
                pbVar31 = (byte *)puVar6[2];
              }
              else {
                pbVar31 = (byte *)((int)puVar6 + 1);
              }
              uVar9 = FUN_0c96fbec(pbVar31);
              *(undefined4 *)(pbVar36 + 0x18) = uVar9;
            }
LAB_0c885ce2:
            puVar33 = (uint *)0x0;
            goto LAB_0c885b84;
          }
          if ((int)puStack_54 - (int)puStack_58 == 0x30) {
            if ((int)((uint)(byte)*puStack_58 << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[2];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 1);
            }
            uVar9 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar36 + 4) = uVar9;
            if ((int)((uint)(byte)puStack_58[3] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[5];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0xd);
            }
            uVar9 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar36 + 8) = uVar9;
            if ((int)((uint)(byte)puStack_58[6] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[8];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0x19);
            }
            uVar9 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar36 + 0xc) = uVar9;
            if ((int)((uint)(byte)puStack_58[9] << 0x1f) < 0) {
              pbVar31 = (byte *)puStack_58[0xb];
            }
            else {
              pbVar31 = (byte *)((int)puStack_58 + 0x25);
            }
            uVar9 = FUN_0c96fbd4(pbVar31);
            *(undefined4 *)(pbVar36 + 0x10) = uVar9;
            goto LAB_0c885ce2;
          }
LAB_0c88600e:
          if ((int)((uint)*pbVar26 << 0x1f) < 0) {
            pbVar26 = *(byte **)(pbVar26 + 8);
          }
          else {
            pbVar26 = pbVar26 + 1;
          }
          FUN_0c9089b4(1,0x2cca67c8,0x2cca67ac,pbVar26);
          break;
        }
LAB_0c885c4a:
        uVar27 = (uint)*(byte *)(piVar21 + 2);
        pbVar16 = (byte *)(piVar21 + 2);
        if ((int)(uVar27 << 0x1f) < 0) goto LAB_0c885c54;
LAB_0c885c90:
        if (puVar6 == (uint *)(uVar27 >> 1)) {
          if (puVar6 != (uint *)0x0) {
            pbVar12 = pbVar31 + -1;
            pbVar15 = pbVar16;
            while( true ) {
              pbVar15 = pbVar15 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar15 != *pbVar12) break;
              if (pbVar16 + ((uVar27 >> 1) - (int)pbVar15) == (byte *)0x0) goto LAB_0c885cb8;
            }
            goto LAB_0c885c6c;
          }
          goto LAB_0c885cb8;
        }
LAB_0c885c6c:
      }
    }
  }
LAB_0c885b82:
  puVar33 = (uint *)0x1;
LAB_0c885b84:
  puVar29 = puStack_54;
  puVar6 = puStack_58;
  if (puStack_58 != (uint *)0x0) {
LAB_0c885b8a:
    puVar35 = puVar29;
    if (puVar6 != puVar29) {
      do {
        while (puVar29 = puVar29 + -3, -1 < (int)((uint)(byte)*puVar29 << 0x1f)) {
          puVar35 = puStack_58;
          if (puVar29 == puVar6) goto LAB_0c885b9c;
        }
LAB_0c885bd4:
        FUN_0c688864(puVar29[2],*puVar29 & 0xfffffffe);
        puVar35 = puStack_58;
      } while (puVar29 != puVar6);
    }
LAB_0c885b9c:
    puStack_54 = puVar6;
    FUN_0c688864(puVar35,iStack_50 - (int)puVar35);
  }
  if (-1 < (int)(uStack_4c << 0x1f)) {
    return puVar33;
  }
  FUN_0c688864(pbStack_44,uStack_4c & 0xfffffffe);
  return puVar33;
}


