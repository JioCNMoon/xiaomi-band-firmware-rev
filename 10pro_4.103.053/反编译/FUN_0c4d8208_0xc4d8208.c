// FUN_0c4d8208 @ 0xc4d8208  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffe18 : 0x0c4d87aa */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c4d8208(int *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 auVar2 [4];
  int iVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 uVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  bool bVar24;
  undefined1 auStack_1e8 [4];
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  uint *puStack_1d4;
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
  undefined1 auStack_190 [4];
  uint *puStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 auStack_170 [108];
  int iStack_104;
  uint *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  uint auStack_f4 [6];
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  uint auStack_d0 [2];
  uint *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint *puStack_b8;
  uint *puStack_b4;
  uint *puStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint *puStack_98;
  uint *puStack_94;
  uint *puStack_90;
  uint *puStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  undefined2 uStack_7c;
  char cStack_7a;
  undefined4 auStack_78 [18];
  uint *puStack_30;
  undefined4 uStack_2c;
  
  piVar12 = param_1 + 1;
  piVar19 = (int *)*piVar12;
  if (piVar19 == (int *)0x0) {
    uVar22 = (byte)*param_2 & 1;
  }
  else {
    bVar1 = (byte)*param_2;
    uVar22 = bVar1 & 1;
    piVar20 = piVar19;
    piVar4 = piVar12;
    do {
      while( true ) {
        piVar13 = piVar20;
        uVar21 = ((uint)bVar1 << 0x18) >> 0x19;
        pbVar8 = (byte *)((int)param_2 + 1);
        if ((bVar1 & 1) != 0) {
          uVar21 = param_2[1];
          pbVar8 = (byte *)param_2[2];
        }
        if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
          uVar16 = piVar13[5];
          iVar3 = piVar13[6];
        }
        else {
          uVar16 = (uint)(*(byte *)(piVar13 + 4) >> 1);
          iVar3 = (int)piVar13 + 0x11;
        }
        uVar10 = uVar21;
        if (uVar16 <= uVar21) {
          uVar10 = uVar16;
        }
        iVar3 = FUN_0ca4ed90(iVar3,pbVar8,uVar10);
        if (iVar3 == 0) break;
        if (iVar3 < 0) goto LAB_0c4d839e;
LAB_0c4d827c:
        piVar20 = (int *)*piVar13;
        piVar4 = piVar13;
        if ((int *)*piVar13 == (int *)0x0) goto LAB_0c4d8284;
      }
      if (uVar21 <= uVar16) goto LAB_0c4d827c;
LAB_0c4d839e:
      piVar20 = (int *)piVar13[1];
    } while ((int *)piVar13[1] != (int *)0x0);
