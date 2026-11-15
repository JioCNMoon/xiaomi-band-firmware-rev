/* lc_proto_on_advertising_stopped_cb @ 0xc8c2b84 */

/* WARNING: Instruction at (ram,0x0c8c2c30) overlaps instruction at (ram,0x0c8c2c2e)
    */
/* WARNING: Type propagation algorithm not settling */

void lc_proto_on_advertising_stopped_cb(int *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar8;
  uint *puVar9;
  int iVar10;
  int extraout_r1;
  uint *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  byte *unaff_r4;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  uint *unaff_r7;
  int unaff_r9;
  uint *unaff_r10;
  uint *puVar23;
  int *unaff_r11;
  byte *pbVar24;
  byte *pbVar25;
  uint in_r12;
  uint uVar26;
  uint *in_lr;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  byte *pbVar7;
  
  do {
    piVar19 = (int *)*param_1;
    piVar12 = param_1;
    uVar26 = in_r12;
joined_r0x0c8c2b74:
    param_1 = piVar19;
    if (param_1 == (int *)0x0) {
code_r0x0c8c1d90:
      do {
        do {
          puVar22 = (uint *)unaff_r11[1];
code_r0x0c8c1d94:
          pbVar25 = (byte *)((int)puVar22 + -1);
          uVar26 = (uint)puVar22 & (uint)pbVar25;
          puVar17 = (uint *)param_3[1];
          iVar5 = *unaff_r11;
          if (uVar26 != 0) goto code_r0x0c8c022a;
code_r0x0c8c1daa:
          puVar17 = (uint *)((uint)puVar17 & (uint)pbVar25);
code_r0x0c8c1db2:
          uVar26 = 0;
          puVar9 = *(uint **)(iVar5 + (int)puVar17 * 4);
          if (puVar9 != (uint *)0x0) goto code_r0x0c8c0240;
code_r0x0c8c1dbc:
          uVar2 = uRam0c8c1ea4;
          *param_3 = unaff_r11[2];
          unaff_r11[2] = (int)param_3;
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = uVar2;
          if (*param_3 != 0) {
            puVar17 = *(uint **)(*param_3 + 4);
            if (uVar26 == 0) {
              puVar17 = (uint *)((uint)puVar17 & (uint)pbVar25);
            }
            else if (puVar22 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
            }
            *(uint **)(*unaff_r11 + (int)puVar17 * 4) = param_3;
          }
code_r0x0c8c0246:
          unaff_r11[3] = unaff_r11[3] + 1;
          param_3 = unaff_r10;
joined_r0x0c8c0256:
          puVar22 = in_lr + 5;
          if (param_3 == (uint *)0x0) {
            unaff_r7[4] = (uint)puVar22;
            unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
            puVar17 = puRam0c8c0864;
            if (puVar22 == unaff_r7 + 0x2e) goto code_r0x0c8c05d0;
            puVar22 = (uint *)(unaff_r7[4] + 1);
            goto code_r0x0c8c0432;
          }
          if (puVar22 == unaff_r7 + 0x2e) {
            unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
            bVar1 = (byte)param_3[2];
            puVar22 = (uint *)*param_3;
            while( true ) {
              puVar17 = puVar22;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                func_0x0c6888b8(param_3[4],param_3[2] & 0xfffffffe);
                func_0x0c6888b8(param_3,0x1c);
              }
              else {
                func_0x0c6888b8(param_3,0x1c);
              }
              if (puVar17 == (uint *)0x0) break;
              bVar1 = (byte)puVar17[2];
              puVar22 = (uint *)*puVar17;
              param_3 = puVar17;
            }
            goto code_r0x0c8c05d0;
          }
          puVar16 = param_3 + 2;
          unaff_r7[5] = (uint)puVar22;
          func_0x0c15db4c(puVar16,puVar22);
          in_lr = (uint *)unaff_r7[5];
          param_3[5] = in_lr[3];
          *(byte *)(param_3 + 6) = (byte)in_lr[4];
          unaff_r10 = (uint *)*param_3;
          if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
            uVar26 = param_3[3];
            puVar9 = (uint *)param_3[4];
          }
          else {
            uVar26 = (uint)(byte)((byte)*puVar16 >> 1);
            puVar9 = (uint *)((int)param_3 + 9);
          }
          uVar14 = uVar26;
          if (3 < uVar26) {
            puVar22 = (uint *)((uVar26 - 4 & 0xfffffffc) + 4 + (int)puVar9);
            uVar4 = uVar26;
            do {
              puVar17 = puVar9 + 1;
              uVar4 = unaff_r9 * uVar4 ^
                      unaff_r9 * (unaff_r9 * *puVar9 ^ unaff_r9 * *puVar9 >> 0x18);
              puVar9 = puVar17;
            } while (puVar17 != puVar22);
            uVar14 = uVar26 & 3;
            uVar26 = uVar4;
            puVar9 = puVar22;
          }
          if (uVar14 == 2) {
code_r0x0c8c1f44:
            uVar26 = uVar26 ^ (uint)*(byte *)((int)puVar9 + 1) << 8;
code_r0x0c8c012a:
            uVar26 = unaff_r9 * ((byte)*puVar9 ^ uVar26);
          }
          else {
            if (uVar14 == 3) {
              uVar26 = uVar26 ^ (uint)*(byte *)((int)puVar9 + 2) << 0x10;
              goto code_r0x0c8c1f44;
            }
            if (uVar14 == 1) goto code_r0x0c8c012a;
          }
          uVar26 = unaff_r9 * (uVar26 ^ uVar26 >> 0xd);
          puVar17 = (uint *)(uVar26 ^ uVar26 >> 0xf);
          param_3[1] = (uint)puVar17;
          puVar22 = (uint *)unaff_r11[1];
          if (puVar22 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar16 < (uint *)0x2) {
              unaff_r7[4] = (uint)in_lr;
              unaff_r7[5] = (uint)param_3;
              puVar13 = (undefined4 *)func_0x0c6896b8(8);
              in_lr = (uint *)unaff_r7[4];
              param_3 = (uint *)unaff_r7[5];
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar13;
              if (iVar5 == 0) {
                puVar16 = (uint *)0x2;
                *puVar13 = 0;
                unaff_r11[1] = 2;
                goto code_r0x0c8c1d02;
              }
              puVar16 = (uint *)0x2;
              goto code_r0x0c8c1cde;
            }
            if (puVar16 == (uint *)0x0) {
              puVar16 = (uint *)0x1;
            }
            uVar26 = (uint)((int)puVar16 + -1) & (uint)puVar16;
            goto joined_r0x0c8c1cb8;
          }
          pbVar25 = (byte *)((int)puVar22 + -1);
          uVar26 = (uint)puVar22 & (uint)pbVar25;
          unaff_r7[4] = (uint)pbVar25;
          if (uVar26 == 0) {
            unaff_r7[5] = (uint)pbVar25 & (uint)puVar17;
            puVar11 = (uint *)((uint)pbVar25 & (uint)puVar17);
code_r0x0c8c015c:
            iVar5 = *unaff_r11;
            puVar13 = *(undefined4 **)(iVar5 + (int)puVar11 * 4);
          }
          else {
            if (puVar17 < puVar22) {
              unaff_r7[5] = (uint)puVar17;
              puVar11 = puVar17;
              goto code_r0x0c8c015c;
            }
            uVar14 = (int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22);
            iVar5 = *unaff_r11;
            unaff_r7[5] = uVar14;
            puVar13 = *(undefined4 **)(iVar5 + uVar14 * 4);
          }
          if ((puVar13 != (undefined4 *)0x0) && (puVar9 = (uint *)*puVar13, puVar9 != (uint *)0x0))
          {
            unaff_r7[1] = (uint)param_3;
            unaff_r7[2] = (uint)in_lr;
            unaff_r7[3] = (uint)unaff_r10;
            puVar11 = (uint *)unaff_r7[5];
            unaff_r7[5] = uVar26;
            do {
              puVar18 = (uint *)puVar9[1];
              if (puVar17 != puVar18) {
                if (unaff_r7[5] == 0) {
                  do {
                    if ((puVar11 != (uint *)((uint)puVar18 & unaff_r7[4])) ||
                       (puVar9 = (uint *)*puVar9, puVar9 == (uint *)0x0)) goto code_r0x0c8c01e0;
                    puVar18 = (uint *)puVar9[1];
                  } while (puVar17 != puVar18);
                }
                else {
                  do {
                    if (puVar22 <= puVar18) {
                      puVar18 = (uint *)((int)puVar18 -
                                        (int)puVar22 * ((uint)puVar18 / (uint)puVar22));
                    }
                    if ((puVar11 != puVar18) || (puVar9 = (uint *)*puVar9, puVar9 == (uint *)0x0))
                    goto code_r0x0c8c01e0;
                    puVar18 = (uint *)puVar9[1];
                  } while (puVar17 != puVar18);
                }
              }
              bVar1 = (byte)puVar9[2];
              if ((bVar1 & 1) == 0) {
                uVar26 = (uint)(bVar1 >> 1);
                if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) goto code_r0x0c8c1c0e;
                if (uVar26 != (byte)((byte)*puVar16 >> 1)) goto code_r0x0c8c01da;
                pbVar25 = (byte *)((int)param_3 + 9);
code_r0x0c8c1c44:
                if (uVar26 == 0) goto code_r0x0c8c1c66;
                pbVar25 = pbVar25 + -1;
                puVar18 = puVar9 + 2;
                while( true ) {
                  puVar18 = (uint *)((int)puVar18 + 1);
                  pbVar25 = pbVar25 + 1;
                  if (*(byte *)puVar18 != *pbVar25) break;
                  if ((byte *)((int)puVar9 + (uVar26 - (int)puVar18) + 8) == (byte *)0x0)
                  goto code_r0x0c8c1c66;
                }
              }
              else {
                uVar26 = puVar9[3];
                if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
code_r0x0c8c1c0e:
                  if (param_3[3] == uVar26) {
                    pbVar25 = (byte *)param_3[4];
                    if ((bVar1 & 1) == 0) goto code_r0x0c8c1c44;
                    uVar26 = puVar9[4];
                    goto code_r0x0c8c01d0;
                  }
                }
                else if (uVar26 == (byte)((byte)*puVar16 >> 1)) {
                  uVar26 = puVar9[4];
                  pbVar25 = (byte *)((int)param_3 + 9);
code_r0x0c8c01d0:
                  iVar5 = func_0x0c130b9c(uVar26,pbVar25);
                  if (iVar5 == 0) goto code_r0x0c8c1c66;
                }
              }
code_r0x0c8c01da:
              puVar9 = (uint *)*puVar9;
              if (puVar9 == (uint *)0x0) {
code_r0x0c8c01e0:
                fVar28 = (float)unaff_r11[4];
                fVar30 = (float)(unaff_r11[3] + 1);
                fVar29 = (float)puVar22 * fVar28;
                uVar26 = unaff_r7[5];
                param_3 = (uint *)unaff_r7[1];
                in_lr = (uint *)unaff_r7[2];
                unaff_r10 = (uint *)unaff_r7[3];
                if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
                goto code_r0x0c8c20d0;
                pbVar25 = (byte *)unaff_r7[4];
                iVar5 = *unaff_r11;
                uVar26 = (uint)puVar22 & (uint)pbVar25;
                goto code_r0x0c8c0222;
              }
            } while( true );
          }
          fVar28 = (float)unaff_r11[4];
          fVar30 = (float)(unaff_r11[3] + 1);
          fVar29 = (float)puVar22 * fVar28;
          if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
          goto code_r0x0c8c0222;
