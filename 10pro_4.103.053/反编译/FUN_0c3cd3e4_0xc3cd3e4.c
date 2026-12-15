// FUN_0c3cd3e4 @ 0xc3cd3e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3a0c60) */

undefined4
FUN_0c3cd3e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 extraout_r1;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int unaff_r4;
  uint *puVar14;
  int *piVar15;
  int unaff_r5;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int **ppiVar19;
  undefined4 *unaff_r8;
  int *piVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *puVar25;
  bool bVar26;
  undefined8 uVar27;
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
  
  ppiVar19 = &piStack_c8;
  uStack_bc = param_1;
  FUN_0c3a0924();
  piVar3 = (int *)FUN_0c3a094c();
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc133a0,0x61,0);
    ppiVar19 = apiStack_54;
    param_5 = param_4;
    if (0xc1 < unaff_r4) {
LAB_0c3cd6a8:
      iVar6 = FUN_0c3a0bd0(ppiVar19[3],param_5[5],unaff_r8);
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc11118,0x2cc13698,0x217);
      }
      iVar6 = FUN_0c3a0bd0(ppiVar19[3],ppiVar19[0x32][7]);
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc123a8,0x2cc13698,0x218);
      }
      piVar3 = ppiVar19[3];
      FUN_0c3a0c34(piVar3,ppiVar19[0x32][5]);
      FUN_0c3a0c34(piVar3,ppiVar19[0x32][6]);
      FUN_0c3a0c34(piVar3,ppiVar19[0x32][7]);
      FUN_0c3a067c(unaff_r8);
      if (ppiVar19[7] == (int *)0x0) {
        return 0;
      }
      uVar22 = FUN_0c3cc314();
      return uVar22;
    }
    ppiVar19 = *(int ***)(unaff_r5 + 0x1c8);
    puVar5 = (undefined4 *)(((uint)ppiVar19 >> 0x10) + 0xb0);
  }
  else {
    puVar4 = (undefined4 *)FUN_0c3a09f4(uStack_bc);
    iStack_ac = 0;
    uStack_a8 = 0;
    piStack_b0 = &iStack_ac;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x38);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c3cbfe4(3,0x2cc136b8,0x2cc13698,0x1c1);
      uVar22 = 200;
      uVar21 = 0x2cc13664;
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
    if (*(char *)(param_5 + 3) == '\0') {
      *(undefined1 *)((int)puVar5 + 0xd) = 0;
      piVar20 = (int *)piVar3[6];
      if ((piVar20 != (int *)0x0) &&
         (piStack_d0 = piVar20, FUN_0c3cbf10(1,0x2cc135ec,0x2cc135d8,0x150), piVar20[4] != 0)) {
        FUN_0c284530();
        iStack_84 = 0x2cc13628;
        piStack_7c = piVar20;
        FUN_0c3ccd80(2,&uStack_8c);
      }
      piVar3[6] = (int)puVar5;
    }
    if ((((char *)*param_5 == (char *)0x0) || (*(char *)*param_5 == '\0')) ||
       (iVar6 = FUN_0c3cd2d0(), iVar6 == 0)) {
      uVar22 = 0xca;
      uVar21 = 0x2cc13670;
      goto LAB_0c3cd4ac;
    }
    puVar5[5] = 1;
    uVar22 = FUN_0c3a1168(uStack_bc);
    puVar5[9] = uVar22;
    if (((char *)param_5[2] == (char *)0x0) || (*(char *)param_5[2] == '\0')) {
      uVar22 = FUN_0c3cd324(*param_5);
    }
    else {
      uVar22 = FUN_0ca4e878();
    }
    iVar6 = FUN_0c3b7048(piVar3[3],uVar22);
    puVar5[6] = iVar6;
    if (iVar6 == 0) {
      iVar6 = FUN_0c3b71d4(piVar3[3],0x2cbf74a4,uVar22);
      puVar5[6] = iVar6;
      if (iVar6 == 0) {
        FUN_0c3cbfe4(3,0x2cc136ec,0x2cc13698,0x1e6);
      }
    }
    FUN_0ca57f88(uVar22);
    iVar6 = FUN_0c3b7250();
    if (iVar6 != 0) {
      FUN_0c2844d0(puVar5 + 4);
      FUN_0c2845b8(puVar5[4],*param_5);
      FUN_0c2844ec(puVar5[4],0x2cbedca0);
      FUN_0c284610(puVar5[4],puVar5[5],puVar5[6]);
      iVar6 = FUN_0c3a1064(uStack_bc,param_5[4]);
      if (iVar6 != 0) {
        puVar5[8] = param_5[4];
        FUN_0c284610(puVar5[4],3,&UNK_0c3cbf3d);
      }
      if (((char *)param_5[1] != (char *)0x0) && (*(char *)param_5[1] != '\0')) {
        uVar22 = FUN_0ca4e878();
        FUN_0c3b9820(&uStack_b8,puVar4,uVar22);
        iVar6 = FUN_0c3b975c(puVar4,&uStack_b8,&piStack_b0);
        piVar20 = piVar3;
        puVar25 = puVar4;
        piVar16 = piStack_b0;
        if (iVar6 != 0) {
joined_r0x0c3cd80e:
          if (piVar16 != &iStack_ac) {
            puVar14 = (uint *)(piVar16 + 4);
            piStack_c8 = piVar3;
            uStack_c4 = uVar22;
            puStack_c0 = puVar4;
            if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
              piVar3 = (int *)piVar16[5];
              puVar25 = (undefined4 *)piVar16[6];
              if (piVar3 < (int *)0xb) {
                uVar24 = uStack_8c >> 8;
                uStack_8c = CONCAT31((int3)uVar24,(char)((int)piVar3 << 1));
                iVar6 = (int)&uStack_8c + 1;
LAB_0c3cd9aa:
                func_0x0c595c58(iVar6,puVar25,(int)piVar3 + 1);
                goto LAB_0c3cd836;
              }
              if (piVar3 < (int *)0xfffffff0) {
                piVar20 = (int *)((uint)(piVar3 + 4) & 0xfffffff0);
                iVar6 = FUN_0c9c1e5c(piVar20);
                uStack_8c = (uint)piVar20 | 1;
                piStack_88 = piVar3;
                iStack_84 = iVar6;
                goto LAB_0c3cd9aa;
              }
LAB_0c3cda80:
              uVar22 = 0xc3cda85;
              FUN_0ca47fd4();
              piVar11 = piStack_d0;
              piStack_ec = piVar3 + 0x26;
              ppiStack_e8 = &piStack_a0;
              bVar26 = puVar14 < (uint *)0xc1;
              if (bVar26) {
                puVar14 = (uint *)((uint)ppiStack_e8 >> 0x10);
              }
              if (bVar26) {
                *(char *)((int)puVar14 + 0x12) = (char)puVar14;
              }
              if (!bVar26 || (uint *)0xbe < puVar14) {
                piStack_ec = piVar3 + 0x61;
              }
              piStack_ec = piStack_ec + 0x66;
              puStack_f4 = puVar14;
              piStack_f0 = piVar16;
              puStack_e4 = puVar5;
              piStack_e0 = piVar20;
              piStack_dc = &iStack_ac;
              ppiStack_d8 = (int **)puVar25;
              uStack_d4 = uVar22;
              FUN_0c3a0924();
              iVar6 = FUN_0c3a094c();
              if (iVar6 == 0) {
                FUN_0ca3dfe4(0x2cc133a0,0x61,0);
              }
              else {
                iVar8 = *piVar11;
                iVar18 = *(int *)(iVar6 + 0x14);
                if (iVar8 != 0) {
                  iVar12 = *(int *)(iVar6 + 8);
                  iVar2 = *(int *)(iVar12 + 4);
                  if (iVar6 + 4 != iVar12) {
                    while( true ) {
                      iVar8 = func_0x0c597140(*(undefined4 *)(iVar12 + -0xc),iVar8);
                      if (iVar8 == 0) {
                        *(int *)(iVar12 + -0x28) = piVar11[1];
                        *(int *)(iVar12 + -0x24) = piVar11[2];
                        *(int *)(iVar12 + -0x20) = piVar11[3];
                        return 0;
                      }
                      if (iVar6 + 4 == iVar2) break;
                      iVar8 = *piVar11;
                      iVar12 = iVar2;
                      iVar2 = *(int *)(iVar2 + 4);
                    }
                    iVar8 = *piVar11;
                  }
                  uVar24 = func_0x0c5975d8(iVar8);
                  if (uVar24 < 0xb) {
                    uStack_104 = CONCAT31(uStack_104._1_3_,(char)(uVar24 << 1));
                    iVar6 = (int)&uStack_104 + 1;
                    if (uVar24 != 0) goto LAB_0c3cdc86;
                  }
                  else {
                    uVar23 = uVar24 + 0x10 & 0xfffffff0;
                    iVar6 = FUN_0c9c1e5c(uVar23);
                    uStack_104 = uVar23 | 1;
                    uStack_100 = uVar24;
                    iStack_fc = iVar6;
LAB_0c3cdc86:
                    iVar6 = func_0x0c595c58(iVar6,iVar8,uVar24);
                  }
                  uStack_10c = uStack_104;
                  *(undefined1 *)(iVar6 + uVar24) = 0;
                  iVar6 = iStack_fc;
                  uVar24 = uStack_100;
                  piVar3 = (int *)(iVar18 + 4);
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
                    uVar13 = uStack_104 & 1;
                    iVar8 = iStack_fc;
                    uVar23 = uStack_100;
                    if ((uStack_104 & 1) == 0) {
                      iVar8 = (int)&uStack_104 + 1;
                      uVar23 = uStack_104 >> 1 & 0x7f;
                    }
                    iStack_118 = iStack_fc;
                    piVar20 = (int *)*piVar3;
                    piVar16 = piVar3;
                    do {
                      if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
                        uVar17 = piVar20[5];
                        iVar18 = piVar20[6];
                      }
                      else {
                        uVar17 = (uint)(*(byte *)(piVar20 + 4) >> 1);
                        iVar18 = (int)piVar20 + 0x11;
                      }
                      uVar9 = uVar23;
                      if (uVar17 <= uVar23) {
                        uVar9 = uVar17;
                      }
                      iVar18 = FUN_0ca4ed90(iVar18,iVar8,uVar9);
                      if (iVar18 == 0) {
                        if (uVar23 <= uVar17) goto LAB_0c3cdba0;
LAB_0c3cdc94:
                        piVar15 = (int *)piVar20[1];
                      }
                      else {
                        if (iVar18 < 0) goto LAB_0c3cdc94;
LAB_0c3cdba0:
                        piVar15 = (int *)*piVar20;
                        piVar16 = piVar20;
                      }
                      piVar20 = piVar15;
                    } while (piVar15 != (int *)0x0);
                    if (piVar3 == piVar16) goto LAB_0c3cdd0c;
                    if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
                      uVar17 = piVar16[5];
                      iVar8 = piVar16[6];
                    }
                    else {
                      iVar8 = (int)piVar16 + 0x11;
                      uVar17 = (uint)(*(byte *)(piVar16 + 4) >> 1);
                    }
                    iVar18 = iVar6;
                    if (uVar13 == 0) {
                      iVar18 = (int)&uStack_104 + 1;
                      uVar24 = uVar23;
                    }
                    uVar23 = uVar17;
                    if (uVar24 <= uVar17) {
                      uVar23 = uVar24;
                    }
                    iVar8 = FUN_0ca4ed90(iVar18,iVar8,uVar23);
                    if (iVar8 == 0) {
                      if (uVar17 <= uVar24) {
LAB_0c3cdbee:
                        if (uVar13 != 0) {
                          FUN_0c9c1eac(iVar6,uStack_104 & 0xfffffffe);
                        }
                        pcVar10 = (char *)piVar16[7];
                        if (*pcVar10 == '\0') {
                          iVar6 = FUN_0c3a0bd0(10,piVar11[2],*(undefined4 *)(pcVar10 + 8),
                                               *(undefined4 *)(pcVar10 + 4));
                          if (iVar6 == 0) {
                            FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x24f);
                          }
                        }
                        else {
                          puVar5 = (undefined4 *)FUN_0c3cbeb4();
                          iVar6 = func_0x0c5975d8(*(undefined4 *)(piVar16[7] + 8));
                          uVar22 = FUN_0c3a05f8(iVar6 + 1,0x36);
                          func_0x0c596378(uVar22,*(undefined4 *)(piVar16[7] + 8));
                          *puVar5 = uVar22;
                          iVar6 = FUN_0c3a0bd0(10,piVar11[1],puVar5);
                          if (iVar6 == 0) {
                            FUN_0c3cbfe4(3,0x2cc11118,0x2cc137d4,0x24c);
                          }
                          FUN_0c3a067c(puVar5);
                        }
                        iVar6 = FUN_0c3a0bd0(10,piVar11[3]);
                        if (iVar6 == 0) {
                          FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x251);
                        }
                        goto code_r0x0c3a0c34;
                      }
                    }
                    else if (-1 < iVar8) goto LAB_0c3cdbee;
                    if (uVar13 != 0) goto LAB_0c3cdd44;
                  }
                  uVar22 = 0x2cc137c4;
LAB_0c3cdcb2:
                  iVar6 = FUN_0c3a0bd0(10,piVar11[2],uVar22,0x3e9);
                  if (iVar6 == 0) {
                    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc137d4,0x25c);
                  }
                  iVar6 = FUN_0c3a0bd0(10,piVar11[3]);
                  if (iVar6 == 0) {
                    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc137d4,0x25d);
                  }