LAB_0c4d8284:
    if (piVar12 != piVar4) {
      if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
        uVar16 = piVar4[5];
        iVar3 = piVar4[6];
      }
      else {
        uVar16 = (uint)(*(byte *)(piVar4 + 4) >> 1);
        iVar3 = (int)piVar4 + 0x11;
      }
      uVar10 = uVar21;
      if (uVar16 <= uVar21) {
        uVar10 = uVar16;
      }
      iVar3 = FUN_0ca4ed90(pbVar8,iVar3,uVar10);
      if (iVar3 == 0) {
        if (uVar16 <= uVar21) {
LAB_0c4d82c0:
          iVar3 = piVar4[7];
          puVar11 = (uint *)piVar4[8];
          piVar20 = piVar12;
          if ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0) {
            puVar14 = (uint *)piVar4[5];
            iVar23 = piVar4[6];
            if (puVar14 < (uint *)0xb) {
              auStack_1e8[0] = (char)((int)puVar14 << 1);
              puVar5 = (uint *)(auStack_1e8 + 1);
            }
            else {
              puVar17 = puVar11;
              if ((uint *)0xffffffef < puVar14) goto LAB_0c4d9076;
              puVar5 = (uint *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
              auStack_1e8 = (undefined1  [4])((uint)(puVar14 + 4) & 0xfffffff0 | 1);
              puStack_1e4 = puVar14;
              puStack_1e0 = puVar5;
            }
            puVar17 = (uint *)((int)puVar14 + 1);
            func_0x0c595c58(puVar5,iVar23,puVar17);
            iVar23 = piVar4[8];
            uVar22 = (uint)auStack_1e8 & 1;
            piVar19 = (int *)param_1[1];
            if (piVar19 != (int *)0x0) goto LAB_0c4d82e8;
          }
          else {
            auStack_1e8 = (undefined1  [4])piVar4[4];
            puStack_1e4 = (uint *)piVar4[5];
            puStack_1e0 = (uint *)piVar4[6];
            iVar23 = piVar4[8];
            uVar22 = (uint)auStack_1e8 & 1;
LAB_0c4d82e8:
            puVar14 = (uint *)((uint)auStack_1e8 >> 1 & 0x7f);
            if (uVar22 != 0) {
              puVar14 = puStack_1e4;
            }
            puVar5 = puStack_1e0;
            if (uVar22 == 0) {
              puVar5 = (uint *)(auStack_1e8 + 1);
            }
LAB_0c4d830a:
            do {
              piVar12 = piVar19;
              if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                puVar17 = (uint *)piVar12[5];
                iVar7 = piVar12[6];
              }
              else {
                puVar17 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
                iVar7 = (int)piVar12 + 0x11;
              }
              puVar18 = puVar17;
              if (puVar14 <= puVar17) {
                puVar18 = puVar14;
              }
              iVar7 = FUN_0ca4ed90(puVar5,iVar7,puVar18);
              if (iVar7 == 0) {
                if (puVar17 <= puVar14) {
LAB_0c4d8338:
                  if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
                    puVar18 = (uint *)piVar12[5];
                    iVar7 = piVar12[6];
                  }
                  else {
                    puVar18 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
                    iVar7 = (int)piVar12 + 0x11;
                  }
                  puVar17 = puVar14;
                  if (puVar18 <= puVar14) {
                    puVar17 = puVar18;
                  }
                  iVar7 = FUN_0ca4ed90(iVar7,puVar5,puVar17);
                  if (iVar7 == 0) {
                    if (puVar14 <= puVar18) {
LAB_0c4d8364:
                      if (*piVar20 == 0) goto LAB_0c4d8796;
                      puVar14 = (uint *)(*piVar20 + 0x10);
                      goto LAB_0c4d8376;
                    }
                  }
                  else if (-1 < iVar7) goto LAB_0c4d8364;
                  if ((int *)piVar12[1] == (int *)0x0) {
                    puVar17 = (uint *)0x0;
                    piVar20 = piVar12 + 1;
                    goto LAB_0c4d8796;
                  }
                  piVar19 = (int *)piVar12[1];
                  piVar20 = piVar12 + 1;
                  goto LAB_0c4d830a;
                }
              }
              else if (-1 < iVar7) goto LAB_0c4d8338;
              piVar19 = (int *)*piVar12;
              piVar20 = piVar12;
            } while ((int *)*piVar12 != (int *)0x0);
            puVar17 = (uint *)0x0;
          }