code_r0x0c8c20d0:
          puVar17 = (uint *)((int)puVar22 * 2);
          if (puVar22 < (uint *)0x3) goto code_r0x0c8c2288;
          fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (uVar26 != 0) {
            puVar17 = (uint *)((int)puVar17 + 1);
          }
          puVar16 = puVar17;
          if (puVar17 < puVar11) {
            puVar16 = puVar11;
          }
          if (puVar16 == (uint *)0x1) {
            puVar16 = (uint *)0x2;
          }
          else {
            if (((uint)((int)puVar16 + -1) & (uint)puVar16) != 0) goto code_r0x0c8c22aa;
code_r0x0c8c2106:
            if (puVar22 < puVar16) goto code_r0x0c8c1cbc;
            if (puVar22 <= puVar16) goto code_r0x0c8c1d94;
          }
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          puVar9 = puVar16;
          if ((puVar22 < (uint *)0x3) || (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0)) {
            unaff_r7[4] = (uint)in_lr;
            unaff_r7[5] = (uint)param_3;
            puVar17 = (uint *)func_0x0c14b740(puVar17);
            in_lr = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            if (puVar16 < puVar17) {
code_r0x0c8c2332:
              puVar9 = puVar17;
              if (puVar22 <= puVar17) goto code_r0x0c8c1d90;
            }
            else {
code_r0x0c8c258e:
              if (puVar16 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  iVar10 = unaff_r11[1];
                  unaff_r7[4] = (uint)in_lr;
                  unaff_r7[5] = (uint)param_3;
                  func_0x0c6888b8(iVar5,iVar10 << 2);
                  in_lr = (uint *)unaff_r7[4];
                  param_3 = (uint *)unaff_r7[5];
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                pbVar25 = (byte *)0xffffffff;
                puVar17 = (uint *)param_3[1];
                puVar22 = (uint *)0x0;
                goto code_r0x0c8c1db2;
              }
            }
code_r0x0c8c2156:
            cVar27 = (uint *)0x3fffffff < puVar9;
            if ((bool)cVar27) goto code_r0x0c8c2bc6;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
              if (puVar16 < puVar17) goto code_r0x0c8c2332;
              goto code_r0x0c8c2156;
            }
            if (puVar17 <= puVar16) goto code_r0x0c8c258e;
            puVar9 = (uint *)0x1;
          }
          unaff_r7[4] = (uint)in_lr;
          unaff_r7[5] = (uint)param_3;
          puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar9 * 4);
          in_lr = (uint *)unaff_r7[4];
          param_3 = (uint *)unaff_r7[5];
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar13;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)puVar9;
          }
          else {
            iVar10 = unaff_r11[1];
            unaff_r7[4] = (uint)in_lr;
            unaff_r7[5] = (uint)param_3;
            func_0x0c6888b8(iVar5,iVar10 << 2);
            in_lr = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar13 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar9;
          }
          unaff_r4 = (byte *)0x0;
          *puVar13 = 0;
          if (puVar9 == (uint *)0x1) {
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 == (int *)0x0) goto code_r0x0c8c1d90;
            puVar22 = (uint *)piVar12[1];
            goto code_r0x0c8c2b34;
          }
          iVar5 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar9 * 4 - iVar5 != 0);
          piVar12 = (int *)unaff_r11[2];
        } while (piVar12 == (int *)0x0);
        unaff_r4 = (byte *)((int)puVar9 + -1);
        puVar22 = (uint *)piVar12[1];
        if (((uint)unaff_r4 & (uint)puVar9) == 0) goto code_r0x0c8c2b34;
        if (puVar9 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar9 * ((uint)puVar22 / (uint)puVar9));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = uRam0c8c2340;
        for (piVar19 = (int *)*piVar12; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
          puVar17 = (uint *)piVar19[1];
          if (puVar9 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar9 * ((uint)puVar17 / (uint)puVar9));
          }
          if (puVar17 != puVar22) {
            if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) {
              *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar12;
            }
            else {
              *piVar12 = *piVar19;
              *piVar19 = **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4);
              **(int **)(*unaff_r11 + (int)puVar17 * 4) = (int)piVar19;
              piVar19 = piVar12;
              puVar17 = puVar22;
            }
          }
          piVar12 = piVar19;
          puVar22 = puVar17;
        }
      } while( true );
    }
    in_r12 = param_1[1] & (uint)unaff_r4;
    if (in_r12 != uVar26) {
      if (*(int *)(*unaff_r11 + in_r12 * 4) == 0) {
        *(int **)(*unaff_r11 + in_r12 * 4) = piVar12;
      }
      else {
        *piVar12 = *param_1;
        *param_1 = **(int **)(*unaff_r11 + in_r12 * 4);
        **(undefined4 **)(*unaff_r11 + in_r12 * 4) = param_1;
        param_1 = piVar12;
        in_r12 = uVar26;
      }
    }
  } while( true );
code_r0x0c8c0e72:
  *piVar19 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar20;
  piVar20 = (int *)*piVar19;
  goto joined_r0x0c8c0e60;
code_r0x0c8c1200:
  *piVar19 = *piVar20;
  *piVar20 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar20;
  piVar20 = (int *)*piVar19;
  goto joined_r0x0c8c11ee;
code_r0x0c8c0d14:
  *piVar12 = *piVar19;
  *piVar19 = **(int **)(*puVar22 + (int)puVar11 * 4);
  **(undefined4 **)(*puVar22 + (int)puVar11 * 4) = piVar19;
  piVar19 = (int *)*piVar12;
  goto joined_r0x0c8c0cfe;
code_r0x0c8c1828:
  *piVar12 = *piVar19;
  *piVar19 = **(int **)(*puVar22 + uVar14 * 4);
  **(undefined4 **)(*puVar22 + uVar14 * 4) = piVar19;
  piVar19 = (int *)*piVar12;
  goto joined_r0x0c8c1812;
code_r0x0c8c0878:
  *piVar12 = *piVar19;
  *piVar19 = **(int **)(*puVar22 + (int)puVar11 * 4);
  **(undefined4 **)(*puVar22 + (int)puVar11 * 4) = piVar19;
  piVar19 = (int *)*piVar12;
  goto joined_r0x0c8c0852;
code_r0x0c8c1c66:
  in_lr = (uint *)unaff_r7[2];
  param_3 = (uint *)unaff_r7[3];
  goto joined_r0x0c8c0256;
code_r0x0c8c2288:
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (puVar16 < (uint *)((int)puVar17 + 1)) {
    puVar16 = (uint *)((int)puVar17 + 1);
  }
  uVar26 = (uint)((int)puVar16 + -1) & (uint)puVar16;
joined_r0x0c8c1cb8:
  if (uVar26 != 0) {
code_r0x0c8c22aa:
    unaff_r7[4] = (uint)in_lr;
    unaff_r7[5] = (uint)param_3;
    puVar16 = (uint *)func_0x0c14b740(puVar16);
    in_lr = (uint *)unaff_r7[4];
    param_3 = (uint *)unaff_r7[5];
    puVar22 = (uint *)unaff_r11[1];
    goto code_r0x0c8c2106;
  }
code_r0x0c8c1cbc:
  cVar27 = (uint *)0x3fffffff < puVar16;
  unaff_r7[4] = (uint)in_lr;
  unaff_r7[5] = (uint)param_3;
  if ((bool)cVar27) goto code_r0x0c8c2bc6;
  puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar16 << 2);
  in_lr = (uint *)unaff_r7[4];
  param_3 = (uint *)unaff_r7[5];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar13;
  if (iVar5 != 0) {
code_r0x0c8c1cde:
    iVar10 = unaff_r11[1];
    unaff_r7[4] = (uint)in_lr;
    unaff_r7[5] = (uint)param_3;
    func_0x0c6888b8(iVar5,iVar10 << 2);
    in_lr = (uint *)unaff_r7[4];
    param_3 = (uint *)unaff_r7[5];
    puVar13 = (undefined4 *)*unaff_r11;
  }
  pbVar25 = (byte *)0x0;
  unaff_r11[1] = (int)puVar16;
  *puVar13 = 0;
  if (puVar16 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto code_r0x0c8c1d90;
    puVar22 = (uint *)piVar12[1];
    goto code_r0x0c8c242a;
  }
code_r0x0c8c1d02:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)puVar16 * 4 - iVar5 != 0);
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 == (int *)0x0) goto code_r0x0c8c1d90;
  pbVar25 = (byte *)((int)puVar16 + -1);
  puVar22 = (uint *)piVar12[1];
  if (((uint)pbVar25 & (uint)puVar16) == 0) {
code_r0x0c8c242a:
    *(undefined4 *)(*unaff_r11 + ((uint)pbVar25 & (uint)puVar22) * 4) = uRam0c8c26e8;
    uVar26 = (uint)pbVar25 & (uint)puVar22;
    piVar19 = (int *)*piVar12;
    while (piVar20 = piVar19, piVar20 != (int *)0x0) {
      uVar14 = piVar20[1] & (uint)pbVar25;
      if (uVar14 != uVar26) {
        if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar14 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar20;
          *piVar20 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
          **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar20;
          piVar20 = piVar12;
          uVar14 = uVar26;
        }
      }
      uVar26 = uVar14;
      piVar12 = piVar20;
      piVar19 = (int *)*piVar20;
    }
  }
  else {
    if (puVar16 <= puVar22) {
      puVar22 = (uint *)((int)puVar22 - (int)puVar16 * ((uint)puVar22 / (uint)puVar16));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = uRam0c8c1ea4;
    piVar19 = (int *)*piVar12;
    while (piVar19 != (int *)0x0) {
      puVar17 = (uint *)piVar19[1];
      if (puVar16 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar16 * ((uint)puVar17 / (uint)puVar16));
      }
      if (puVar17 == puVar22) {
code_r0x0c8c1d88:
        piVar12 = piVar19;
        piVar19 = (int *)*piVar19;
        puVar22 = puVar17;
      }
      else {
        if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) {
          *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar12;
          goto code_r0x0c8c1d88;
        }
        *piVar12 = *piVar19;
        *piVar19 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar19;
        piVar19 = (int *)*piVar12;
      }
    }
  }
  goto code_r0x0c8c1d90;
code_r0x0c8c2b34:
  uVar26 = (uint)puVar22 & (uint)unaff_r4;
  *(undefined4 *)(*unaff_r11 + uVar26 * 4) = uRam0c8c2bd4;
  piVar19 = (int *)*piVar12;
  goto joined_r0x0c8c2b74;
