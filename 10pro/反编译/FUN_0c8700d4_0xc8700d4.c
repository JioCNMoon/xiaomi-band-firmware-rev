// FUN_0c8700d4 @ 0xc8700d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8718e8) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8700d4(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 auVar2 [4];
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 *******pppppppuVar15;
  int *piVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  byte *pbVar22;
  undefined4 *******pppppppuVar23;
  int *piVar24;
  int *piVar25;
  undefined4 *******pppppppuVar26;
  undefined4 *******pppppppuVar27;
  uint uVar28;
  undefined4 *******unaff_r10;
  byte *pbVar29;
  byte *pbVar30;
  bool bVar31;
  char cVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int *piVar36;
  undefined8 uVar37;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  int *piStack_c8;
  uint uStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b4 [4];
  int *piStack_b0;
  int *piStack_ac;
  undefined *puStack_a8;
  undefined4 uStack_a4;
  uint auStack_a0 [2];
  undefined4 uStack_98;
  undefined1 uStack_94;
  int iStack_90;
  undefined4 *******pppppppuStack_8c;
  byte *pbStack_88;
  byte *pbStack_84;
  undefined1 *puStack_80;
  undefined4 *******pppppppuStack_7c;
  undefined4 *******pppppppuStack_78;
  undefined4 *******pppppppuStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 *******pppppppuStack_68;
  byte *pbStack_64;
  uint uStack_60;
  int iStack_5c;
  byte *pbStack_58;
  uint *puStack_54;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******pppppppuStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 *******pppppppuStack_3c;
  byte *pbStack_38;
  undefined4 *******pppppppuStack_34;
  undefined4 *******pppppppuStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  iStack_5c = param_2;
  uVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar28 = (uint)(bVar1 >> 1);
    pbVar29 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar28 = param_1[1];
    pbVar29 = (byte *)param_1[2];
  }
  puStack_54 = param_1;
  uVar8 = uVar28;
  uVar14 = uVar28;
  pbVar6 = pbVar29;
  if (3 < uVar28) {
    do {
      pbVar22 = pbVar6 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar6 = pbVar22;
    } while (pbVar22 != pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4);
    uVar14 = uVar28 & 3;
    pbVar6 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
  }
  if (uVar14 == 2) {
LAB_0c87044a:
    uVar8 = uVar8 ^ (uint)pbVar6[1] << 8;
LAB_0c870450:
    pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
    uVar8 = (*pbVar6 ^ uVar8) * 0x5bd1e995;
  }
  else {
    if (uVar14 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar6[2] << 0x10;
      goto LAB_0c87044a;
    }
    if (uVar14 == 1) goto LAB_0c870450;
    pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
  }
  pbVar22 = pbVar29;
  if (pppppppuVar26 != (undefined4 *******)0x0) {
    uVar8 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    pbVar4 = (byte *)((int)pppppppuVar26 - 1);
    pppppppuVar23 = (undefined4 *******)(uVar8 ^ uVar8 >> 0xf);
    pbStack_58 = (byte *)((uint)pppppppuVar26 & (uint)pbVar4);
    if ((byte *)((uint)pppppppuVar26 & (uint)pbVar4) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar23 & (uint)pbVar4);
    }
    else {
      unaff_r10 = pppppppuVar23;
      if (pppppppuVar26 <= pppppppuVar23) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar23 -
                    (int)pppppppuVar26 * ((uint)pppppppuVar23 / (uint)pppppppuVar26));
      }
    }
    puVar17 = *(undefined4 **)(*(int *)param_3 + (int)unaff_r10 * 4);
    if ((puVar17 != (undefined4 *)0x0) && (pbVar6 = (byte *)*puVar17, pbVar6 != (byte *)0x0)) {
      pbStack_64 = param_3;
      uStack_60 = uVar5;
      do {
        pppppppuVar27 = *(undefined4 ********)(pbVar6 + 4);
        pbVar22 = pbVar4;
        if (pppppppuVar23 == pppppppuVar27) {
LAB_0c8704ce:
          uVar5 = (uint)pbVar6[8];
          pbVar30 = pbVar6 + 8;
          if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c8704d8;
LAB_0c870518:
          if (uVar28 == uVar5 >> 1) {
            if (uVar28 != 0) {
              pbVar7 = pbVar29 + -1;
              pbVar18 = pbVar30;
              while( true ) {
                pbVar18 = pbVar18 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar18 != *pbVar7) break;
                if (pbVar30 + ((uVar5 >> 1) - (int)pbVar18) == (byte *)0x0) goto LAB_0c870542;
              }
              goto LAB_0c8704ee;
            }
            goto LAB_0c870542;
          }
        }
        else {
          uVar5 = uStack_60;
          param_3 = pbStack_64;
          if (pbStack_58 != (byte *)0x0) {
            do {
              if (pppppppuVar26 <= pppppppuVar27) {
                pppppppuVar27 =
                     (undefined4 *******)
                     ((int)pppppppuVar27 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar27 / (uint)pppppppuVar26));
              }
              if ((unaff_r10 != pppppppuVar27) || (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)
                 ) goto LAB_0c870150;
              pppppppuVar27 = *(undefined4 ********)(pbVar6 + 4);
            } while (pppppppuVar23 != pppppppuVar27);
            goto LAB_0c8704ce;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pbVar4 & (uint)pppppppuVar27)) ||
               (pbVar6 = *(byte **)pbVar6, pbVar6 == (byte *)0x0)) goto LAB_0c870150;
            pppppppuVar27 = *(undefined4 ********)(pbVar6 + 4);
          } while (pppppppuVar23 != pppppppuVar27);
          uVar5 = (uint)pbVar6[8];
          pbVar30 = pbVar6 + 8;
          if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c870518;
LAB_0c8704d8:
          if ((*(uint *)(pbVar30 + 4) == uVar28) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar30 + 8),pbVar29,uVar28), iVar3 == 0)) {
LAB_0c870542:
            param_3 = pbStack_64;
            if (uStack_60 != 0) goto LAB_0c870356;
            goto LAB_0c87054c;
          }
        }
LAB_0c8704ee:
        pbVar6 = *(byte **)pbVar6;
        uVar5 = uStack_60;
        param_3 = pbStack_64;
      } while (pbVar6 != (byte *)0x0);
    }
  }
LAB_0c870150:
  pppppppuVar26 = &pppppppuStack_48;
  pppppppuStack_4c = pppppppuVar26;
  pppppppuStack_48 = (undefined4 *******)0x0;
  iStack_44 = 0;
  if (uVar5 != 0) {
    pppppppuVar27 = (undefined4 *******)puStack_54[1];
    pppppppuVar23 = (undefined4 *******)puStack_54[2];
    if (pppppppuVar27 < (undefined4 *******)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pppppppuVar27 << 1));
      pbVar29 = (byte *)((int)&uStack_40 + 1);
LAB_0c8707ea:
      pppppppuVar15 = pppppppuStack_4c;
      func_0x0c4c7d80(pbVar29,pppppppuVar23,(int)pppppppuVar27 + 1);
      goto LAB_0c870170;
    }
    if (pppppppuVar27 < (undefined4 *******)0xfffffff0) {
      pbVar29 = (byte *)FUN_0c689664((uint)(pppppppuVar27 + 4) & 0xfffffff0);
      uStack_40 = (uint)(pppppppuVar27 + 4) & 0xfffffff0 | 1;
      pppppppuStack_3c = pppppppuVar27;
      pbStack_38 = pbVar29;
      goto LAB_0c8707ea;
    }
