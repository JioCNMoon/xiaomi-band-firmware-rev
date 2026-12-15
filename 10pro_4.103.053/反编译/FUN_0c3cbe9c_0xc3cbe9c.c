// FUN_0c3cbe9c @ 0xc3cbe9c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3a0c60) */

undefined4
FUN_0c3cbe9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int unaff_r4;
  uint *puVar15;
  int *piVar16;
  int unaff_r5;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int **ppiVar20;
  undefined4 *unaff_r8;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  int iStack_118;
  uint uStack_10c;
  undefined4 uStack_104;
  uint uStack_100;
  int iStack_fc;
  uint *puStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int **ppiStack_e8;
  undefined4 *puStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int **ppiStack_d8;
  undefined4 uStack_d4;
  int *piStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  int *piStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  int iStack_78;
  int *apiStack_54 [12];
  
  puVar8 = *(undefined4 **)*param_5;
  ppiVar20 = &piStack_c8;
  uStack_bc = param_1;
  FUN_0c3a0924();
  piVar3 = (int *)FUN_0c3a094c();
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc133a0,0x61,0);
    ppiVar20 = apiStack_54;
    if (0xc1 < unaff_r4) {
LAB_0c3cd6a8:
      iVar6 = FUN_0c3a0bd0(ppiVar20[3],param_4[5],unaff_r8);
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc11118,0x2cc13698,0x217);
      }
      iVar6 = FUN_0c3a0bd0(ppiVar20[3],ppiVar20[0x32][7]);
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc123a8,0x2cc13698,0x218);
      }
      piVar3 = ppiVar20[3];
      FUN_0c3a0c34(piVar3,ppiVar20[0x32][5]);
      FUN_0c3a0c34(piVar3,ppiVar20[0x32][6]);
      FUN_0c3a0c34(piVar3,ppiVar20[0x32][7]);
      FUN_0c3a067c(unaff_r8);
      if (ppiVar20[7] == (int *)0x0) {
        return 0;
      }
      uVar23 = FUN_0c3cc314();
      return uVar23;
    }
    ppiVar20 = *(int ***)(unaff_r5 + 0x1c8);
    puVar5 = (undefined4 *)(((uint)ppiVar20 >> 0x10) + 0xb0);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c3a09f4(uStack_bc);
    iStack_ac = 0;
    uStack_a8 = 0;
    piStack_b0 = &iStack_ac;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c3cbfe4(3,0x2cc136b8,0x2cc13698,0x1c1);
      uVar23 = 200;
      uVar22 = 0x2cc13664;
      goto LAB_0c3cd4ac;
    }
    *puVar5 = 0xffffffff;
    puVar5[1] = 0xffffffff;
    puVar5[8] = 0xffffffff;
    puVar5[2] = 0xffffffff;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[4] = 0;
    puVar5[9] = 0;
    *(undefined2 *)(puVar5 + 3) = 0x101;
    puVar5[0xc] = 0xffffffff;
    puVar5[0xd] = 0xffffffff;
    if (*(char *)(puVar8 + 3) == '\0') {
      *(undefined1 *)((int)puVar5 + 0xd) = 0;
      piVar21 = (int *)piVar3[6];
      if ((piVar21 != (int *)0x0) &&
         (piStack_d0 = piVar21, FUN_0c3cbf10(1,0x2cc135ec,0x2cc135d8,0x150), piVar21[4] != 0)) {
        FUN_0c284530();
        iStack_84 = 0x2cc13628;
        piStack_7c = piVar21;
        FUN_0c3ccd80(2,&uStack_8c);
      }
      piVar3[6] = (int)puVar5;
    }
    if ((((char *)*puVar8 == (char *)0x0) || (*(char *)*puVar8 == '\0')) ||
       (iVar6 = FUN_0c3cd2d0(), iVar6 == 0)) {
      uVar23 = 0xca;
      uVar22 = 0x2cc13670;
      goto LAB_0c3cd4ac;
    }
    puVar5[5] = 1;
    uVar23 = FUN_0c3a1168(uStack_bc);
    puVar5[9] = uVar23;
    if (((char *)puVar8[2] == (char *)0x0) || (*(char *)puVar8[2] == '\0')) {
      uVar23 = FUN_0c3cd324(*puVar8);
    }
    else {
      uVar23 = FUN_0ca4e878();
    }
    iVar6 = FUN_0c3b7048(piVar3[3],uVar23);
    puVar5[6] = iVar6;
    if (iVar6 == 0) {
      iVar6 = FUN_0c3b71d4(piVar3[3],0x2cbf74a4,uVar23);
      puVar5[6] = iVar6;
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc136ec,0x2cc13698,0x1e6);
      }
    }
    FUN_0ca57f88(uVar23);
    iVar6 = FUN_0c3b7250();
    if (iVar6 != 0) {
      FUN_0c2844d0(puVar5 + 4);
      FUN_0c2845b8(puVar5[4],*puVar8);
      FUN_0c2844ec(puVar5[4],0x2cbedca0);
      FUN_0c284610(puVar5[4],puVar5[5],puVar5[6]);
      iVar6 = FUN_0c3a1064(uStack_bc,puVar8[4]);
      if (iVar6 != 0) {
        puVar5[8] = puVar8[4];
        FUN_0c284610(puVar5[4],3,&UNK_0c3cbf3d);
      }
      if (((char *)puVar8[1] != (char *)0x0) && (*(char *)puVar8[1] != '\0')) {
        uVar23 = FUN_0ca4e878();
        FUN_0c3b9820(&uStack_b8,puVar4,uVar23);
        iVar6 = FUN_0c3b975c(puVar4,&uStack_b8,&piStack_b0);
        piVar21 = piVar3;
        puVar26 = puVar4;
        piVar17 = piStack_b0;
        if (iVar6 != 0) {
joined_r0x0c3cd80e:
          if (piVar17 != &iStack_ac) {
            puVar15 = (uint *)(piVar17 + 4);
            piStack_c8 = piVar3;
            uStack_c4 = uVar23;
            puStack_c0 = puVar4;
            if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
              piVar3 = (int *)piVar17[5];
              puVar26 = (undefined4 *)piVar17[6];
              if (piVar3 < (int *)0xb) {
                uVar25 = uStack_8c >> 8;
                uStack_8c = CONCAT31((int3)uVar25,(char)((int)piVar3 << 1));
                iVar6 = (int)&uStack_8c + 1;
LAB_0c3cd9aa:
                func_0x0c595c58(iVar6,puVar26,(int)piVar3 + 1);
                goto LAB_0c3cd836;
              }
              if (piVar3 < (int *)0xfffffff0) {
                piVar21 = (int *)((uint)(piVar3 + 4) & 0xfffffff0);
                iVar6 = FUN_0c9c1e5c(piVar21);
                uStack_8c = (uint)piVar21 | 1;
                piStack_88 = piVar3;
                iStack_84 = iVar6;
                goto LAB_0c3cd9aa;
              }
LAB_0c3cda80:
              uVar23 = 0xc3cda85;
              FUN_0ca47fd4();
              piVar12 = piStack_d0;
              piStack_ec = piVar3 + 0x26;
              ppiStack_e8 = &piStack_a0;
              bVar27 = puVar15 < (uint *)0xc1;
              if (bVar27) {
                puVar15 = (uint *)((uint)ppiStack_e8 >> 0x10);
              }
              if (bVar27) {
                *(char *)((int)puVar15 + 0x12) = (char)puVar15;
              }
              if (!bVar27 || (uint *)0xbe < puVar15) {
                piStack_ec = piVar3 + 0x61;
              }
              piStack_ec = piStack_ec + 0x66;
              puStack_f4 = puVar15;
              piStack_f0 = piVar17;
              puStack_e4 = puVar5;
              piStack_e0 = piVar21;
              piStack_dc = &iStack_ac;
              ppiStack_d8 = (int **)puVar26;
              uStack_d4 = uVar23;
              FUN_0c3a0924();
              iVar6 = FUN_0c3a094c();
              if (iVar6 == 0) {
                FUN_0ca3dfe4(0x2cc133a0,0x61,0);
              }
              else {
                iVar9 = *piVar12;
                iVar19 = *(int *)(iVar6 + 0x14);
                if (iVar9 != 0) {
                  iVar13 = *(int *)(iVar6 + 8);
                  iVar2 = *(int *)(iVar13 + 4);
                  if (iVar6 + 4 != iVar13) {
                    while( true ) {
                      iVar9 = func_0x0c597140(*(undefined4 *)(iVar13 + -0xc),iVar9);
                      if (iVar9 == 0) {
                        *(int *)(iVar13 + -0x28) = piVar12[1];
                        *(int *)(iVar13 + -0x24) = piVar12[2];
                        *(int *)(iVar13 + -0x20) = piVar12[3];
                        return 0;
                      }
                      if (iVar6 + 4 == iVar2) break;
                      iVar9 = *piVar12;
                      iVar13 = iVar2;
                      iVar2 = *(int *)(iVar2 + 4);
                    }
                    iVar9 = *piVar12;
                  }
                  uVar25 = func_0x0c5975d8(iVar9);
                  if (uVar25 < 0xb) {
                    uStack_104 = CONCAT31(uStack_104._1_3_,(char)(uVar25 << 1));
                    iVar6 = (int)&uStack_104 + 1;
                    if (uVar25 != 0) goto LAB_0c3cdc86;
                  }
                  else {
                    uVar24 = uVar25 + 0x10 & 0xfffffff0;
                    iVar6 = FUN_0c9c1e5c(uVar24);
                    uStack_104 = uVar24 | 1;
                    uStack_100 = uVar25;
                    iStack_fc = iVar6;
LAB_0c3cdc86:
                    iVar6 = func_0x0c595c58(iVar6,iVar9,uVar25);
                  }
                  uStack_10c = uStack_104;
                  *(undefined1 *)(iVar6 + uVar25) = 0;
                  iVar6 = iStack_fc;
                  uVar25 = uStack_100;
                  piVar3 = (int *)(iVar19 + 4);
                  if ((int *)*piVar3 == (int *)0x0) {
LAB_0c3cdd0c:
                    uStack_10c = uStack_10c & 1;
                    if (uStack_10c != 0) {
                      iStack_118 = iStack_fc;
LAB_0c3cdd44:
                      FUN_0c9c1eac(iStack_118,uStack_104 & 0xfffffffe);
                    }
                  }
                  else {
                    uVar14 = uStack_104 & 1;
                    iVar9 = iStack_fc;
                    uVar24 = uStack_100;
                    if ((uStack_104 & 1) == 0) {
                      iVar9 = (int)&uStack_104 + 1;
                      uVar24 = uStack_104 >> 1 & 0x7f;
                    }
                    iStack_118 = iStack_fc;
                    piVar21 = (int *)*piVar3;
                    piVar17 = piVar3;
                    do {
                      if ((int)((uint)*(byte *)(piVar21 + 4) << 0x1f) < 0) {
                        uVar18 = piVar21[5];
                        iVar19 = piVar21[6];
                      }
                      else {
                        uVar18 = (uint)(*(byte *)(piVar21 + 4) >> 1);
                        iVar19 = (int)piVar21 + 0x11;
                      }
                      uVar10 = uVar24;
                      if (uVar18 <= uVar24) {
                        uVar10 = uVar18;
                      }
                      iVar19 = FUN_0ca4ed90(iVar19,iVar9,uVar10);
                      if (iVar19 == 0) {
                        if (uVar24 <= uVar18) goto LAB_0c3cdba0;
LAB_0c3cdc94:
                        piVar16 = (int *)piVar21[1];
                      }
                      else {
                        if (iVar19 < 0) goto LAB_0c3cdc94;
LAB_0c3cdba0:
                        piVar16 = (int *)*piVar21;
                        piVar17 = piVar21;
                      }
                      piVar21 = piVar16;
                    } while (piVar16 != (int *)0x0);
                    if (piVar3 == piVar17) goto LAB_0c3cdd0c;
                    if ((int)((uint)*(byte *)(piVar17 + 4) << 0x1f) < 0) {
                      uVar18 = piVar17[5];
                      iVar9 = piVar17[6];
                    }
                    else {
                      iVar9 = (int)piVar17 + 0x11;
                      uVar18 = (uint)(*(byte *)(piVar17 + 4) >> 1);
                    }
                    iVar19 = iVar6;
                    if (uVar14 == 0) {
                      iVar19 = (int)&uStack_104 + 1;
                      uVar25 = uVar24;
                    }
                    uVar24 = uVar18;
                    if (uVar25 <= uVar18) {
                      uVar24 = uVar25;
                    }
                    iVar9 = FUN_0ca4ed90(iVar19,iVar9,uVar24);
                    if (iVar9 == 0) {
                      if (uVar18 <= uVar25) {
LAB_0c3cdbee:
                        if (uVar14 != 0) {
                          FUN_0c9c1eac(iVar6,uStack_104 & 0xfffffffe);
                        }
                        pcVar11 = (char *)piVar17[7];
                        if (*pcVar11 == '\0') {
                          iVar6 = FUN_0c3a0bd0(10,piVar12[2],*(undefined4 *)(pcVar11 + 8),
                                               *(undefined4 *)(pcVar11 + 4));
                          if (iVar6 == 0) {
                            FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x24f);
                          }
                        }
                        else {
                          puVar8 = (undefined4 *)FUN_0c3cbeb4();
                          iVar6 = func_0x0c5975d8(*(undefined4 *)(piVar17[7] + 8));
                          uVar23 = FUN_0c3a05f8(iVar6 + 1,0x36);
                          func_0x0c596378(uVar23,*(undefined4 *)(piVar17[7] + 8));
                          *puVar8 = uVar23;
                          iVar6 = FUN_0c3a0bd0(10,piVar12[1],puVar8);
                          if (iVar6 == 0) {
                            FUN_0c3cbfe4(3,0x2cc11118,0x2cc137d4,0x24c);
                          }
                          FUN_0c3a067c(puVar8);
                        }
                        iVar6 = FUN_0c3a0bd0(10,piVar12[3]);
                        if (iVar6 == 0) {
                          FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x251);
                        }
                        goto code_r0x0c3a0c34;
                      }
                    }
                    else if (-1 < iVar9) goto LAB_0c3cdbee;
                    if (uVar14 != 0) goto LAB_0c3cdd44;
                  }
                  uVar23 = 0x2cc137c4;
LAB_0c3cdcb2:
                  iVar6 = FUN_0c3a0bd0(10,piVar12[2],uVar23,0x3e9);
                  if (iVar6 == 0) {
                    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x25c);
                  }
                  iVar6 = FUN_0c3a0bd0(10,piVar12[3]);
                  if (iVar6 == 0) {
                    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x25d);
                  }
code_r0x0c3a0c34:
                  FUN_0c3a0c34(10,piVar12[1]);
                  FUN_0c3a0c34(10,piVar12[2]);
                  ppiStack_d8 = ppiStack_e8;
                  if (-1 < cRam0000001d) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar23 = (**(code **)(iRam0000000a + 8))(10,piVar12[3]);
                    return uVar23;
                  }
                  FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
                  return 0;
                }
              }
              FUN_0c3cbfe4(3,0x2cc137fc,0x2cc137d4,0x231);
              uVar23 = 0x2cc137b0;
              goto LAB_0c3cdcb2;
            }
            uStack_8c = *puVar15;
            piStack_88 = (int *)piVar17[5];
            iStack_84 = piVar17[6];