LAB_0c4d8796:
          piVar19 = (int *)FUN_0c9c1e5c(0x24);
          puVar18 = puStack_1e0;
          puVar5 = puStack_1e4;
          puVar14 = (uint *)(piVar19 + 4);
          if (puVar14 != (uint *)0x0) {
            if (uVar22 == 0) {
              *puVar14 = (uint)auStack_1e8;
              piVar19[5] = (int)puStack_1e4;
              piVar19[6] = (int)puStack_1e0;
            }
            else {
              if (puStack_1e4 < (uint *)0xb) {
                *(char *)puVar14 = (char)((int)puStack_1e4 << 1);
                iVar7 = (int)piVar19 + 0x11;
              }
              else {
                if ((uint *)0xffffffef < puStack_1e4) goto LAB_0c4d9076;
                puVar17 = puStack_1e4 + 4;
                iVar7 = FUN_0c9c1e5c((uint)puVar17 & 0xfffffff0);
                *puVar14 = (uint)puVar17 & 0xfffffff0 | 1;
                piVar19[5] = (int)puVar5;
                piVar19[6] = iVar7;
              }
              func_0x0c595c58(iVar7,puVar18,(byte *)((int)puVar5 + 1));
            }
            piVar19[7] = 0;
            piVar19[8] = 0;
          }
          *piVar19 = 0;
          piVar19[1] = 0;
          piVar19[2] = (int)piVar12;
          *piVar20 = (int)piVar19;
          if (*(int *)*param_1 != 0) {
            *param_1 = *(int *)*param_1;
            piVar19 = (int *)*piVar20;
          }
          piVar20 = (int *)param_1[1];
          bVar24 = piVar20 == piVar19;
          piVar12 = param_1;
          if (bVar24) {
            piVar12 = (int *)0x1;
          }
          uVar9 = SUB41(piVar12,0);
          if (!bVar24) {
            uVar9 = 0;
          }
          *(undefined1 *)(piVar19 + 3) = uVar9;
          if (!bVar24) {
            do {
              piVar12 = (int *)piVar19[2];
              if ((char)piVar12[3] != '\0') break;
              piVar13 = (int *)piVar12[2];
              piVar4 = (int *)*piVar13;
              if (piVar12 == piVar4) {
                piVar4 = (int *)piVar13[1];
                if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
                  if (piVar19 != (int *)*piVar12) {
                    piVar19 = (int *)piVar12[1];
                    iVar7 = *piVar19;
                    piVar12[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar12;
                      piVar13 = (int *)piVar12[2];
                    }
                    piVar19[2] = (int)piVar13;
                    piVar20 = (int *)*piVar13;
                    if (piVar12 == piVar20) {
                      *piVar13 = (int)piVar19;
                    }
                    if (piVar12 != piVar20) {
                      piVar13[1] = (int)piVar19;
                    }
                    *piVar19 = (int)piVar12;
                    piVar12[2] = (int)piVar19;
                    piVar13 = (int *)piVar19[2];
                    piVar12 = piVar19;
                  }
                  *(undefined1 *)(piVar12 + 3) = 1;
                  *(undefined1 *)(piVar13 + 3) = 0;
                  iVar15 = *piVar13;
                  iVar7 = *(int *)(iVar15 + 4);
                  *piVar13 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar13;
                  }
                  piVar12 = (int *)piVar13[2];
                  *(int **)(iVar15 + 8) = piVar12;
                  piVar19 = (int *)*piVar12;
                  if (piVar19 == piVar13) {
                    *piVar12 = iVar15;
                  }
                  if (piVar19 != piVar13) {
                    piVar12[1] = iVar15;
                  }
                  *(int **)(iVar15 + 4) = piVar13;
                  piVar13[2] = iVar15;
                  break;
                }
              }
              else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
                piVar20 = (int *)*piVar12;
                if (piVar19 == piVar20) {
                  iVar7 = piVar20[1];
                  *piVar12 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar12;
                    piVar13 = (int *)piVar12[2];
                  }
                  piVar20[2] = (int)piVar13;
                  piVar19 = (int *)*piVar13;
                  if (piVar12 == piVar19) {
                    *piVar13 = (int)piVar20;
                  }
                  if (piVar12 != piVar19) {
                    piVar13[1] = (int)piVar20;
                  }
                  piVar20[1] = (int)piVar12;
                  piVar12[2] = (int)piVar20;
                  piVar13 = (int *)piVar20[2];
                  piVar12 = piVar20;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                *(undefined1 *)(piVar13 + 3) = 0;
                piVar12 = (int *)piVar13[1];
                iVar7 = *piVar12;
                piVar13[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar13;
                }
                puVar6 = (undefined4 *)piVar13[2];
                piVar12[2] = (int)puVar6;
                piVar19 = (int *)*puVar6;
                if (piVar19 == piVar13) {
                  *puVar6 = piVar12;
                }
                if (piVar19 != piVar13) {
                  puVar6[1] = piVar12;
                }
                *piVar12 = (int)piVar13;
                piVar13[2] = (int)piVar12;
                break;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              *(bool *)(piVar13 + 3) = piVar20 == piVar13;
              *(undefined1 *)(piVar4 + 3) = 1;
              piVar19 = piVar13;
            } while (piVar20 != piVar13);
          }
          param_1[2] = param_1[2] + 1;