code_r0x0c8c0222:
  if (uVar26 == 0) goto code_r0x0c8c1daa;
code_r0x0c8c022a:
  if (puVar22 <= puVar17) {
    puVar17 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
  }
  puVar9 = *(uint **)(iVar5 + (int)puVar17 * 4);
  if (puVar9 == (uint *)0x0) goto code_r0x0c8c1dbc;
code_r0x0c8c0240:
  *param_3 = *puVar9;
  *puVar9 = (uint)param_3;
  goto code_r0x0c8c0246;
code_r0x0c8c0432:
  do {
    if ((int)((uint)*(byte *)((int)puVar22 + -1) << 0x1f) < 0) {
      uVar26 = *(uint *)((int)puVar22 + 3);
      puVar9 = *(uint **)((int)puVar22 + 7);
    }
    else {
      uVar26 = (uint)(*(byte *)unaff_r7[4] >> 1);
      puVar9 = puVar22;
    }
    uVar14 = uVar26;
    uVar4 = uVar26;
    puVar16 = puVar9;
    if (3 < uVar26) {
      puVar16 = (uint *)((uVar26 - 4 & 0xfffffffc) + 4 + (int)puVar9);
      puVar11 = puVar9;
      do {
        puVar18 = puVar11 + 1;
        uVar4 = (int)puVar17 * uVar4 ^
                (int)puVar17 * ((int)puVar17 * *puVar11 ^ (int)puVar17 * *puVar11 >> 0x18);
        puVar11 = puVar18;
      } while (puVar18 != puVar16);
      uVar14 = uVar26 & 3;
    }
    if (uVar14 == 2) {
code_r0x0c8c0c0e:
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
code_r0x0c8c048c:
      uVar4 = (int)puVar17 * ((byte)*puVar16 ^ uVar4);
    }
    else {
      if (uVar14 == 3) {
        uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10;
        goto code_r0x0c8c0c0e;
      }
      if (uVar14 == 1) goto code_r0x0c8c048c;
    }
    uVar14 = (int)puVar17 * (uVar4 ^ uVar4 >> 0xd);
    puVar11 = (uint *)unaff_r11[1];
    puVar16 = (uint *)(uVar14 ^ uVar14 >> 0xf);
    if (puVar11 == (uint *)0x0) {
      unaff_r7[5] = 0;
    }
    else {
      pbVar25 = (byte *)((int)puVar11 + -1);
      unaff_r7[3] = (uint)puVar11 & (uint)pbVar25;
      if (((uint)puVar11 & (uint)pbVar25) == 0) {
        puVar18 = (uint *)((uint)puVar16 & (uint)pbVar25);
      }
      else {
        puVar18 = puVar16;
        if (puVar11 <= puVar16) {
          puVar18 = (uint *)((int)puVar16 - (int)puVar11 * ((uint)puVar16 / (uint)puVar11));
        }
      }
      piVar12 = *(int **)(*unaff_r11 + (int)puVar18 * 4);
      unaff_r7[5] = (int)puVar18 << 2;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        *unaff_r7 = (uint)pbVar25;
        unaff_r7[1] = (uint)puVar22;
        unaff_r7[2] = (uint)puVar9;
        do {
          puVar22 = (uint *)piVar12[1];
          if (puVar16 != puVar22) {
            if (unaff_r7[3] == 0) {
              do {
                if ((puVar18 != (uint *)((uint)puVar22 & *unaff_r7)) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto code_r0x0c8c052a;
                puVar22 = (uint *)piVar12[1];
              } while (puVar16 != puVar22);
            }
            else {
              do {
                if (puVar11 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar11 * ((uint)puVar22 / (uint)puVar11));
                }
                if ((puVar18 != puVar22) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto code_r0x0c8c052a;
                puVar22 = (uint *)piVar12[1];
              } while (puVar16 != puVar22);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar26) &&
               (iVar5 = func_0x0c130b9c(piVar12[4],unaff_r7[2],uVar26), iVar5 == 0)) {
code_r0x0c8c0bfa:
              in_lr = (uint *)unaff_r7[1];
              goto code_r0x0c8c05ba;
            }
          }
          else if (uVar26 == bVar1 >> 1) {
            if (uVar26 == 0) goto code_r0x0c8c0bfa;
            pcVar8 = (char *)(unaff_r7[2] - 1);
            piVar19 = piVar12 + 2;
            while( true ) {
              piVar19 = (int *)((int)piVar19 + 1);
              pcVar8 = pcVar8 + 1;
              if (*(char *)piVar19 != *pcVar8) break;
              if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar19)) == (char *)0x0)
              goto code_r0x0c8c0bfa;
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
code_r0x0c8c052a:
        puVar22 = (uint *)unaff_r7[1];
      }
    }
    unaff_r7[3] = (uint)puVar22;
    piVar12 = (int *)func_0x0c6896b8(0x1c);
    puVar9 = (uint *)(piVar12 + 2);
    in_lr = (uint *)unaff_r7[3];
    if (puVar9 != (uint *)0x0) {
      param_3 = (uint *)((uint)*(byte *)((int)in_lr + -1) << 0x1f);
      if ((int)param_3 < 0) {
        uVar14 = *(uint *)((int)in_lr + 3);
        uVar26 = *(uint *)((int)in_lr + 7);
        if (uVar14 < 0xb) {
          *(char *)(piVar12 + 2) = (char)(uVar14 << 1);
          iVar5 = (int)piVar12 + 9;
        }
        else {
          cVar27 = 0xffffffee < uVar14;
          unaff_r7[1] = (uint)in_lr;
          unaff_r7[2] = uVar26;
          if (0xffffffef < uVar14) goto code_r0x0c8c2bc6;
          uVar26 = uVar14 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar26;
          iVar5 = func_0x0c6896b8(uVar26);
          in_lr = (uint *)unaff_r7[1];
          uVar26 = unaff_r7[2];
          uVar4 = unaff_r7[3];
          piVar12[4] = iVar5;
          piVar12[2] = uVar4 | 1;
          piVar12[3] = uVar14;
        }
        unaff_r7[3] = (uint)in_lr;
        func_0x0c4c7dd4(iVar5,uVar26,uVar14 + 1);
        in_lr = (uint *)unaff_r7[3];
      }
      else {
        iVar5 = *(int *)((int)in_lr + 3);
        iVar10 = *(int *)((int)in_lr + 7);
        *puVar9 = *(uint *)((int)in_lr + -1);
        piVar12[3] = iVar5;
        piVar12[4] = iVar10;
      }
      iVar5 = *(int *)((int)in_lr + 0xf);
      piVar12[5] = *(int *)((int)in_lr + 0xb);
      piVar12[6] = iVar5;
    }
    fVar28 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)puVar11 * fVar28;
    piVar12[1] = (int)puVar16;
    *piVar12 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar11 == (uint *)0x0) {
        puVar22 = (uint *)0x1;
        goto code_r0x0c8c0db2;
      }
      iVar5 = *unaff_r11;
code_r0x0c8c059c:
      piVar19 = *(int **)(iVar5 + unaff_r7[5]);
      if (piVar19 == (int *)0x0) goto code_r0x0c8c0eda;
code_r0x0c8c05a6:
      *piVar12 = *piVar19;
      *piVar19 = (int)piVar12;
    }
    else {
      puVar22 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar22 = (uint *)((int)puVar22 + 1);
      }
      else if (((uint)((int)puVar11 + -1) & (uint)puVar11) != 0) {
        puVar22 = (uint *)((int)puVar22 + 1);
      }
code_r0x0c8c0db2:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar9 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar9 < puVar22) {
        puVar9 = puVar22;
      }
      if (puVar9 == (uint *)0x1) {
        puVar11 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar11) {
          puVar9 = (uint *)0x2;
          param_3 = (uint *)0x1;
          goto code_r0x0c8c111c;
        }
        unaff_r7[5] = (uint)in_lr;
        puVar13 = (undefined4 *)func_0x0c6896b8(8);
        iVar5 = *unaff_r11;
        in_lr = (uint *)unaff_r7[5];
        *unaff_r11 = (int)puVar13;
        if (iVar5 != 0) {
          puVar9 = (uint *)0x2;
          goto code_r0x0c8c0e00;
        }
        puVar9 = (uint *)0x2;
        *puVar13 = 0;
        unaff_r11[1] = 2;
code_r0x0c8c0e20:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar9 * 4);
        piVar19 = (int *)unaff_r11[2];
        if (piVar19 != (int *)0x0) {
          pbVar25 = (byte *)((int)puVar9 + -1);
          puVar22 = (uint *)piVar19[1];
          if (((uint)pbVar25 & (uint)puVar9) != 0) {
            if (puVar9 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)puVar9 * ((uint)puVar22 / (uint)puVar9));
            }
            *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = uRam0c8c0fd0;
            piVar20 = (int *)*piVar19;
joined_r0x0c8c0e60:
            if (piVar20 != (int *)0x0) {
              do {
                puVar11 = (uint *)piVar20[1];
                if (puVar9 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
                }
                if (puVar11 != puVar22) {
                  if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) goto code_r0x0c8c0e72;
                  *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar19;
                }
                piVar21 = (int *)*piVar20;
                piVar19 = piVar20;
                piVar20 = piVar21;
                puVar22 = puVar11;
                if (piVar21 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c8c0eae;
          }
code_r0x0c8c1796:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar22 & (uint)pbVar25) * 4) = uRam0c8c1a90;
          uVar26 = (uint)puVar22 & (uint)pbVar25;
          piVar20 = (int *)*piVar19;
          while (piVar21 = piVar20, piVar21 != (int *)0x0) {
            uVar14 = piVar21[1] & (uint)pbVar25;
            if (uVar14 != uVar26) {
              if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar21;
                *piVar21 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar21;
                piVar21 = piVar19;
                uVar14 = uVar26;
              }
            }
            uVar26 = uVar14;
            piVar19 = piVar21;
            piVar20 = (int *)*piVar21;
          }
        }
code_r0x0c8c0eae:
        puVar11 = (uint *)unaff_r11[1];
      }
      else {
        param_3 = (uint *)((int)puVar9 + -1);
        if (((uint)param_3 & (uint)puVar9) != 0) {
          unaff_r7[5] = (uint)in_lr;
          puVar9 = (uint *)func_0x0c14b740(puVar9);
          in_lr = (uint *)unaff_r7[5];
        }
        puVar11 = (uint *)unaff_r11[1];
        if (puVar11 < puVar9) {
          cVar27 = (uint *)0x3fffffff < puVar9;
          unaff_r7[5] = (uint)in_lr;
          if (!(bool)cVar27) {
            puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar9 << 2);
            iVar5 = *unaff_r11;
            in_lr = (uint *)unaff_r7[5];
            *unaff_r11 = (int)puVar13;
            if (iVar5 != 0) {
code_r0x0c8c0e00:
              iVar10 = unaff_r11[1];
              unaff_r7[5] = (uint)in_lr;
              func_0x0c6888b8(iVar5,iVar10 << 2);
              puVar13 = (undefined4 *)*unaff_r11;
              in_lr = (uint *)unaff_r7[5];
            }
            pbVar25 = (byte *)0x0;
            unaff_r11[1] = (int)puVar9;
            *puVar13 = 0;
            if (puVar9 != (uint *)0x1) goto code_r0x0c8c0e20;
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              puVar22 = (uint *)piVar19[1];
              goto code_r0x0c8c1796;
            }
            goto code_r0x0c8c0eae;
          }
          goto code_r0x0c8c2bc6;
        }