LAB_0c3cd836:
            if ((int)((uint)*(byte *)(piVar17 + 7) << 0x1f) < 0) {
              piVar3 = (int *)piVar17[8];
              puVar15 = (uint *)piVar17[9];
              if (piVar3 < (int *)0xb) {
                uStack_80 = CONCAT31(uStack_80._1_3_,(char)((int)piVar3 << 1));
                iVar6 = (int)&uStack_80 + 1;
              }
              else {
                if ((int *)0xffffffef < piVar3) goto LAB_0c3cda80;
                puVar26 = (undefined4 *)((uint)(piVar3 + 4) & 0xfffffff0);
                iVar6 = FUN_0c9c1e5c(puVar26);
                uStack_80 = (uint)puVar26 | 1;
                piStack_7c = piVar3;
                iStack_78 = iVar6;
              }
              func_0x0c595c58(iVar6,puVar15,(int)piVar3 + 1);
            }
            else {
              uStack_80 = piVar17[7];
              piStack_7c = (int *)piVar17[8];
              iStack_78 = piVar17[9];
            }
            puVar15 = (uint *)puVar5[4];
            if ((uStack_8c & 1) == 0) {
              piVar21 = (int *)(uStack_8c >> 1 & 0x7f);
              piVar3 = (int *)((int)piVar21 + 1);
            }
            else {
              piVar3 = (int *)((int)piStack_88 + 1);
              piVar21 = piStack_88;
              if ((int *)0xffffffef < piVar3) goto LAB_0c3cda80;
            }
            if (piVar3 < (int *)0xb) {
              uStack_a4 = ((uint)piVar3 & 0x7f) << 1;
              piStack_a0 = (int *)0x0;
              iStack_9c = 0;
              uVar25 = uStack_8c;
            }
            else {
              uVar25 = (int)piVar21 + 0x11U & 0xfffffff0;
              iStack_9c = FUN_0c9c1e5c(uVar25);
              uStack_a4 = uVar25 | 1;
              uVar25 = uStack_8c & 0xff;
              piStack_a0 = piVar3;
            }
            puVar26 = &uStack_a4;
            iVar6 = iStack_9c;
            if (-1 < (int)(uStack_a4 << 0x1f)) {
              iVar6 = (int)&uStack_a4 + 1;
            }
            iVar9 = iStack_84;
            if ((uVar25 & 1) == 0) {
              iVar9 = (int)&uStack_8c + 1;
            }
            if (piVar21 != (int *)0x0) {
              iVar6 = func_0x0c595c58(iVar6,iVar9,piVar21);
            }
            *(undefined1 *)(iVar6 + (int)piVar21) = 0x3a;
            *(undefined1 *)(iVar6 + (int)piVar3) = 0;
            iVar6 = iStack_78;
            piVar3 = piStack_7c;
            if (-1 < (int)(uStack_80 << 0x1f)) {
              iVar6 = (int)&uStack_80 + 1;
              piVar3 = (int *)(uStack_80 >> 1 & 0x7f);
            }
            puVar7 = (uint *)FUN_0c9c25bc(puVar26,iVar6,piVar3);
            uStack_98 = *puVar7;
            uStack_94 = puVar7[1];
            uStack_90 = puVar7[2];
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            uVar25 = uStack_90;
            if (-1 < (int)(uStack_98 << 0x1f)) {
              uVar25 = (int)&uStack_98 + 1;
            }
            FUN_0c284884(puVar15,uVar25);
            if ((int)(uStack_98 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_90,uStack_98 & 0xfffffffe);
            }
            if ((int)(uStack_a4 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_9c,uStack_a4 & 0xfffffffe);
            }
            if ((int)(uStack_80 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_78,uStack_80 & 0xfffffffe);
            }
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_84,uStack_8c & 0xfffffffe);
            }
            piVar12 = (int *)piVar17[1];
            piVar3 = piStack_c8;
            puVar4 = puStack_c0;
            uVar23 = uStack_c4;
            if ((int *)piVar17[1] == (int *)0x0) {
              do {
                piVar12 = (int *)piVar17[2];
                bVar27 = piVar17 == (int *)*piVar12;
                piVar17 = piVar12;
                if (bVar27) break;
                piVar17 = (int *)piVar12[2];
              } while (piVar12 != (int *)*piVar17);
            }
            else {
              do {
                piVar17 = piVar12;
                piVar12 = (int *)*piVar17;
              } while (piVar12 != (int *)0x0);
            }
            goto joined_r0x0c3cd80e;
          }
        }
        FUN_0ca57f88(uVar23);
        FUN_0c3a0250(puVar4,extraout_r1,uStack_b8,uStack_b4);
      }
      FUN_0c2848a8(puVar5[4],puVar5);
      uVar23 = puVar5[4];
      uVar28 = FUN_0c4c0280();
      FUN_0c4c0250(uVar23,0x2cbedca0,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
      FUN_0c284768(*piVar3,puVar5[4],0xc3ccd81);
      puVar4 = puVar5 + 10;
      puVar5[10] = puVar4;
      puVar5[0xb] = puVar4;
      puVar5[10] = piVar3[1];
      puVar5[0xb] = piVar3 + 1;
      *(undefined4 **)(piVar3[1] + 4) = puVar4;
      piVar3[1] = (int)puVar4;
      unaff_r8 = (undefined4 *)FUN_0c3cbee4();
      func_0x0c596e18(&uStack_8c,0,100);
      uVar23 = FUN_0ca4fa14(0);
      FUN_0ca4846c();
      uVar22 = FUN_0ca48458();
      piRam201034b0 = (int *)((int)piRam201034b0 + 1);
      piStack_d0 = piRam201034b0;
      FUN_0ca468b8(&uStack_8c,0x2cc1363c,uVar23,uVar22);
      uVar23 = FUN_0ca4e878(&uStack_8c);
      puVar5[7] = uVar23;
      iVar6 = func_0x0c5975d8();
      uVar23 = FUN_0c3a05f8(iVar6 + 1,0x36);
      func_0x0c596378(uVar23,puVar5[7]);
      *unaff_r8 = uVar23;
      param_4 = puVar8;
      goto LAB_0c3cd6a8;
    }
  }
  FUN_0c3b7260(ppiVar20[3],piVar3[3]);
  FUN_0c3cbfe4(3,0x2cc13728,0x2cc13698,0x1ee);
  uVar23 = 200;
  uVar22 = 0x2cc1367c;