LAB_0c870c94:
    uVar12 = 0xc870c99;
    heapcheck();
    piVar9 = piRam2013d0b4;
    uStack_6c = uVar12;
    pbStack_70 = pbVar22;
    pppppppuStack_74 = unaff_r10;
    pppppppuStack_78 = pppppppuVar23;
    pppppppuStack_7c = pppppppuVar27;
    puStack_80 = (undefined1 *)&pppppppuStack_68;
    pbStack_84 = pbVar6;
    pbStack_88 = param_3;
    pppppppuStack_8c = pppppppuVar26;
    piVar25 = (int *)0x0;
    piVar16 = (int *)0x2;
    puStack_a8 = &UNK_0c92fdf5;
    uStack_a4 = 0;
    auStack_a0[0] = 0;
    piStack_b0 = (int *)&UNK_0c92fe9d;
    piStack_ac = (int *)0x0;
    auStack_b4 = (undefined1  [4])0xd5;
    uStack_94 = 2;
    if (piRam2013d0b4 == (int *)0x0) {
LAB_0c870e0c:
      piVar25 = &iStack_90;
      piVar9 = (int *)0xd5;
      piVar24 = piRam2013d0b4;
joined_r0x0c870e20:
      piVar10 = piVar24;
      piRam2013d0b4 = piVar24;
      piStack_bc = piVar25;
      if (piVar24 != (int *)0x0) {
        uVar5 = (int)piVar24 - 1;
        piVar16 = (int *)((uint)piVar24 & uVar5);
        if (piVar16 == (int *)0x0) {
          piVar19 = (int *)((uint)piVar9 & uVar5);
        }
        else {
          piVar19 = piVar9;
          if (piVar24 <= piVar9) {
            piVar19 = (int *)((int)piVar9 - (int)piVar24 * ((uint)piVar9 / (uint)piVar24));
          }
        }
        piVar10 = (int *)((int)piVar19 << 2);
        if (((int *)piRam2013d0b0[(int)piVar19] != (int *)0x0) &&
           (piVar20 = *(int **)piRam2013d0b0[(int)piVar19], piVar20 != (int *)0x0)) {
          if (piVar16 == (int *)0x0) {
            do {
              if (piVar9 == (int *)piVar20[1]) {
                piVar16 = (int *)piVar20[2];
                if (piVar9 == piVar16) goto joined_r0x0c870f6a;
              }
              else {
                piVar16 = (int *)((uint)piVar20[1] & uVar5);
                if (piVar19 != piVar16) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
          else {
            do {
              piVar16 = (int *)piVar20[1];
              if (piVar9 == piVar16) {
                piVar16 = (int *)piVar20[2];
                if (piVar9 == piVar16) goto joined_r0x0c870f6a;
              }
              else {
                if (piVar24 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
                }
                if (piVar19 != piVar16) break;
              }
              piVar20 = (int *)*piVar20;
            } while (piVar20 != (int *)0x0);
          }
        }
      }
      piVar19 = (int *)FUN_0c689664(0x2c);
      piStack_c0 = piVar19 + 2;
      if (piStack_c0 != (int *)0x0) {
        bVar1 = *(byte *)(piVar25 + -4);
        piVar19[2] = piVar25[-9];
        piVar20 = piVar19 + 5;
        iVar3 = piVar25[-7];
        piVar19[3] = piVar25[-8];
        piVar19[4] = iVar3;
        iVar3 = piVar25[-5];
        *piVar20 = piVar25[-6];
        piVar19[6] = iVar3;
        if ((bVar1 & 1) == 0) {
          iVar3 = piVar25[-3];
          iVar11 = piVar25[-2];
          piVar19[7] = piVar25[-4];
          piVar19[8] = iVar3;
          piVar19[9] = iVar11;
        }
        else {
          piVar16 = (int *)piVar25[-3];
          iVar3 = piVar25[-2];
          if (piVar16 < (int *)0xb) {
            *(char *)(piVar19 + 7) = (char)((int)piVar16 << 1);
            iVar11 = (int)piVar19 + 0x1d;
          }
          else {
            cVar32 = piVar16 == (int *)0xffffffef;
            iStack_cc = iVar3;
            if ((int *)0xffffffef < piVar16) goto LAB_0c871992;
            uStack_c4 = (uint)(piVar16 + 4) & 0xfffffff0;
            piStack_c8 = piVar16;
            iVar11 = FUN_0c689664(uStack_c4);
            piStack_c0[5] = uStack_c4 | 1;
            piStack_c0[6] = (int)piStack_c8;
            piStack_c0[7] = iVar11;
            iVar3 = iStack_cc;
            piVar16 = piStack_c8;
          }
          func_0x0c4c7d80(iVar11,iVar3,(int)piVar16 + 1);
        }
        *(char *)(piStack_c0 + 8) = (char)piVar25[-1];
        piVar16 = piStack_c0;
      }
      fVar33 = fRam2013d0c0;
      fVar35 = (float)(uRam2013d0bc + 1);
      fVar34 = (float)piVar24 * fRam2013d0c0;
      piVar19[1] = (int)piVar9;
      *piVar19 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        piVar36 = piRam2013d0b0;
        if (piVar24 == (int *)0x0) {
          piVar10 = (int *)0x1;
          goto LAB_0c870f96;
        }
LAB_0c870f1c:
        piVar16 = *(int **)((int)piVar36 + (int)piVar10);
        if (piVar16 == (int *)0x0) goto LAB_0c8710b6;
LAB_0c870f26:
        *piVar19 = *piVar16;
        *piVar16 = (int)piVar19;
      }
      else {
        piVar10 = (int *)((int)piVar24 * 2);
        if (piVar24 < (int *)0x3) {
          piVar10 = (int *)((int)piVar10 + 1);
        }
        else if (((int)piVar24 - 1U & (uint)piVar24) != 0) {
          piVar10 = (int *)((int)piVar10 + 1);
        }
LAB_0c870f96:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        piVar36 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (piVar36 < piVar10) {
          piVar36 = piVar10;
        }
        if (piVar36 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d0b4) {
            piVar36 = (int *)0x2;
            goto LAB_0c8710fa;
          }
          piVar16 = (int *)FUN_0c689664(8);
          if (piRam2013d0b0 != (int *)0x0) {
            piVar36 = (int *)0x2;
            piVar24 = piRam2013d0b0;
            piRam2013d0b0 = piVar16;
            goto LAB_0c870fe4;
          }
          piRam2013d0b0 = piVar16;
          *piVar16 = 0;
          piVar36 = (int *)0x2;
          piRam2013d0b4 = (int *)0x2;
LAB_0c871002:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)piRam2013d0b0 + iVar3) = 0;
            piVar16 = piRam2013d0b8;
            iVar3 = iVar3 + 4;
          } while ((int)piVar36 * 4 != iVar3);
          if (piRam2013d0b8 != (int *)0x0) {
            uVar5 = (int)piVar36 - 1;
            piVar24 = (int *)piRam2013d0b8[1];
            if ((uVar5 & (uint)piVar36) != 0) {
              if (piVar36 <= piVar24) {
                piVar24 = (int *)((int)piVar24 - (int)piVar36 * ((uint)piVar24 / (uint)piVar36));
              }
              piRam2013d0b0[(int)piVar24] = 0x2013d0b8;
              piVar10 = (int *)*piVar16;
joined_r0x0c871040:
              if (piVar10 != (int *)0x0) {
                do {
                  piVar20 = piVar10;
                  piVar21 = (int *)piVar20[1];
                  if (piVar36 <= piVar21) {
                    piVar21 = (int *)((int)piVar21 - (int)piVar36 * ((uint)piVar21 / (uint)piVar36))
                    ;
                  }
                  if (piVar21 != piVar24) {
                    if (piRam2013d0b0[(int)piVar21] != 0) goto code_r0x0c871052;
                    piRam2013d0b0[(int)piVar21] = (int)piVar16;
                  }
                  piVar10 = (int *)*piVar20;
                  piVar16 = piVar20;
                  piVar24 = piVar21;
                  if ((int *)*piVar20 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c871092;
            }
LAB_0c871528:
            piVar16 = piRam2013d0b8;
            piRam2013d0b0[(uint)piVar24 & uVar5] = 0x2013d0b8;
            uVar28 = (uint)piVar24 & uVar5;
            piVar24 = (int *)*piVar16;
            while (piVar10 = piVar24, piVar10 != (int *)0x0) {
              uVar8 = piVar10[1] & uVar5;
              if (uVar8 != uVar28) {
                if (piRam2013d0b0[uVar8] == 0) {
                  piRam2013d0b0[uVar8] = (int)piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = *(int *)piRam2013d0b0[uVar8];
                  *(int **)piRam2013d0b0[uVar8] = piVar10;
                  piVar10 = piVar16;
                  uVar8 = uVar28;
                }
              }
              uVar28 = uVar8;
              piVar16 = piVar10;
              piVar24 = (int *)*piVar10;
            }
          }
        }
        else {
          piVar20 = (int *)((int)piVar36 + -1);
          if (((uint)piVar20 & (uint)piVar36) != 0) {
            piVar36 = (int *)FUN_0c14b6ec(piVar36);
          }
          if (piRam2013d0b4 < piVar36) {
            cVar32 = piVar36 == (int *)0x40000000;
            piVar24 = piRam2013d0b4;
            if ((int *)0x3fffffff < piVar36) goto LAB_0c871992;
            piVar16 = (int *)FUN_0c689664((int)piVar36 << 2);
            bVar31 = piRam2013d0b0 != (int *)0x0;
            piVar24 = piRam2013d0b0;
            piRam2013d0b0 = piVar16;
            if (bVar31) {
LAB_0c870fe4:
              FUN_0c688864(piVar24,(int)piRam2013d0b4 << 2);
            }
            piRam2013d0b4 = piVar36;
            *piRam2013d0b0 = 0;
            if (piVar36 != (int *)0x1) goto LAB_0c871002;
            if (piRam2013d0b8 != (int *)0x0) {
              uVar5 = 0;
              piVar24 = (int *)piRam2013d0b8[1];
              goto LAB_0c871528;
            }
          }
          else {
LAB_0c8710fa:
            piVar20 = piVar36;
            piVar24 = piRam2013d0b4;
            if (piVar20 < piRam2013d0b4) {
              fVar33 = (float)FPRoundInt((float)uRam2013d0bc / fRam2013d0c0,0x20,1,0);
              piVar10 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((piRam2013d0b4 < (int *)0x3) ||
                 (((int)piRam2013d0b4 - 1U & (uint)piRam2013d0b4) != 0)) {
                piVar10 = (int *)FUN_0c14b6ec();
                if (piVar20 < piVar10) {
LAB_0c871226:
                  piVar20 = piVar10;
                  if (piVar24 <= piVar10) goto LAB_0c871092;
                }
                else {
LAB_0c871612:
                  piVar10 = piRam2013d0b0;
                  if (piVar20 == (int *)0x0) {
                    if (piRam2013d0b0 == (int *)0x0) {
                      piVar36 = (int *)0x0;
                      piRam2013d0b0 = piVar20;
                    }
                    else {
                      piRam2013d0b0 = piVar20;
                      FUN_0c688864(piVar10,(int)piRam2013d0b4 << 2);
                      piVar36 = piRam2013d0b0;
                    }
                    piVar10 = (int *)((int)piVar9 << 2);
                    piVar24 = (int *)0x0;
                    piRam2013d0b4 = piVar20;
                    goto LAB_0c870f1c;
                  }
                }
LAB_0c87113e:
                cVar32 = piVar20 == (int *)0x40000000;
                if ((int *)0x3fffffff < piVar20) goto LAB_0c871992;
              }
              else {
                if ((int *)0x1 < piVar10) {
                  piVar16 = (int *)(0x20 - LZCOUNT((int)piVar10 + -1));
                  piVar10 = (int *)(1 << ((uint)piVar16 & 0xff));
                  if (piVar20 < piVar10) goto LAB_0c871226;
                  goto LAB_0c87113e;
                }
                if (piVar10 <= piVar20) goto LAB_0c871612;
                piVar20 = (int *)0x1;
              }
              piStack_c0 = piVar20;
              piVar24 = (int *)FUN_0c689664((int)piVar20 * 4);
              piVar16 = piRam2013d0b0;
              bVar31 = piRam2013d0b0 != (int *)0x0;
              piRam2013d0b0 = piVar24;
              if (bVar31) {
                FUN_0c688864(piVar16,(int)piRam2013d0b4 << 2);
              }
              uVar5 = 0;
              piRam2013d0b4 = piStack_c0;
              *piRam2013d0b0 = 0;
              if (piStack_c0 == (int *)0x1) {
                if (piRam2013d0b8 != (int *)0x0) {
                  piVar16 = (int *)piRam2013d0b8[1];
                  goto LAB_0c871894;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d0b0 + iVar3) = 0;
                  piVar24 = piRam2013d0b8;
                  iVar3 = iVar3 + 4;
                } while ((int)piVar20 * 4 - iVar3 != 0);
                if (piRam2013d0b8 != (int *)0x0) {
                  uVar5 = (int)piStack_c0 - 1;
                  piVar16 = (int *)piRam2013d0b8[1];
                  if ((uVar5 & (uint)piStack_c0) != 0) {
                    if (piStack_c0 <= piVar16) {
                      piVar16 = (int *)((int)piVar16 -
                                       (int)piStack_c0 * ((uint)piVar16 / (uint)piStack_c0));
                    }
                    piRam2013d0b0[(int)piVar16] = 0x2013d0b8;
                    piVar10 = (int *)*piVar24;
joined_r0x0c8711c2:
                    if (piVar10 != (int *)0x0) {
                      do {
                        piVar20 = piVar10;
                        piVar36 = (int *)piVar20[1];
                        if (piStack_c0 <= piVar36) {
                          piVar36 = (int *)((int)piVar36 -
                                           (int)piStack_c0 * ((uint)piVar36 / (uint)piStack_c0));
                        }
                        if (piVar36 != piVar16) {
                          if (piRam2013d0b0[(int)piVar36] != 0) goto code_r0x0c8711da;
                          piRam2013d0b0[(int)piVar36] = (int)piVar24;
                        }
                        piVar10 = (int *)*piVar20;
                        piVar24 = piVar20;
                        piVar16 = piVar36;
                        if ((int *)*piVar20 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c871092;
                  }
LAB_0c871894:
                  piVar24 = piRam2013d0b8;
                  piRam2013d0b0[uVar5 & (uint)piVar16] = 0x2013d0b8;
                  uVar28 = uVar5 & (uint)piVar16;
                  piVar16 = (int *)*piVar24;
                  while (piVar10 = piVar16, piVar10 != (int *)0x0) {
                    uVar8 = piVar10[1] & uVar5;
                    if (uVar8 != uVar28) {
                      if (piRam2013d0b0[uVar8] == 0) {
                        piRam2013d0b0[uVar8] = (int)piVar24;
                      }
                      else {
                        *piVar24 = *piVar10;
                        *piVar10 = *(int *)piRam2013d0b0[uVar8];
                        *(int **)piRam2013d0b0[uVar8] = piVar10;
                        piVar10 = piVar24;
                        uVar8 = uVar28;
                      }
                    }
                    uVar28 = uVar8;
                    piVar24 = piVar10;
                    piVar16 = (int *)*piVar10;
                  }
                }
              }
            }
          }
        }
LAB_0c871092:
        piVar24 = piRam2013d0b4;
        piVar36 = piRam2013d0b0;
        if (((int)piRam2013d0b4 - 1U & (uint)piRam2013d0b4) == 0) {
          piVar9 = (int *)((uint)piVar9 & (int)piRam2013d0b4 - 1U);
LAB_0c8710e6:
          piVar10 = (int *)((int)piVar9 << 2);
          goto LAB_0c870f1c;
        }
        if (piVar9 < piRam2013d0b4) goto LAB_0c8710e6;
        iVar3 = (int)piVar9 - (int)piRam2013d0b4 * ((uint)piVar9 / (uint)piRam2013d0b4);
        piVar10 = (int *)(iVar3 * 4);
        piVar16 = (int *)piRam2013d0b0[iVar3];
        if (piVar16 != (int *)0x0) goto LAB_0c870f26;
LAB_0c8710b6:
        piVar16 = piVar19;
        *piVar19 = (int)piRam2013d0b8;
        piRam2013d0b8 = piVar16;
        *(undefined4 *)((int)piVar36 + (int)piVar10) = 0x2013d0b8;
        if (*piVar19 != 0) {
          piVar16 = *(int **)(*piVar19 + 4);
          if (((uint)piVar24 & (int)piVar24 - 1U) == 0) {
            piVar16 = (int *)((uint)piVar16 & (int)piVar24 - 1U);
          }
          else if (piVar24 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar24 * ((uint)piVar16 / (uint)piVar24));
          }
          piRam2013d0b0[(int)piVar16] = (int)piVar19;
        }
      }
      uRam2013d0bc = uRam2013d0bc + 1;
      if (piStack_bc == &iStack_90) goto LAB_0c870dce;
      goto LAB_0c870e7a;
    }
    do {
      piVar16 = piRam2013d0b0;
      piRam2013d0b0[(int)piVar25] = 0;
      piVar24 = piRam2013d0b8;
      piVar25 = (int *)((int)piVar25 + 1);
    } while (piVar9 != piVar25);
    piRam2013d0b8 = (int *)0x0;
    uRam2013d0bc = 0;
    if (piVar24 == (int *)0x0) goto LAB_0c870e0c;
    piVar24[2] = 0xd5;
    piVar24[3] = (int)&UNK_0c92fe9d;
    piVar24[4] = 0;
    piVar24[5] = (int)&UNK_0c92fdf5;
    piVar24[6] = 0;
    FUN_0c15daf8(piVar24 + 7,auStack_a0);
    *(undefined1 *)(piVar24 + 10) = uStack_94;
    piVar16 = (int *)piVar24[2];
    piVar9 = (int *)*piVar24;
    piVar24[1] = (int)piVar16;
    if (piRam2013d0b4 == (int *)0x0) {
      fVar33 = (float)FPRoundInt((float)(uRam2013d0bc + 1) / fRam2013d0c0,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar19 < (int *)0x2) {
        piVar16 = (int *)FUN_0c689664(8);
        if (piRam2013d0b0 != (int *)0x0) {
          piVar19 = (int *)0x2;
          piVar25 = piRam2013d0b0;
          piRam2013d0b0 = piVar16;
          goto LAB_0c87128c;
        }
        piVar19 = (int *)0x2;
        piRam2013d0b0 = piVar16;
        *piVar16 = 0;
        piRam2013d0b4 = (int *)0x2;
      }
      else {
        if (piVar19 == (int *)0x0) {
          piVar19 = (int *)0x1;
        }
        piVar20 = (int *)((int)piVar19 + -1);
        if (((uint)piVar20 & (uint)piVar19) != 0) goto LAB_0c8713ce;
LAB_0c871272:
        cVar32 = piVar19 == (int *)0x40000000;
        if ((int *)0x3fffffff < piVar19) goto LAB_0c871992;
        piVar16 = (int *)FUN_0c689664((int)piVar19 << 2);
        bVar31 = piRam2013d0b0 != (int *)0x0;
        piVar25 = piRam2013d0b0;
        piRam2013d0b0 = piVar16;
        if (bVar31) {
LAB_0c87128c:
          FUN_0c688864(piVar25,(int)piRam2013d0b4 << 2);
        }
        uVar5 = 0;
        piRam2013d0b4 = piVar19;
        *piRam2013d0b0 = 0;
        if (piVar19 == (int *)0x1) {
          if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
          piVar16 = (int *)piRam2013d0b8[1];
          goto LAB_0c871650;
        }
      }
      iVar3 = 4;
      do {
        *(undefined4 *)((int)piRam2013d0b0 + iVar3) = 0;
        piVar25 = piRam2013d0b8;
        iVar3 = iVar3 + 4;
      } while ((int)piVar19 * 4 - iVar3 != 0);
      if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
      uVar5 = (int)piVar19 - 1;
      piVar16 = (int *)piRam2013d0b8[1];
      if ((uVar5 & (uint)piVar19) != 0) {
        if (piVar19 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
        }
        piRam2013d0b0[(int)piVar16] = 0x2013d0b8;
        piVar10 = (int *)*piVar25;
        do {
          while( true ) {
            piVar20 = piVar10;
            if (piVar20 == (int *)0x0) goto LAB_0c87133a;
            piVar36 = (int *)piVar20[1];
            if (piVar19 <= piVar36) {
              piVar36 = (int *)((int)piVar36 - (int)piVar19 * ((uint)piVar36 / (uint)piVar19));
            }
            if (piVar36 != piVar16) break;
LAB_0c87132e:
            piVar10 = (int *)*piVar20;
            piVar16 = piVar36;
            piVar25 = piVar20;
          }
          if (piRam2013d0b0[(int)piVar36] == 0) {
            piRam2013d0b0[(int)piVar36] = (int)piVar25;
            goto LAB_0c87132e;
          }
          *piVar25 = *piVar20;
          *piVar20 = *(int *)piRam2013d0b0[(int)piVar36];
          *(int **)piRam2013d0b0[(int)piVar36] = piVar20;
          piVar10 = (int *)*piVar25;
        } while( true );
      }
LAB_0c871650:
      piVar25 = piRam2013d0b8;
      piRam2013d0b0[(uint)piVar16 & uVar5] = 0x2013d0b8;
      uVar28 = (uint)piVar16 & uVar5;
      piVar16 = (int *)*piVar25;
      do {
        piVar10 = piVar16;
        if (piVar10 == (int *)0x0) goto LAB_0c87133a;
        uVar8 = piVar10[1] & uVar5;
        if (uVar8 != uVar28) {
          if (piRam2013d0b0[uVar8] == 0) {
            piRam2013d0b0[uVar8] = (int)piVar25;
          }
          else {
            *piVar25 = *piVar10;
            *piVar10 = *(int *)piRam2013d0b0[uVar8];
            *(int **)piRam2013d0b0[uVar8] = piVar10;
            piVar10 = piVar25;
            uVar8 = uVar28;
          }
        }
        uVar28 = uVar8;
        piVar16 = (int *)*piVar10;
        piVar25 = piVar10;
      } while( true );
    }
    uVar28 = (int)piRam2013d0b4 - 1;
    uVar5 = (uint)piRam2013d0b4 & uVar28;
    if (uVar5 == 0) {
      piVar25 = (int *)((uint)piVar16 & uVar28);
    }
    else {
      piVar25 = piVar16;
      if (piRam2013d0b4 <= piVar16) {
        piVar25 = (int *)((int)piVar16 - (int)piRam2013d0b4 * ((uint)piVar16 / (uint)piRam2013d0b4))
        ;
      }
    }
    if (((int *)piRam2013d0b0[(int)piVar25] == (int *)0x0) ||
       (piVar10 = *(int **)piRam2013d0b0[(int)piVar25], piVar10 == (int *)0x0)) {
      fVar34 = (float)(uRam2013d0bc + 1);
      fVar33 = (float)piRam2013d0b4 * fRam2013d0c0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) goto LAB_0c871348;
    }
    else {
      if (uVar5 == 0) {
        do {
          while (piVar16 != (int *)piVar10[1]) {
            if ((piVar25 != (int *)(uVar28 & (uint)piVar10[1])) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c8714a6;
          }
          if (piVar10[2] == piVar24[2]) goto LAB_0c870d90;
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
      else {
        do {
          piVar19 = (int *)piVar10[1];
          if (piVar16 == piVar19) {
            if (piVar24[2] == piVar10[2]) goto LAB_0c870d90;
          }
          else {
            if (piRam2013d0b4 <= piVar19) {
              piVar19 = (int *)((int)piVar19 -
                               (int)piRam2013d0b4 * ((uint)piVar19 / (uint)piRam2013d0b4));
            }
            if (piVar25 != piVar19) break;
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
      }
LAB_0c8714a6:
      fVar34 = (float)(uRam2013d0bc + 1);
      fVar33 = (float)piRam2013d0b4 * fRam2013d0c0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        uVar5 = (uint)piRam2013d0b4 & uVar28;
        goto LAB_0c871348;
      }
    }
    piVar25 = (int *)((int)piRam2013d0b4 * 2);
    if (piRam2013d0b4 < (int *)0x3) {
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d0c0,0x20,1,0);
      piVar19 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (piVar19 < (int *)((int)piVar25 + 1)) {
        piVar19 = (int *)((int)piVar25 + 1);
      }
      piVar20 = (int *)((int)piVar19 + -1);
      if (((uint)piVar20 & (uint)piVar19) == 0) goto LAB_0c871272;
LAB_0c8713ce:
      piVar19 = (int *)FUN_0c14b6ec(piVar19);
LAB_0c8713da:
      if (piRam2013d0b4 < piVar19) goto LAB_0c871272;
      if (piRam2013d0b4 <= piVar19) goto LAB_0c87133a;
    }
    else {
      fVar33 = (float)FPRoundInt(fVar34 / fRam2013d0c0,0x20,1,0);
      piVar20 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (uVar5 != 0) {
        piVar25 = (int *)((int)piVar25 + 1);
      }
      piVar19 = piVar25;
      if (piVar25 < piVar20) {
        piVar19 = piVar20;
      }
      if (piVar19 != (int *)0x1) {
        piVar20 = (int *)((int)piVar19 + -1);
        if (((uint)piVar20 & (uint)piVar19) != 0) goto LAB_0c8713ce;
        goto LAB_0c8713da;
      }
      piVar19 = (int *)0x2;
    }
    piVar10 = piRam2013d0b4;
    fVar33 = (float)FPRoundInt((float)uRam2013d0bc / fRam2013d0c0,0x20,1,0);
    piVar36 = (int *)((uint)(0.0 < fVar33) * (int)fVar33);
    piVar25 = piVar19;
    if ((piRam2013d0b4 < (int *)0x3) ||
       (piVar20 = (int *)((int)piRam2013d0b4 + -1), ((uint)piVar20 & (uint)piRam2013d0b4) != 0)) {
      piVar36 = (int *)FUN_0c14b6ec();
      if (piVar36 <= piVar19) goto LAB_0c871412;
LAB_0c8716fe:
      piVar25 = piVar36;
      if (piVar10 <= piVar36) goto LAB_0c87133a;
    }
    else if (piVar36 < (int *)0x2) {
      if (piVar19 < piVar36) {
        piVar25 = (int *)0x1;
        goto LAB_0c87170c;
      }
LAB_0c871412:
      piVar10 = piRam2013d0b0;
      if (piVar19 == (int *)0x0) {
        bVar31 = piRam2013d0b0 != (int *)0x0;
        piVar25 = piRam2013d0b0;
        piRam2013d0b0 = piVar19;
        if (bVar31) {
          FUN_0c688864(piVar10,(int)piRam2013d0b4 << 2);
          piVar25 = piRam2013d0b0;
        }
        piVar10 = (int *)0x0;
        uVar28 = 0xffffffff;
        piVar16 = (int *)piVar24[1];
        piRam2013d0b4 = piVar19;
        goto LAB_0c871444;
      }
    }
    else {
      piVar20 = (int *)(0x20 - LZCOUNT((int)piVar36 + -1));
      piVar36 = (int *)(1 << ((uint)piVar20 & 0xff));
      if (piVar19 < piVar36) goto LAB_0c8716fe;
    }
    cVar32 = piVar25 == (int *)0x40000000;
    if ((int *)0x3fffffff < piVar25) goto LAB_0c871992;
LAB_0c87170c:
    piVar10 = (int *)FUN_0c689664((int)piVar25 * 4);
    piVar16 = piRam2013d0b0;
    bVar31 = piRam2013d0b0 != (int *)0x0;
    piRam2013d0b0 = piVar10;
    if (bVar31) {
      FUN_0c688864(piVar16,(int)piRam2013d0b4 << 2);
    }
    uVar5 = 0;
    piRam2013d0b4 = piVar25;
    *piRam2013d0b0 = 0;
    if (piVar25 == (int *)0x1) {
      if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
      piVar19 = (int *)piRam2013d0b8[1];
    }
    else {
      iVar3 = 4;
      do {
        *(undefined4 *)((int)piRam2013d0b0 + iVar3) = 0;
        piVar16 = piRam2013d0b8;
        iVar3 = iVar3 + 4;
      } while ((int)piVar25 * 4 != iVar3);
      if (piRam2013d0b8 == (int *)0x0) goto LAB_0c87133a;
      uVar5 = (int)piVar25 - 1;
      piVar19 = (int *)piRam2013d0b8[1];
      if ((uVar5 & (uint)piVar25) != 0) {
        if (piVar25 <= piVar19) {
          piVar19 = (int *)((int)piVar19 - (int)piVar25 * ((uint)piVar19 / (uint)piVar25));
        }
        piRam2013d0b0[(int)piVar19] = 0x2013d0b8;
        piVar10 = (int *)*piVar16;
        do {
          piVar20 = piVar10;
          if (piVar20 == (int *)0x0) goto LAB_0c87133a;
          piVar36 = (int *)piVar20[1];
          if (piVar25 <= piVar36) {
            piVar36 = (int *)((int)piVar36 - (int)piVar25 * ((uint)piVar36 / (uint)piVar25));
          }
          if (piVar36 != piVar19) {
            if (piRam2013d0b0[(int)piVar36] == 0) {
              piRam2013d0b0[(int)piVar36] = (int)piVar16;
            }
            else {
              *piVar16 = *piVar20;
              *piVar20 = *(int *)piRam2013d0b0[(int)piVar36];
              *(int **)piRam2013d0b0[(int)piVar36] = piVar20;
              piVar20 = piVar16;
              piVar36 = piVar19;
            }
          }
          piVar10 = (int *)*piVar20;
          piVar19 = piVar36;
          piVar16 = piVar20;
        } while( true );
      }
    }
    uVar37 = CONCAT44(0x2013d0b8,uVar5);
    piVar16 = piRam2013d0b8;
    piVar20 = piRam2013d0b0;
    do {
      uVar5 = (uint)piVar19 & (uint)uVar37;
      piVar20[uVar5] = (int)((ulonglong)uVar37 >> 0x20);
      piVar25 = (int *)*piVar16;
      while (piVar10 = piVar25, piVar10 != (int *)0x0) {
        uVar28 = piVar10[1] & (uint)uVar37;
        if (uVar28 != uVar5) {
          if (piRam2013d0b0[uVar28] == 0) {
            piRam2013d0b0[uVar28] = (int)piVar16;
          }
          else {
            *piVar16 = *piVar10;
            *piVar10 = *(int *)piRam2013d0b0[uVar28];
            *(int **)piRam2013d0b0[uVar28] = piVar10;
            piVar10 = piVar16;
            uVar28 = uVar5;
          }
        }
        uVar5 = uVar28;
        piVar16 = piVar10;
        piVar25 = (int *)*piVar10;
      }
LAB_0c87133a:
      uVar28 = (int)piRam2013d0b4 - 1;
      piVar16 = (int *)piVar24[1];
      uVar5 = (uint)piRam2013d0b4 & uVar28;
LAB_0c871348:
      piVar10 = piRam2013d0b4;
      piVar25 = piRam2013d0b0;
      if (uVar5 == 0) {
LAB_0c871444:
        piVar16 = (int *)((uint)piVar16 & uVar28);
        piVar25 = (int *)piVar25[(int)piVar16];
        uVar5 = 0;
        if (piVar25 != (int *)0x0) goto LAB_0c871360;
LAB_0c871450:
        *piVar24 = (int)piRam2013d0b8;
        piRam2013d0b8 = piVar24;
        piRam2013d0b0[(int)piVar16] = 0x2013d0b8;
        if (*piVar24 != 0) {
          piVar16 = *(int **)(*piVar24 + 4);
          if (uVar5 == 0) {
            piVar16 = (int *)((uint)piVar16 & uVar28);
          }
          else if (piVar10 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)piVar10 * ((uint)piVar16 / (uint)piVar10));
          }
          piRam2013d0b0[(int)piVar16] = (int)piVar24;
        }
      }
      else {
        if (piRam2013d0b4 <= piVar16) {
          piVar16 = (int *)((int)piVar16 -
                           (int)piRam2013d0b4 * ((uint)piVar16 / (uint)piRam2013d0b4));
        }
        piVar25 = (int *)piRam2013d0b0[(int)piVar16];
        if (piVar25 == (int *)0x0) goto LAB_0c871450;
LAB_0c871360:
        *piVar24 = *piVar25;
        *piVar25 = (int)piVar24;
      }
      uRam2013d0bc = uRam2013d0bc + 1;
LAB_0c870d90:
      if (piVar9 != (int *)0x0) {
        bVar1 = *(byte *)(piVar9 + 7);
        piVar16 = (int *)*piVar9;
        while( true ) {
          piVar25 = piVar16;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar9[9],piVar9[7] & 0xfffffffe);
            FUN_0c688864(piVar9,0x2c);
          }
          else {
            FUN_0c688864(piVar9,0x2c);
          }
          if (piVar25 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar25 + 7);
          piVar16 = (int *)*piVar25;
          piVar9 = piVar25;
        }
      }
LAB_0c870dce:
      piVar24 = piRam2013d0a8;
      piVar19 = piRam2013d0ac;
      if ((int)(auStack_a0[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_98,auStack_a0[0] & 0xfffffffe);
        piVar24 = piRam2013d0a8;
        piVar19 = piRam2013d0ac;
      }
      piVar16 = (int *)(uRam2013d0a4 << 0x1f);
      piRam2013d0a8 = piVar24;
      piRam2013d0ac = piVar19;
      auVar2 = (undefined1  [4])uRam2013d0a4;
      if (-1 < (int)piVar16) goto LAB_0c870dee;
      piVar20 = (int *)0x2013d0a4;
      if (piVar24 < (int *)0xb) {
        auStack_b4._1_3_ = (undefined3)((uint)auStack_b4 >> 8);
        auStack_b4[0] = (char)((int)piVar24 << 1);
        piVar16 = (int *)(auStack_b4 + 1);
LAB_0c871816:
        func_0x0c4c7d80(piVar16,piVar19,(int)piVar24 + 1);
        auVar2 = auStack_b4;
        piVar24 = piStack_b0;
        piVar19 = piStack_ac;
LAB_0c870dee:
        piStack_ac = piVar19;
        piStack_b0 = piVar24;
        auStack_b4 = auVar2;
        uVar12 = FUN_0c8cb898();
        FUN_0c8700d4(auStack_b4,0x2013d0b0,uVar12);
        if ((int)auStack_b4 << 0x1f < 0) {
          FUN_0c688864(piStack_ac,(uint)auStack_b4 & 0xfffffffe);
          return;
        }
        return;
      }
      cVar32 = piVar24 == (int *)0xffffffef;
      if (piVar24 < (int *)0xfffffff0) {
        piVar16 = (int *)FUN_0c689664((uint)(piVar24 + 4) & 0xfffffff0);
        auStack_b4 = (undefined1  [4])((uint)(piVar24 + 4) & 0xfffffff0 | 1);
        piStack_b0 = piVar24;
        piStack_ac = piVar16;
        goto LAB_0c871816;
      }
LAB_0c871992:
      uVar12 = 0xc871997;
      uVar37 = heapcheck();
      uStack_e4 = uRam00000023;
      iStack_e8 = iRam0000001f;
      piStack_ec = piRam0000001b;
      uVar5 = uRam00000017;
      iVar3 = iRam00000013;
      if (cVar32 == '\0') {
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piRam0000001b = (int *)0x0;
        puStack_d8 = auStack_d0;
        piStack_e0 = piVar24;
        piStack_dc = piVar9;
        uStack_d4 = uVar12;
        piVar16 = piStack_ec;
        if (iStack_e8 != 0) {
          uVar28 = piStack_ec[1];
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar28 = uVar28 & uVar5 - 1;
          }
          else if (uVar5 <= uVar28) {
            uVar28 = uVar28 - uVar5 * (uVar28 / uVar5);
          }
          *(int ***)(iVar3 + uVar28 * 4) = &piStack_ec;
          puStack_d8 = auStack_d0;
          if (iRam0000001f != 0) {
            uVar28 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar28 = uVar28 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar28) {
              uVar28 = uVar28 - uRam00000017 * (uVar28 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar28 * 4) = 0x1b;
            puStack_d8 = auStack_d0;
          }
        }
        while (piVar16 != (int *)0x0) {
          iVar11 = *piVar16;
          FUN_0c688864(piVar16,0x20);
          piVar16 = (int *)iVar11;
        }
        if (iVar3 != 0) {
          FUN_0c688864(iVar3,uVar5 << 2);
        }
        return;
      }
    } while( true );
  }
  uStack_40 = *puStack_54;
  pppppppuStack_3c = (undefined4 *******)puStack_54[1];
  pbStack_38 = (byte *)puStack_54[2];
  pppppppuVar15 = pppppppuVar26;