code_r0x0c8c111c:
        if (puVar9 < puVar11) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          puVar22 = puVar9;
          if ((puVar11 < (uint *)0x3) ||
             (param_3 = (uint *)((int)puVar11 + -1), ((uint)param_3 & (uint)puVar11) != 0)) {
            unaff_r7[5] = (uint)in_lr;
            puVar18 = (uint *)func_0x0c14b740();
            in_lr = (uint *)unaff_r7[5];
            if (puVar9 < puVar18) {
code_r0x0c8c124e:
              puVar22 = puVar18;
              if (puVar11 <= puVar18) goto code_r0x0c8c0eae;
            }
            else {
code_r0x0c8c1a0e:
              if (puVar9 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  iVar10 = unaff_r11[1];
                  unaff_r7[5] = (uint)in_lr;
                  func_0x0c6888b8(iVar5,iVar10 << 2);
                  iVar5 = *unaff_r11;
                  in_lr = (uint *)unaff_r7[5];
                  unaff_r11[1] = 0;
                }
                puVar11 = (uint *)0x0;
                unaff_r7[5] = (int)puVar16 << 2;
                goto code_r0x0c8c059c;
              }
            }
code_r0x0c8c1166:
            cVar27 = (uint *)0x3fffffff < puVar22;
            if ((bool)cVar27) goto code_r0x0c8c2bc6;
          }
          else {
            if ((uint *)0x1 < puVar18) {
              param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar18 + -1)));
              puVar18 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar9 < puVar18) goto code_r0x0c8c124e;
              goto code_r0x0c8c1166;
            }
            if (puVar18 <= puVar9) goto code_r0x0c8c1a0e;
            puVar22 = (uint *)0x1;
          }
          unaff_r7[5] = (uint)in_lr;
          puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar22 * 4);
          iVar5 = *unaff_r11;
          in_lr = (uint *)unaff_r7[5];
          *unaff_r11 = (int)puVar13;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)puVar22;
          }
          else {
            iVar10 = unaff_r11[1];
            unaff_r7[5] = (uint)in_lr;
            func_0x0c6888b8(iVar5,iVar10 << 2);
            puVar13 = (undefined4 *)*unaff_r11;
            in_lr = (uint *)unaff_r7[5];
            unaff_r11[1] = (int)puVar22;
          }
          pbVar25 = (byte *)0x0;
          *puVar13 = 0;
          if (puVar22 == (uint *)0x1) {
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              puVar9 = (uint *)piVar19[1];
              goto code_r0x0c8c28e6;
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar22 * 4 != iVar5);
            piVar19 = (int *)unaff_r11[2];
            if (piVar19 != (int *)0x0) {
              pbVar25 = (byte *)((int)puVar22 + -1);
              puVar9 = (uint *)piVar19[1];
              if (((uint)pbVar25 & (uint)puVar22) != 0) {
                if (puVar22 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar22 * ((uint)puVar9 / (uint)puVar22));
                }
                *(undefined4 *)(*unaff_r11 + (int)puVar9 * 4) = uRam0c8c1338;
                piVar20 = (int *)*piVar19;
joined_r0x0c8c11ee:
                if (piVar20 != (int *)0x0) {
                  do {
                    puVar11 = (uint *)piVar20[1];
                    if (puVar22 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puVar22 * ((uint)puVar11 / (uint)puVar22));
                    }
                    if (puVar11 != puVar9) {
                      if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) goto code_r0x0c8c1200;
                      *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar19;
                    }
                    piVar21 = (int *)*piVar20;
                    piVar19 = piVar20;
                    piVar20 = piVar21;
                    puVar9 = puVar11;
                    if (piVar21 == (int *)0x0) break;
                  } while( true );
                }
                goto code_r0x0c8c0eae;
              }
code_r0x0c8c28e6:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar9 & (uint)pbVar25) * 4) = uRam0c8c2a54;
              uVar26 = (uint)puVar9 & (uint)pbVar25;
              piVar20 = (int *)*piVar19;
              while (piVar21 = piVar20, piVar21 != (int *)0x0) {
                uVar14 = piVar21[1] & (uint)pbVar25;
                if (uVar14 != uVar26) {
                  if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar14 * 4) = piVar19;
                  }
                  else {
                    *piVar19 = *piVar21;
                    *piVar21 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
                    **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar21;
                    piVar21 = piVar19;
                    uVar14 = uVar26;
                  }
                }
                uVar26 = uVar14;
                piVar19 = piVar21;
                piVar20 = (int *)*piVar21;
              }
            }
          }
          goto code_r0x0c8c0eae;
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)((int)puVar11 + -1) & (uint)puVar11) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar11 + -1));
code_r0x0c8c10da:
        unaff_r7[5] = (int)puVar16 << 2;
        goto code_r0x0c8c059c;
      }
      if (puVar16 < puVar11) goto code_r0x0c8c10da;
      unaff_r7[5] = ((int)puVar16 - (int)puVar11 * ((uint)puVar16 / (uint)puVar11)) * 4;
      piVar19 = *(int **)(iVar5 + unaff_r7[5]);
      if (piVar19 != (int *)0x0) goto code_r0x0c8c05a6;
code_r0x0c8c0eda:
      uVar2 = uRam0c8c0fd0;
      *piVar12 = unaff_r11[2];
      uVar26 = unaff_r7[5];
      unaff_r11[2] = (int)piVar12;
      *(undefined4 *)(iVar5 + uVar26) = uVar2;
      if (*piVar12 != 0) {
        puVar22 = *(uint **)(*piVar12 + 4);
        if (((uint)puVar11 & (uint)((int)puVar11 + -1)) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar11 + -1));
        }
        else if (puVar11 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar11 * ((uint)puVar22 / (uint)puVar11));
        }
        *(int **)(*unaff_r11 + (int)puVar22 * 4) = piVar12;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
code_r0x0c8c05ba:
    uVar26 = unaff_r7[4];
    puVar22 = in_lr + 5;
    unaff_r7[4] = uVar26 + 0x14;
  } while ((uint *)(uVar26 + 0x14) != unaff_r7 + 0x2e);
  unaff_r7[2] = (uint)(unaff_r7 + 0x2e);
