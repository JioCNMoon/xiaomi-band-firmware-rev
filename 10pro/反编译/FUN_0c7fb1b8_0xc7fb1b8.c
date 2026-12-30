// FUN_0c7fb1b8 @ 0xc7fb1b8  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0c7fb1b8(int *param_1,code *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  code cVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  code *pcVar11;
  int *piVar12;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  code *pcVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  code *pcVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined4 uStack_1e8;
  code *pcStack_1e4;
  code *pcStack_1e0;
  code *pcStack_1dc;
  code *pcStack_1d8;
  code *pcStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  code *pcStack_188;
  code *pcStack_184;
  code *pcStack_180;
  code *pcStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [108];
  int iStack_104;
  code *pcStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  uint uStack_f4;
  code *pcStack_f0;
  code *pcStack_ec;
  code *pcStack_e8;
  code *pcStack_e4;
  undefined4 uStack_e0;
  code *pcStack_dc;
  code *pcStack_d8;
  code *pcStack_d4;
  undefined1 auStack_d0 [8];
  code *pcStack_c8;
  code *pcStack_c4;
  code *pcStack_c0;
  code *pcStack_bc;
  code *pcStack_b8;
  code *pcStack_b4;
  code *pcStack_b0;
  code *pcStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  code *pcStack_a0;
  code *pcStack_9c;
  code *pcStack_98;
  code *pcStack_94;
  code *pcStack_90;
  code *pcStack_8c;
  code *pcStack_88;
  code *pcStack_84;
  code *pcStack_80;
  undefined2 uStack_7c;
  char cStack_7a;
  undefined4 auStack_78 [18];
  code *pcStack_30;
  undefined4 uStack_2c;
  
  piVar10 = param_1 + 1;
  piVar19 = (int *)*piVar10;
  if (piVar19 == (int *)0x0) {
    uVar22 = (byte)*param_2 & 1;
  }
  else {
    cVar7 = *param_2;
    uVar22 = (byte)cVar7 & 1;
    piVar18 = piVar19;
    piVar3 = piVar10;
    do {
      while( true ) {
        piVar12 = piVar18;
        uVar16 = ((uint)(byte)cVar7 << 0x18) >> 0x19;
        pcVar13 = param_2 + 1;
        if (((byte)cVar7 & 1) != 0) {
          uVar16 = *(uint *)(param_2 + 4);
          pcVar13 = *(code **)(param_2 + 8);
        }
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          uVar15 = piVar12[5];
          iVar1 = piVar12[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar1 = (int)piVar12 + 0x11;
        }
        uVar9 = uVar16;
        if (uVar15 <= uVar16) {
          uVar9 = uVar15;
        }
        iVar1 = FUN_0c130b48(iVar1,pcVar13,uVar9);
        if (iVar1 == 0) break;
        if (iVar1 < 0) goto LAB_0c7fb34e;
LAB_0c7fb22c:
        piVar18 = (int *)*piVar12;
        piVar3 = piVar12;
        if ((int *)*piVar12 == (int *)0x0) goto LAB_0c7fb234;
      }
      if (uVar16 <= uVar15) goto LAB_0c7fb22c;
LAB_0c7fb34e:
      piVar18 = (int *)piVar12[1];
    } while ((int *)piVar12[1] != (int *)0x0);
LAB_0c7fb234:
    if (piVar10 != piVar3) {
      if ((int)((uint)*(byte *)(piVar3 + 4) << 0x1f) < 0) {
        uVar15 = piVar3[5];
        iVar1 = piVar3[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar3 + 4) >> 1);
        iVar1 = (int)piVar3 + 0x11;
      }
      uVar9 = uVar16;
      if (uVar15 <= uVar16) {
        uVar9 = uVar15;
      }
      iVar1 = FUN_0c130b48(pcVar13,iVar1,uVar9);
      if (iVar1 == 0) {
        if (uVar15 <= uVar16) {
LAB_0c7fb270:
          iVar1 = piVar3[7];
          uVar22 = piVar3[8];
          pcVar13 = (code *)(uint)*(byte *)(piVar3 + 4);
          piVar18 = piVar10;
          if ((int)pcVar13 << 0x1f < 0) {
            pcVar21 = (code *)piVar3[5];
            iVar5 = piVar3[6];
            if (pcVar21 < (code *)0xb) {
              uStack_1e8 = (code *)CONCAT31(uStack_1e8._1_3_,(char)((int)pcVar21 << 1));
              pcVar13 = (code *)((int)&uStack_1e8 + 1);
            }
            else {
              if ((code *)0xffffffef < pcVar21) goto LAB_0c7fc01a;
              pcVar13 = (code *)FUN_0c689664((uint)(pcVar21 + 0x10) & 0xfffffff0);
              uStack_1e8 = (code *)((uint)(pcVar21 + 0x10) & 0xfffffff0 | 1);
              pcStack_1e4 = pcVar21;
              pcStack_1e0 = pcVar13;
            }
            func_0x0c4c7d80(pcVar13,iVar5,pcVar21 + 1);
            puVar23 = (undefined4 *)piVar3[8];
            uVar16 = (uint)uStack_1e8 & 1;
            piVar19 = (int *)param_1[1];
            if (piVar19 != (int *)0x0) goto LAB_0c7fb298;
          }
          else {
            uStack_1e8 = (code *)piVar3[4];
            pcStack_1e4 = (code *)piVar3[5];
            pcStack_1e0 = (code *)piVar3[6];
            puVar23 = (undefined4 *)piVar3[8];
            uVar16 = (uint)uStack_1e8 & 1;
LAB_0c7fb298:
            pcVar13 = (code *)((uint)uStack_1e8 >> 1 & 0x7f);
            if (uVar16 != 0) {
              pcVar13 = pcStack_1e4;
            }
            pcVar21 = pcStack_1e0;
            if (uVar16 == 0) {
              pcVar21 = (code *)((int)&uStack_1e8 + 1);
            }
LAB_0c7fb2ba:
            do {
              piVar10 = piVar19;
              if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
                pcVar17 = (code *)piVar10[5];
                iVar5 = piVar10[6];
              }
              else {
                pcVar17 = (code *)(uint)(*(byte *)(piVar10 + 4) >> 1);
                iVar5 = (int)piVar10 + 0x11;
              }
              pcVar6 = pcVar17;
              if (pcVar13 <= pcVar17) {
                pcVar6 = pcVar13;
              }
              iVar5 = FUN_0c130b48(pcVar21,iVar5,pcVar6);
              if (iVar5 == 0) {
                if (pcVar17 <= pcVar13) {
LAB_0c7fb2e8:
                  if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
                    pcVar17 = (code *)piVar10[5];
                    iVar5 = piVar10[6];
                  }
                  else {
                    pcVar17 = (code *)(uint)(*(byte *)(piVar10 + 4) >> 1);
                    iVar5 = (int)piVar10 + 0x11;
                  }
                  pcVar6 = pcVar13;
                  if (pcVar17 <= pcVar13) {
                    pcVar6 = pcVar17;
                  }
                  iVar5 = FUN_0c130b48(iVar5,pcVar21,pcVar6);
                  if (iVar5 == 0) {
                    if (pcVar13 <= pcVar17) {
LAB_0c7fb314:
                      if (*piVar18 != 0) {
                        pcVar21 = (code *)(*piVar18 + 0x10);
                        goto LAB_0c7fb326;
                      }
                      break;
                    }
                  }
                  else if (-1 < iVar5) goto LAB_0c7fb314;
                  if ((int *)piVar10[1] == (int *)0x0) {
                    piVar18 = piVar10 + 1;
                    break;
                  }
                  piVar19 = (int *)piVar10[1];
                  piVar18 = piVar10 + 1;
                  goto LAB_0c7fb2ba;
                }
              }
              else if (-1 < iVar5) goto LAB_0c7fb2e8;
              piVar19 = (int *)*piVar10;
              piVar18 = piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
          }
          pcVar13 = (code *)FUN_0c689664(0x24);
          pcVar6 = pcStack_1e0;
          pcVar17 = pcStack_1e4;
          pcVar21 = pcVar13 + 0x10;
          if (pcVar21 != (code *)0x0) {
            if (uVar16 == 0) {
              *(code **)pcVar21 = uStack_1e8;
              *(code **)(pcVar13 + 0x14) = pcStack_1e4;
              *(code **)(pcVar13 + 0x18) = pcStack_1e0;
            }
            else {
              if (pcStack_1e4 < (code *)0xb) {
                *pcVar21 = SUB41((int)pcStack_1e4 << 1,0);
                pcVar2 = pcVar13 + 0x11;
              }
              else {
                if ((code *)0xffffffef < pcStack_1e4) goto LAB_0c7fc01a;
                pcVar11 = pcStack_1e4 + 0x10;
                pcVar2 = (code *)FUN_0c689664((uint)pcVar11 & 0xfffffff0);
                *(uint *)pcVar21 = (uint)pcVar11 & 0xfffffff0 | 1;
                *(code **)(pcVar13 + 0x14) = pcVar17;
                *(code **)(pcVar13 + 0x18) = pcVar2;
              }
              func_0x0c4c7d80(pcVar2,pcVar6,pcVar17 + 1);
            }
            *(undefined4 *)(pcVar13 + 0x1c) = 0;
            *(undefined4 *)(pcVar13 + 0x20) = 0;
          }
          *(undefined4 *)pcVar13 = 0;
          *(undefined4 *)(pcVar13 + 4) = 0;
          *(int **)(pcVar13 + 8) = piVar10;
          *piVar18 = (int)pcVar13;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            pcVar13 = (code *)*piVar18;
          }
          pcVar17 = (code *)param_1[1];
          bVar25 = pcVar17 == pcVar13;
          piVar10 = param_1;
          if (bVar25) {
            piVar10 = (int *)0x1;
          }
          cVar7 = SUB41(piVar10,0);
          if (!bVar25) {
            cVar7 = (code)0x0;
          }
          pcVar13[0xc] = cVar7;
          if (!bVar25) {
            do {
              pcVar6 = *(code **)(pcVar13 + 8);
              if (pcVar6[0xc] != (code)0x0) break;
              pcVar11 = *(code **)(pcVar6 + 8);
              pcVar2 = *(code **)pcVar11;
              if (pcVar6 == pcVar2) {
                pcVar2 = *(code **)(pcVar11 + 4);
                if ((pcVar2 == (code *)0x0) || (pcVar2[0xc] != (code)0x0)) {
                  if (pcVar13 != *(code **)pcVar6) {
                    pcVar13 = *(code **)(pcVar6 + 4);
                    iVar5 = *(int *)pcVar13;
                    *(int *)(pcVar6 + 4) = iVar5;
                    if (iVar5 != 0) {
                      *(code **)(iVar5 + 8) = pcVar6;
                      pcVar11 = *(code **)(pcVar6 + 8);
                    }
                    *(code **)(pcVar13 + 8) = pcVar11;
                    pcVar17 = *(code **)pcVar11;
                    if (pcVar6 == pcVar17) {
                      *(code **)pcVar11 = pcVar13;
                    }
                    if (pcVar6 != pcVar17) {
                      *(code **)(pcVar11 + 4) = pcVar13;
                    }
                    *(code **)pcVar13 = pcVar6;
                    *(code **)(pcVar6 + 8) = pcVar13;
                    pcVar11 = *(code **)(pcVar13 + 8);
                    pcVar6 = pcVar13;
                  }
                  pcVar6[0xc] = (code)0x1;
                  pcVar11[0xc] = (code)0x0;
                  iVar14 = *(int *)pcVar11;
                  iVar5 = *(int *)(iVar14 + 4);
                  *(int *)pcVar11 = iVar5;
                  if (iVar5 != 0) {
                    *(code **)(iVar5 + 8) = pcVar11;
                  }
                  piVar10 = *(int **)(pcVar11 + 8);
                  *(int **)(iVar14 + 8) = piVar10;
                  pcVar13 = (code *)*piVar10;
                  if (pcVar13 == pcVar11) {
                    *piVar10 = iVar14;
                  }
                  if (pcVar13 != pcVar11) {
                    piVar10[1] = iVar14;
                  }
                  *(code **)(iVar14 + 4) = pcVar11;
                  *(int *)(pcVar11 + 8) = iVar14;
                  break;
                }
              }
              else if ((pcVar2 == (code *)0x0) || (pcVar2[0xc] != (code)0x0)) {
                pcVar17 = *(code **)pcVar6;
                if (pcVar13 == pcVar17) {
                  iVar5 = *(int *)(pcVar17 + 4);
                  *(int *)pcVar6 = iVar5;
                  if (iVar5 != 0) {
                    *(code **)(iVar5 + 8) = pcVar6;
                    pcVar11 = *(code **)(pcVar6 + 8);
                  }
                  *(code **)(pcVar17 + 8) = pcVar11;
                  pcVar13 = *(code **)pcVar11;
                  if (pcVar6 == pcVar13) {
                    *(code **)pcVar11 = pcVar17;
                  }
                  if (pcVar6 != pcVar13) {
                    *(code **)(pcVar11 + 4) = pcVar17;
                  }
                  *(code **)(pcVar17 + 4) = pcVar6;
                  *(code **)(pcVar6 + 8) = pcVar17;
                  pcVar11 = *(code **)(pcVar17 + 8);
                  pcVar6 = pcVar17;
                }
                pcVar6[0xc] = (code)0x1;
                pcVar11[0xc] = (code)0x0;
                piVar10 = *(int **)(pcVar11 + 4);
                iVar5 = *piVar10;
                *(int *)(pcVar11 + 4) = iVar5;
                if (iVar5 != 0) {
                  *(code **)(iVar5 + 8) = pcVar11;
                }
                puVar4 = *(undefined4 **)(pcVar11 + 8);
                piVar10[2] = (int)puVar4;
                pcVar13 = (code *)*puVar4;
                if (pcVar13 == pcVar11) {
                  *puVar4 = piVar10;
                }
                if (pcVar13 != pcVar11) {
                  puVar4[1] = piVar10;
                }
                *piVar10 = (int)pcVar11;
                *(int **)(pcVar11 + 8) = piVar10;
                break;
              }
              pcVar6[0xc] = (code)0x1;
              pcVar11[0xc] = (code)(pcVar17 == pcVar11);
              pcVar2[0xc] = (code)0x1;
              pcVar13 = pcVar11;
            } while (pcVar17 != pcVar11);
          }
          param_1[2] = param_1[2] + 1;
LAB_0c7fb326:
          *(uint *)(pcVar21 + 0xc) = iVar1 + 1;
          *(uint *)(pcVar21 + 0x10) = uVar22;
          if (uVar16 == 0) {
            return puVar23;
          }
          FUN_0c688864(pcStack_1e0,(uint)uStack_1e8 & 0xfffffffe);
          return puVar23;
        }
      }
      else if (-1 < iVar1) goto LAB_0c7fb270;
    }
  }
  if (uVar22 == 0) {
    pcVar13 = (code *)FUN_0c111e9c(param_2 + 1,auStack_170);
  }
  else {
    pcVar13 = (code *)FUN_0c111e9c(*(undefined4 *)(param_2 + 8),auStack_170);
  }
  if (pcVar13 != (code *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      param_2 = *(code **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    FUN_0c85475c(3,0x2cc99ecc,0x2cc99eb8,0x7c,param_2);
    return (undefined4 *)0x0;
  }
  auStack_78[0] = 0x2ccca474;
  iStack_104 = 0x2ccca460;
  pcStack_100 = pcVar13;
  FUN_0c14bdb0(auStack_78,&uStack_fc);
  uStack_2c = 0xffffffff;
  iStack_104 = 0x2ccca498;
  auStack_78[0] = 0x2ccca4ac;
  pcStack_30 = pcVar13;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(&uStack_fc);
  uStack_fc = 0x2ccca41c;
  uStack_7c = 0;
  cStack_7a = '\0';
  pcStack_dc = pcVar13;
  pcStack_d8 = pcVar13;
  pcStack_d4 = pcVar13;
  pcStack_c8 = pcVar13;
  pcStack_c4 = pcVar13;
  pcStack_c0 = pcVar13;
  pcStack_bc = pcVar13;
  pcStack_b8 = pcVar13;
  pcStack_b4 = pcVar13;
  pcStack_b0 = pcVar13;
  pcStack_ac = pcVar13;
  pcStack_a8 = pcVar13;
  pcStack_a4 = pcVar13;
  pcStack_a0 = pcVar13;
  pcStack_9c = pcVar13;
  pcStack_98 = pcVar13;
  pcStack_94 = pcVar13;
  pcStack_90 = pcVar13;
  pcStack_8c = pcVar13;
  pcStack_88 = pcVar13;
  pcStack_84 = pcVar13;
  pcStack_80 = pcVar13;
  FUN_0c150f80(&uStack_190,auStack_f8);
  iVar1 = Features(&uStack_190,0x200f716c);
  FUN_0c150fa0(&uStack_190);
  if (iVar1 != 0) {
    FUN_0c150f80(&uStack_190,auStack_f8);
    pcStack_b8 = (code *)FUN_0c151908(&uStack_190,0x200f716c);
    FUN_0c150fa0(&uStack_190);
    cStack_7a = (**(code **)(*(int *)pcStack_b8 + 0x1c))();
  }
  FUN_0c14c53c(&uStack_fc,0,0x1000);
  if ((int)(uint)(byte)*param_2 << 0x1f < 0) {
    pcVar21 = *(code **)(param_2 + 8);
    pcVar13 = (code *)(uint)(byte)*param_2;
  }
  else {
    pcVar21 = param_2 + 1;
    pcVar13 = param_2;
  }
  Nfc_NfcID_CRACK_SECTORS(&iStack_104,pcVar21,4);
  if (pcStack_b8 == (code *)0x0) goto LAB_0c7fc01a;
  pcVar13 = *(code **)(*(int *)pcStack_b8 + 0x18);
  (*pcVar13)();
  if (pcStack_bc == (code *)0x0) {
    uVar24 = 0xffffffff;
  }
  else {
    if (pcStack_b8 == (code *)0x0) goto LAB_0c7fc01a;
    if ((int)pcStack_80 << 0x1b < 0) {
      if ((pcStack_e4 == pcStack_e8) || (iVar1 = FUN_0c14ca74(&uStack_fc,0xffffffff), iVar1 != -1))
      {
        do {
          iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x14))
                            (pcStack_b8,&pcStack_b4,pcStack_dc,pcStack_c8 + (int)pcStack_dc,
                             &uStack_190);
          iVar14 = (int)uStack_190 - (int)pcStack_dc;
          iVar5 = FUN_0c12b54c(pcStack_dc,1,iVar14,pcStack_bc);
          if (iVar14 != iVar5) goto LAB_0c7fb4d0;
        } while (iVar1 == 1);
        if ((iVar1 != 2) && (iVar1 = FUN_0c12b678(pcStack_bc), iVar1 == 0)) goto LAB_0c7fb6f0;
      }
LAB_0c7fb4d0:
      uVar24 = 0xffffffff;
    }
    else {
      if ((int)pcStack_80 << 0x1c < 0) {
        uStack_190 = pcStack_9c;
        pcStack_18c = pcStack_98;
        pcStack_188 = pcStack_94;
        pcStack_184 = pcStack_90;
        pcStack_180 = pcStack_8c;
        pcStack_17c = pcStack_88;
        if (cStack_7a == '\0') {
          iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x18))(pcStack_b8);
          iVar5 = (int)pcStack_d4 - (int)pcStack_d8;
          if (0 < iVar1) {
            iVar5 = iVar1 * ((int)pcStack_ec - (int)pcStack_f0) + iVar5;
            goto LAB_0c7fb6c6;
          }
          if (pcStack_f0 == pcStack_ec) goto LAB_0c7fb6c6;
          iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x20))
                            (pcStack_b8,&uStack_190,pcStack_dc,pcStack_d8,
                             (int)pcStack_f0 - uStack_f4);
          iVar1 = FUN_0c12b198(pcStack_bc,-(int)(pcStack_d8 + iVar5 + (-iVar1 - (int)pcStack_dc)),1)
          ;
          if (iVar1 != 0) goto LAB_0c7fb4d0;
          pcStack_b4 = uStack_190;
          pcStack_b0 = pcStack_18c;
          pcStack_ac = pcStack_188;
          pcStack_a8 = pcStack_184;
          pcStack_a4 = pcStack_180;
          pcStack_a0 = pcStack_17c;
        }
        else {
          iVar5 = (int)pcStack_ec - (int)pcStack_f0;
LAB_0c7fb6c6:
          iVar1 = FUN_0c12b198(pcStack_bc,-iVar5,1);
          if (iVar1 != 0) goto LAB_0c7fb4d0;
        }
        uStack_f4 = 0;
        pcStack_f0 = (code *)0x0;
        pcStack_d8 = pcStack_dc;
        pcStack_d4 = pcStack_dc;
        pcStack_ec = (code *)0x0;
        pcStack_80 = (code *)0x0;
      }