LAB_0c870170:
  pppppppuStack_34 = pppppppuVar15;
  pppppppuStack_30 = pppppppuStack_48;
  iStack_2c = iStack_44;
  if (iStack_44 == 0) {
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_34 = &pppppppuStack_30;
  }
  else {
    pppppppuStack_48[2] = &pppppppuStack_30;
    pppppppuStack_68 = &pppppppuStack_30;
    pppppppuStack_4c = pppppppuVar26;
    pppppppuStack_48 = (undefined4 *******)0x0;
    iStack_44 = 0;
  }
  bVar31 = (uStack_40 & 1) == 0;
  bVar1 = (byte)uStack_40;
  if (bVar31) {
    bVar1 = (byte)uStack_40 >> 1;
  }
  pppppppuVar23 = pppppppuStack_3c;
  pbVar22 = pbStack_38;
  if (bVar31) {
    pppppppuVar23 = (undefined4 *******)(uint)bVar1;
    pbVar22 = (byte *)((int)&uStack_40 + 1);
  }
  pppppppuVar26 = pppppppuVar23;
  pppppppuVar15 = pppppppuVar23;
  pbVar29 = pbVar22;
  if ((undefined4 *******)0x3 < pppppppuVar23) {
    do {
      pbVar6 = pbVar29 + 4;
      pppppppuVar15 =
           (undefined4 *******)
           ((*(int *)pbVar29 * 0x5bd1e995 ^ (uint)(*(int *)pbVar29 * 0x5bd1e995) >> 0x18) *
            0x5bd1e995 ^ (int)pppppppuVar15 * 0x5bd1e995);
      pbVar29 = pbVar6;
    } while (pbVar6 != pbVar22 + ((uint)(pppppppuVar23 + -1) & 0xfffffffc) + 4);
    pppppppuVar26 = (undefined4 *******)((uint)pppppppuVar23 & 3);
    pbVar29 = pbVar22 + ((uint)(pppppppuVar23 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar26 == (undefined4 *******)0x2) {
LAB_0c8707fc:
    pppppppuVar15 = (undefined4 *******)((uint)pppppppuVar15 ^ (uint)pbVar29[1] << 8);
LAB_0c8701f0:
    pppppppuVar15 = (undefined4 *******)(((uint)*pbVar29 ^ (uint)pppppppuVar15) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar26 == (undefined4 *******)0x3) {
      pppppppuVar15 = (undefined4 *******)((uint)pppppppuVar15 ^ (uint)pbVar29[2] << 0x10);
      goto LAB_0c8707fc;
    }
    if (pppppppuVar26 == (undefined4 *******)0x1) goto LAB_0c8701f0;
  }
  pppppppuVar27 = *(undefined4 ********)(param_3 + 4);
  uVar5 = ((uint)pppppppuVar15 ^ (uint)pppppppuVar15 >> 0xd) * 0x5bd1e995;
  pppppppuVar26 = (undefined4 *******)(uVar5 ^ uVar5 >> 0xf);
  if (pppppppuVar27 == (undefined4 *******)0x0) {
    uStack_60 = 0;
  }
  else {
    uVar5 = (int)pppppppuVar27 - 1;
    pbStack_64 = (byte *)((uint)pppppppuVar27 & uVar5);
    if ((byte *)((uint)pppppppuVar27 & uVar5) == (byte *)0x0) {
      unaff_r10 = (undefined4 *******)((uint)pppppppuVar26 & uVar5);
    }
    else {
      unaff_r10 = pppppppuVar26;
      if (pppppppuVar27 <= pppppppuVar26) {
        unaff_r10 = (undefined4 *******)
                    ((int)pppppppuVar26 -
                    (int)pppppppuVar27 * ((uint)pppppppuVar26 / (uint)pppppppuVar27));
      }
    }
    piVar16 = *(int **)(*(int *)param_3 + (int)unaff_r10 * 4);
    uStack_60 = (int)unaff_r10 << 2;
    if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
      pbStack_58 = param_3;
      do {
        pppppppuVar15 = (undefined4 *******)piVar16[1];
        param_3 = pbStack_58;
        if (pppppppuVar26 == pppppppuVar15) {
LAB_0c870266:
          uVar28 = (uint)*(byte *)(piVar16 + 2);
          pbVar29 = (byte *)(piVar16 + 2);
          if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c870272;
LAB_0c87077c:
          if (pppppppuVar23 == (undefined4 *******)(uVar28 >> 1)) {
            if (pppppppuVar23 == (undefined4 *******)0x0) goto LAB_0c87032a;
            pbVar4 = pbVar22 + -1;
            pbVar6 = pbVar29;
            while( true ) {
              pbVar6 = pbVar6 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar6 != *pbVar4) break;
              if (pbVar29 + ((uVar28 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c87032a;
            }
          }
        }
        else {
          if (pbStack_64 != (byte *)0x0) {
            do {
              if (pppppppuVar27 <= pppppppuVar15) {
                pppppppuVar15 =
                     (undefined4 *******)
                     ((int)pppppppuVar15 -
                     (int)pppppppuVar27 * ((uint)pppppppuVar15 / (uint)pppppppuVar27));
              }
              if ((unaff_r10 != pppppppuVar15) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)
                 ) goto LAB_0c870294;
              pppppppuVar15 = (undefined4 *******)piVar16[1];
            } while (pppppppuVar26 != pppppppuVar15);
            goto LAB_0c870266;
          }
          do {
            if ((unaff_r10 != (undefined4 *******)((uint)pppppppuVar15 & uVar5)) ||
               (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c870294;
            pppppppuVar15 = (undefined4 *******)piVar16[1];
          } while (pppppppuVar26 != pppppppuVar15);
          uVar28 = (uint)*(byte *)(piVar16 + 2);
          pbVar29 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c87077c;
LAB_0c870272:
          if ((*(undefined4 ********)(pbVar29 + 4) == pppppppuVar23) &&
             (iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar29 + 8),pbVar22,pppppppuVar23),
             param_3 = pbStack_58, iVar3 == 0)) goto LAB_0c87032a;
        }
        piVar16 = (int *)*piVar16;
        param_3 = pbStack_58;
      } while (piVar16 != (int *)0x0);
    }
  }
LAB_0c870294:
  pbVar6 = (byte *)FUN_0c689664(0x20);
  uVar5 = uStack_40;
  if ((uint *)(pbVar6 + 8) != (uint *)0x0) {
    *(undefined4 ********)(pbVar6 + 0x14) = pppppppuStack_34;
    *(undefined4 ********)(pbVar6 + 0x18) = pppppppuStack_30;
    *(int *)(pbVar6 + 0x1c) = iStack_2c;
    uStack_40 = 0;
    *(uint *)(pbVar6 + 8) = uVar5;
    *(undefined4 ********)(pbVar6 + 0xc) = pppppppuStack_3c;
    *(byte **)(pbVar6 + 0x10) = pbStack_38;
    pppppppuStack_3c = (undefined4 *******)0x0;
    pbStack_38 = (byte *)0x0;
    unaff_r10 = pppppppuStack_30;
    if (iStack_2c == 0) {
      *(byte **)(pbVar6 + 0x14) = pbVar6 + 0x18;
    }
    else {
      pppppppuStack_30[2] = (undefined4 ******)(pbVar6 + 0x18);
      pppppppuStack_34 = pppppppuStack_68;
      iStack_2c = 0;
      pppppppuStack_30 = (undefined4 *******)0x0;
    }
  }
  fVar33 = *(float *)(param_3 + 0x10);
  fVar35 = (float)(*(int *)(param_3 + 0xc) + 1);
  fVar34 = (float)pppppppuVar27 * fVar33;
  *(undefined4 ********)(pbVar6 + 4) = pppppppuVar26;
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (pppppppuVar27 == (undefined4 *******)0x0) {
      pppppppuVar15 = (undefined4 *******)0x1;
      goto LAB_0c870814;
    }
    iVar3 = *(int *)param_3;
  }
  else {
    pppppppuVar15 = (undefined4 *******)((int)pppppppuVar27 * 2);
    if (pppppppuVar27 < (undefined4 *******)0x3) {
      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
    }
    else if (((int)pppppppuVar27 - 1U & (uint)pppppppuVar27) != 0) {
      pppppppuVar15 = (undefined4 *******)((int)pppppppuVar15 + 1);
    }
LAB_0c870814:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    pppppppuVar23 = (undefined4 *******)((uint)(0.0 < fVar33) * (int)fVar33);
    if (pppppppuVar23 < pppppppuVar15) {
      pppppppuVar23 = pppppppuVar15;
    }
    if (pppppppuVar23 == (undefined4 *******)0x1) {
      pppppppuVar27 = *(undefined4 ********)(param_3 + 4);
      if ((undefined4 *******)0x1 < pppppppuVar27) {
        pppppppuVar23 = (undefined4 *******)0x2;
        goto LAB_0c870944;
      }
      puVar17 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *(int *)param_3;
      *(undefined4 **)param_3 = puVar17;
      if (iVar3 != 0) {
        pppppppuVar23 = (undefined4 *******)0x2;
LAB_0c87085c:
        FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
        puVar17 = *(undefined4 **)param_3;
        goto LAB_0c870866;
      }
      pppppppuVar23 = (undefined4 *******)0x2;
      *puVar17 = 0;
      param_3[4] = 2;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
LAB_0c870878:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar17 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pppppppuVar23 * 4 == iVar3) break;
        puVar17 = *(undefined4 **)param_3;
      }
      piVar16 = *(int **)(param_3 + 8);
      if (piVar16 != (int *)0x0) {
        uVar5 = (int)pppppppuVar23 - 1;
        pppppppuVar27 = (undefined4 *******)piVar16[1];
        if ((uVar5 & (uint)pppppppuVar23) == 0) {
LAB_0c870b58:
          *(byte **)(*(int *)param_3 + ((uint)pppppppuVar27 & uVar5) * 4) = param_3 + 8;
          uVar28 = (uint)pppppppuVar27 & uVar5;
          piVar9 = (int *)*piVar16;
          while (piVar25 = piVar9, piVar25 != (int *)0x0) {
            uVar8 = piVar25[1] & uVar5;
            if (uVar8 != uVar28) {
              if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                *(int **)(*(int *)param_3 + uVar8 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar25;
                *piVar25 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar25;
                uVar8 = uVar28;
                piVar25 = piVar16;
              }
            }
            uVar28 = uVar8;
            piVar16 = piVar25;
            piVar9 = (int *)*piVar25;
          }
        }
        else {
          if (pppppppuVar23 <= pppppppuVar27) {
            pppppppuVar27 =
                 (undefined4 *******)
                 ((int)pppppppuVar27 -
                 (int)pppppppuVar23 * ((uint)pppppppuVar27 / (uint)pppppppuVar23));
          }
          *(byte **)(*(int *)param_3 + (int)pppppppuVar27 * 4) = param_3 + 8;
          for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            pppppppuVar15 = (undefined4 *******)piVar9[1];
            if (pppppppuVar23 <= pppppppuVar15) {
              pppppppuVar15 =
                   (undefined4 *******)
                   ((int)pppppppuVar15 -
                   (int)pppppppuVar23 * ((uint)pppppppuVar15 / (uint)pppppppuVar23));
            }
            if (pppppppuVar15 != pppppppuVar27) {
              if (*(int *)(*(int *)param_3 + (int)pppppppuVar15 * 4) == 0) {
                *(int **)(*(int *)param_3 + (int)pppppppuVar15 * 4) = piVar16;
              }
              else {
                *piVar16 = *piVar9;
                *piVar9 = **(int **)(*(int *)param_3 + (int)pppppppuVar15 * 4);
                **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar15 * 4) = piVar9;
                pppppppuVar15 = pppppppuVar27;
                piVar9 = piVar16;
              }
            }
            piVar16 = piVar9;
            pppppppuVar27 = pppppppuVar15;
          }
        }
      }