code_r0x0c3a0c34:
                  FUN_0c3a0c34(10,piVar11[1]);
                  FUN_0c3a0c34(10,piVar11[2]);
                  ppiStack_d8 = ppiStack_e8;
                  if (-1 < cRam0000001d) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar22 = (**(code **)(iRam0000000a + 8))(10,piVar11[3]);
                    return uVar22;
                  }
                  FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
                  return 0;
                }
              }
              FUN_0c3cbfe4(3,0x2cc137fc,0x2cc137d4,0x231);
              uVar22 = 0x2cc137b0;
              goto LAB_0c3cdcb2;
            }
            uStack_8c = *puVar14;
            piStack_88 = (int *)piVar16[5];
            iStack_84 = piVar16[6];
LAB_0c3cd836:
            if ((int)((uint)*(byte *)(piVar16 + 7) << 0x1f) < 0) {
              piVar3 = (int *)piVar16[8];
              puVar14 = (uint *)piVar16[9];
              if (piVar3 < (int *)0xb) {
                uStack_80 = CONCAT31(uStack_80._1_3_,(char)((int)piVar3 << 1));
                iVar6 = (int)&uStack_80 + 1;
              }
              else {
                if ((int *)0xffffffef < piVar3) goto LAB_0c3cda80;
                puVar25 = (undefined4 *)((uint)(piVar3 + 4) & 0xfffffff0);
                iVar6 = FUN_0c9c1e5c(puVar25);
                uStack_80 = (uint)puVar25 | 1;
                piStack_7c = piVar3;
                iStack_78 = iVar6;
              }
              func_0x0c595c58(iVar6,puVar14,(int)piVar3 + 1);
            }
            else {
              uStack_80 = piVar16[7];
              piStack_7c = (int *)piVar16[8];
              iStack_78 = piVar16[9];
            }
            puVar14 = (uint *)puVar5[4];
            if ((uStack_8c & 1) == 0) {
              piVar20 = (int *)(uStack_8c >> 1 & 0x7f);
              piVar3 = (int *)((int)piVar20 + 1);
            }
            else {
              piVar3 = (int *)((int)piStack_88 + 1);
              piVar20 = piStack_88;
              if ((int *)0xffffffef < piVar3) goto LAB_0c3cda80;
            }
            if (piVar3 < (int *)0xb) {
              uStack_a4 = ((uint)piVar3 & 0x7f) << 1;
              piStack_a0 = (int *)0x0;
              iStack_9c = 0;
              uVar24 = uStack_8c;
            }
            else {
              uVar24 = (int)piVar20 + 0x11U & 0xfffffff0;
              iStack_9c = FUN_0c9c1e5c(uVar24);
              uStack_a4 = uVar24 | 1;
              uVar24 = uStack_8c & 0xff;
              piStack_a0 = piVar3;
            }
            puVar25 = &uStack_a4;
            iVar6 = iStack_9c;
            if (-1 < (int)(uStack_a4 << 0x1f)) {
              iVar6 = (int)&uStack_a4 + 1;
            }
            iVar8 = iStack_84;
            if ((uVar24 & 1) == 0) {
              iVar8 = (int)&uStack_8c + 1;
            }
            if (piVar20 != (int *)0x0) {
              iVar6 = func_0x0c595c58(iVar6,iVar8,piVar20);
            }
            *(undefined1 *)(iVar6 + (int)piVar20) = 0x3a;
            *(undefined1 *)(iVar6 + (int)piVar3) = 0;
            iVar6 = iStack_78;
            piVar3 = piStack_7c;
            if (-1 < (int)(uStack_80 << 0x1f)) {
              iVar6 = (int)&uStack_80 + 1;
              piVar3 = (int *)(uStack_80 >> 1 & 0x7f);
            }
            puVar7 = (uint *)FUN_0c9c25bc(puVar25,iVar6,piVar3);
            uStack_98 = *puVar7;
            uStack_94 = puVar7[1];
            uStack_90 = puVar7[2];
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            uVar24 = uStack_90;
            if (-1 < (int)(uStack_98 << 0x1f)) {
              uVar24 = (int)&uStack_98 + 1;
            }
            FUN_0c284884(puVar14,uVar24);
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
            piVar11 = (int *)piVar16[1];
            piVar3 = piStack_c8;
            puVar4 = puStack_c0;
            uVar22 = uStack_c4;
            if ((int *)piVar16[1] == (int *)0x0) {
              do {
                piVar11 = (int *)piVar16[2];
                bVar26 = piVar16 == (int *)*piVar11;
                piVar16 = piVar11;
                if (bVar26) break;
                piVar16 = (int *)piVar11[2];
              } while (piVar11 != (int *)*piVar16);
            }
            else {
              do {
                piVar16 = piVar11;
                piVar11 = (int *)*piVar16;
              } while (piVar11 != (int *)0x0);
            }
            goto joined_r0x0c3cd80e;
          }
        }
        FUN_0ca57f88(uVar22);
        FUN_0c3a0250(puVar4,extraout_r1,uStack_b8,uStack_b4);
      }
      FUN_0c2848a8(puVar5[4],puVar5);
      uVar22 = puVar5[4];
      uVar27 = FUN_0c4c0280();
      FUN_0c4c0250(uVar22,0x2cbedca0,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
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
      uVar22 = FUN_0ca4fa14(0);
      FUN_0ca4846c();
      uVar21 = FUN_0ca48458();
      piRam201034b0 = (int *)((int)piRam201034b0 + 1);
      piStack_d0 = piRam201034b0;
      FUN_0ca468b8(&uStack_8c,0x2cc1363c,uVar22,uVar21);
      uVar22 = FUN_0ca4e878(&uStack_8c);
      puVar5[7] = uVar22;
      iVar6 = func_0x0c5975d8();
      uVar22 = FUN_0c3a05f8(iVar6 + 1,0x36);
      func_0x0c596378(uVar22,puVar5[7]);
      *unaff_r8 = uVar22;
      goto LAB_0c3cd6a8;
    }
  }
  FUN_0c3b7260(ppiVar19[3],piVar3[3]);
  FUN_0c3cbfe4(3,0x2cc13728,0x2cc13698,0x1ee);
  uVar22 = 200;
  uVar21 = 0x2cc1367c;
LAB_0c3cd4ac:
  FUN_0c4c0270(1);
  piStack_d0 = (int *)uVar22;
  uStack_cc = uVar21;
  FUN_0c3cbfe4(3,0x2cc13774,0x2cc13698,0x21e);
  iVar6 = FUN_0c3a0bd0(ppiVar19[3],ppiVar19[0x32][6],uVar21,uVar22);
  if (iVar6 == 0) {
    FUN_0c3cbfe4(3,0x2cc112d8,0x2cc13698,0x21f);
  }
  iVar6 = FUN_0c3a0bd0(ppiVar19[3],ppiVar19[0x32][7]);
  if (iVar6 == 0) {
    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc13698,0x220);
  }
  piVar3 = ppiVar19[3];
  FUN_0c3a0c34(piVar3,ppiVar19[0x32][5]);
  FUN_0c3a0c34(piVar3,ppiVar19[0x32][6]);
  uVar22 = FUN_0c3a0c34(piVar3,ppiVar19[0x32][7]);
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
    uVar22 = FUN_0ca57f88(puVar5);
  }
  piVar3 = ppiVar19[7];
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
    uVar22 = FUN_0c9c1eac(piVar3,0x28);
  }
  return uVar22;
}