LAB_0c7fb6f0:
      iVar1 = FUN_0c12b198(pcStack_bc,0,2);
      if (iVar1 == 0) {
        uVar24 = location(pcStack_bc);
      }
      else {
        uVar24 = 0xffffffff;
      }
    }
    uStack_1d0 = 0;
    uStack_1cc = 0;
    uStack_1c8 = 0;
    uStack_1c4 = 0;
    uStack_1c0 = 0;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    uStack_198 = 0;
    uStack_194 = 0;
    uStack_190 = (code *)0x0;
    pcStack_18c = (code *)0x0;
    pcStack_188 = (code *)0x0;
    pcStack_184 = (code *)0x0;
    pcStack_180 = (code *)0x0;
    pcStack_17c = (code *)0x0;
    uStack_178 = 0;
    uStack_174 = 0;
    pcVar13 = pcStack_bc;
    if (pcStack_bc != (code *)0x0) {
      if (pcStack_b8 == (code *)0x0) goto LAB_0c7fc01a;
      if ((int)pcStack_80 << 0x1b < 0) {
        if ((pcStack_e4 == pcStack_e8) ||
           (pcVar13 = pcStack_e8, iVar1 = FUN_0c14ca74(&uStack_fc,0xffffffff), iVar1 != -1)) {
          do {
            iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x14))
                              (pcStack_b8,&pcStack_b4,pcStack_dc,pcStack_c8 + (int)pcStack_dc,
                               &uStack_1e8);
            iVar14 = (int)uStack_1e8 - (int)pcStack_dc;
            pcVar13 = pcStack_bc;
            iVar5 = FUN_0c12b54c(pcStack_dc,1,iVar14);
            if (iVar14 != iVar5) goto LAB_0c7fb58a;
          } while (iVar1 == 1);
          if ((iVar1 != 2) && (iVar1 = FUN_0c12b678(pcStack_bc), pcVar21 = pcStack_bc, iVar1 == 0))
          goto LAB_0c7fbc38;
        }
        goto LAB_0c7fb58a;
      }
      pcVar21 = pcStack_80;
      if ((int)pcStack_80 << 0x1c < 0) {
        uStack_1e8 = pcStack_9c;
        pcStack_1e4 = pcStack_98;
        pcStack_1e0 = pcStack_94;
        pcStack_1dc = pcStack_90;
        pcStack_1d8 = pcStack_8c;
        pcStack_1d4 = pcStack_88;
        if (cStack_7a == '\0') {
          iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x18))(pcStack_b8);
          iVar5 = (int)pcStack_d4 - (int)pcStack_d8;
          pcVar13 = pcStack_bc;
          if (0 < iVar1) {
            iVar5 = iVar1 * ((int)pcStack_ec - (int)pcStack_f0) + iVar5;
            goto LAB_0c7fbc0c;
          }
          if (pcStack_f0 == pcStack_ec) goto LAB_0c7fbc0c;
          iVar1 = (**(code **)(*(int *)pcStack_b8 + 0x20))
                            (pcStack_b8,&uStack_1e8,pcStack_dc,pcStack_d8,
                             (int)pcStack_f0 - uStack_f4);
          pcVar13 = pcStack_d8 + iVar5 + (-iVar1 - (int)pcStack_dc);
          iVar1 = FUN_0c12b198(pcStack_bc,-(int)pcVar13,1);
          if (iVar1 != 0) goto LAB_0c7fb58a;
          pcStack_b4 = uStack_1e8;
          pcStack_b0 = pcStack_1e4;
          pcStack_ac = pcStack_1e0;
          pcStack_a8 = pcStack_1dc;
          pcStack_a4 = pcStack_1d8;
          pcStack_a0 = pcStack_1d4;
        }
        else {
          iVar5 = (int)pcStack_ec - (int)pcStack_f0;
          pcVar13 = pcStack_f0;
LAB_0c7fbc0c:
          iVar1 = FUN_0c12b198(pcStack_bc,-iVar5,1);
          if (iVar1 != 0) goto LAB_0c7fb58a;
        }
        pcVar21 = (code *)0x0;
        uStack_f4 = 0;
        pcStack_f0 = (code *)0x0;
        pcStack_d8 = pcStack_dc;
        pcStack_d4 = pcStack_dc;
        pcStack_ec = (code *)0x0;
        pcStack_80 = (code *)0x0;
      }