code_r0x0c8c05d0:
  if ((int)((uint)(byte)unaff_r7[0x29] << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  if ((int)((uint)(byte)unaff_r7[0x24] << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x26],unaff_r7[0x24] & 0xfffffffe);
    if (-1 < (int)((uint)(byte)unaff_r7[0x1f] << 0x1f)) goto code_r0x0c8c05ee;
code_r0x0c8c268e:
    func_0x0c6888b8(unaff_r7[0x21],unaff_r7[0x1f] & 0xfffffffe);
    bVar1 = (byte)unaff_r7[0x1a];
  }
  else {
    if ((int)((uint)(byte)unaff_r7[0x1f] << 0x1f) < 0) goto code_r0x0c8c268e;
code_r0x0c8c05ee:
    bVar1 = (byte)unaff_r7[0x1a];
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[0x1c],unaff_r7[0x1a] & 0xfffffffe);
  }
  puVar13 = puRam0c8c0860;
  puVar22 = puRam0c8c0858;
  uVar26 = 0;
  uVar14 = puRam0c8c0858[1];
  unaff_r7[0x18] = uRam0c8c085c;
  unaff_r7[0x12] = 0x10;
  uVar2 = *puVar13;
  *(undefined4 *)((int)unaff_r7 + 0x4d) = puVar13[1];
  *(undefined1 *)((int)unaff_r7 + 0x51) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x49) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x19) = 0;
  unaff_r7[0x15] = unaff_r7[0x12];
  unaff_r7[0x16] = unaff_r7[0x13];
  unaff_r7[0x17] = unaff_r7[0x14];
  if (uVar14 == 0) {
code_r0x0c8c0942:
    if (((byte)unaff_r7[0x15] & 1) == 0) {
      puVar9 = (uint *)(uint)(byte)((byte)unaff_r7[0x15] >> 1);
      pbVar24 = (byte *)((int)unaff_r7 + 0x55);
      puVar17 = puVar9;
      pbVar25 = pbVar24;
      if (puVar9 < (uint *)0x4) goto code_r0x0c8c0bb6;
code_r0x0c8c095e:
      pbVar24 = pbVar25 + ((uint)(puVar17 + -1) & 0xfffffffc) + 4;
      pbVar7 = pbVar25;
      puVar16 = puVar17;
      do {
        pbVar6 = pbVar7 + 4;
        puVar16 = (uint *)(iRam0c8c0c34 * (int)puVar16 ^
                          iRam0c8c0c34 *
                          (iRam0c8c0c34 * *(int *)pbVar7 ^
                          (uint)(iRam0c8c0c34 * *(int *)pbVar7) >> 0x18));
        pbVar7 = pbVar6;
      } while (pbVar6 != pbVar24);
      puVar9 = (uint *)((uint)puVar17 & 3);
      if (puVar9 == (uint *)0x2) goto code_r0x0c8c0bc2;
code_r0x0c8c0996:
      if (puVar9 == (uint *)0x3) {
        puVar16 = (uint *)((uint)puVar16 ^ (uint)pbVar24[2] << 0x10 ^ (uint)pbVar24[1] << 8);
        goto code_r0x0c8c09a0;
      }
      if (puVar9 == (uint *)0x1) goto code_r0x0c8c09a0;
    }
    else {
      puVar9 = (uint *)unaff_r7[0x16];
      pbVar24 = (byte *)unaff_r7[0x17];
      puVar17 = puVar9;
      pbVar25 = pbVar24;
      if ((uint *)0x3 < puVar9) goto code_r0x0c8c095e;
code_r0x0c8c0bb6:
      puVar16 = puVar9;
      puVar17 = puVar9;
      pbVar25 = pbVar24;
      if (puVar9 != (uint *)0x2) goto code_r0x0c8c0996;
code_r0x0c8c0bc2:
      puVar16 = (uint *)((uint)puVar16 ^ (uint)pbVar24[1] << 8);
code_r0x0c8c09a0:
      puVar16 = (uint *)(iRam0c8c0c34 * ((uint)*pbVar24 ^ (uint)puVar16));
    }
    uVar26 = iRam0c8c0c34 * ((uint)puVar16 ^ (uint)puVar16 >> 0xd);
    puVar11 = (uint *)puVar22[1];
    puVar16 = (uint *)(uVar26 ^ uVar26 >> 0xf);
    if (puVar11 == (uint *)0x0) {
      unaff_r7[5] = 0;
    }
    else {
      pbVar24 = (byte *)((int)puVar11 + -1);
      unaff_r7[4] = (uint)puVar11 & (uint)pbVar24;
      if (((uint)puVar11 & (uint)pbVar24) == 0) {
        puVar9 = (uint *)((uint)puVar16 & (uint)pbVar24);
      }
      else {
        puVar9 = puVar16;
        if (puVar11 <= puVar16) {
          puVar9 = (uint *)((int)puVar16 - (int)puVar11 * ((uint)puVar16 / (uint)puVar11));
        }
      }
      param_3 = (uint *)((int)puVar9 << 2);
      piVar12 = *(int **)(*puVar22 + (int)puVar9 * 4);
      unaff_r7[5] = (uint)param_3;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        unaff_r7[3] = (uint)pbVar25;
        do {
          puVar18 = (uint *)piVar12[1];
          if (puVar16 == puVar18) {
code_r0x0c8c0a14:
            uVar26 = (uint)*(byte *)(piVar12 + 2);
            pbVar25 = (byte *)(piVar12 + 2);
            if ((int)(uVar26 << 0x1f) < 0) goto code_r0x0c8c0a20;
code_r0x0c8c0b78:
            if (puVar17 == (uint *)(uVar26 >> 1)) {
              if (puVar17 == (uint *)0x0) goto code_r0x0c8c0ac0;
              pbVar6 = (byte *)(unaff_r7[3] - 1);
              pbVar7 = pbVar25;
              while( true ) {
                pbVar7 = pbVar7 + 1;
                pbVar6 = pbVar6 + 1;
                param_3 = (uint *)(uint)*pbVar6;
                if ((uint *)(uint)*pbVar7 != param_3) break;
                param_3 = (uint *)(pbVar25 + -(int)pbVar7);
                if ((byte *)((int)param_3 + (uVar26 >> 1)) == (byte *)0x0) goto code_r0x0c8c0ac0;
              }
            }
          }
          else {
            param_3 = (uint *)unaff_r7[4];
            if (param_3 != (uint *)0x0) {
              do {
                if (puVar11 <= puVar18) {
                  param_3 = (uint *)((uint)puVar18 / (uint)puVar11);
                  puVar18 = (uint *)((int)puVar18 - (int)puVar11 * (int)param_3);
                }
                if ((puVar9 != puVar18) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto code_r0x0c8c0a3e;
                puVar18 = (uint *)piVar12[1];
              } while (puVar16 != puVar18);
              goto code_r0x0c8c0a14;
            }
            do {
              if ((puVar9 != (uint *)((uint)pbVar24 & (uint)puVar18)) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto code_r0x0c8c0a3e;
              puVar18 = (uint *)piVar12[1];
            } while (puVar16 != puVar18);
            uVar26 = (uint)*(byte *)(piVar12 + 2);
            pbVar25 = (byte *)(piVar12 + 2);
            if (-1 < (int)(uVar26 << 0x1f)) goto code_r0x0c8c0b78;
code_r0x0c8c0a20:
            if ((*(uint **)(pbVar25 + 4) == puVar17) &&
               (param_3 = puVar17, iVar5 = func_0x0c130b9c(*(undefined4 *)(pbVar25 + 8),unaff_r7[3])
               , iVar5 == 0)) goto code_r0x0c8c0ac0;
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
code_r0x0c8c0a3e:
    puVar9 = (uint *)func_0x0c6896b8(0x1c);
    if (puVar9 + 2 != (uint *)0x0) {
      in_lr = (uint *)(uint)(byte)unaff_r7[0x15];
      param_3 = (uint *)((int)in_lr << 0x1f);
      if ((int)param_3 < 0) {
        uVar14 = unaff_r7[0x16];
        uVar26 = unaff_r7[0x17];
        if (uVar14 < 0xb) {
          *(byte *)(puVar9 + 2) = (byte)(uVar14 << 1);
          pbVar25 = (byte *)((int)puVar9 + 9);
        }
        else {
          cVar27 = 0xffffffee < uVar14;
          unaff_r7[4] = uVar26;
          if (0xffffffef < uVar14) goto code_r0x0c8c2bc6;
          uVar4 = uVar14 + 0x10 & 0xfffffff0;
          pbVar25 = (byte *)func_0x0c6896b8(uVar4);
          puVar9[4] = (uint)pbVar25;
          uVar26 = unaff_r7[4];
          puVar9[2] = uVar4 | 1;
          puVar9[3] = uVar14;
        }
        func_0x0c4c7dd4(pbVar25,uVar26,uVar14 + 1);
      }
      else {
        uVar26 = unaff_r7[0x16];
        uVar14 = unaff_r7[0x17];
        puVar9[2] = unaff_r7[0x15];
        puVar9[3] = uVar26;
        puVar9[4] = uVar14;
      }
      uVar26 = unaff_r7[0x19];
      puVar9[5] = unaff_r7[0x18];
      puVar9[6] = uVar26;
    }
    fVar28 = (float)puVar22[4];
    fVar30 = (float)(puVar22[3] + 1);
    fVar29 = (float)puVar11 * fVar28;
    param_3 = (uint *)0x0;
    puVar9[1] = (uint)puVar16;
    *puVar9 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar11 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto code_r0x0c8c0c58;
      }
      uVar26 = *puVar22;
      uVar14 = unaff_r7[5];
code_r0x0c8c0aac:
      puVar13 = *(undefined4 **)(uVar26 + uVar14);
      if (puVar13 == (undefined4 *)0x0) goto code_r0x0c8c0d7a;
code_r0x0c8c0ab4:
      param_3 = (uint *)*puVar13;
      *puVar9 = (uint)param_3;
      *puVar13 = puVar9;
    }
    else {
      puVar17 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)puVar11 + -1) & (uint)puVar11) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
code_r0x0c8c0c58:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar18 < puVar17) {
        puVar18 = puVar17;
      }
      if (puVar18 == (uint *)0x1) {
        puVar11 = (uint *)puVar22[1];
        if ((uint *)0x1 < puVar11) {
          puVar18 = (uint *)0x2;
          in_lr = (uint *)0x1;
          goto code_r0x0c8c1264;
        }
        puVar13 = (undefined4 *)func_0x0c6896b8(8);
        uVar26 = *puVar22;
        *puVar22 = (uint)puVar13;
        if (uVar26 != 0) {
          puVar18 = (uint *)0x2;
code_r0x0c8c0ca2:
          func_0x0c6888b8(uVar26,puVar22[1] << 2);
          puVar13 = (undefined4 *)*puVar22;
          goto code_r0x0c8c0cac;
        }
        *puVar13 = 0;
        puVar18 = (uint *)0x2;
        puVar22[1] = 2;
code_r0x0c8c0cbc:
        iVar5 = 4;
        do {
          *(undefined4 *)(*puVar22 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar18 * 4 != iVar5);
        piVar12 = (int *)puVar22[2];
        if (piVar12 != (int *)0x0) {
          pbVar25 = (byte *)((int)puVar18 + -1);
          puVar17 = (uint *)piVar12[1];
          if (((uint)pbVar25 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
            }
            *(undefined4 *)(*puVar22 + (int)puVar17 * 4) = uRam0c8c0fcc;
            piVar19 = (int *)*piVar12;
joined_r0x0c8c0cfe:
            if (piVar19 != (int *)0x0) {
              do {
                puVar11 = (uint *)piVar19[1];
                if (puVar18 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                }
                if (puVar11 != puVar17) {
                  if (*(int *)(*puVar22 + (int)puVar11 * 4) != 0) goto code_r0x0c8c0d14;
                  *(int **)(*puVar22 + (int)puVar11 * 4) = piVar12;
                }
                piVar20 = (int *)*piVar19;
                puVar17 = puVar11;
                piVar12 = piVar19;
                piVar19 = piVar20;
                if (piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto code_r0x0c8c0d4e;
          }
code_r0x0c8c17fe:
          uVar26 = (uint)puVar17 & (uint)pbVar25;
          *(undefined4 *)(*puVar22 + uVar26 * 4) = uRam0c8c1a94;
          piVar19 = (int *)*piVar12;
joined_r0x0c8c1812:
          if (piVar19 != (int *)0x0) {
            do {
              uVar14 = (uint)pbVar25 & piVar19[1];
              if (uVar14 != uVar26) {
                if (*(int *)(*puVar22 + uVar14 * 4) != 0) goto code_r0x0c8c1828;
                *(int **)(*puVar22 + uVar14 * 4) = piVar12;
              }
              piVar20 = (int *)*piVar19;
              uVar26 = uVar14;
              piVar12 = piVar19;
              piVar19 = piVar20;
              if (piVar20 == (int *)0x0) break;
            } while( true );
          }
        }
code_r0x0c8c0d4e:
        puVar11 = (uint *)puVar22[1];
      }
      else {
        in_lr = (uint *)((int)puVar18 + -1);
        if (((uint)in_lr & (uint)puVar18) != 0) {
          puVar18 = (uint *)func_0x0c14b740(puVar18);
        }
        puVar11 = (uint *)puVar22[1];
        if (puVar11 < puVar18) {
          cVar27 = (uint *)0x3fffffff < puVar18;
          if ((bool)cVar27) goto code_r0x0c8c2bc6;
          puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar18 << 2);
          uVar26 = *puVar22;
          *puVar22 = (uint)puVar13;
          if (uVar26 != 0) goto code_r0x0c8c0ca2;
code_r0x0c8c0cac:
          puVar22[1] = (uint)puVar18;
          *puVar13 = 0;
          if (puVar18 != (uint *)0x1) goto code_r0x0c8c0cbc;
          piVar12 = (int *)puVar22[2];
          if (piVar12 != (int *)0x0) {
            pbVar25 = (byte *)0x0;
            puVar17 = (uint *)piVar12[1];
            goto code_r0x0c8c17fe;
          }
          goto code_r0x0c8c0d4e;
        }
code_r0x0c8c1264:
        if (puVar18 < puVar11) {
          fVar28 = (float)FPRoundInt((float)puVar22[3] / (float)puVar22[4],0x20,1,0);
          puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((puVar11 < (uint *)0x3) ||
             (in_lr = (uint *)((int)puVar11 + -1), ((uint)in_lr & (uint)puVar11) != 0)) {
            puVar17 = (uint *)func_0x0c14b740();
            if (puVar18 < puVar17) {
code_r0x0c8c1392:
              puVar18 = puVar17;
              if (puVar11 <= puVar17) goto code_r0x0c8c0d4e;
            }
            else {
code_r0x0c8c1a42:
              if (puVar18 == (uint *)0x0) {
                uVar26 = *puVar22;
                *puVar22 = 0;
                if (uVar26 == 0) {
                  puVar22[1] = 0;
                  uVar26 = 0;
                }
                else {
                  func_0x0c6888b8(uVar26,puVar22[1] << 2);
                  uVar26 = *puVar22;
                  puVar22[1] = 0;
                }
                uVar14 = (int)puVar16 << 2;
                puVar11 = (uint *)0x0;
                unaff_r7[5] = uVar14;
                goto code_r0x0c8c0aac;
              }
            }
code_r0x0c8c12b4:
            cVar27 = (uint *)0x3fffffff < puVar18;
            if ((bool)cVar27) goto code_r0x0c8c2bc6;
          }
          else {
            if ((uint *)0x1 < puVar17) {
              in_lr = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar17 + -1)));
              puVar17 = (uint *)(1 << ((uint)in_lr & 0xff));
              if (puVar18 < puVar17) goto code_r0x0c8c1392;
              goto code_r0x0c8c12b4;
            }
            if (puVar17 <= puVar18) goto code_r0x0c8c1a42;
            puVar18 = (uint *)0x1;
          }
          puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar18 * 4);
          uVar26 = *puVar22;
          *puVar22 = (uint)puVar13;
          if (uVar26 == 0) {
            puVar22[1] = (uint)puVar18;
          }
          else {
            func_0x0c6888b8(uVar26,puVar22[1] << 2);
            puVar13 = (undefined4 *)*puVar22;
            puVar22[1] = (uint)puVar18;
          }
          *puVar13 = 0;
          if (puVar18 == (uint *)0x1) {
            piVar12 = (int *)puVar22[2];
            if (piVar12 != (int *)0x0) {
              pbVar25 = (byte *)0x0;
              puVar17 = (uint *)piVar12[1];
code_r0x0c8c294e:
              *(undefined4 *)(*puVar22 + ((uint)puVar17 & (uint)pbVar25) * 4) = uRam0c8c2a58;
              uVar26 = (uint)puVar17 & (uint)pbVar25;
              piVar19 = (int *)*piVar12;
              while (piVar20 = piVar19, piVar20 != (int *)0x0) {
                uVar14 = (uint)pbVar25 & piVar20[1];
                if (uVar14 != uVar26) {
                  if (*(int *)(*puVar22 + uVar14 * 4) == 0) {
                    *(int **)(*puVar22 + uVar14 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar20;
                    *piVar20 = **(undefined4 **)(*puVar22 + uVar14 * 4);
                    **(int **)(*puVar22 + uVar14 * 4) = (int)piVar20;
                    uVar14 = uVar26;
                    piVar20 = piVar12;
                  }
                }
                uVar26 = uVar14;
                piVar12 = piVar20;
                piVar19 = (int *)*piVar20;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*puVar22 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar18 * 4 != iVar5);
            piVar12 = (int *)puVar22[2];
            if (piVar12 != (int *)0x0) {
              pbVar25 = (byte *)((int)puVar18 + -1);
              puVar17 = (uint *)piVar12[1];
              if (((uint)pbVar25 & (uint)puVar18) == 0) goto code_r0x0c8c294e;
              if (puVar18 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
              }
              *(undefined4 *)(*puVar22 + (int)puVar17 * 4) = uRam0c8c133c;
              for (piVar19 = (int *)*piVar12; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
                puVar11 = (uint *)piVar19[1];
                if (puVar18 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                }
                if (puVar11 != puVar17) {
                  if (*(int *)(*puVar22 + (int)puVar11 * 4) == 0) {
                    *(int **)(*puVar22 + (int)puVar11 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar19;
                    *piVar19 = **(int **)(*puVar22 + (int)puVar11 * 4);
                    **(undefined4 **)(*puVar22 + (int)puVar11 * 4) = piVar19;
                    puVar11 = puVar17;
                    piVar19 = piVar12;
                  }
                }
                piVar12 = piVar19;
                puVar17 = puVar11;
              }
            }
          }
          goto code_r0x0c8c0d4e;
        }
      }
      uVar26 = *puVar22;
      if (((uint)((int)puVar11 + -1) & (uint)puVar11) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (uint)((int)puVar11 + -1));
code_r0x0c8c10e4:
        uVar14 = (int)puVar16 << 2;
        unaff_r7[5] = uVar14;
        goto code_r0x0c8c0aac;
      }
      if (puVar16 < puVar11) goto code_r0x0c8c10e4;
      uVar14 = ((int)puVar16 - (int)puVar11 * ((uint)puVar16 / (uint)puVar11)) * 4;
      unaff_r7[5] = uVar14;
      puVar13 = *(undefined4 **)(uVar26 + uVar14);
      if (puVar13 != (undefined4 *)0x0) goto code_r0x0c8c0ab4;
code_r0x0c8c0d7a:
      uVar2 = uRam0c8c0fcc;
      *puVar9 = puVar22[2];
      param_3 = (uint *)unaff_r7[5];
      puVar22[2] = (uint)puVar9;
      *(undefined4 *)(uVar26 + (int)param_3) = uVar2;
      if (*puVar9 != 0) {
        puVar17 = *(uint **)(*puVar9 + 4);
        if (((uint)puVar11 & (uint)((int)puVar11 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar11 + -1));
        }
        else if (puVar11 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar11 * ((uint)puVar17 / (uint)puVar11));
        }
        param_3 = (uint *)*puVar22;
        param_3[(int)puVar17] = (uint)puVar9;
      }
    }
    puVar22[3] = puVar22[3] + 1;