LAB_0c87090a:
      pppppppuVar27 = *(undefined4 ********)(param_3 + 4);
LAB_0c87090e:
      iVar3 = *(int *)param_3;
      if (((int)pppppppuVar27 - 1U & (uint)pppppppuVar27) == 0) {
        pppppppuVar26 = (undefined4 *******)((uint)pppppppuVar26 & (int)pppppppuVar27 - 1U);
      }
      else if (pppppppuVar27 <= pppppppuVar26) {
        uStack_60 = ((int)pppppppuVar26 -
                    (int)pppppppuVar27 * ((uint)pppppppuVar26 / (uint)pppppppuVar27)) * 4;
        goto LAB_0c870316;
      }
    }
    else {
      if (((int)pppppppuVar23 - 1U & (uint)pppppppuVar23) != 0) {
        pppppppuVar23 = (undefined4 *******)FUN_0c14b6ec(pppppppuVar23);
      }
      pppppppuVar27 = *(undefined4 ********)(param_3 + 4);
      if (pppppppuVar27 < pppppppuVar23) {
        if ((undefined4 *******)0x3fffffff < pppppppuVar23) goto LAB_0c870c94;
        puVar17 = (undefined4 *)FUN_0c689664((int)pppppppuVar23 << 2);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar17;
        if (iVar3 != 0) goto LAB_0c87085c;
LAB_0c870866:
        uVar5 = 0;
        *(undefined4 ********)(param_3 + 4) = pppppppuVar23;
        *puVar17 = 0;
        if (pppppppuVar23 != (undefined4 *******)0x1) {
          puVar17 = *(undefined4 **)param_3;
          goto LAB_0c870878;
        }
        piVar16 = *(int **)(param_3 + 8);
        if (piVar16 != (int *)0x0) {
          pppppppuVar27 = (undefined4 *******)piVar16[1];
          goto LAB_0c870b58;
        }
        goto LAB_0c87090a;
      }
LAB_0c870944:
      if (pppppppuVar27 <= pppppppuVar23) goto LAB_0c87090e;
      fVar33 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20,1
                                 ,0);
      pppppppuVar15 = (undefined4 *******)((uint)(0.0 < fVar33) * (int)fVar33);
      unaff_r10 = pppppppuVar23;
      if (((undefined4 *******)0x2 < pppppppuVar27) &&
         (((int)pppppppuVar27 - 1U & (uint)pppppppuVar27) == 0)) {
        if ((undefined4 *******)0x1 < pppppppuVar15) {
          pppppppuVar15 =
               (undefined4 *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar15 + -1) & 0xff));
          if (pppppppuVar23 < pppppppuVar15) goto LAB_0c870978;
          goto LAB_0c87097c;
        }
        if (pppppppuVar15 <= pppppppuVar23) goto LAB_0c870bd6;
        unaff_r10 = (undefined4 *******)0x1;