LAB_0c4d8376:
          puVar14[3] = iVar3 + 1;
          puVar14[4] = (uint)puVar11;
          if (uVar22 == 0) {
            return iVar23;
          }
          FUN_0c9c1eac(puStack_1e0,(uint)auStack_1e8 & 0xfffffffe);
          return iVar23;
        }
      }
      else if (-1 < iVar3) goto LAB_0c4d82c0;
    }
  }
  if (uVar22 == 0) {
    puVar11 = (uint *)FUN_0ca29b30((byte *)((int)param_2 + 1),auStack_170);
  }
  else {
    puVar11 = (uint *)FUN_0ca29b30(param_2[2],auStack_170);
  }
  if (puVar11 != (uint *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      pbVar8 = (byte *)param_2[2];
    }
    else {
      pbVar8 = (byte *)((int)param_2 + 1);
    }
    FUN_0ca4ef40(3,0,0x2cc213e8,0x2cc213d4,0x7c,pbVar8);
    return 0;
  }
  auStack_78[0] = 0x2cdb48c4;
  iStack_104 = 0x2cdb48b0;
  puStack_100 = puVar11;
  FUN_0c9b2158(auStack_78,&uStack_fc);
  uStack_2c = 0xffffffff;
  iStack_104 = 0x2cdb48e8;
  auStack_78[0] = 0x2cdb48fc;
  puStack_30 = puVar11;
  FUN_0c9b2530(&uStack_fc);
  uStack_fc = 0x2cdb486c;
  uStack_7c = 0;
  cStack_7a = '\0';
  puStack_dc = puVar11;
  puStack_d8 = puVar11;
  puStack_d4 = puVar11;
  puStack_c8 = puVar11;
  puStack_c4 = puVar11;
  puStack_c0 = puVar11;
  puStack_bc = puVar11;
  puStack_b8 = puVar11;
  puStack_b4 = puVar11;
  puStack_b0 = puVar11;
  puStack_ac = puVar11;
  puStack_a8 = puVar11;
  puStack_a4 = puVar11;
  puStack_a0 = puVar11;
  puStack_9c = puVar11;
  puStack_98 = puVar11;
  puStack_94 = puVar11;
  puStack_90 = puVar11;
  puStack_8c = puVar11;
  puStack_88 = puVar11;
  puStack_84 = puVar11;
  puStack_80 = puVar11;
  FUN_0c9b60cc(auStack_190,auStack_f8);
  iVar3 = FUN_0c9b677c(auStack_190,0x2012007c);
  FUN_0c9b60ec(auStack_190);
  if (iVar3 != 0) {
    FUN_0c9b60cc(auStack_190,auStack_f8);
    puStack_b8 = (uint *)FUN_0c9b67e0(auStack_190,0x2012007c);
    FUN_0c9b60ec(auStack_190);
    cStack_7a = (**(code **)(*puStack_b8 + 0x1c))();
  }
  FUN_0c4d68d8(&uStack_fc,0,0x1000);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    pbVar8 = (byte *)param_2[2];
  }
  else {
    pbVar8 = (byte *)((int)param_2 + 1);
  }
  puVar17 = (uint *)0x4;
  FUN_0c4d8184(&iStack_104,pbVar8,4);
  if (puStack_b8 == (uint *)0x0) goto LAB_0c4d9076;
  (**(code **)(*puStack_b8 + 0x18))();
  if (puStack_bc == (uint *)0x0) {
    puVar11 = (uint *)0xffffffff;
  }
  else {
    if (puStack_b8 == (uint *)0x0) goto LAB_0c4d9076;
    if ((int)puStack_80 << 0x1b < 0) {
      if ((auStack_f4[4] == auStack_f4[3]) ||
         (iVar3 = FUN_0c4d6d08(&uStack_fc,0xffffffff), iVar3 != -1)) {
        do {
          iVar3 = (**(code **)(*puStack_b8 + 0x14))
                            (puStack_b8,&puStack_b4,puStack_dc,
                             (byte *)((int)puStack_c8 + (int)puStack_dc),auStack_190);
          iVar7 = (int)auStack_190 - (int)puStack_dc;
          iVar23 = FUN_0ca47704(puStack_dc,1,iVar7,puStack_bc);
          if (iVar7 != iVar23) goto LAB_0c4d8520;
        } while (iVar3 == 1);
        if ((iVar3 != 2) && (iVar3 = FUN_0ca47870(puStack_bc), iVar3 == 0)) goto LAB_0c4d8744;
      }
LAB_0c4d8520:
      puVar11 = (uint *)0xffffffff;
    }
    else {
      if ((int)puStack_80 << 0x1c < 0) {
        auStack_190 = (undefined1  [4])puStack_9c;
        puStack_18c = puStack_98;
        puStack_188 = puStack_94;
        puStack_184 = puStack_90;
        puStack_180 = puStack_8c;
        puStack_17c = puStack_88;
        if (cStack_7a == '\0') {
          iVar3 = (**(code **)(*puStack_b8 + 0x18))(puStack_b8);
          iVar23 = (int)puStack_d4 - (int)puStack_d8;
          if (0 < iVar3) {
            iVar23 = iVar3 * (auStack_f4[2] - auStack_f4[1]) + iVar23;
            goto LAB_0c4d871a;
          }
          if (auStack_f4[1] == auStack_f4[2]) goto LAB_0c4d871a;
          iVar3 = (**(code **)(*puStack_b8 + 0x20))
                            (puStack_b8,auStack_190,puStack_dc,puStack_d8,
                             auStack_f4[1] - auStack_f4[0]);
          iVar3 = FUN_0ca47358(puStack_bc,
                               -(int)((int)puStack_d8 + iVar23 + (-iVar3 - (int)puStack_dc)),1);
          if (iVar3 != 0) goto LAB_0c4d8520;
          puStack_b4 = (uint *)auStack_190;
          puStack_b0 = puStack_18c;
          puStack_ac = puStack_188;
          puStack_a8 = puStack_184;
          puStack_a4 = puStack_180;
          puStack_a0 = puStack_17c;
        }
        else {
          iVar23 = auStack_f4[2] - auStack_f4[1];
LAB_0c4d871a:
          iVar3 = FUN_0ca47358(puStack_bc,-iVar23,1);
          if (iVar3 != 0) goto LAB_0c4d8520;
        }
        auStack_f4[0] = 0;
        auStack_f4[1] = 0;
        puStack_d8 = puStack_dc;
        puStack_d4 = puStack_dc;
        auStack_f4[2] = 0;
        puStack_80 = (uint *)0x0;
      }
LAB_0c4d8744:
      iVar3 = FUN_0ca47358(puStack_bc,0,2);
      if (iVar3 == 0) {
        puVar11 = (uint *)FUN_0ca473f0(puStack_bc);
      }
      else {
        puVar11 = (uint *)0xffffffff;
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
    auStack_190 = (undefined1  [4])0x0;
    puStack_18c = (uint *)0x0;
    puStack_188 = (uint *)0x0;
    puStack_184 = (uint *)0x0;
    puStack_180 = (uint *)0x0;
    puStack_17c = (uint *)0x0;
    uStack_178 = 0;
    uStack_174 = 0;
    if (puStack_bc != (uint *)0x0) {
      puVar17 = (uint *)0x0;
      if (puStack_b8 == (uint *)0x0) goto LAB_0c4d9076;
      if ((int)puStack_80 << 0x1b < 0) {
        if ((auStack_f4[4] == auStack_f4[3]) ||
           (iVar3 = FUN_0c4d6d08(&uStack_fc,0xffffffff), iVar3 != -1)) {
          do {
            iVar3 = (**(code **)(*puStack_b8 + 0x14))
                              (puStack_b8,&puStack_b4,puStack_dc,
                               (byte *)((int)puStack_c8 + (int)puStack_dc),auStack_1e8);
            iVar7 = (int)auStack_1e8 - (int)puStack_dc;
            iVar23 = FUN_0ca47704(puStack_dc,1,iVar7,puStack_bc);
            if (iVar7 != iVar23) goto LAB_0c4d85da;
          } while (iVar3 == 1);
          if ((iVar3 != 2) && (iVar3 = FUN_0ca47870(puStack_bc), iVar3 == 0)) goto LAB_0c4d8c8c;
        }
        goto LAB_0c4d85da;
      }
      if ((int)puStack_80 << 0x1c < 0) {
        auStack_1e8 = (undefined1  [4])puStack_9c;
        puStack_1e4 = puStack_98;
        puStack_1e0 = puStack_94;
        puStack_1dc = puStack_90;
        puStack_1d8 = puStack_8c;
        puStack_1d4 = puStack_88;
        if (cStack_7a == '\0') {
          iVar3 = (**(code **)(*puStack_b8 + 0x18))(puStack_b8);
          iVar23 = (int)puStack_d4 - (int)puStack_d8;
          if (0 < iVar3) {
            iVar23 = iVar3 * (auStack_f4[2] - auStack_f4[1]) + iVar23;
            goto LAB_0c4d8c60;
          }
          if (auStack_f4[1] == auStack_f4[2]) goto LAB_0c4d8c60;
          iVar3 = (**(code **)(*puStack_b8 + 0x20))
                            (puStack_b8,auStack_1e8,puStack_dc,puStack_d8,
                             auStack_f4[1] - auStack_f4[0]);
          iVar3 = FUN_0ca47358(puStack_bc,
                               -(int)((int)puStack_d8 + iVar23 + (-iVar3 - (int)puStack_dc)),1);
          if (iVar3 != 0) goto LAB_0c4d85da;
          puStack_b4 = (uint *)auStack_1e8;
          puStack_b0 = puStack_1e4;
          puStack_ac = puStack_1e0;
          puStack_a8 = puStack_1dc;
          puStack_a4 = puStack_1d8;
          puStack_a0 = puStack_1d4;
        }
        else {
          iVar23 = auStack_f4[2] - auStack_f4[1];
LAB_0c4d8c60:
          iVar3 = FUN_0ca47358(puStack_bc,-iVar23,1);
          if (iVar3 != 0) goto LAB_0c4d85da;
        }
        auStack_f4[0] = 0;
        auStack_f4[1] = 0;
        puStack_d8 = puStack_dc;
        puStack_d4 = puStack_dc;
        auStack_f4[2] = 0;
        puStack_80 = (uint *)0x0;
      }
LAB_0c4d8c8c:
      iVar3 = FUN_0ca47358(puStack_bc,0);
      if (iVar3 == 0) {
        auStack_1e8 = auStack_190;
        puStack_1e4 = puStack_18c;
        puStack_1e0 = puStack_188;
        puStack_1dc = puStack_184;
        puStack_1d8 = puStack_180;
        puStack_1d4 = puStack_17c;
        puStack_b4 = (uint *)auStack_190;
        puStack_b0 = puStack_18c;
        puStack_ac = puStack_188;
        puStack_a8 = puStack_184;
        puStack_a4 = puStack_180;
        puStack_a0 = puStack_17c;
      }
    }
  }
LAB_0c4d85da:
  iVar3 = FUN_0c9c1e90(puVar11);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc21410,0x2cc213d4,0x8e);
    goto LAB_0c4d8eb4;
  }
  puVar17 = puVar11;
  FUN_0c9b24ac(&uStack_fc,iVar3,puVar11);
  puVar14 = puStack_bc;
  if (puStack_bc == (uint *)0x0) {
LAB_0c4d8cf4:
    FUN_0c9b213c((int)&iStack_104 + *(int *)(iStack_104 + -0xc),
                 *(uint *)((int)auStack_f4 + *(int *)(iStack_104 + -0xc)) | 4);
  }
  else {
    if (puStack_b8 == (uint *)0x0) goto LAB_0c4d9076;
    if ((int)puStack_80 << 0x1b < 0) {
      if ((auStack_f4[4] == auStack_f4[3]) ||
         (iVar23 = FUN_0c4d6d08(&uStack_fc,0xffffffff), iVar23 != -1)) {
        do {
          iVar23 = (**(code **)(*puStack_b8 + 0x14))
                             (puStack_b8,&puStack_b4,puStack_dc,
                              (byte *)((int)puStack_c8 + (int)puStack_dc),auStack_190);
          iVar15 = (int)auStack_190 - (int)puStack_dc;
          iVar7 = FUN_0ca47704(puStack_dc,1,iVar15,puStack_bc);
          if (iVar15 != iVar7) goto LAB_0c4d8674;
        } while (iVar23 == 1);
        if ((iVar23 != 2) && (iVar23 = FUN_0ca47870(puStack_bc), iVar23 == 0)) goto LAB_0c4d8914;
      }
LAB_0c4d8674:
      puVar6 = (undefined4 *)0x0;
    }
    else {
      if ((int)puStack_80 << 0x1c < 0) {
        auStack_190 = (undefined1  [4])puStack_9c;
        puStack_18c = puStack_98;
        puStack_188 = puStack_94;
        puStack_184 = puStack_90;
        puStack_180 = puStack_8c;
        puStack_17c = puStack_88;
        if (cStack_7a == '\0') {
          iVar7 = (**(code **)(*puStack_b8 + 0x18))(puStack_b8);
          iVar23 = (int)puStack_d4 - (int)puStack_d8;
          if (0 < iVar7) {
            iVar23 = iVar7 * (auStack_f4[2] - auStack_f4[1]) + iVar23;
            goto LAB_0c4d88f0;
          }
          if (auStack_f4[1] == auStack_f4[2]) goto LAB_0c4d88f0;
          iVar7 = (**(code **)(*puStack_b8 + 0x20))
                            (puStack_b8,auStack_190,puStack_dc,puStack_d8,
                             auStack_f4[1] - auStack_f4[0]);
          iVar23 = FUN_0ca47358(puStack_bc,
                                -(int)((int)puStack_d8 + iVar23 + (-iVar7 - (int)puStack_dc)),1);
          if (iVar23 != 0) goto LAB_0c4d8674;
          puStack_b4 = (uint *)auStack_190;
          puStack_b0 = puStack_18c;
          puStack_ac = puStack_188;
          puStack_a8 = puStack_184;
          puStack_a4 = puStack_180;
          puStack_a0 = puStack_17c;
        }
        else {
          iVar23 = auStack_f4[2] - auStack_f4[1];
LAB_0c4d88f0:
          iVar23 = FUN_0ca47358(puStack_bc,-iVar23,1);
          if (iVar23 != 0) goto LAB_0c4d8674;
        }
        auStack_f4[0] = 0;
        auStack_f4[1] = 0;
        puStack_d8 = puStack_dc;
        puStack_d4 = puStack_dc;
        auStack_f4[2] = 0;
        puStack_80 = (uint *)0x0;
      }
LAB_0c4d8914:
      puVar6 = &uStack_fc;
    }
    iVar23 = FUN_0ca47014(puVar14);
    if (iVar23 != 0) {
      puVar6 = (undefined4 *)0x0;
    }
    auStack_f4[0] = 0;
    auStack_f4[1] = 0;
    auStack_f4[3] = 0;
    auStack_f4[4] = 0;
    puStack_bc = (uint *)0x0;
    auStack_f4[2] = 0;
    auStack_f4[5] = 0;
    if (((char)uStack_7c != '\0') && (puStack_dc != (uint *)0x0)) {
      FUN_0c9c1eb8();
    }
    if ((uStack_7c._1_1_ != '\0') && (puStack_c4 != (uint *)0x0)) {
      FUN_0c9c1eb8();
    }
    puVar14 = (uint *)0x0;
    puStack_dc = auStack_d0;
    puStack_c8 = (uint *)0x8;
    uStack_7c = uStack_7c & 0xff00;
    bVar24 = cStack_7a != '\0';
    if (bVar24) {
      puStack_c0 = (uint *)0x0;
    }
    else {
      puStack_c0 = (uint *)0x8;
      puVar14 = (uint *)FUN_0c9c1e90();
    }
    puStack_c4 = puVar14;
    uStack_7c = CONCAT11(!bVar24,(char)uStack_7c);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c4d8cf4;
  }
  iVar23 = FUN_0c5280cc(param_1[3],puVar11,iVar3);
  FUN_0c9c1eb8(iVar3);
  if (iVar23 != 0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      puVar11 = (uint *)param_2[1];
      uVar22 = param_2[2];
      if (puVar11 < (uint *)0xb) {
        auStack_190[0] = (char)((int)puVar11 << 1);
        puVar14 = (uint *)(auStack_190 + 1);
      }
      else {
        puVar17 = param_2;
        if ((uint *)0xffffffef < puVar11) {
LAB_0c4d9076:
          FUN_0ca47fd4();
          return (int)puVar17 >> 0x10;
        }
        puVar14 = (uint *)FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
        auStack_190 = (undefined1  [4])((uint)(puVar11 + 4) & 0xfffffff0 | 1);
        puStack_18c = puVar11;
        puStack_188 = puVar14;
      }
      func_0x0c595c58(puVar14,uVar22,(byte *)((int)puVar11 + 1));
    }
    else {
      auStack_190 = (undefined1  [4])*param_2;
      puStack_18c = (uint *)param_2[1];
      puStack_188 = (uint *)param_2[2];
    }
    puStack_184 = (uint *)0x1;
    piVar19 = (int *)param_1[1];
    piVar20 = piVar12;
    puStack_180 = (uint *)iVar23;
    if (piVar19 != (int *)0x0) {
      uVar22 = (uint)auStack_190 & 1;
      bVar24 = ((uint)auStack_190 & 1) == 0;
      puVar11 = puStack_18c;
      if (bVar24) {
        puVar11 = (uint *)((uint)auStack_190 >> 1 & 0x7f);
      }
      puVar14 = puStack_188;
      if (bVar24) {
        puVar14 = (uint *)(auStack_190 + 1);
      }
LAB_0c4d89f6:
      do {
        piVar12 = piVar19;
        if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
          puVar17 = (uint *)piVar12[5];
          iVar3 = piVar12[6];
        }
        else {
          puVar17 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
          iVar3 = (int)piVar12 + 0x11;
        }
        puVar5 = puVar17;
        if (puVar11 <= puVar17) {
          puVar5 = puVar11;
        }
        iVar3 = FUN_0ca4ed90(puVar14,iVar3,puVar5);
        if (iVar3 == 0) {
          if (puVar17 <= puVar11) {
LAB_0c4d8a24:
            if ((int)((uint)*(byte *)(piVar12 + 4) << 0x1f) < 0) {
              puVar17 = (uint *)piVar12[5];
              iVar3 = piVar12[6];
            }
            else {
              puVar17 = (uint *)(uint)(*(byte *)(piVar12 + 4) >> 1);
              iVar3 = (int)piVar12 + 0x11;
            }
            puVar5 = puVar11;
            if (puVar17 <= puVar11) {
              puVar5 = puVar17;
            }
            iVar3 = FUN_0ca4ed90(iVar3,puVar14,puVar5);
            if (iVar3 == 0) {
              if (puVar11 <= puVar17) {
LAB_0c4d8a4c:
                if (*piVar20 != 0) goto joined_r0x0c4d8a58;
                break;
              }
            }
            else if (-1 < iVar3) goto LAB_0c4d8a4c;
            if ((int *)piVar12[1] == (int *)0x0) {
              piVar20 = piVar12 + 1;
              break;
            }
            piVar19 = (int *)piVar12[1];
            piVar20 = piVar12 + 1;
            goto LAB_0c4d89f6;
          }
        }
        else if (-1 < iVar3) goto LAB_0c4d8a24;
        piVar19 = (int *)*piVar12;
        piVar20 = piVar12;
      } while ((int *)*piVar12 != (int *)0x0);
    }
    piVar19 = (int *)FUN_0c9c1e5c(0x24);
    puVar14 = puStack_188;
    puVar11 = puStack_18c;
    auVar2 = auStack_190;
    if ((uint *)(piVar19 + 4) == (uint *)0x0) {
      uVar22 = (uint)auStack_190 & 1;
    }
    else {
      uVar22 = 0;
      auStack_190 = (undefined1  [4])0x0;
      puStack_18c = (uint *)0x0;
      puStack_188 = (uint *)0x0;
      piVar19[4] = (int)auVar2;
      piVar19[5] = (int)puVar11;
      piVar19[6] = (int)puVar14;
      piVar19[7] = (int)puStack_184;
      piVar19[8] = (int)puStack_180;
    }
    *piVar19 = 0;
    piVar19[1] = 0;
    piVar19[2] = (int)piVar12;
    *piVar20 = (int)piVar19;
    if (*(int *)*param_1 != 0) {
      *param_1 = *(int *)*param_1;
      piVar19 = (int *)*piVar20;
    }
    piVar20 = (int *)param_1[1];
    bVar24 = piVar20 == piVar19;
    piVar12 = param_1;
    if (bVar24) {
      piVar12 = (int *)0x1;
    }
    uVar9 = SUB41(piVar12,0);
    if (!bVar24) {
      uVar9 = 0;
    }
    *(undefined1 *)(piVar19 + 3) = uVar9;
    if (!bVar24) {
      do {
        piVar12 = (int *)piVar19[2];
        if ((char)piVar12[3] != '\0') break;
        piVar13 = (int *)piVar12[2];
        piVar4 = (int *)*piVar13;
        if (piVar12 == piVar4) {
          piVar4 = (int *)piVar13[1];
          if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if (piVar19 != (int *)*piVar12) {
              piVar19 = (int *)piVar12[1];
              iVar3 = *piVar19;
              piVar12[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar12;
                piVar13 = (int *)piVar12[2];
              }
              piVar19[2] = (int)piVar13;
              piVar20 = (int *)*piVar13;
              if (piVar12 == piVar20) {
                *piVar13 = (int)piVar19;
              }
              if (piVar12 != piVar20) {
                piVar13[1] = (int)piVar19;
              }
              *piVar19 = (int)piVar12;
              piVar12[2] = (int)piVar19;
              piVar13 = (int *)piVar19[2];
              piVar12 = piVar19;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(undefined1 *)(piVar13 + 3) = 0;
            iVar7 = *piVar13;
            iVar3 = *(int *)(iVar7 + 4);
            *piVar13 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
            }
            piVar19 = (int *)piVar13[2];
            *(int **)(iVar7 + 8) = piVar19;
            piVar12 = (int *)*piVar19;
            if (piVar12 == piVar13) {
              *piVar19 = iVar7;
            }
            if (piVar12 != piVar13) {
              piVar19[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar13;
            piVar13[2] = iVar7;
            break;
          }
        }
        else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          piVar20 = (int *)*piVar12;
          if (piVar19 == piVar20) {
            iVar3 = piVar20[1];
            *piVar12 = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar12;
              piVar13 = (int *)piVar12[2];
            }
            piVar20[2] = (int)piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar12 == piVar19) {
              *piVar13 = (int)piVar20;
            }
            if (piVar12 != piVar19) {
              piVar13[1] = (int)piVar20;
            }
            piVar20[1] = (int)piVar12;
            piVar12[2] = (int)piVar20;
            piVar13 = (int *)piVar20[2];
            piVar12 = piVar20;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 0;
          piVar12 = (int *)piVar13[1];
          iVar3 = *piVar12;
          piVar13[1] = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar13;
          }
          puVar6 = (undefined4 *)piVar13[2];
          piVar12[2] = (int)puVar6;
          piVar19 = (int *)*puVar6;
          if (piVar19 == piVar13) {
            *puVar6 = piVar12;
          }
          if (piVar19 != piVar13) {
            puVar6[1] = piVar12;
          }
          *piVar12 = (int)piVar13;
          piVar13[2] = (int)piVar12;
          break;
        }
        *(undefined1 *)(piVar12 + 3) = 1;
        *(bool *)(piVar13 + 3) = piVar20 == piVar13;
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar19 = piVar13;
      } while (piVar20 != piVar13);
    }
    param_1[2] = param_1[2] + 1;
joined_r0x0c4d8a58:
    if (uVar22 != 0) {
      FUN_0c9c1eac(puStack_188,(uint)auStack_190 & 0xfffffffe);
    }
    iStack_104 = 0x2cdb48e8;
    auStack_78[0] = 0x2cdb48fc;
    FUN_0c4d74dc(&uStack_fc);
    FUN_0c9b2558(&iStack_104,0x2cdb48d0);
    FUN_0c9b2284(auStack_78);
    return iVar23;
  }
  FUN_0ca4ef40(3,0,0x2cc21430,0x2cc213d4,0xa3);
LAB_0c4d8eb4:
  iStack_104 = 0x2cdb48e8;
  auStack_78[0] = 0x2cdb48fc;
  FUN_0c4d74dc(&uStack_fc);
  FUN_0c9b2558(&iStack_104,0x2cdb48d0);
  FUN_0c9b2284(auStack_78);
  return 0;
}