code_r0x0c8c0ac0:
    puVar16 = puRam0c8c2a50;
    if ((int)((uint)(byte)unaff_r7[0x15] << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x17],unaff_r7[0x15] & 0xfffffffe);
      in_lr = (uint *)(uint)(byte)*puVar16;
      if (-1 < (int)in_lr << 0x1f) goto code_r0x0c8c0ad4;
code_r0x0c8c273a:
      puVar9 = (uint *)puVar16[1];
      uVar26 = puVar16[2];
      if (puVar9 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar9 << 1);
        uVar14 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar27 = (uint *)0xffffffee < puVar9;
        if ((uint *)0xffffffef < puVar9) goto code_r0x0c8c2bc6;
        uVar14 = func_0x0c6896b8((uint)(puVar9 + 4) & 0xfffffff0);
        unaff_r7[0x2e] = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)puVar9;
        unaff_r7[0x30] = uVar14;
      }
      func_0x0c4c7dd4(uVar14,uVar26,(byte *)((int)puVar9 + 1));
    }
    else {
      in_lr = (uint *)(uint)(byte)*puRam0c8c0c38;
      puVar16 = puRam0c8c0c38;
      if ((int)in_lr << 0x1f < 0) goto code_r0x0c8c273a;
code_r0x0c8c0ad4:
      uVar26 = puVar16[1];
      uVar14 = puVar16[2];
      puVar22 = (uint *)unaff_r7[2];
      *puVar22 = *puVar16;
      puVar22[1] = uVar26;
      puVar22[2] = uVar14;
    }
    param_3 = (uint *)func_0x0c8cb8ec();
    func_0x0c8bd790(unaff_r7[2],uRam0c8c0c3c);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    in_lr = (uint *)(uint)(byte)*puVar16;
    if ((int)in_lr << 0x1f < 0) {
      puVar9 = (uint *)puVar16[1];
      uVar26 = puVar16[2];
      if (puVar9 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar9 << 1);
        uVar14 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar27 = (uint *)0xffffffee < puVar9;
        if ((uint *)0xffffffef < puVar9) goto code_r0x0c8c2bc6;
        uVar14 = func_0x0c6896b8((uint)(puVar9 + 4) & 0xfffffff0);
        unaff_r7[0x2e] = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
        unaff_r7[0x2f] = (uint)puVar9;
        unaff_r7[0x30] = uVar14;
      }
      func_0x0c4c7dd4(uVar14,uVar26,(byte *)((int)puVar9 + 1));
    }
    else {
      uVar26 = puVar16[1];
      uVar14 = puVar16[2];
      puVar22 = (uint *)unaff_r7[2];
      *puVar22 = *puVar16;
      puVar22[1] = uVar26;
      puVar22[2] = uVar14;
    }
    uVar2 = func_0x0c8cb900();
    func_0x0c8be354(unaff_r7[2],uRam0c8c0c40,uVar2);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    in_lr = (uint *)(uint)(byte)*puVar16;
    param_3 = (uint *)((int)in_lr << 0x1f);
    if (-1 < (int)param_3) {
      uVar26 = puVar16[1];
      uVar14 = puVar16[2];
      puVar22 = (uint *)unaff_r7[2];
      *puVar22 = *puVar16;
      puVar22[1] = uVar26;
      puVar22[2] = uVar14;
      goto code_r0x0c8c0b32;
    }
    puVar9 = (uint *)puVar16[1];
    uVar26 = puVar16[2];
    if (puVar9 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar9 << 1);
      uVar14 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar27 = (uint *)0xffffffee < puVar9;
      if ((uint *)0xffffffef < puVar9) goto code_r0x0c8c2bc6;
      uVar14 = func_0x0c6896b8((uint)(puVar9 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(puVar9 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = (uint)puVar9;
      unaff_r7[0x30] = uVar14;
    }
    func_0x0c4c7dd4(uVar14,uVar26,(byte *)((int)puVar9 + 1));
code_r0x0c8c0b32:
    uVar2 = func_0x0c8cb900();
    func_0x0c8bf040(unaff_r7[2],uRam0c8c0c44,uVar2);
    if ((int)((uint)(byte)unaff_r7[0x2e] << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  do {
    *(undefined4 *)(*puVar22 + uVar26 * 4) = 0;
    uVar26 = uVar26 + 1;
  } while (uVar14 != uVar26);
  puVar17 = (uint *)puVar22[2];
  puVar22[2] = 0;
  puVar22[3] = 0;
  if (puVar17 == (uint *)0x0) goto code_r0x0c8c0942;
  puVar16 = puVar17 + 2;
  func_0x0c15db4c(puVar16,unaff_r7 + 0x15);
  puVar17[5] = unaff_r7[0x18];
  *(char *)(puVar17 + 6) = (char)unaff_r7[0x19];
  if ((int)((uint)(byte)puVar17[2] << 0x1f) < 0) {
    puVar18 = (uint *)puVar17[3];
    puVar11 = (uint *)puVar17[4];
  }
  else {
    puVar18 = (uint *)(uint)(byte)((byte)puVar17[2] >> 1);
    puVar11 = (uint *)((int)puVar17 + 9);
  }
  puVar23 = (uint *)*puVar17;
  param_3 = puVar11;
  puVar9 = puVar18;
  if ((uint *)0x3 < puVar18) {
    puVar3 = (uint *)(((uint)(puVar18 + -1) & 0xfffffffc) + 4 + (int)puVar11);
    puVar15 = puVar18;
    do {
      param_3 = puVar11 + 1;
      puVar15 = (uint *)((int)puRam0c8c0864 * (int)puVar15 ^
                        (int)puRam0c8c0864 *
                        ((int)puRam0c8c0864 * *puVar11 ^ (int)puRam0c8c0864 * *puVar11 >> 0x18));
      puVar11 = param_3;
    } while (param_3 != puVar3);
    puVar9 = (uint *)((uint)puVar18 & 3);
    puVar11 = puVar3;
    puVar18 = puVar15;
  }
  if (puVar9 == (uint *)0x2) {
code_r0x0c8c1524:
    puVar18 = (uint *)((uint)puVar18 ^ (uint)*(byte *)((int)puVar11 + 1) << 8);
code_r0x0c8c06c6:
    puVar18 = (uint *)((int)puRam0c8c0864 * ((uint)(byte)*puVar11 ^ (uint)puVar18));
    param_3 = puRam0c8c0864;
  }
  else {
    if (puVar9 == (uint *)0x3) {
      puVar18 = (uint *)((uint)puVar18 ^ (uint)*(byte *)((int)puVar11 + 2) << 0x10);
      goto code_r0x0c8c1524;
    }
    if (puVar9 == (uint *)0x1) goto code_r0x0c8c06c6;
  }
  uVar26 = (int)puRam0c8c0864 * ((uint)puVar18 ^ (uint)puVar18 >> 0xd);
  puVar11 = (uint *)(uVar26 ^ uVar26 >> 0xf);
  puVar17[1] = (uint)puVar11;
  puVar18 = (uint *)puVar22[1];
  if (puVar18 != (uint *)0x0) {
    pbVar25 = (byte *)((int)puVar18 + -1);
    uVar26 = (uint)puVar18 & (uint)pbVar25;
    unaff_r7[5] = (uint)pbVar25;
    if (uVar26 == 0) {
      puVar15 = (uint *)((uint)pbVar25 & (uint)puVar11);
    }
    else {
      puVar15 = puVar11;
      if (puVar18 <= puVar11) {
        puVar15 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
      }
    }
    uVar14 = *puVar22;
    puVar13 = *(undefined4 **)(uVar14 + (int)puVar15 * 4);
    param_3 = puVar15;
    if ((puVar13 != (undefined4 *)0x0) && (puVar9 = (uint *)*puVar13, puVar9 != (uint *)0x0)) {
      unaff_r7[3] = (uint)puVar17;
      unaff_r7[4] = (uint)puVar23;
      unaff_r7[1] = (uint)pbVar25;
      *unaff_r7 = uVar14;
      do {
        puVar23 = (uint *)puVar9[1];
        if (puVar11 != puVar23) {
          if (uVar26 == 0) {
            param_3 = (uint *)unaff_r7[5];
            do {
              if ((puVar15 != (uint *)((uint)puVar23 & (uint)param_3)) ||
                 (puVar9 = (uint *)*puVar9, puVar9 == (uint *)0x0)) goto code_r0x0c8c077c;
              puVar23 = (uint *)puVar9[1];
            } while (puVar11 != puVar23);
          }
          else {
            do {
              if (puVar18 <= puVar23) {
                param_3 = (uint *)((uint)puVar23 / (uint)puVar18);
                puVar23 = (uint *)((int)puVar23 - (int)puVar18 * (int)param_3);
              }
              if ((puVar15 != puVar23) || (puVar9 = (uint *)*puVar9, puVar9 == (uint *)0x0))
              goto code_r0x0c8c077c;
              puVar23 = (uint *)puVar9[1];
            } while (puVar11 != puVar23);
          }
        }
        bVar1 = (byte)puVar9[2];
        if ((bVar1 & 1) == 0) {
          param_3 = (uint *)(uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) goto code_r0x0c8c107a;
          if (param_3 != (uint *)(uint)(byte)((byte)*puVar16 >> 1)) goto code_r0x0c8c0776;
          uVar14 = (int)puVar17 + 9;
code_r0x0c8c10b0:
          if (param_3 != (uint *)0x0) {
            pbVar25 = (byte *)(uVar14 - 1);
            puVar23 = puVar9 + 2;
            while( true ) {
              puVar23 = (uint *)((int)puVar23 + 1);
              pbVar25 = pbVar25 + 1;
              if (*(byte *)puVar23 != *pbVar25) break;
              if ((byte *)((int)puVar9 + (int)((int)param_3 + (8 - (int)puVar23))) == (byte *)0x0)
              goto code_r0x0c8c10d2;
            }
            goto code_r0x0c8c0776;
          }
code_r0x0c8c10d2:
          puVar23 = (uint *)unaff_r7[4];
          goto code_r0x0c8c08ee;
        }
        param_3 = (uint *)puVar9[3];
        if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) {
code_r0x0c8c107a:
          if ((uint *)puVar17[3] == param_3) {
            uVar14 = puVar17[4];
            if ((bVar1 & 1) == 0) goto code_r0x0c8c10b0;
            uVar4 = puVar9[4];
            goto code_r0x0c8c076c;
          }
        }
        else if (param_3 == (uint *)(uint)(byte)((byte)*puVar16 >> 1)) {
          uVar4 = puVar9[4];
          uVar14 = (int)puVar17 + 9;
code_r0x0c8c076c:
          iVar5 = func_0x0c130b9c(uVar4,uVar14);
          if (iVar5 == 0) goto code_r0x0c8c10d2;
        }
code_r0x0c8c0776:
        puVar9 = (uint *)*puVar9;
      } while (puVar9 != (uint *)0x0);
code_r0x0c8c077c:
      puVar17 = (uint *)unaff_r7[3];
      pbVar25 = (byte *)unaff_r7[1];
      puVar23 = (uint *)unaff_r7[4];
      uVar14 = *unaff_r7;
    }
    fVar28 = (float)puVar22[4];
    fVar30 = (float)(puVar22[3] + 1);
    fVar29 = (float)puVar18 * fVar28;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
code_r0x0c8c08c0:
      if (uVar26 == 0) goto code_r0x0c8c15f0;
      if (puVar18 <= puVar11) {
        puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
      }
      puVar13 = *(undefined4 **)(uVar14 + (int)puVar11 * 4);
      if (puVar13 == (undefined4 *)0x0) goto code_r0x0c8c1600;
code_r0x0c8c08de:
      param_3 = (uint *)*puVar13;
      *puVar17 = (uint)param_3;
      *puVar13 = puVar17;
    }
    else {
      puVar16 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) goto code_r0x0c8c1762;
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      in_lr = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((unaff_r7[5] & (uint)puVar18) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      if (puVar16 < in_lr) {
        puVar16 = in_lr;
      }
      if (puVar16 != (uint *)0x1) goto code_r0x0c8c07e6;
      puVar16 = (uint *)0x2;
code_r0x0c8c1598:
      fVar28 = (float)FPRoundInt((float)puVar22[3] / (float)puVar22[4],0x20,1,0);
      puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      puVar9 = puVar16;
      if (((uint *)0x2 < puVar18) &&
         (in_lr = (uint *)((int)puVar18 + -1), ((uint)in_lr & (uint)puVar18) == 0)) {
        if ((uint *)0x1 < puVar11) {
          in_lr = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
          puVar15 = (uint *)(1 << ((uint)in_lr & 0xff));
          if (puVar16 < puVar15) goto code_r0x0c8c1b44;
          goto code_r0x0c8c1b4a;
        }
        if (puVar11 <= puVar16) goto code_r0x0c8c15c8;
        puVar9 = (uint *)0x1;
code_r0x0c8c1b52:
        puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar9 * 4);
        uVar26 = *puVar22;
        *puVar22 = (uint)puVar13;
        if (uVar26 == 0) {
          puVar22[1] = (uint)puVar9;
        }
        else {
          func_0x0c6888b8(uVar26,puVar22[1] << 2);
          puVar13 = (undefined4 *)*puVar22;
          puVar22[1] = (uint)puVar9;
        }
        pbVar25 = (byte *)0x0;
        *puVar13 = 0;
        if (puVar9 == (uint *)0x1) {
          piVar12 = (int *)puVar22[2];
          if (piVar12 != (int *)0x0) {
            puVar16 = (uint *)piVar12[1];
code_r0x0c8c2a6a:
            *(undefined4 *)(*puVar22 + ((uint)puVar16 & (uint)pbVar25) * 4) = uRam0c8c2bcc;
            uVar26 = (uint)puVar16 & (uint)pbVar25;
            piVar19 = (int *)*piVar12;
            while (piVar20 = piVar19, piVar20 != (int *)0x0) {
              uVar14 = piVar20[1] & (uint)pbVar25;
              if (uVar14 != uVar26) {
                if (*(int *)(*puVar22 + uVar14 * 4) == 0) {
                  *(int **)(*puVar22 + uVar14 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar20;
                  *piVar20 = **(undefined4 **)(*puVar22 + uVar14 * 4);
                  **(int **)(*puVar22 + uVar14 * 4) = (int)piVar20;
                  piVar20 = piVar12;
                  uVar14 = uVar26;
                }
              }
              uVar26 = uVar14;
              piVar12 = piVar20;
              piVar19 = (int *)*piVar20;
            }
          }
        }
        else {
          iVar5 = 4;
          do {
            *(undefined4 *)(*puVar22 + iVar5) = 0;
            iVar5 = iVar5 + 4;
          } while ((int)puVar9 * 4 - iVar5 != 0);
          piVar12 = (int *)puVar22[2];
          if (piVar12 != (int *)0x0) {
            pbVar25 = (byte *)((int)puVar9 + -1);
            puVar16 = (uint *)piVar12[1];
            if (((uint)pbVar25 & (uint)puVar9) == 0) goto code_r0x0c8c2a6a;
            if (puVar9 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar9 * ((uint)puVar16 / (uint)puVar9));
            }
            *(undefined4 *)(*puVar22 + (int)puVar16 * 4) = uRam0c8c1ea0;
            for (piVar19 = (int *)*piVar12; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
              puVar11 = (uint *)piVar19[1];
              if (puVar9 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
              }
              if (puVar11 != puVar16) {
                if (*(int *)(*puVar22 + (int)puVar11 * 4) == 0) {
                  *(int **)(*puVar22 + (int)puVar11 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar19;
                  *piVar19 = **(int **)(*puVar22 + (int)puVar11 * 4);
                  **(undefined4 **)(*puVar22 + (int)puVar11 * 4) = piVar19;
                  piVar19 = piVar12;
                  puVar11 = puVar16;
                }
              }
              piVar12 = piVar19;
              puVar16 = puVar11;
            }
          }
        }
code_r0x0c8c08ae:
        puVar18 = (uint *)puVar22[1];
code_r0x0c8c08b2:
        pbVar25 = (byte *)((int)puVar18 + -1);
        puVar11 = (uint *)puVar17[1];
        uVar14 = *puVar22;
        uVar26 = (uint)puVar18 & (uint)pbVar25;
        goto code_r0x0c8c08c0;
      }
      puVar15 = (uint *)func_0x0c14b740(puVar11);
      puVar11 = in_lr;
      if (puVar16 < puVar15) {
code_r0x0c8c1b44:
        puVar9 = puVar15;
        if (puVar18 <= puVar15) goto code_r0x0c8c08ae;
code_r0x0c8c1b4a:
        cVar27 = (uint *)0x3fffffff < puVar9;
        if ((bool)cVar27) goto code_r0x0c8c2bc6;
        goto code_r0x0c8c1b52;
      }
code_r0x0c8c15c8:
      in_lr = puVar11;
      if (puVar16 != (uint *)0x0) goto code_r0x0c8c1b4a;
      uVar26 = *puVar22;
      *puVar22 = 0;
      if (uVar26 == 0) {
        puVar22[1] = 0;
        uVar14 = 0;
      }
      else {
        func_0x0c6888b8(uVar26,puVar22[1] << 2);
        uVar14 = *puVar22;
        puVar22[1] = 0;
      }
      puVar18 = (uint *)0x0;
      pbVar25 = (byte *)0xffffffff;
      puVar11 = (uint *)puVar17[1];
code_r0x0c8c15f0:
      puVar11 = (uint *)((uint)puVar11 & (uint)pbVar25);
      puVar13 = *(undefined4 **)(uVar14 + (int)puVar11 * 4);
      uVar26 = 0;
      if (puVar13 != (undefined4 *)0x0) goto code_r0x0c8c08de;
code_r0x0c8c1600:
      param_3 = puRam0c8c1784;
      *puVar17 = puVar22[2];
      puVar22[2] = (uint)puVar17;
      *(uint **)(*puVar22 + (int)puVar11 * 4) = param_3;
      if (*puVar17 != 0) {
        puVar9 = *(uint **)(*puVar17 + 4);
        if (uVar26 == 0) {
          puVar9 = (uint *)((uint)puVar9 & (uint)pbVar25);
        }
        else if (puVar18 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
        }
        param_3 = (uint *)*puVar22;
        param_3[(int)puVar9] = (uint)puVar17;
      }
    }
    puVar22[3] = puVar22[3] + 1;
code_r0x0c8c08ee:
    if (puVar23 != (uint *)0x0) {
      param_3 = (uint *)(uint)(byte)puVar23[2];
      puVar22 = (uint *)*puVar23;
      if ((int)param_3 << 0x1f < 0) goto code_r0x0c8c0922;
      while (func_0x0c6888b8(puVar23,0x1c), puVar23 = puVar22, puVar22 != (uint *)0x0) {
        while( true ) {
          param_3 = (uint *)(uint)(byte)puVar23[2];
          puVar22 = (uint *)*puVar23;
          if (-1 < (int)param_3 << 0x1f) break;
code_r0x0c8c0922:
          func_0x0c6888b8(puVar23[4],puVar23[2] & 0xfffffffe);
          func_0x0c6888b8(puVar23,0x1c);
          puVar23 = puVar22;
          if (puVar22 == (uint *)0x0) goto code_r0x0c8c0ac0;
        }
      }
    }
    goto code_r0x0c8c0ac0;
  }
  fVar28 = (float)puVar22[4];
  fVar30 = (float)(puVar22[3] + 1);
  if ((int)((uint)(fVar28 * fRam0c8c1780 < fVar30) << 0x1f) < 0) {
    puVar16 = (uint *)0x0;
code_r0x0c8c1762:
    puVar11 = (uint *)((int)puVar16 + 1);
  }
  else {
    puVar11 = (uint *)0x1;
  }
  fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
  puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (puVar16 < puVar11) {
    puVar16 = puVar11;
  }
  if (puVar16 == (uint *)0x1) {
    if ((uint *)0x1 < puVar18) {
      puVar16 = (uint *)0x2;
      in_lr = (uint *)0x1;
      goto code_r0x0c8c1592;
    }
    puVar13 = (undefined4 *)func_0x0c6896b8(8);
    uVar26 = *puVar22;
    *puVar22 = (uint)puVar13;
    if (uVar26 != 0) {
      puVar16 = (uint *)0x2;
code_r0x0c8c080a:
      func_0x0c6888b8(uVar26,puVar22[1] << 2);
      puVar13 = (undefined4 *)*puVar22;
      goto code_r0x0c8c0814;
    }
    puVar16 = (uint *)0x2;
    *puVar13 = 0;
    puVar22[1] = 2;
code_r0x0c8c0820:
    iVar5 = 4;
    do {
      *(undefined4 *)(*puVar22 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)puVar16 * 4 - iVar5 != 0);
    piVar12 = (int *)puVar22[2];
    if (piVar12 != (int *)0x0) {
      pbVar25 = (byte *)((int)puVar16 + -1);
      puVar9 = (uint *)piVar12[1];
      if (((uint)pbVar25 & (uint)puVar16) != 0) {
        if (puVar16 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)puVar16 * ((uint)puVar9 / (uint)puVar16));
        }
        *(undefined4 *)(*puVar22 + (int)puVar9 * 4) = uRam0c8c0868;
        piVar19 = (int *)*piVar12;
joined_r0x0c8c0852:
        if (piVar19 != (int *)0x0) {
          do {
            puVar11 = (uint *)piVar19[1];
            if (puVar16 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar16 * ((uint)puVar11 / (uint)puVar16));
            }
            if (puVar11 != puVar9) {
              if (*(int *)(*puVar22 + (int)puVar11 * 4) != 0) goto code_r0x0c8c0878;
              *(int **)(*puVar22 + (int)puVar11 * 4) = piVar12;
            }
            piVar20 = (int *)*piVar19;
            piVar12 = piVar19;
            piVar19 = piVar20;
            puVar9 = puVar11;
            if (piVar20 == (int *)0x0) break;
          } while( true );
        }
        goto code_r0x0c8c08ae;
      }
code_r0x0c8c1a7a:
      *(undefined4 *)(*puVar22 + ((uint)puVar9 & (uint)pbVar25) * 4) = uRam0c8c1a94;
      uVar26 = (uint)puVar9 & (uint)pbVar25;
      piVar19 = (int *)*piVar12;
      while (piVar20 = piVar19, piVar20 != (int *)0x0) {
        uVar14 = piVar20[1] & (uint)pbVar25;
        if (uVar14 != uVar26) {
          if (*(int *)(*puVar22 + uVar14 * 4) == 0) {
            *(int **)(*puVar22 + uVar14 * 4) = piVar12;
          }
          else {
            *piVar12 = *piVar20;
            *piVar20 = **(int **)(*puVar22 + uVar14 * 4);
            **(undefined4 **)(*puVar22 + uVar14 * 4) = piVar20;
            piVar20 = piVar12;
            uVar14 = uVar26;
          }
        }
        uVar26 = uVar14;
        piVar12 = piVar20;
        piVar19 = (int *)*piVar20;
      }
    }
    goto code_r0x0c8c08ae;
  }