LAB_0c870984:
        puVar17 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
        iVar3 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar17;
        if (iVar3 == 0) {
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        else {
          FUN_0c688864(iVar3,*(int *)(param_3 + 4) << 2);
          puVar17 = *(undefined4 **)param_3;
          *(undefined4 ********)(param_3 + 4) = unaff_r10;
        }
        *puVar17 = 0;
        if (unaff_r10 == (undefined4 *******)0x1) {
          piVar16 = *(int **)(param_3 + 8);
          if (piVar16 != (int *)0x0) {
            uVar5 = 0;
            pppppppuVar23 = (undefined4 *******)piVar16[1];
LAB_0c870c24:
            *(byte **)(*(int *)param_3 + ((uint)pppppppuVar23 & uVar5) * 4) = param_3 + 8;
            uVar28 = (uint)pppppppuVar23 & uVar5;
            piVar9 = (int *)*piVar16;
            while (piVar25 = piVar9, piVar25 != (int *)0x0) {
              uVar8 = piVar25[1] & uVar5;
              if (uVar8 != uVar28) {
                if (*(int *)(*(int *)param_3 + uVar8 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar8 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar25;
                  *piVar25 = **(undefined4 **)(*(int *)param_3 + uVar8 * 4);
                  **(int **)(*(int *)param_3 + uVar8 * 4) = (int)piVar25;
                  uVar8 = uVar28;
                  piVar25 = piVar16;
                }
              }
              uVar28 = uVar8;
              piVar16 = piVar25;
              piVar9 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*(int *)param_3 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)unaff_r10 * 4 != iVar3);
          piVar16 = *(int **)(param_3 + 8);
          if (piVar16 != (int *)0x0) {
            uVar5 = (int)unaff_r10 - 1;
            pppppppuVar23 = (undefined4 *******)piVar16[1];
            if ((uVar5 & (uint)unaff_r10) == 0) goto LAB_0c870c24;
            if (unaff_r10 <= pppppppuVar23) {
              pppppppuVar23 =
                   (undefined4 *******)
                   ((int)pppppppuVar23 - (int)unaff_r10 * ((uint)pppppppuVar23 / (uint)unaff_r10));
            }
            *(byte **)(*(int *)param_3 + (int)pppppppuVar23 * 4) = param_3 + 8;
            for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
              pppppppuVar27 = (undefined4 *******)piVar9[1];
              if (unaff_r10 <= pppppppuVar27) {
                pppppppuVar27 =
                     (undefined4 *******)
                     ((int)pppppppuVar27 - (int)unaff_r10 * ((uint)pppppppuVar27 / (uint)unaff_r10))
                ;
              }
              if (pppppppuVar27 != pppppppuVar23) {
                if (*(int *)(*(int *)param_3 + (int)pppppppuVar27 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pppppppuVar27 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(int **)(*(int *)param_3 + (int)pppppppuVar27 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pppppppuVar27 * 4) = piVar9;
                  pppppppuVar27 = pppppppuVar23;
                  piVar9 = piVar16;
                }
              }
              piVar16 = piVar9;
              pppppppuVar23 = pppppppuVar27;
            }
          }
        }
        goto LAB_0c87090a;
      }
      pppppppuVar15 = (undefined4 *******)FUN_0c14b6ec();
      if (pppppppuVar23 < pppppppuVar15) {
LAB_0c870978:
        unaff_r10 = pppppppuVar15;
        if (pppppppuVar27 <= pppppppuVar15) goto LAB_0c87090a;
LAB_0c87097c:
        if ((undefined4 *******)0x3fffffff < unaff_r10) goto LAB_0c870c94;
        goto LAB_0c870984;
      }
LAB_0c870bd6:
      if (pppppppuVar23 != (undefined4 *******)0x0) goto LAB_0c87097c;
      param_3[0] = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      if (*(int *)param_3 == 0) {
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
        iVar3 = *(int *)param_3;
        param_3[4] = 0;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
      }
      pppppppuVar27 = (undefined4 *******)0x0;
    }
    uStack_60 = (int)pppppppuVar26 << 2;
  }