LAB_0c7fbc38:
      iVar1 = FUN_0c12b198(pcStack_bc,0);
      pcVar13 = pcVar21;
      if (iVar1 == 0) {
        uStack_1e8 = uStack_190;
        pcStack_1e4 = pcStack_18c;
        pcStack_1e0 = pcStack_188;
        pcStack_1dc = pcStack_184;
        pcStack_1d8 = pcStack_180;
        pcStack_1d4 = pcStack_17c;
        pcStack_b4 = uStack_190;
        pcStack_b0 = pcStack_18c;
        pcStack_ac = pcStack_188;
        pcStack_a8 = pcStack_184;
        pcStack_a4 = pcStack_180;
        pcStack_a0 = pcStack_17c;
        pcVar13 = pcStack_184;
      }
    }
  }
LAB_0c7fb58a:
  iVar1 = FUN_0c6896b4(uVar24);
  if (iVar1 == 0) {
    FUN_0c85475c(3,0x2cc99ef4,0x2cc99eb8,0x8e);
    goto LAB_0c7fbe5c;
  }
  FUN_0c14d278(&uStack_fc,iVar1,uVar24);
  pcVar21 = pcStack_bc;
  if (pcStack_bc == (code *)0x0) {
LAB_0c7fbca0:
    FUN_0c14bd94((int)&iStack_104 + *(int *)(iStack_104 + -0xc),
                 *(uint *)((int)&uStack_f4 + *(int *)(iStack_104 + -0xc)) | 4);
  }
  else {
    if (pcStack_b8 == (code *)0x0) goto LAB_0c7fc01a;
    if ((int)pcStack_80 << 0x1b < 0) {
      if ((pcStack_e4 == pcStack_e8) || (iVar5 = FUN_0c14ca74(&uStack_fc,0xffffffff), iVar5 != -1))
      {
        do {
          iVar5 = (**(code **)(*(int *)pcStack_b8 + 0x14))
                            (pcStack_b8,&pcStack_b4,pcStack_dc,pcStack_c8 + (int)pcStack_dc,
                             &uStack_190);
          iVar20 = (int)uStack_190 - (int)pcStack_dc;
          iVar14 = FUN_0c12b54c(pcStack_dc,1,iVar20,pcStack_bc);
          if (iVar20 != iVar14) goto LAB_0c7fb624;
        } while (iVar5 == 1);
        if ((iVar5 != 2) && (iVar5 = FUN_0c12b678(pcStack_bc), iVar5 == 0)) goto LAB_0c7fb8c0;
      }
LAB_0c7fb624:
      puVar23 = (undefined4 *)0x0;
    }
    else {
      if ((int)pcStack_80 << 0x1c < 0) {
        uStack_190 = pcStack_9c;
        pcStack_18c = pcStack_98;
        pcStack_188 = pcStack_94;
        pcStack_184 = pcStack_90;
        pcStack_180 = pcStack_8c;
        pcStack_17c = pcStack_88;
        if (cStack_7a == '\0') {
          iVar14 = (**(code **)(*(int *)pcStack_b8 + 0x18))(pcStack_b8);
          iVar5 = (int)pcStack_d4 - (int)pcStack_d8;
          if (0 < iVar14) {
            iVar5 = iVar14 * ((int)pcStack_ec - (int)pcStack_f0) + iVar5;
            goto LAB_0c7fb89c;
          }
          if (pcStack_f0 == pcStack_ec) goto LAB_0c7fb89c;
          iVar14 = (**(code **)(*(int *)pcStack_b8 + 0x20))
                             (pcStack_b8,&uStack_190,pcStack_dc,pcStack_d8,
                              (int)pcStack_f0 - uStack_f4);
          iVar5 = FUN_0c12b198(pcStack_bc,-(int)(pcStack_d8 + iVar5 + (-iVar14 - (int)pcStack_dc)),1
                              );
          if (iVar5 != 0) goto LAB_0c7fb624;
          pcStack_b4 = uStack_190;
          pcStack_b0 = pcStack_18c;
          pcStack_ac = pcStack_188;
          pcStack_a8 = pcStack_184;
          pcStack_a4 = pcStack_180;
          pcStack_a0 = pcStack_17c;
        }
        else {
          iVar5 = (int)pcStack_ec - (int)pcStack_f0;
LAB_0c7fb89c:
          iVar5 = FUN_0c12b198(pcStack_bc,-iVar5,1);
          if (iVar5 != 0) goto LAB_0c7fb624;
        }
        uStack_f4 = 0;
        pcStack_f0 = (code *)0x0;
        pcStack_d8 = pcStack_dc;
        pcStack_d4 = pcStack_dc;
        pcStack_ec = (code *)0x0;
        pcStack_80 = (code *)0x0;
      }
LAB_0c7fb8c0:
      puVar23 = &uStack_fc;
    }
    iVar5 = FUN_0c12aea0(pcVar21);
    if (iVar5 != 0) {
      puVar23 = (undefined4 *)0x0;
    }
    uStack_f4 = 0;
    pcStack_f0 = (code *)0x0;
    pcStack_e8 = (code *)0x0;
    pcStack_e4 = (code *)0x0;
    pcStack_bc = (code *)0x0;
    pcStack_ec = (code *)0x0;
    uStack_e0 = 0;
    if (((char)uStack_7c != '\0') && (pcStack_dc != (code *)0x0)) {
      FUN_0c688868();
    }
    if ((uStack_7c._1_1_ != '\0') && (pcStack_c4 != (code *)0x0)) {
      FUN_0c688868();
    }
    pcVar13 = (code *)0x0;
    pcStack_dc = (code *)auStack_d0;
    pcStack_c8 = (code *)0x8;
    uStack_7c = uStack_7c & 0xff00;
    bVar25 = cStack_7a != '\0';
    if (bVar25) {
      pcStack_c0 = (code *)0x0;
    }
    else {
      pcStack_c0 = (code *)0x8;
      pcVar13 = (code *)FUN_0c6896b4();
    }
    pcStack_c4 = pcVar13;
    uStack_7c = CONCAT11(!bVar25,(char)uStack_7c);
    if (puVar23 == (undefined4 *)0x0) goto LAB_0c7fbca0;
  }
  puVar23 = (undefined4 *)FUN_0c8501a4(param_1[3],uVar24,iVar1);
  FUN_0c688868(iVar1);
  if (puVar23 != (undefined4 *)0x0) {
    pcVar13 = (code *)(uint)(byte)*param_2;
    if ((int)pcVar13 << 0x1f < 0) {
      pcVar21 = *(code **)(param_2 + 4);
      uVar24 = *(undefined4 *)(param_2 + 8);
      if (pcVar21 < (code *)0xb) {
        uStack_190 = (code *)CONCAT31(uStack_190._1_3_,(char)((int)pcVar21 << 1));
        pcVar13 = (code *)((int)&uStack_190 + 1);
      }
      else {
        if ((code *)0xffffffef < pcVar21) {
LAB_0c7fc01a:
          uVar24 = 0xc7fc01f;
          uVar26 = heapcheck();
          puVar23 = (undefined4 *)uVar26;
          *puVar23 = 0x2cda75d4;
          FUN_0c7d63f8(puVar23[2],(int)((ulonglong)uVar26 >> 0x20),puVar23[4],puVar23[5],pcVar13,
                       get_fdaily_weather_data,uStack_1b8,uVar24);
          return puVar23;
        }
        pcVar13 = (code *)FUN_0c689664((uint)(pcVar21 + 0x10) & 0xfffffff0);
        uStack_190 = (code *)((uint)(pcVar21 + 0x10) & 0xfffffff0 | 1);
        pcStack_18c = pcVar21;
        pcStack_188 = pcVar13;
      }
      func_0x0c4c7d80(pcVar13,uVar24,pcVar21 + 1);
    }
    else {
      uStack_190 = *(code **)param_2;
      pcStack_18c = *(code **)(param_2 + 4);
      pcStack_188 = *(code **)(param_2 + 8);
    }
    pcStack_184 = (code *)0x1;
    piVar19 = (int *)param_1[1];
    piVar18 = piVar10;
    pcStack_180 = (code *)puVar23;
    if (piVar19 != (int *)0x0) {
      uVar22 = (uint)uStack_190 & 1;
      bVar25 = ((uint)uStack_190 & 1) == 0;
      pcVar13 = pcStack_18c;
      if (bVar25) {
        pcVar13 = (code *)((uint)uStack_190 >> 1 & 0x7f);
      }
      pcVar21 = pcStack_188;
      if (bVar25) {
        pcVar21 = (code *)((int)&uStack_190 + 1);
      }
LAB_0c7fb9a2:
      do {
        piVar10 = piVar19;
        if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
          pcVar17 = (code *)piVar10[5];
          iVar1 = piVar10[6];
        }
        else {
          pcVar17 = (code *)(uint)(*(byte *)(piVar10 + 4) >> 1);
          iVar1 = (int)piVar10 + 0x11;
        }
        pcVar6 = pcVar17;
        if (pcVar13 <= pcVar17) {
          pcVar6 = pcVar13;
        }
        iVar1 = FUN_0c130b48(pcVar21,iVar1,pcVar6);
        if (iVar1 == 0) {
          if (pcVar17 <= pcVar13) {
LAB_0c7fb9d0:
            if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
              pcVar17 = (code *)piVar10[5];
              iVar1 = piVar10[6];
            }
            else {
              pcVar17 = (code *)(uint)(*(byte *)(piVar10 + 4) >> 1);
              iVar1 = (int)piVar10 + 0x11;
            }
            pcVar6 = pcVar13;
            if (pcVar17 <= pcVar13) {
              pcVar6 = pcVar17;
            }
            iVar1 = FUN_0c130b48(iVar1,pcVar21,pcVar6);
            if (iVar1 == 0) {
              if (pcVar13 <= pcVar17) {
LAB_0c7fb9f8:
                if (*piVar18 != 0) goto joined_r0x0c7fba04;
                break;
              }
            }
            else if (-1 < iVar1) goto LAB_0c7fb9f8;
            if ((int *)piVar10[1] == (int *)0x0) {
              piVar18 = piVar10 + 1;
              break;
            }
            piVar19 = (int *)piVar10[1];
            piVar18 = piVar10 + 1;
            goto LAB_0c7fb9a2;
          }
        }
        else if (-1 < iVar1) goto LAB_0c7fb9d0;
        piVar19 = (int *)*piVar10;
        piVar18 = piVar10;
      } while ((int *)*piVar10 != (int *)0x0);
    }
    piVar19 = (int *)FUN_0c689664(0x24);
    pcVar21 = pcStack_188;
    pcVar13 = pcStack_18c;
    uVar16 = (uint)uStack_190;
    if ((uint *)(piVar19 + 4) == (uint *)0x0) {
      uVar22 = (uint)uStack_190 & 1;
    }
    else {
      uVar22 = 0;
      uStack_190 = (code *)0x0;
      pcStack_18c = (code *)0x0;
      pcStack_188 = (code *)0x0;
      piVar19[4] = uVar16;
      piVar19[5] = (int)pcVar13;
      piVar19[6] = (int)pcVar21;
      piVar19[7] = (int)pcStack_184;
      piVar19[8] = (int)pcStack_180;
    }
    *piVar19 = 0;
    piVar19[1] = 0;
    piVar19[2] = (int)piVar10;
    *piVar18 = (int)piVar19;
    if (*(int *)*param_1 != 0) {
      *param_1 = *(int *)*param_1;
      piVar19 = (int *)*piVar18;
    }
    piVar18 = (int *)param_1[1];
    bVar25 = piVar18 == piVar19;
    piVar10 = param_1;
    if (bVar25) {
      piVar10 = (int *)0x1;
    }
    uVar8 = SUB41(piVar10,0);
    if (!bVar25) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar8;
    if (!bVar25) {
      do {
        piVar10 = (int *)piVar19[2];
        if ((char)piVar10[3] != '\0') break;
        piVar12 = (int *)piVar10[2];
        piVar3 = (int *)*piVar12;
        if (piVar10 == piVar3) {
          piVar3 = (int *)piVar12[1];
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            if (piVar19 != (int *)*piVar10) {
              piVar19 = (int *)piVar10[1];
              iVar1 = *piVar19;
              piVar10[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar10;
                piVar12 = (int *)piVar10[2];
              }
              piVar19[2] = (int)piVar12;
              piVar18 = (int *)*piVar12;
              if (piVar10 == piVar18) {
                *piVar12 = (int)piVar19;
              }
              if (piVar10 != piVar18) {
                piVar12[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar10;
              piVar10[2] = (int)piVar19;
              piVar12 = (int *)piVar19[2];
              piVar10 = piVar19;
            }
            *(undefined1 *)(piVar10 + 3) = 1;
            *(undefined1 *)(piVar12 + 3) = 0;
            iVar5 = *piVar12;
            iVar1 = *(int *)(iVar5 + 4);
            *piVar12 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar12;
            }
            piVar19 = (int *)piVar12[2];
            *(int **)(iVar5 + 8) = piVar19;
            piVar10 = (int *)*piVar19;
            if (piVar10 == piVar12) {
              *piVar19 = iVar5;
            }
            if (piVar10 != piVar12) {
              piVar19[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar12;
            piVar12[2] = iVar5;
            break;
          }
        }
        else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          piVar18 = (int *)*piVar10;
          if (piVar19 == piVar18) {
            iVar1 = piVar18[1];
            *piVar10 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
              piVar12 = (int *)piVar10[2];
            }
            piVar18[2] = (int)piVar12;
            piVar19 = (int *)*piVar12;
            if (piVar10 == piVar19) {
              *piVar12 = (int)piVar18;
            }
            if (piVar10 != piVar19) {
              piVar12[1] = (int)piVar18;
            }
            piVar18[1] = (int)piVar10;
            piVar10[2] = (int)piVar18;
            piVar12 = (int *)piVar18[2];
            piVar10 = piVar18;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 0;
          piVar10 = (int *)piVar12[1];
          iVar1 = *piVar10;
          piVar12[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar12;
          }
          puVar4 = (undefined4 *)piVar12[2];
          piVar10[2] = (int)puVar4;
          piVar19 = (int *)*puVar4;
          if (piVar19 == piVar12) {
            *puVar4 = piVar10;
          }
          if (piVar19 != piVar12) {
            puVar4[1] = piVar10;
          }
          *piVar10 = (int)piVar12;
          piVar12[2] = (int)piVar10;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar12 + 3) = piVar18 == piVar12;
        *(undefined1 *)(piVar3 + 3) = 1;
        piVar19 = piVar12;
      } while (piVar18 != piVar12);
    }
    param_1[2] = param_1[2] + 1;
joined_r0x0c7fba04:
    if (uVar22 != 0) {
      FUN_0c688864(pcStack_188,(uint)uStack_190 & 0xfffffffe);
    }
    iStack_104 = 0x2ccca498;
    auStack_78[0] = 0x2ccca4ac;
    Nfc_NfcID_COMMAND_BATCH(&uStack_fc);
    FUN_0c14d990(&iStack_104,0x2ccca480);
    iIK(auStack_78);
    return puVar23;
  }
  FUN_0c85475c(3,0x2cc99f14,0x2cc99eb8,0xa3);
LAB_0c7fbe5c:
  iStack_104 = 0x2ccca498;
  auStack_78[0] = 0x2ccca4ac;
  Nfc_NfcID_COMMAND_BATCH(&uStack_fc);
  FUN_0c14d990(&iStack_104,0x2ccca480);
  iIK(auStack_78);
  return (undefined4 *)0x0;
}