code_r0x0c8c07e6:
  in_lr = (uint *)((int)puVar16 + -1);
  if (((uint)in_lr & (uint)puVar16) != 0) {
    puVar16 = (uint *)func_0x0c14b740(puVar16);
    puVar18 = (uint *)puVar22[1];
  }
  if (puVar16 <= puVar18) {
code_r0x0c8c1592:
    if (puVar16 < puVar18) goto code_r0x0c8c1598;
    goto code_r0x0c8c08b2;
  }
  cVar27 = (uint *)0x3fffffff < puVar16;
  if (!(bool)cVar27) {
    puVar13 = (undefined4 *)func_0x0c6896b8((int)puVar16 << 2);
    uVar26 = *puVar22;
    *puVar22 = (uint)puVar13;
    if (uVar26 != 0) goto code_r0x0c8c080a;
code_r0x0c8c0814:
    pbVar25 = (byte *)0x0;
    puVar22[1] = (uint)puVar16;
    *puVar13 = 0;
    if (puVar16 != (uint *)0x1) goto code_r0x0c8c0820;
    piVar12 = (int *)puVar22[2];
    if (piVar12 != (int *)0x0) {
      puVar9 = (uint *)piVar12[1];
      goto code_r0x0c8c1a7a;
    }
    goto code_r0x0c8c08ae;
  }