LAB_0c870316:
  puVar17 = *(undefined4 **)(iVar3 + uStack_60);
  if (puVar17 == (undefined4 *)0x0) {
    uVar12 = *(undefined4 *)(param_3 + 8);
    *(byte **)(param_3 + 8) = pbVar6;
    *(undefined4 *)pbVar6 = uVar12;
    *(byte **)(iVar3 + uStack_60) = param_3 + 8;
    if (*(int *)pbVar6 != 0) {
      pppppppuVar26 = *(undefined4 ********)(*(int *)pbVar6 + 4);
      if (((uint)pppppppuVar27 & (int)pppppppuVar27 - 1U) == 0) {
        pppppppuVar26 = (undefined4 *******)((uint)pppppppuVar26 & (int)pppppppuVar27 - 1U);
      }
      else if (pppppppuVar27 <= pppppppuVar26) {
        pppppppuVar26 =
             (undefined4 *******)
             ((int)pppppppuVar26 - (int)pppppppuVar27 * ((uint)pppppppuVar26 / (uint)pppppppuVar27))
        ;
      }
      *(byte **)(*(int *)param_3 + (int)pppppppuVar26 * 4) = pbVar6;
    }
  }
  else {
    *(undefined4 *)pbVar6 = *puVar17;
    *puVar17 = pbVar6;
  }
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c87032a:
  if (pppppppuStack_30 != (undefined4 *******)0x0) {
    FUN_0c86ff24();
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
  }
  if (pppppppuStack_48 != (undefined4 *******)0x0) {
    FUN_0c86ff24();
  }
  pppppppuVar26 = *(undefined4 ********)(param_3 + 4);
  if ((*puStack_54 & 1) == 0) {
LAB_0c87054c:
    pbVar6 = (byte *)((int)puStack_54 + 1);
    uVar5 = (uint)(byte)((byte)*puStack_54 >> 1);
    uVar28 = uVar5;
    pbVar29 = pbVar6;
    if (3 < uVar5) goto LAB_0c870364;
LAB_0c870560:
    uVar8 = uVar5;
    uVar28 = uVar5;
    pbVar29 = pbVar6;
    if (uVar5 != 2) goto LAB_0c87039c;
LAB_0c87056c:
    uVar5 = uVar5 ^ (uint)pbVar6[1] << 8;
  }
  else {
LAB_0c870356:
    uVar5 = puStack_54[1];
    pbVar6 = (byte *)puStack_54[2];
    uVar28 = uVar5;
    pbVar29 = pbVar6;
    if (uVar5 < 4) goto LAB_0c870560;
LAB_0c870364:
    pbVar6 = pbVar29 + (uVar28 - 4 & 0xfffffffc) + 4;
    pbVar22 = pbVar29;
    uVar5 = uVar28;
    do {
      pbVar4 = pbVar22 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar22 = pbVar4;
    } while (pbVar4 != pbVar6);
    uVar8 = uVar28 & 3;
    if ((uVar28 & 3) == 2) goto LAB_0c87056c;
LAB_0c87039c:
    if (uVar8 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
    }
    else if (uVar8 != 1) goto LAB_0c8703b0;
  }
  uVar5 = (*pbVar6 ^ uVar5) * 0x5bd1e995;