LAB_0c3cd4ac:
  FUN_0c4c0270(1);
  piStack_d0 = (int *)uVar23;
  uStack_cc = uVar22;
  FUN_0c3cbfe4(3,0x2cc13774,0x2cc13698,0x21e);
  iVar6 = FUN_0c3a0bd0(ppiVar20[3],ppiVar20[0x32][6],uVar22,uVar23);
  if (iVar6 == 0) {
    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc13698,0x21f);
  }
  iVar6 = FUN_0c3a0bd0(ppiVar20[3],ppiVar20[0x32][7]);
  if (iVar6 == 0) {
    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc13698,0x220);
  }
  piVar3 = ppiVar20[3];
  FUN_0c3a0c34(piVar3,ppiVar20[0x32][5]);
  FUN_0c3a0c34(piVar3,ppiVar20[0x32][6]);
  uVar23 = FUN_0c3a0c34(piVar3,ppiVar20[0x32][7]);
  if (puVar5 != (undefined4 *)0x0) {
    if (puVar5[6] != 0) {
      FUN_0ca57f88();
    }
    if (puVar5[7] != 0) {
      FUN_0ca57f88();
    }
    if (puVar5[9] != 0) {
      FUN_0c3a1188();
    }
    uVar23 = FUN_0ca57f88(puVar5);
  }
  piVar3 = ppiVar20[7];
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != 0) {
      FUN_0c3cc314();
    }
    if (piVar3[1] != 0) {
      FUN_0c3cc314();
    }
    if ((int)((uint)*(byte *)(piVar3 + 7) << 0x1f) < 0) {
      FUN_0c9c1eac(piVar3[9],piVar3[7] & 0xfffffffe);
      bVar1 = *(byte *)(piVar3 + 4);
    }
    else {
      bVar1 = *(byte *)(piVar3 + 4);
    }
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(piVar3[6],piVar3[4] & 0xfffffffe);
    }
    uVar23 = FUN_0c9c1eac(piVar3,0x28);
  }
  return uVar23;
}