code_r0x0c8c2bc6:
  func_0x0c12bd0c();
  iVar10 = iRam0000001f;
  puVar22 = puRam0000001b;
  uVar26 = uRam00000017;
  iVar5 = iRam00000013;
  if (cVar27 == '\0') {
    piVar12 = (int *)(extraout_r1 << 0x10);
code_r0x0c8c2c24:
    uVar26 = piVar12[1];
    uVar14 = *(uint *)(piVar12[2] + 4);
    if ((uVar26 & uVar26 - 1) == 0) {
      uVar14 = uVar14 & uVar26 - 1;
    }
    else if (uVar26 <= uVar14) {
      uVar14 = uVar14 - uVar26 * (uVar14 / uVar26);
    }
    *(int **)(*piVar12 + uVar14 * 4) = piVar12 + 2;
    puVar17 = unaff_r7;
code_r0x0c8c2c3c:
    puVar22 = (uint *)puVar17[3];
  }
  else {
    uVar14 = 0x13;
    puVar17 = unaff_r7;
    if (cVar27 == '\0') goto code_r0x0c8c2c84;
    if (cVar27 == '\0') goto code_r0x0c8c2c60;
    piVar12 = (int *)0x13;
    puStack_c = puVar9;
    puStack_10 = puVar16;
    unaff_r7 = &uStack_28;
    puVar17 = &uStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar5;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar10;
    if (iVar10 != 0) {
      uVar14 = puVar22[1];
      if ((uVar26 & uVar26 - 1) == 0) {
        uVar14 = uVar14 & uVar26 - 1;
      }
      else if (uVar26 <= uVar14) {
        uVar14 = uVar14 - uVar26 * (uVar14 / uVar26);
      }
      *(uint ***)(iVar5 + uVar14 * 4) = &puStack_1c;
      puVar17 = &uStack_28;
      if (iRam0000001f != 0) goto code_r0x0c8c2c24;
      goto code_r0x0c8c2c3c;
    }
  }
  if (puVar22 != (uint *)0x0) {
    in_lr = puVar22 + 2;
    puVar9 = (uint *)*puVar22;
    if ((int)((uint)(byte)puVar22[5] << 0x1f) < 0) goto code_r0x0c8c2c64;
    while (func_0x0c6888b8(puVar22,0x24), puVar9 != (uint *)0x0) {
      while( true ) {
        in_lr = puVar9 + 2;
        param_3 = (uint *)(uint)(byte)puVar9[5];
        puVar16 = puVar9;
        puVar9 = (uint *)*puVar9;
code_r0x0c8c2c60:
        puVar22 = puVar16;
        if (-1 < (int)param_3 << 0x1f) break;
code_r0x0c8c2c64:
        func_0x0c6888b8(in_lr[5],in_lr[3] & 0xfffffffe);
        func_0x0c6888b8(puVar22,0x24);
        if (puVar9 == (uint *)0x0) goto code_r0x0c8c2c7c;
      }
    }
  }
code_r0x0c8c2c7c:
  uVar14 = puVar17[1];
  puVar17[1] = 0;
  if (uVar14 == 0) {
    return;
  }
code_r0x0c8c2c84:
  func_0x0c6888b8(uVar14,puVar17[2] << 2);
  return;
}