LAB_0c8703b0:
  if (pppppppuVar26 != (undefined4 *******)0x0) {
    uVar8 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = (int)pppppppuVar26 - 1;
    puStack_54 = (uint *)(uVar5 & (uint)pppppppuVar26);
    pppppppuVar23 = (undefined4 *******)(uVar8 ^ uVar8 >> 0xf);
    if (puStack_54 == (uint *)0x0) {
      pppppppuVar27 = (undefined4 *******)((uint)pppppppuVar23 & uVar5);
    }
    else {
      pppppppuVar27 = pppppppuVar23;
      if (pppppppuVar26 <= pppppppuVar23) {
        pppppppuVar27 =
             (undefined4 *******)
             ((int)pppppppuVar23 - (int)pppppppuVar26 * ((uint)pppppppuVar23 / (uint)pppppppuVar26))
        ;
      }
    }
    piVar16 = *(int **)(*(int *)param_3 + (int)pppppppuVar27 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        pppppppuVar15 = (undefined4 *******)piVar16[1];
        if (pppppppuVar23 == pppppppuVar15) {
LAB_0c870412:
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          pbVar6 = (byte *)(piVar16 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c87041e;
LAB_0c87059e:
          if (uVar28 == uVar8 >> 1) {
            if (uVar28 == 0) goto LAB_0c8705ca;
            pbVar4 = pbVar29 + -1;
            pbVar22 = pbVar6;
            while( true ) {
              pbVar22 = pbVar22 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar22 != *pbVar4) break;
              if (pbVar6 + ((uVar8 >> 1) - (int)pbVar22) == (byte *)0x0) goto LAB_0c8705ca;
            }
          }
        }
        else {
          if (puStack_54 != (uint *)0x0) {
            do {
              if (pppppppuVar26 <= pppppppuVar15) {
                pppppppuVar15 =
                     (undefined4 *******)
                     ((int)pppppppuVar15 -
                     (int)pppppppuVar26 * ((uint)pppppppuVar15 / (uint)pppppppuVar26));
              }
              if (pppppppuVar27 != pppppppuVar15) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              pppppppuVar15 = (undefined4 *******)piVar16[1];
            } while (pppppppuVar23 != pppppppuVar15);
            goto LAB_0c870412;
          }
          do {
            if (pppppppuVar27 != (undefined4 *******)((uint)pppppppuVar15 & uVar5)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            pppppppuVar15 = (undefined4 *******)piVar16[1];
          } while (pppppppuVar15 != pppppppuVar23);
          uVar8 = (uint)*(byte *)(piVar16 + 2);
          pbVar6 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c87059e;
LAB_0c87041e:
          if ((*(uint *)(pbVar6 + 4) == uVar28) &&
             (pbStack_58 = pbVar29, iVar3 = FUN_0c130b48(*(undefined4 *)(pbVar6 + 8),pbVar29,uVar28)
             , pbVar29 = pbStack_58, iVar3 == 0)) {
LAB_0c8705ca:
            piVar9 = *(int **)(iStack_5c + 8);
            if (piVar9 == (int *)0x0) {
              return;
            }
            piVar16 = piVar16 + 6;
            do {
              piVar24 = *(int **)(pbVar6 + 0x10);
              piVar10 = piVar16;
              piVar25 = piVar16;
              if (piVar24 != (int *)0x0) {
                iVar3 = piVar24[4];
                do {
                  piVar10 = piVar24;
                  if (piVar9[2] < iVar3) {
                    piVar19 = (int *)*piVar24;
                    piVar25 = piVar24;
                  }
                  else {
                    if (piVar9[2] <= iVar3) {
                      if (*piVar25 != 0) goto LAB_0c8706e8;
                      break;
                    }
                    piVar19 = (int *)piVar24[1];
                    piVar25 = piVar24 + 1;
                  }
                  if (piVar19 == (int *)0x0) break;
                  iVar3 = piVar19[4];
                  piVar24 = piVar19;
                } while( true );
              }
              piVar24 = (int *)FUN_0c689664(0x14);
              iVar3 = piVar9[2];
              *piVar24 = 0;
              piVar24[1] = 0;
              piVar24[4] = iVar3;
              piVar24[2] = (int)piVar10;
              *piVar25 = (int)piVar24;
              iVar3 = **(int **)(pbVar6 + 0xc);
              if (iVar3 != 0) {
                *(int *)(pbVar6 + 0xc) = iVar3;
                piVar24 = (int *)*piVar25;
              }
              piVar25 = *(int **)(pbVar6 + 0x10);
              bVar31 = piVar25 == piVar24;
              if (bVar31) {
                iVar3 = 1;
              }
              uVar13 = (undefined1)iVar3;
              if (!bVar31) {
                uVar13 = 0;
              }
              *(undefined1 *)(piVar24 + 3) = uVar13;
              if (!bVar31) {
                do {
                  piVar10 = (int *)piVar24[2];
                  if ((char)piVar10[3] != '\0') break;
                  piVar20 = (int *)piVar10[2];
                  piVar19 = (int *)*piVar20;
                  if (piVar10 == piVar19) {
                    piVar19 = (int *)piVar20[1];
                    if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar10 != piVar24) {
                        piVar25 = (int *)piVar10[1];
                        iVar3 = *piVar25;
                        piVar10[1] = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar10;
                          piVar20 = (int *)piVar10[2];
                        }
                        piVar25[2] = (int)piVar20;
                        piVar24 = (int *)*piVar20;
                        if (piVar10 == piVar24) {
                          *piVar20 = (int)piVar25;
                        }
                        if (piVar10 != piVar24) {
                          piVar20[1] = (int)piVar25;
                        }
                        *piVar25 = (int)piVar10;
                        piVar10[2] = (int)piVar25;
                        piVar20 = (int *)piVar25[2];
                        piVar10 = piVar25;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      iVar11 = *piVar20;
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar3 = *(int *)(iVar11 + 4);
                      *piVar20 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar20;
                      }
                      piVar24 = (int *)piVar20[2];
                      *(int **)(iVar11 + 8) = piVar24;
                      piVar25 = (int *)*piVar24;
                      if (piVar25 == piVar20) {
                        *piVar24 = iVar11;
                      }
                      if (piVar25 != piVar20) {
                        piVar24[1] = iVar11;
                      }
                      *(int **)(iVar11 + 4) = piVar20;
                      piVar20[2] = iVar11;
                      break;
                    }
                  }
                  else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                    if ((int *)*piVar10 == piVar24) {
                      iVar3 = piVar24[1];
                      *piVar10 = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar10;
                        piVar20 = (int *)piVar10[2];
                      }
                      piVar24[2] = (int)piVar20;
                      piVar25 = (int *)*piVar20;
                      if (piVar10 == piVar25) {
                        *piVar20 = (int)piVar24;
                      }
                      if (piVar10 != piVar25) {
                        piVar20[1] = (int)piVar24;
                      }
                      piVar24[1] = (int)piVar10;
                      piVar10[2] = (int)piVar24;
                      piVar20 = (int *)piVar24[2];
                      piVar10 = piVar24;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    piVar25 = (int *)piVar20[1];
                    *(undefined1 *)(piVar20 + 3) = 0;
                    iVar3 = *piVar25;
                    piVar20[1] = iVar3;
                    if (iVar3 != 0) {
                      *(int **)(iVar3 + 8) = piVar20;
                    }
                    puVar17 = (undefined4 *)piVar20[2];
                    piVar25[2] = (int)puVar17;
                    piVar24 = (int *)*puVar17;
                    if (piVar24 == piVar20) {
                      *puVar17 = piVar25;
                    }
                    if (piVar24 != piVar20) {
                      puVar17[1] = piVar25;
                    }
                    *piVar25 = (int)piVar20;
                    piVar20[2] = (int)piVar25;
                    *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
                    goto LAB_0c8706e8;
                  }
                  *(undefined1 *)(piVar10 + 3) = 1;
                  *(bool *)(piVar20 + 3) = piVar25 == piVar20;
                  *(undefined1 *)(piVar19 + 3) = 1;
                  piVar24 = piVar20;
                } while (piVar25 != piVar20);
              }
              *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0x14) + 1;
LAB_0c8706e8:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
                return;
              }
            } while( true );
          }
        }
      }
    }
  }
  return;
joined_r0x0c870f6a:
  if (piVar25 == &iStack_90) goto LAB_0c870dce;
LAB_0c870e7a:
  piVar25 = piVar25 + 9;
  piVar16 = &iStack_90;
  piVar9 = (int *)piVar25[-9];
  piVar24 = piRam2013d0b4;
  goto joined_r0x0c870e20;
code_r0x0c8711da:
  *piVar24 = *piVar20;
  *piVar20 = *(int *)piRam2013d0b0[(int)piVar36];
  *(int **)piRam2013d0b0[(int)piVar36] = piVar20;
  piVar10 = (int *)*piVar24;
  goto joined_r0x0c8711c2;
code_r0x0c871052:
  *piVar16 = *piVar20;
  *piVar20 = *(int *)piRam2013d0b0[(int)piVar21];
  *(int **)piRam2013d0b0[(int)piVar21] = piVar20;
  piVar10 = (int *)*piVar16;
  goto joined_r0x0c871040;
}


