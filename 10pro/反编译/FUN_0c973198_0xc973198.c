// FUN_0c973198 @ 0xc973198  (thumb)

/* WARNING: Instruction at (ram,0x0c977444) overlaps instruction at (ram,0x0c977442)
    */
/* WARNING: Removing unreachable block (ram,0x0c977424) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c973198(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  byte **ppbVar8;
  byte **ppbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  byte **extraout_r1;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  byte **ppbVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  byte **ppbVar24;
  byte **ppbVar25;
  uint unaff_r4;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  int *unaff_r5;
  byte **ppbVar31;
  byte **ppbVar32;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar33;
  byte *unaff_r9;
  int iVar34;
  byte **ppbVar35;
  int iVar36;
  byte **ppbVar37;
  int unaff_r11;
  uint *puVar38;
  byte **in_r12;
  byte *pbVar39;
  char in_ZR;
  char cVar40;
  bool bVar41;
  char cVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined8 uVar46;
  byte **ppbStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  undefined1 *puStack_1e8;
  byte **ppbStack_1e4;
  byte abStack_1e0 [4];
  byte **ppbStack_1dc;
  byte **ppbStack_1d8;
  byte **ppbStack_1d4;
  byte **ppbStack_1d0;
  byte **ppbStack_1cc;
  byte **ppbStack_1c8;
  byte **ppbStack_1c4;
  uint uStack_1c0;
  byte bStack_1bc;
  undefined1 uStack_1bb;
  undefined2 uStack_1ba;
  byte **ppbStack_1b8;
  byte *pbStack_1b4;
  undefined1 uStack_1b0;
  undefined1 uStack_1af;
  undefined1 uStack_1ae;
  undefined1 uStack_1ad;
  byte *pbStack_1ac;
  uint uStack_1a8;
  byte bStack_1a4;
  undefined1 uStack_1a3;
  undefined2 uStack_1a2;
  undefined4 uStack_1a0;
  uint uStack_194;
  undefined4 uStack_190;
  byte **ppbStack_18c;
  undefined4 uStack_184;
  undefined *puStack_180;
  undefined *puStack_17c;
  uint uStack_178;
  undefined4 uStack_174;
  byte **ppbStack_170;
  byte bStack_16c;
  byte *apbStack_168 [2];
  undefined4 uStack_160;
  undefined *puStack_15c;
  undefined1 uStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined *puStack_148;
  undefined1 uStack_144;
  undefined1 auStack_140 [4];
  byte **ppbStack_13c;
  byte **ppbStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  byte *pbStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  byte *pbStack_98;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  byte **ppbStack_68;
  byte *pbStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  byte **ppbStack_4c;
  byte *pbStack_48;
  int iStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte **ppbStack_34;
  byte *pbStack_30;
  int iStack_2c;
  
  unaff_r7[1] = param_3;
  if (in_ZR == '\0') {
    uVar33 = unaff_r4;
    if (unaff_r8 <= unaff_r4) {
      uVar33 = unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8);
    }
  }
  else {
    uVar33 = unaff_r4 & param_4;
  }
  pbVar12 = (byte *)(uVar33 << 2);
  piVar17 = *(int **)(*unaff_r5 + uVar33 * 4);
  unaff_r7[2] = pbVar12;
  if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
    unaff_r7[4] = unaff_r5;
    do {
      uVar18 = piVar17[1];
      if (unaff_r4 == uVar18) {
LAB_0c9731e2:
        uVar18 = (uint)*(byte *)(piVar17 + 2);
        in_r12 = (byte **)(piVar17 + 2);
        if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c9731ee;
LAB_0c9736f8:
        if (unaff_r9 == (byte *)(uVar18 >> 1)) {
          if (unaff_r9 != (byte *)0x0) {
            pbVar3 = (byte *)(unaff_r11 + -1);
            ppbVar15 = in_r12;
            while( true ) {
              ppbVar15 = (byte **)((int)ppbVar15 + 1);
              pbVar3 = pbVar3 + 1;
              pbVar12 = (byte *)(uint)*pbVar3;
              if ((byte *)(uint)*(byte *)ppbVar15 != pbVar12) break;
              if ((byte *)((int)in_r12 + ((uVar18 >> 1) - (int)ppbVar15)) == (byte *)0x0)
              goto LAB_0c973728;
            }
            goto LAB_0c973208;
          }
          goto LAB_0c973728;
        }
      }
      else {
        pbVar12 = (byte *)unaff_r7[1];
        if (pbVar12 != (byte *)0x0) {
          do {
            if (unaff_r8 <= uVar18) {
              pbVar12 = (byte *)(uVar18 / unaff_r8);
              uVar18 = uVar18 - unaff_r8 * (int)pbVar12;
            }
            if ((uVar33 != uVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c97320e;
            uVar18 = piVar17[1];
          } while (unaff_r4 != uVar18);
          goto LAB_0c9731e2;
        }
        do {
          if ((uVar33 != (uVar18 & param_4)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
          goto LAB_0c97320e;
          uVar18 = piVar17[1];
        } while (unaff_r4 != uVar18);
        uVar18 = (uint)*(byte *)(piVar17 + 2);
        in_r12 = (byte **)(piVar17 + 2);
        if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c9736f8;
LAB_0c9731ee:
        if ((in_r12[1] == unaff_r9) &&
           (pbVar12 = unaff_r9, iVar2 = FUN_0c130b48(in_r12[2]), iVar2 == 0)) {
LAB_0c973728:
          unaff_r5 = (int *)unaff_r7[4];
          goto LAB_0c9732a6;
        }
      }
LAB_0c973208:
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
LAB_0c97320e:
    unaff_r5 = (int *)unaff_r7[4];
  }
  piVar17 = (int *)FUN_0c689664(0x20);
  if (piVar17 + 2 != (int *)0x0) {
    iVar36 = unaff_r7[0xe];
    iVar34 = unaff_r7[0xf];
    in_r12 = (byte **)(unaff_r7 + 10);
    piVar17[5] = unaff_r7[0xd];
    piVar17[6] = iVar36;
    pbVar3 = *in_r12;
    iVar2 = unaff_r7[0xb];
    pbVar12 = (byte *)unaff_r7[0xc];
    piVar17[7] = iVar34;
    unaff_r7[10] = 0;
    piVar17[2] = (int)pbVar3;
    piVar17[3] = iVar2;
    piVar17[4] = (int)pbVar12;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    if (iVar34 == 0) {
      pbVar12 = (byte *)(piVar17 + 6);
      piVar17[5] = (int)pbVar12;
    }
    else {
      *(int **)(iVar36 + 8) = piVar17 + 6;
      unaff_r7[0xf] = 0;
      unaff_r7[0xd] = *unaff_r7;
      unaff_r7[0xe] = 0;
    }
  }
  fVar43 = (float)unaff_r5[4];
  fVar45 = (float)(unaff_r5[3] + 1);
  fVar44 = (float)unaff_r8 * fVar43;
  piVar17[1] = unaff_r4;
  *piVar17 = 0;
  if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
    if (unaff_r8 == 0) {
      uVar33 = 1;
      goto LAB_0c973790;
    }
    iVar2 = *unaff_r5;
    iVar34 = unaff_r7[2];
  }
  else {
    uVar33 = unaff_r8 * 2;
    if (unaff_r8 < 3) {
      uVar33 = uVar33 + 1;
    }
    else if ((unaff_r8 - 1 & unaff_r8) != 0) {
      uVar33 = uVar33 + 1;
    }
LAB_0c973790:
    fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
    uVar18 = (uint)(0.0 < fVar43) * (int)fVar43;
    if (uVar18 < uVar33) {
      uVar18 = uVar33;
    }
    if (uVar18 == 1) {
      unaff_r8 = unaff_r5[1];
      if (1 < unaff_r8) {
        uVar18 = 2;
        goto LAB_0c9738c0;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      iVar2 = *unaff_r5;
      *unaff_r5 = (int)puVar10;
      if (iVar2 != 0) {
        uVar18 = 2;
LAB_0c9737d8:
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        puVar10 = (undefined4 *)*unaff_r5;
        goto LAB_0c9737e2;
      }
      uVar18 = 2;
      *puVar10 = 0;
      unaff_r5[1] = 2;
LAB_0c9737f4:
      iVar2 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar10 + iVar2) = 0;
        iVar2 = iVar2 + 4;
        if (uVar18 * 4 == iVar2) break;
        puVar10 = (undefined4 *)*unaff_r5;
      }
      piVar19 = (int *)unaff_r5[2];
      if (piVar19 != (int *)0x0) {
        uVar33 = uVar18 - 1;
        uVar6 = piVar19[1];
        if ((uVar33 & uVar18) == 0) {
LAB_0c973ad4:
          *(int **)(*unaff_r5 + (uVar6 & uVar33) * 4) = unaff_r5 + 2;
          uVar18 = uVar6 & uVar33;
          piVar28 = (int *)*piVar19;
          while (piVar27 = piVar28, piVar27 != (int *)0x0) {
            uVar6 = piVar27[1] & uVar33;
            if (uVar6 != uVar18) {
              if (*(int *)(*unaff_r5 + uVar6 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar6 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar27;
                *piVar27 = **(int **)(*unaff_r5 + uVar6 * 4);
                **(undefined4 **)(*unaff_r5 + uVar6 * 4) = piVar27;
                uVar6 = uVar18;
                piVar27 = piVar19;
              }
            }
            uVar18 = uVar6;
            piVar19 = piVar27;
            piVar28 = (int *)*piVar27;
          }
        }
        else {
          if (uVar18 <= uVar6) {
            uVar6 = uVar6 - uVar18 * (uVar6 / uVar18);
          }
          *(int **)(*unaff_r5 + uVar6 * 4) = unaff_r5 + 2;
          for (piVar28 = (int *)*piVar19; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
            uVar33 = piVar28[1];
            if (uVar18 <= uVar33) {
              uVar33 = uVar33 - uVar18 * (uVar33 / uVar18);
            }
            if (uVar33 != uVar6) {
              if (*(int *)(*unaff_r5 + uVar33 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar33 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar28;
                *piVar28 = **(undefined4 **)(*unaff_r5 + uVar33 * 4);
                **(int **)(*unaff_r5 + uVar33 * 4) = (int)piVar28;
                uVar33 = uVar6;
                piVar28 = piVar19;
              }
            }
            piVar19 = piVar28;
            uVar6 = uVar33;
          }
        }
      }
      goto LAB_0c973886;
    }
    if ((uVar18 - 1 & uVar18) != 0) {
      uVar18 = FUN_0c14b6ec(uVar18);
    }
    unaff_r8 = unaff_r5[1];
    if (unaff_r8 < uVar18) {
      if (uVar18 < 0x40000000) {
        puVar10 = (undefined4 *)FUN_0c689664(uVar18 << 2);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar10;
        if (iVar2 != 0) goto LAB_0c9737d8;
LAB_0c9737e2:
        uVar33 = 0;
        unaff_r5[1] = uVar18;
        *puVar10 = 0;
        if (uVar18 != 1) {
          puVar10 = (undefined4 *)*unaff_r5;
          goto LAB_0c9737f4;
        }
        piVar19 = (int *)unaff_r5[2];
        if (piVar19 != (int *)0x0) {
          uVar6 = piVar19[1];
          goto LAB_0c973ad4;
        }
        goto LAB_0c973886;
      }
LAB_0c973c10:
      uVar46 = heapcheck();
      pbVar39 = (byte *)uVar46;
      bVar1 = *pbVar39;
      pbVar3 = (byte *)(bVar1 & 1);
      if ((bVar1 & 1) == 0) {
        pbVar4 = (byte *)(uint)(bVar1 >> 1);
        pbVar39 = pbVar39 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar39 + 4);
        pbVar39 = *(byte **)(pbVar39 + 8);
      }
      pbVar14 = pbVar4;
      pbVar11 = pbVar4;
      pbVar7 = pbVar39;
      if ((byte *)0x3 < pbVar4) {
        pbVar11 = pbVar39;
        do {
          pbVar7 = pbVar11 + 4;
          pbVar14 = (byte *)((int)pbVar14 * 0x5bd1e995 ^
                            (*(int *)pbVar11 * 0x5bd1e995 ^
                            (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar11 = pbVar7;
        } while (pbVar7 != pbVar39 + ((uint)(pbVar4 + -4) & 0xfffffffc) + 4);
        pbVar11 = (byte *)((uint)pbVar4 & 3);
        pbVar7 = pbVar39 + ((uint)(pbVar4 + -4) & 0xfffffffc) + 4;
      }
      if (pbVar11 == (byte *)0x2) {
LAB_0c973d36:
        pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar7[1] << 8);
LAB_0c973d3c:
        uVar33 = *(uint *)(pbVar12 + 4);
        pbVar14 = (byte *)(((uint)*pbVar7 ^ (uint)pbVar14) * 0x5bd1e995);
      }
      else {
        if (pbVar11 == (byte *)0x3) {
          pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar7[2] << 0x10);
          goto LAB_0c973d36;
        }
        if (pbVar11 == (byte *)0x1) goto LAB_0c973d3c;
        uVar33 = *(uint *)(pbVar12 + 4);
      }
      if (uVar33 != 0) {
        uVar6 = ((uint)pbVar14 ^ (uint)pbVar14 >> 0xd) * 0x5bd1e995;
        uVar18 = uVar33 - 1;
        pbStack_54 = (byte *)(uVar33 & uVar18);
        uVar6 = uVar6 ^ uVar6 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar26 = uVar6 & uVar18;
        }
        else {
          uVar26 = uVar6;
          if (uVar33 <= uVar6) {
            uVar26 = uVar6 - uVar33 * (uVar6 / uVar33);
          }
        }
        piVar17 = *(int **)(*(int *)pbVar12 + uVar26 * 4);
        if (piVar17 != (int *)0x0) {
          for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pbStack_58 = (byte *)((ulonglong)uVar46 >> 0x20);
            puStack_60 = (uint *)uVar46;
            uVar23 = piVar17[1];
            pbStack_5c = pbVar3;
            pbStack_64 = pbVar12;
            if (uVar6 == uVar23) {
LAB_0c973cf8:
              uVar23 = (uint)*(byte *)(piVar17 + 2);
              in_r12 = (byte **)(piVar17 + 2);
              if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c973d04;
LAB_0c97405c:
              if (pbVar4 == (byte *)(uVar23 >> 1)) {
                if (pbVar4 != (byte *)0x0) {
                  pbVar12 = pbVar39 + -1;
                  ppbVar15 = in_r12;
                  while( true ) {
                    ppbVar15 = (byte **)((int)ppbVar15 + 1);
                    pbVar12 = pbVar12 + 1;
                    if (*(byte *)ppbVar15 != *pbVar12) break;
                    if ((byte *)((int)in_r12 + ((uVar23 >> 1) - (int)ppbVar15)) == (byte *)0x0)
                    goto LAB_0c97408a;
                  }
                  goto LAB_0c973d1e;
                }
                goto LAB_0c97408a;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  if (uVar33 <= uVar23) {
                    uVar23 = uVar23 - uVar33 * (uVar23 / uVar33);
                  }
                  if ((uVar26 != uVar23) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c973d4c;
                  uVar23 = piVar17[1];
                } while (uVar6 != uVar23);
                goto LAB_0c973cf8;
              }
              do {
                if ((uVar26 != (uVar18 & uVar23)) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c973d4c;
                uVar23 = piVar17[1];
              } while (uVar6 != uVar23);
              uVar23 = (uint)*(byte *)(piVar17 + 2);
              in_r12 = (byte **)(piVar17 + 2);
              if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c97405c;
LAB_0c973d04:
              if (in_r12[1] == pbVar4) {
                iVar2 = FUN_0c130b48(in_r12[2],pbVar39,pbVar4);
                uVar46 = CONCAT44(pbStack_58,puStack_60);
                if (iVar2 == 0) {
LAB_0c97408a:
                  puStack_60 = (uint *)uVar46;
                  pbVar12 = pbStack_64;
                  if (pbStack_5c != (byte *)0x0) goto LAB_0c973f54;
                  goto LAB_0c974098;
                }
              }
            }
LAB_0c973d1e:
            puStack_60 = (uint *)uVar46;
            pbVar3 = pbStack_5c;
            pbVar12 = pbStack_64;
          }
        }
      }
LAB_0c973d4c:
      pbStack_58 = (byte *)((ulonglong)uVar46 >> 0x20);
      puVar38 = (uint *)uVar46;
      pbStack_48 = (byte *)0x0;
      iStack_44 = 0;
      ppbStack_4c = &pbStack_48;
      if (pbVar3 != (byte *)0x0) {
        pbVar4 = (byte *)puVar38[1];
        pbVar39 = (byte *)puVar38[2];
        if (pbVar4 < (byte *)0xb) {
          uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)pbVar4 << 1));
          pbVar14 = (byte *)((int)&uStack_40 + 1);
LAB_0c97444e:
          ppbVar15 = ppbStack_4c;
          func_0x0ca00680(pbVar14,pbVar39,pbVar4 + 1);
          goto LAB_0c973d6e;
        }
        if (pbVar4 < (byte *)0xfffffff0) {
          pbVar14 = (byte *)FUN_0c689664((uint)(pbVar4 + 0x10) & 0xfffffff0);
          uStack_40 = (byte *)((uint)(pbVar4 + 0x10) & 0xfffffff0 | 1);
          pbStack_3c = pbVar4;
          pbStack_38 = pbVar14;
          goto LAB_0c97444e;
        }
LAB_0c9748fa:
        pbStack_58 = (byte *)((ulonglong)uVar46 >> 0x20);
        uVar5 = 0xc9748ff;
        heapcheck();
        ppbVar37 = ppbRam2013db7c;
        uStack_6c = uVar5;
        uStack_70 = (int)uVar46;
        pbStack_74 = pbVar3;
        pbStack_78 = pbVar39;
        pbStack_7c = pbVar4;
        ppbVar24 = (byte **)0x0;
        pbStack_124 = (byte *)0xe6;
        auStack_140 = (undefined1  [4])0x108;
        puStack_120 = &UNK_0ca31d45;
        uStack_ec = 0x115;
        uStack_e8 = _FUN_0c974be0;
        uStack_128 = 2;
        puStack_e4 = &UNK_0ca31bfd;
        uStack_e0 = 0;
        uStack_10c = 2;
        puStack_cc = &UNK_0ca31d79;
        uStack_f0 = 2;
        puStack_c8 = &UNK_0ca38011;
        uStack_c4 = 0;
        uStack_d4 = 2;
        uStack_b8 = 2;
        puStack_b0 = &UNK_0ca31d8d;
        uStack_9c = 2;
        puStack_ac = &UNK_0ca37d45;
        uStack_a8 = 0;
        ppbStack_13c = (byte **)&UNK_0ca31d31;
        uStack_b4 = 0x117;
        ppbStack_138 = (byte **)&UNK_0ca31bbd;
        ppbVar15 = (byte **)&UNK_0ca37a79;
        uStack_134 = 0;
        uStack_108 = 0xbc;
        puStack_11c = &UNK_0ca31bdd;
        uStack_118 = 0;
        uStack_fc = 0;
        uStack_d0 = 0x116;
        puStack_104 = &UNK_0ca31d65;
        puStack_100 = &UNK_0ca37a79;
        if (ppbRam2013db7c != (byte **)0x0) {
          do {
            ppbVar15 = ppbRam2013db78;
            ppbRam2013db78[(int)ppbVar24] = (byte *)0x0;
            ppbVar35 = ppbRam2013db80;
            ppbVar24 = (byte **)((int)ppbVar24 + 1);
          } while (ppbVar37 != ppbVar24);
          ppbRam2013db80 = (byte **)0x0;
          uRam2013db84 = 0;
          if (ppbVar35 != (byte **)0x0) {
            ppbVar37 = &pbStack_124;
            do {
              ppbVar31 = ppbVar35 + 2;
              ppbVar35[2] = ppbVar37[-7];
              ppbVar35[3] = ppbVar37[-6];
              ppbVar35[4] = ppbVar37[-5];
              ppbStack_1c4 = ppbVar37;
              FUN_0c15daf8(ppbVar35 + 5,ppbVar37 + -4);
              ppbVar8 = (byte **)*ppbVar31;
              *(byte *)(ppbVar35 + 8) = *(byte *)(ppbVar37 + -1);
              ppbVar24 = (byte **)*ppbVar35;
              ppbVar35[1] = (byte *)ppbVar8;
              if (ppbRam2013db7c == (byte **)0x0) {
                fVar43 = (float)FPRoundInt((float)(uRam2013db84 + 1) / fRam2013db88,0x20,1,0);
                ppbVar31 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppbVar31 < (byte **)0x2) {
                  ppbVar15 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013db78 != (byte **)0x0) {
                    ppbVar31 = (byte **)0x2;
                    ppbVar8 = ppbRam2013db78;
                    ppbRam2013db78 = ppbVar15;
                    goto LAB_0c97677c;
                  }
                  ppbVar31 = (byte **)0x2;
                  ppbRam2013db78 = ppbVar15;
                  *ppbVar15 = (byte *)0x0;
                  ppbRam2013db7c = (byte **)0x2;
LAB_0c976798:
                  iVar2 = 4;
                  do {
                    pbVar12 = (byte *)((int)ppbRam2013db78 + iVar2);
                    pbVar12[0] = 0;
                    ppbVar15 = ppbRam2013db80;
                    pbVar12[1] = 0;
                    pbVar12[2] = 0;
                    pbVar12[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar31 * 4 - iVar2 != 0);
                  if (ppbRam2013db80 != (byte **)0x0) {
                    pbVar12 = (byte *)((int)ppbVar31 + -1);
                    ppbVar8 = (byte **)ppbRam2013db80[1];
                    if (((uint)pbVar12 & (uint)ppbVar31) != 0) {
                      if (ppbVar31 <= ppbVar8) {
                        ppbVar8 = (byte **)((int)ppbVar8 -
                                           (int)ppbVar31 * ((uint)ppbVar8 / (uint)ppbVar31));
                      }
                      ppbRam2013db78[(int)ppbVar8] = (byte *)0x2013db80;
                      ppbVar30 = (byte **)*ppbVar15;
joined_r0x0c9767d6:
                      in_r12 = ppbVar24;
                      if (ppbVar30 != (byte **)0x0) {
                        do {
                          ppbVar29 = (byte **)ppbVar30[1];
                          if (ppbVar31 <= ppbVar29) {
                            ppbVar29 = (byte **)((int)ppbVar29 -
                                                (int)ppbVar31 * ((uint)ppbVar29 / (uint)ppbVar31));
                          }
                          if (ppbVar29 != ppbVar8) {
                            if (ppbRam2013db78[(int)ppbVar29] != (byte *)0x0) goto code_r0x0c9767f2;
                            ppbRam2013db78[(int)ppbVar29] = (byte *)ppbVar15;
                          }
                          ppbVar25 = (byte **)*ppbVar30;
                          ppbVar8 = ppbVar29;
                          ppbVar15 = ppbVar30;
                          ppbVar30 = ppbVar25;
                          if (ppbVar25 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c976832;
                    }
                    goto LAB_0c976e58;
                  }
                }
                else {
                  if (ppbVar31 == (byte **)0x0) {
                    ppbVar31 = (byte **)0x1;
                  }
                  ppbVar8 = (byte **)((int)ppbVar31 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar31) != 0) goto LAB_0c976bd8;
LAB_0c976762:
                  cVar42 = SBORROW4((int)ppbVar31,0x40000000);
                  cVar40 = (int)(ppbVar31 + -0x10000000) < 0;
                  ppbVar30 = ppbRam2013db7c;
                  if ((byte **)0x3fffffff < ppbVar31) goto LAB_0c977512;
                  ppbVar15 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                  bVar41 = ppbRam2013db78 != (byte **)0x0;
                  ppbVar8 = ppbRam2013db78;
                  ppbRam2013db78 = ppbVar15;
                  if (bVar41) {
LAB_0c97677c:
                    FUN_0c688864(ppbVar8,(int)ppbRam2013db7c << 2);
                  }
                  ppbRam2013db7c = ppbVar31;
                  *ppbRam2013db78 = (byte *)0x0;
                  if (ppbVar31 != (byte **)0x1) goto LAB_0c976798;
                  if (ppbRam2013db80 == (byte **)0x0) goto LAB_0c976832;
                  pbVar12 = (byte *)0x0;
                  ppbVar8 = (byte **)ppbRam2013db80[1];
LAB_0c976e58:
                  ppbVar15 = ppbRam2013db80;
                  ppbRam2013db78[(uint)ppbVar8 & (uint)pbVar12] = (byte *)0x2013db80;
                  uVar33 = (uint)ppbVar8 & (uint)pbVar12;
                  ppbVar8 = (byte **)*ppbVar15;
                  while (ppbVar31 = ppbVar8, in_r12 = ppbVar24, ppbVar31 != (byte **)0x0) {
                    uVar18 = (uint)ppbVar31[1] & (uint)pbVar12;
                    if (uVar18 != uVar33) {
                      if (ppbRam2013db78[uVar18] == (byte *)0x0) {
                        ppbRam2013db78[uVar18] = (byte *)ppbVar15;
                      }
                      else {
                        *ppbVar15 = *ppbVar31;
                        *ppbVar31 = *(byte **)ppbRam2013db78[uVar18];
                        *(byte ***)ppbRam2013db78[uVar18] = ppbVar31;
                        uVar18 = uVar33;
                        ppbVar31 = ppbVar15;
                      }
                    }
                    uVar33 = uVar18;
                    ppbVar15 = ppbVar31;
                    ppbVar8 = (byte **)*ppbVar31;
                  }
                }
LAB_0c976832:
                ppbVar8 = (byte **)ppbVar35[1];
                ppbVar15 = (byte **)((uint)ppbRam2013db7c & (uint)((int)ppbRam2013db7c + -1));
                ppbVar30 = (byte **)((int)ppbRam2013db7c + -1);
LAB_0c976842:
                ppbVar32 = ppbRam2013db7c;
                ppbVar29 = ppbRam2013db78;
                if (ppbVar15 == (byte **)0x0) goto LAB_0c976a86;
                if (ppbRam2013db7c <= ppbVar8) {
                  ppbVar8 = (byte **)((int)ppbVar8 -
                                     (int)ppbRam2013db7c * ((uint)ppbVar8 / (uint)ppbRam2013db7c));
                }
                pbVar12 = ppbRam2013db78[(int)ppbVar8];
                if (pbVar12 == (byte *)0x0) goto LAB_0c976a96;
LAB_0c97685e:
                ppbVar25 = *(byte ***)pbVar12;
                *ppbVar35 = (byte *)ppbVar25;
                *(byte ***)pbVar12 = ppbVar35;
              }
              else {
                in_r12 = (byte **)((int)ppbRam2013db7c + -1);
                ppbVar15 = (byte **)((uint)ppbRam2013db7c & (uint)in_r12);
                ppbVar30 = in_r12;
                if (ppbVar15 == (byte **)0x0) {
                  ppbStack_1c8 = (byte **)((uint)ppbVar8 & (uint)in_r12);
LAB_0c974a2c:
                  pbVar12 = ppbRam2013db78[(int)ppbStack_1c8];
                  if (pbVar12 == (byte *)0x0) goto LAB_0c976b58;
LAB_0c974a3a:
                  piVar17 = *(int **)pbVar12;
                  if (piVar17 == (int *)0x0) goto LAB_0c976b58;
                  if (ppbVar15 == (byte **)0x0) {
                    do {
                      while (ppbVar29 = ppbStack_1c8, ppbVar8 != (byte **)piVar17[1]) {
                        if ((ppbStack_1c8 != (byte **)((uint)in_r12 & (uint)piVar17[1])) ||
                           (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c9769b4;
                      }
                      ppbVar25 = (byte **)piVar17[2];
                      if (ppbVar25 == (byte **)*ppbVar31) goto LAB_0c974a7a;
                      piVar17 = (int *)*piVar17;
                    } while (piVar17 != (int *)0x0);
                  }
                  else {
                    do {
                      ppbVar25 = (byte **)piVar17[1];
                      ppbVar29 = ppbVar15;
                      if (ppbVar8 == ppbVar25) {
                        ppbVar25 = (byte **)*ppbVar31;
                        if (ppbVar25 == (byte **)piVar17[2]) goto LAB_0c974a7a;
                      }
                      else {
                        if (ppbRam2013db7c <= ppbVar25) {
                          ppbVar25 = (byte **)((int)ppbVar25 -
                                              (int)ppbRam2013db7c *
                                              ((uint)ppbVar25 / (uint)ppbRam2013db7c));
                        }
                        if (ppbStack_1c8 != ppbVar25) break;
                      }
                      piVar17 = (int *)*piVar17;
                    } while (piVar17 != (int *)0x0);
                  }
LAB_0c9769b4:
                  ppbStack_1c8 = ppbVar29;
                  fVar44 = (float)(uRam2013db84 + 1);
                  fVar43 = (float)ppbRam2013db7c * fRam2013db88;
                  if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
                  goto LAB_0c9769de;
                  ppbVar15 = (byte **)((uint)ppbRam2013db7c & (uint)in_r12);
                  goto LAB_0c976842;
                }
                ppbStack_1c8 = ppbVar8;
                if (ppbVar8 < ppbRam2013db7c) goto LAB_0c974a2c;
                ppbStack_1c8 = (byte **)((int)ppbVar8 -
                                        (int)ppbRam2013db7c * ((uint)ppbVar8 / (uint)ppbRam2013db7c)
                                        );
                pbVar12 = ppbRam2013db78[(int)ppbStack_1c8];
                if (pbVar12 != (byte *)0x0) goto LAB_0c974a3a;
LAB_0c976b58:
                fVar44 = (float)(uRam2013db84 + 1);
                fVar43 = (float)ppbRam2013db7c * fRam2013db88;
                if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
                goto LAB_0c976842;
LAB_0c9769de:
                ppbVar30 = (byte **)((int)ppbRam2013db7c * 2);
                if (ppbRam2013db7c < (byte **)0x3) {
                  fVar43 = (float)FPRoundInt(fVar44 / fRam2013db88,0x20,1,0);
                  ppbVar31 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppbVar31 < (byte **)((int)ppbVar30 + 1)) {
                    ppbVar31 = (byte **)((int)ppbVar30 + 1);
                  }
                  ppbVar8 = (byte **)((int)ppbVar31 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar31) == 0) goto LAB_0c976762;
LAB_0c976bd8:
                  ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
LAB_0c976a12:
                  if (ppbRam2013db7c < ppbVar31) goto LAB_0c976762;
                  if (ppbVar31 < ppbRam2013db7c) goto LAB_0c976a1c;
                  goto LAB_0c976832;
                }
                fVar43 = (float)FPRoundInt(fVar44 / fRam2013db88,0x20,1,0);
                ppbVar8 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppbVar15 != (byte **)0x0) {
                  ppbVar30 = (byte **)((int)ppbVar30 + 1);
                }
                ppbVar31 = ppbVar30;
                if (ppbVar30 < ppbVar8) {
                  ppbVar31 = ppbVar8;
                }
                if (ppbVar31 != (byte **)0x1) {
                  ppbVar8 = (byte **)((int)ppbVar31 + -1);
                  if (((uint)ppbVar8 & (uint)ppbVar31) != 0) goto LAB_0c976bd8;
                  goto LAB_0c976a12;
                }
                ppbVar31 = (byte **)0x2;
LAB_0c976a1c:
                ppbVar30 = ppbRam2013db7c;
                fVar43 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
                ppbVar25 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                ppbVar29 = ppbVar31;
                if (((byte **)0x2 < ppbRam2013db7c) &&
                   (ppbVar8 = (byte **)((int)ppbRam2013db7c + -1),
                   ((uint)ppbVar8 & (uint)ppbRam2013db7c) == 0)) {
                  if ((byte **)0x1 < ppbVar25) {
                    ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar25 + -1)));
                    ppbVar25 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                    if (ppbVar31 < ppbVar25) goto LAB_0c976d18;
                    goto LAB_0c976d1e;
                  }
                  ppbVar8 = ppbVar25;
                  if (ppbVar25 <= ppbVar31) goto LAB_0c976a52;
                  ppbVar29 = (byte **)0x1;
LAB_0c976d26:
                  ppbVar8 = (byte **)FUN_0c689664((int)ppbVar29 * 4);
                  ppbVar15 = ppbRam2013db78;
                  bVar41 = ppbRam2013db78 != (byte **)0x0;
                  ppbRam2013db78 = ppbVar8;
                  if (bVar41) {
                    FUN_0c688864(ppbVar15,(int)ppbRam2013db7c << 2);
                  }
                  pbVar12 = (byte *)0x0;
                  ppbRam2013db7c = ppbVar29;
                  *ppbRam2013db78 = (byte *)0x0;
                  if (ppbVar29 == (byte **)0x1) {
                    if (ppbRam2013db80 != (byte **)0x0) {
                      ppbVar15 = (byte **)ppbRam2013db80[1];
LAB_0c97738a:
                      ppbVar8 = ppbRam2013db80;
                      ppbRam2013db78[(uint)ppbVar15 & (uint)pbVar12] = (byte *)0x2013db80;
                      uVar33 = (uint)ppbVar15 & (uint)pbVar12;
                      ppbVar15 = (byte **)*ppbVar8;
                      while (ppbVar31 = ppbVar15, in_r12 = ppbVar24, ppbVar31 != (byte **)0x0) {
                        uVar18 = (uint)ppbVar31[1] & (uint)pbVar12;
                        if (uVar18 != uVar33) {
                          if (ppbRam2013db78[uVar18] == (byte *)0x0) {
                            ppbRam2013db78[uVar18] = (byte *)ppbVar8;
                          }
                          else {
                            *ppbVar8 = *ppbVar31;
                            *ppbVar31 = *(byte **)ppbRam2013db78[uVar18];
                            *(byte ***)ppbRam2013db78[uVar18] = ppbVar31;
                            uVar18 = uVar33;
                            ppbVar31 = ppbVar8;
                          }
                        }
                        uVar33 = uVar18;
                        ppbVar8 = ppbVar31;
                        ppbVar15 = (byte **)*ppbVar31;
                      }
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar12 = (byte *)((int)ppbRam2013db78 + iVar2);
                      pbVar12[0] = 0;
                      ppbVar8 = ppbRam2013db80;
                      pbVar12[1] = 0;
                      pbVar12[2] = 0;
                      pbVar12[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppbVar29 * 4 != iVar2);
                    if (ppbRam2013db80 != (byte **)0x0) {
                      pbVar12 = (byte *)((int)ppbVar29 + -1);
                      ppbVar15 = (byte **)ppbRam2013db80[1];
                      if (((uint)pbVar12 & (uint)ppbVar29) == 0) goto LAB_0c97738a;
                      if (ppbVar29 <= ppbVar15) {
                        ppbVar15 = (byte **)((int)ppbVar15 -
                                            (int)ppbVar29 * ((uint)ppbVar15 / (uint)ppbVar29));
                      }
                      ppbRam2013db78[(int)ppbVar15] = (byte *)0x2013db80;
LAB_0c976d94:
                      ppbVar30 = ppbVar8;
                      ppbVar31 = ppbVar15;
                      ppbVar8 = (byte **)*ppbVar30;
                      if (ppbVar8 != (byte **)0x0) {
                        while( true ) {
                          ppbVar15 = (byte **)ppbVar8[1];
                          if (ppbVar29 <= ppbVar15) {
                            ppbVar15 = (byte **)((int)ppbVar15 -
                                                (int)ppbVar29 * ((uint)ppbVar15 / (uint)ppbVar29));
                          }
                          if (ppbVar15 == ppbVar31) goto LAB_0c976d94;
                          if (ppbRam2013db78[(int)ppbVar15] == (byte *)0x0) break;
                          *ppbVar30 = *ppbVar8;
                          *ppbVar8 = *(byte **)ppbRam2013db78[(int)ppbVar15];
                          *(byte ***)ppbRam2013db78[(int)ppbVar15] = ppbVar8;
                          ppbVar8 = (byte **)*ppbVar30;
                          if (ppbVar8 == (byte **)0x0) goto LAB_0c976832;
                        }
                        ppbRam2013db78[(int)ppbVar15] = (byte *)ppbVar30;
                        goto LAB_0c976d94;
                      }
                    }
                  }
                  goto LAB_0c976832;
                }
                ppbVar25 = (byte **)FUN_0c14b6ec(ppbVar25);
                if (ppbVar31 < ppbVar25) {
LAB_0c976d18:
                  ppbVar29 = ppbVar25;
                  if (ppbVar30 <= ppbVar25) goto LAB_0c976832;
LAB_0c976d1e:
                  cVar42 = SBORROW4((int)ppbVar29,0x40000000);
                  cVar40 = (int)(ppbVar29 + -0x10000000) < 0;
                  if ((byte **)0x3fffffff < ppbVar29) goto LAB_0c977512;
                  goto LAB_0c976d26;
                }
LAB_0c976a52:
                ppbVar25 = ppbRam2013db78;
                if (ppbVar31 != (byte **)0x0) goto LAB_0c976d1e;
                if (ppbRam2013db78 == (byte **)0x0) {
                  ppbVar29 = (byte **)0x0;
                  ppbRam2013db78 = ppbVar31;
                }
                else {
                  ppbRam2013db78 = ppbVar31;
                  FUN_0c688864(ppbVar25,(int)ppbRam2013db7c << 2);
                  ppbVar29 = ppbRam2013db78;
                }
                ppbVar30 = (byte **)0xffffffff;
                ppbVar8 = (byte **)ppbVar35[1];
                ppbVar32 = (byte **)0x0;
                ppbRam2013db7c = ppbVar31;
LAB_0c976a86:
                ppbVar8 = (byte **)((uint)ppbVar8 & (uint)ppbVar30);
                pbVar12 = ppbVar29[(int)ppbVar8];
                ppbVar15 = (byte **)0x0;
                if (pbVar12 != (byte *)0x0) goto LAB_0c97685e;
LAB_0c976a96:
                *ppbVar35 = (byte *)ppbRam2013db80;
                ppbRam2013db80 = ppbVar35;
                ppbRam2013db78[(int)ppbVar8] = (byte *)0x2013db80;
                ppbVar8 = ppbRam2013db78;
                ppbVar25 = ppbVar15;
                if (*ppbVar35 != (byte *)0x0) {
                  ppbVar31 = *(byte ***)(*ppbVar35 + 4);
                  if (ppbVar15 == (byte **)0x0) {
                    ppbVar31 = (byte **)((uint)ppbVar31 & (uint)ppbVar30);
                  }
                  else if (ppbVar32 <= ppbVar31) {
                    ppbVar31 = (byte **)((int)ppbVar31 -
                                        (int)ppbVar32 * ((uint)ppbVar31 / (uint)ppbVar32));
                  }
                  ppbRam2013db78[(int)ppbVar31] = (byte *)ppbVar35;
                  ppbVar25 = ppbVar8;
                }
              }
              uRam2013db84 = uRam2013db84 + 1;
              ppbVar29 = ppbStack_1c8;
LAB_0c974a7a:
              ppbStack_1c8 = ppbVar29;
              if (ppbVar24 == (byte **)0x0) goto LAB_0c974ac6;
              ppbVar37 = ppbVar37 + 7;
              ppbVar15 = ppbVar25;
              ppbVar35 = ppbVar24;
            } while (&pbStack_7c != ppbVar37);
            bVar1 = *(byte *)(ppbVar24 + 5);
            ppbVar15 = (byte **)*ppbVar24;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar24[7],(uint)ppbVar24[5] & 0xfffffffe);
                FUN_0c688864(ppbVar24,0x24);
              }
              else {
                FUN_0c688864(ppbVar24,0x24);
              }
              if (ppbVar15 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar15 + 5);
              ppbVar24 = ppbVar15;
              ppbVar15 = (byte **)*ppbVar15;
            }
LAB_0c974ac6:
            ppbVar15 = &pbStack_98;
            if (ppbStack_1c4 != ppbVar15) goto LAB_0c975102;
LAB_0c974ad2:
            if ((int)(uStack_a8 << 0x1f) < 0) {
              FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
            }
            if ((int)(uStack_c4 << 0x1f) < 0) {
              FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
            }
            if ((int)(uStack_e0 << 0x1f) < 0) {
              FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
            }
            if ((int)(uStack_fc << 0x1f) < 0) {
              FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
            }
            if ((int)(uStack_118 << 0x1f) < 0) {
              FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
            }
            if ((int)(uStack_134 << 0x1f) < 0) {
              FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
            }
            ppbVar37 = ppbRam2013db90;
            ppbVar24 = (byte **)0x0;
            uStack_184 = 0x6e;
            uStack_1c0 = CONCAT31((int3)uRam2cb3cf1c,8);
            bStack_1bc = (byte)((uint)uRam2cb3cf1c >> 0x18);
            uStack_1bb = 0;
            uStack_190 = CONCAT22(uStack_1ba,(ushort)bStack_1bc);
            uStack_194 = uStack_1c0;
            ppbStack_18c = ppbStack_1b8;
            ppbVar35 = (byte **)0x2013db8c;
            puStack_180 = &UNK_0ca31da1;
            puStack_17c = &UNK_0ca37945;
            uStack_178 = uStack_1c0;
            uStack_174 = uStack_190;
            ppbStack_170 = ppbStack_1b8;
            bStack_16c = 2;
            ppbVar15 = ppbStack_1b8;
            if (ppbRam2013db90 == (byte **)0x0) {
LAB_0c975240:
              ppbVar37 = apbStack_168;
              ppbVar24 = (byte **)0x6e;
              ppbStack_1c4 = ppbVar37;
              ppbVar30 = ppbRam2013db90;
              do {
                ppbVar29 = ppbVar30;
                ppbRam2013db90 = ppbVar30;
                if (ppbVar30 != (byte **)0x0) {
                  pbVar12 = (byte *)((int)ppbVar30 + -1);
                  ppbVar15 = (byte **)((uint)ppbVar30 & (uint)pbVar12);
                  if (ppbVar15 == (byte **)0x0) {
                    ppbVar8 = (byte **)((uint)ppbVar24 & (uint)pbVar12);
                  }
                  else {
                    ppbVar8 = ppbVar24;
                    if (ppbVar30 <= ppbVar24) {
                      ppbVar8 = (byte **)((int)ppbVar24 -
                                         (int)ppbVar30 * ((uint)ppbVar24 / (uint)ppbVar30));
                    }
                  }
                  ppbVar29 = (byte **)((int)ppbVar8 << 2);
                  if ((ppbRam2013db8c[(int)ppbVar8] != (byte *)0x0) &&
                     (piVar17 = *(int **)ppbRam2013db8c[(int)ppbVar8], piVar17 != (int *)0x0)) {
                    if (ppbVar15 == (byte **)0x0) {
                      do {
                        if (ppbVar24 == (byte **)piVar17[1]) {
                          ppbVar15 = (byte **)piVar17[2];
                          if (ppbVar24 == ppbVar15) goto joined_r0x0c975388;
                        }
                        else {
                          ppbVar15 = (byte **)((uint)piVar17[1] & (uint)pbVar12);
                          if (ppbVar8 != ppbVar15) break;
                        }
                        piVar17 = (int *)*piVar17;
                      } while (piVar17 != (int *)0x0);
                    }
                    else {
                      do {
                        ppbVar15 = (byte **)piVar17[1];
                        if (ppbVar24 == ppbVar15) {
                          ppbVar15 = (byte **)piVar17[2];
                          if (ppbVar24 == ppbVar15) goto joined_r0x0c975388;
                        }
                        else {
                          if (ppbVar30 <= ppbVar15) {
                            ppbVar15 = (byte **)((int)ppbVar15 -
                                                (int)ppbVar30 * ((uint)ppbVar15 / (uint)ppbVar30));
                          }
                          if (ppbVar8 != ppbVar15) break;
                        }
                        piVar17 = (int *)*piVar17;
                      } while (piVar17 != (int *)0x0);
                    }
                  }
                }
                ppbVar31 = (byte **)FUN_0c689664(0x24);
                ppbVar8 = ppbVar31 + 2;
                if (ppbVar8 != (byte **)0x0) {
                  pbVar12 = ppbVar37[-6];
                  ppbVar31[2] = ppbVar37[-7];
                  pbVar3 = ppbVar37[-5];
                  ppbVar31[3] = pbVar12;
                  ppbVar31[4] = pbVar3;
                  if ((int)((uint)*(byte *)(ppbVar37 + -4) << 0x1f) < 0) {
                    ppbVar15 = (byte **)ppbVar37[-3];
                    ppbStack_1c8 = (byte **)ppbVar37[-2];
                    if (ppbVar15 < (byte **)0xb) {
                      *(byte *)(ppbVar31 + 5) = (byte)((int)ppbVar15 << 1);
                      pbVar12 = (byte *)((int)ppbVar31 + 0x15);
                      ppbStack_1cc = ppbVar8;
                    }
                    else {
                      cVar42 = SCARRY4((int)ppbVar15,0x11);
                      cVar40 = (int)((int)ppbVar15 + 0x11) < 0;
                      ppbStack_1d4 = ppbVar8;
                      if ((byte **)0xffffffef < ppbVar15) goto LAB_0c977512;
                      ppbStack_1cc = (byte **)((uint)(ppbVar15 + 4) & 0xfffffff0);
                      ppbStack_1d0 = ppbVar15;
                      pbVar12 = (byte *)FUN_0c689664(ppbStack_1cc);
                      ppbStack_1d4[4] = (byte *)ppbStack_1d0;
                      ppbStack_1d4[5] = pbVar12;
                      ppbStack_1d4[3] = (byte *)((uint)ppbStack_1cc | 1);
                      ppbVar15 = ppbStack_1d0;
                      ppbStack_1cc = ppbStack_1d4;
                    }
                    func_0x0ca00680(pbVar12,ppbStack_1c8,(byte *)((int)ppbVar15 + 1));
                    ppbVar8 = ppbStack_1cc;
                  }
                  else {
                    in_r12 = ppbVar31 + 5;
                    pbVar12 = ppbVar37[-3];
                    pbVar3 = ppbVar37[-2];
                    *in_r12 = ppbVar37[-4];
                    ppbVar31[6] = pbVar12;
                    ppbVar31[7] = pbVar3;
                  }
                  ppbVar15 = (byte **)(uint)*(byte *)(ppbVar37 + -1);
                  *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar37 + -1);
                }
                fVar43 = fRam2013db9c;
                fVar45 = (float)(uRam2013db98 + 1);
                fVar44 = (float)ppbVar30 * fRam2013db9c;
                ppbVar31[1] = (byte *)ppbVar24;
                *ppbVar31 = (byte *)0x0;
                if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                  ppbVar25 = ppbRam2013db8c;
                  if (ppbVar30 == (byte **)0x0) {
                    ppbVar8 = (byte **)0x1;
                    goto LAB_0c975872;
                  }
LAB_0c975330:
                  pbVar12 = *(byte **)((int)ppbVar25 + (int)ppbVar29);
                  if (pbVar12 == (byte *)0x0) goto LAB_0c9759a2;
LAB_0c97533a:
                  ppbVar15 = *(byte ***)pbVar12;
                  *ppbVar31 = (byte *)ppbVar15;
                  *(byte ***)pbVar12 = ppbVar31;
                }
                else {
                  ppbVar8 = (byte **)((int)ppbVar30 * 2);
                  if (ppbVar30 < (byte **)0x3) {
                    ppbVar8 = (byte **)((int)ppbVar8 + 1);
                  }
                  else if (((uint)((int)ppbVar30 + -1) & (uint)ppbVar30) != 0) {
                    ppbVar8 = (byte **)((int)ppbVar8 + 1);
                  }
LAB_0c975872:
                  fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppbVar29 < ppbVar8) {
                    ppbVar29 = ppbVar8;
                  }
                  if (ppbVar29 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbRam2013db90) {
                      ppbVar29 = (byte **)0x2;
                      goto LAB_0c975b56;
                    }
                    ppbVar15 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013db8c != (byte **)0x0) {
                      ppbVar29 = (byte **)0x2;
                      ppbVar8 = ppbRam2013db8c;
                      ppbRam2013db8c = ppbVar15;
                      goto LAB_0c9758c0;
                    }
                    ppbRam2013db8c = ppbVar15;
                    *ppbVar15 = (byte *)0x0;
                    ppbVar29 = (byte **)0x2;
                    ppbRam2013db90 = (byte **)0x2;
LAB_0c9758de:
                    iVar2 = 4;
                    do {
                      pbVar12 = (byte *)((int)ppbRam2013db8c + iVar2);
                      pbVar12[0] = 0;
                      ppbVar15 = ppbRam2013db94;
                      pbVar12[1] = 0;
                      pbVar12[2] = 0;
                      pbVar12[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while (iVar2 != (int)ppbVar29 * 4);
                    if (ppbRam2013db94 != (byte **)0x0) {
                      pbVar12 = (byte *)((int)ppbVar29 + -1);
                      ppbVar8 = (byte **)ppbRam2013db94[1];
                      if (((uint)pbVar12 & (uint)ppbVar29) != 0) {
                        if (ppbVar29 <= ppbVar8) {
                          ppbVar8 = (byte **)((int)ppbVar8 -
                                             (int)ppbVar29 * ((uint)ppbVar8 / (uint)ppbVar29));
                        }
                        ppbRam2013db8c[(int)ppbVar8] = (byte *)0x2013db94;
                        ppbVar30 = (byte **)*ppbVar15;
joined_r0x0c97591c:
                        ppbVar25 = ppbVar15;
                        in_r12 = ppbVar24;
                        if (ppbVar30 != (byte **)0x0) {
                          do {
                            ppbVar15 = ppbVar30;
                            ppbVar32 = (byte **)ppbVar15[1];
                            if (ppbVar29 <= ppbVar32) {
                              ppbVar32 = (byte **)((int)ppbVar32 -
                                                  (int)ppbVar29 * ((uint)ppbVar32 / (uint)ppbVar29))
                              ;
                            }
                            if (ppbVar32 != ppbVar8) {
                              if (ppbRam2013db8c[(int)ppbVar32] != (byte *)0x0)
                              goto code_r0x0c97593e;
                              ppbRam2013db8c[(int)ppbVar32] = (byte *)ppbVar25;
                            }
                            ppbVar30 = (byte **)*ppbVar15;
                            ppbVar25 = ppbVar15;
                            ppbVar8 = ppbVar32;
                            if ((byte **)*ppbVar15 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c97597e;
                      }
LAB_0c976262:
                      ppbVar15 = ppbRam2013db94;
                      ppbRam2013db8c[(uint)ppbVar8 & (uint)pbVar12] = (byte *)0x2013db94;
                      in_r12 = (byte **)*ppbVar15;
                      uVar33 = (uint)ppbVar8 & (uint)pbVar12;
                      ppbVar30 = in_r12;
                      ppbVar8 = ppbRam2013db8c;
                      while (ppbVar29 = ppbVar30, ppbRam2013db8c = ppbVar8, ppbVar29 != (byte **)0x0
                            ) {
                        uVar18 = (uint)ppbVar29[1] & (uint)pbVar12;
                        if (uVar18 != uVar33) {
                          if (ppbVar8[uVar18] == (byte *)0x0) {
                            ppbVar8[uVar18] = (byte *)ppbVar15;
                            in_r12 = ppbVar8;
                          }
                          else {
                            *ppbVar15 = *ppbVar29;
                            in_r12 = (byte **)ppbRam2013db8c[uVar18];
                            *ppbVar29 = *in_r12;
                            *(byte ***)ppbRam2013db8c[uVar18] = ppbVar29;
                            ppbVar29 = ppbVar15;
                            uVar18 = uVar33;
                          }
                        }
                        uVar33 = uVar18;
                        ppbVar8 = ppbRam2013db8c;
                        ppbVar15 = ppbVar29;
                        ppbVar30 = (byte **)*ppbVar29;
                      }
                    }
                  }
                  else {
                    ppbVar8 = (byte **)((int)ppbVar29 + -1);
                    if (((uint)ppbVar8 & (uint)ppbVar29) != 0) {
                      ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                    }
                    if (ppbRam2013db90 < ppbVar29) {
                      cVar42 = SBORROW4((int)ppbVar29,0x40000000);
                      cVar40 = (int)(ppbVar29 + -0x10000000) < 0;
                      ppbVar30 = ppbRam2013db90;
                      if ((byte **)0x3fffffff < ppbVar29) goto LAB_0c977512;
                      ppbVar15 = (byte **)FUN_0c689664((int)ppbVar29 << 2);
                      bVar41 = ppbRam2013db8c != (byte **)0x0;
                      ppbVar8 = ppbRam2013db8c;
                      ppbRam2013db8c = ppbVar15;
                      if (bVar41) {
LAB_0c9758c0:
                        FUN_0c688864(ppbVar8,(int)ppbRam2013db90 << 2);
                      }
                      ppbRam2013db90 = ppbVar29;
                      *ppbRam2013db8c = (byte *)0x0;
                      if (ppbVar29 != (byte **)0x1) goto LAB_0c9758de;
                      ppbVar15 = ppbRam2013db94;
                      if (ppbRam2013db94 != (byte **)0x0) {
                        pbVar12 = (byte *)0x0;
                        ppbVar8 = (byte **)ppbRam2013db94[1];
                        goto LAB_0c976262;
                      }
                    }
                    else {
LAB_0c975b56:
                      ppbVar8 = ppbVar29;
                      ppbVar30 = ppbRam2013db90;
                      if (ppbVar8 < ppbRam2013db90) {
                        fVar43 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
                        ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                        if ((ppbRam2013db90 < (byte **)0x3) ||
                           (((uint)((int)ppbRam2013db90 + -1) & (uint)ppbRam2013db90) != 0)) {
                          ppbVar29 = (byte **)FUN_0c14b6ec();
                          if (ppbVar8 < ppbVar29) {
LAB_0c975c84:
                            ppbVar8 = ppbVar29;
                            if (ppbVar30 <= ppbVar29) goto LAB_0c97597e;
                          }
                          else {
LAB_0c97649a:
                            ppbVar29 = ppbRam2013db8c;
                            if (ppbVar8 == (byte **)0x0) {
                              if (ppbRam2013db8c == (byte **)0x0) {
                                ppbVar25 = (byte **)0x0;
                                ppbRam2013db8c = ppbVar8;
                              }
                              else {
                                ppbRam2013db8c = ppbVar8;
                                FUN_0c688864(ppbVar29,(int)ppbRam2013db90 << 2);
                                ppbVar25 = ppbRam2013db8c;
                              }
                              ppbVar30 = (byte **)0x0;
                              ppbVar29 = (byte **)((int)ppbVar24 << 2);
                              ppbRam2013db90 = ppbVar8;
                              goto LAB_0c975330;
                            }
                          }
LAB_0c975b9c:
                          cVar42 = SBORROW4((int)ppbVar8,0x40000000);
                          cVar40 = (int)(ppbVar8 + -0x10000000) < 0;
                          if ((byte **)0x3fffffff < ppbVar8) goto LAB_0c977512;
                        }
                        else {
                          if ((byte **)0x1 < ppbVar29) {
                            ppbVar15 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                            ppbVar29 = (byte **)(1 << ((uint)ppbVar15 & 0xff));
                            if (ppbVar8 < ppbVar29) goto LAB_0c975c84;
                            goto LAB_0c975b9c;
                          }
                          if (ppbVar29 <= ppbVar8) goto LAB_0c97649a;
                          ppbVar8 = (byte **)0x1;
                        }
                        ppbStack_1c8 = ppbVar8;
                        ppbVar30 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
                        ppbVar15 = ppbRam2013db8c;
                        bVar41 = ppbRam2013db8c != (byte **)0x0;
                        ppbRam2013db8c = ppbVar30;
                        if (bVar41) {
                          FUN_0c688864(ppbVar15,(int)ppbRam2013db90 << 2);
                        }
                        pbVar12 = (byte *)0x0;
                        ppbRam2013db90 = ppbStack_1c8;
                        *ppbRam2013db8c = (byte *)0x0;
                        if (ppbStack_1c8 == (byte **)0x1) {
                          ppbVar15 = ppbRam2013db94;
                          if (ppbRam2013db94 != (byte **)0x0) {
                            ppbVar8 = (byte **)ppbRam2013db94[1];
                            goto LAB_0c977220;
                          }
                        }
                        else {
                          iVar2 = 4;
                          do {
                            pbVar12 = (byte *)((int)ppbRam2013db8c + iVar2);
                            pbVar12[0] = 0;
                            ppbVar30 = ppbRam2013db94;
                            pbVar12[1] = 0;
                            pbVar12[2] = 0;
                            pbVar12[3] = 0;
                            iVar2 = iVar2 + 4;
                          } while ((int)ppbVar8 * 4 - iVar2 != 0);
                          ppbVar15 = ppbRam2013db94;
                          if (ppbRam2013db94 != (byte **)0x0) {
                            pbVar12 = (byte *)((int)ppbStack_1c8 + -1);
                            ppbVar8 = (byte **)ppbRam2013db94[1];
                            if (((uint)pbVar12 & (uint)ppbStack_1c8) != 0) {
                              if (ppbStack_1c8 <= ppbVar8) {
                                ppbVar8 = (byte **)((int)ppbVar8 -
                                                   (int)ppbStack_1c8 *
                                                   ((uint)ppbVar8 / (uint)ppbStack_1c8));
                              }
                              ppbRam2013db8c[(int)ppbVar8] = (byte *)0x2013db94;
                              in_r12 = (byte **)*ppbVar30;
                              ppbVar29 = in_r12;
joined_r0x0c975c20:
                              ppbVar15 = ppbVar30;
                              if (ppbVar29 != (byte **)0x0) {
                                do {
                                  ppbVar15 = ppbVar29;
                                  ppbVar29 = ppbRam2013db8c;
                                  ppbVar25 = (byte **)ppbVar15[1];
                                  if (ppbStack_1c8 <= ppbVar25) {
                                    in_r12 = (byte **)((uint)ppbVar25 / (uint)ppbStack_1c8);
                                    ppbVar25 = (byte **)((int)ppbVar25 -
                                                        (int)ppbStack_1c8 * (int)in_r12);
                                  }
                                  if (ppbVar25 != ppbVar8) {
                                    if (ppbRam2013db8c[(int)ppbVar25] != (byte *)0x0)
                                    goto code_r0x0c975c38;
                                    ppbRam2013db8c[(int)ppbVar25] = (byte *)ppbVar30;
                                    in_r12 = ppbVar29;
                                  }
                                  ppbVar29 = (byte **)*ppbVar15;
                                  ppbVar30 = ppbVar15;
                                  ppbVar8 = ppbVar25;
                                  if ((byte **)*ppbVar15 == (byte **)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c97597e;
                            }
LAB_0c977220:
                            ppbVar15 = ppbRam2013db94;
                            ppbRam2013db8c[(uint)ppbVar8 & (uint)pbVar12] = (byte *)0x2013db94;
                            in_r12 = (byte **)*ppbVar15;
                            uVar33 = (uint)ppbVar8 & (uint)pbVar12;
                            ppbVar30 = in_r12;
                            ppbVar8 = ppbRam2013db8c;
                            while (ppbVar29 = ppbVar30, ppbRam2013db8c = ppbVar8,
                                  ppbVar29 != (byte **)0x0) {
                              uVar18 = (uint)ppbVar29[1] & (uint)pbVar12;
                              if (uVar18 != uVar33) {
                                if (ppbVar8[uVar18] == (byte *)0x0) {
                                  ppbVar8[uVar18] = (byte *)ppbVar15;
                                  in_r12 = ppbVar8;
                                }
                                else {
                                  *ppbVar15 = *ppbVar29;
                                  in_r12 = (byte **)ppbRam2013db8c[uVar18];
                                  *ppbVar29 = *in_r12;
                                  *(byte ***)ppbRam2013db8c[uVar18] = ppbVar29;
                                  ppbVar29 = ppbVar15;
                                  uVar18 = uVar33;
                                }
                              }
                              uVar33 = uVar18;
                              ppbVar8 = ppbRam2013db8c;
                              ppbVar15 = ppbVar29;
                              ppbVar30 = (byte **)*ppbVar29;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c97597e:
                  ppbVar30 = ppbRam2013db90;
                  ppbVar25 = ppbRam2013db8c;
                  if (((uint)((int)ppbRam2013db90 + -1) & (uint)ppbRam2013db90) == 0) {
                    ppbVar24 = (byte **)((uint)ppbVar24 & (uint)((int)ppbRam2013db90 + -1));
LAB_0c9759f4:
                    ppbVar29 = (byte **)((int)ppbVar24 << 2);
                    goto LAB_0c975330;
                  }
                  if (ppbVar24 < ppbRam2013db90) goto LAB_0c9759f4;
                  iVar2 = (int)ppbVar24 -
                          (int)ppbRam2013db90 * ((uint)ppbVar24 / (uint)ppbRam2013db90);
                  ppbVar29 = (byte **)(iVar2 * 4);
                  pbVar12 = ppbRam2013db8c[iVar2];
                  if (pbVar12 != (byte *)0x0) goto LAB_0c97533a;
LAB_0c9759a2:
                  ppbVar24 = ppbVar31;
                  *ppbVar31 = (byte *)ppbRam2013db94;
                  ppbRam2013db94 = ppbVar24;
                  pbVar12 = (byte *)((int)ppbVar25 + (int)ppbVar29);
                  pbVar12[0] = 0x94;
                  ppbVar24 = ppbRam2013db8c;
                  pbVar12[1] = 0xdb;
                  pbVar12[2] = 0x13;
                  pbVar12[3] = 0x20;
                  if (*ppbVar31 != (byte *)0x0) {
                    ppbVar15 = *(byte ***)(*ppbVar31 + 4);
                    if (((uint)ppbVar30 & (uint)((int)ppbVar30 + -1)) == 0) {
                      ppbVar15 = (byte **)((uint)ppbVar15 & (uint)((int)ppbVar30 + -1));
                    }
                    else if (ppbVar30 <= ppbVar15) {
                      ppbVar15 = (byte **)((int)ppbVar15 -
                                          (int)ppbVar30 * ((uint)ppbVar15 / (uint)ppbVar30));
                    }
                    ppbRam2013db8c[(int)ppbVar15] = (byte *)ppbVar31;
                    ppbVar15 = ppbVar24;
                  }
                }
                uRam2013db98 = uRam2013db98 + 1;
joined_r0x0c975388:
                if (ppbVar37 == ppbStack_1c4) goto LAB_0c974c8e;
                ppbVar37 = ppbVar37 + 7;
                ppbVar24 = (byte **)ppbVar37[-7];
                ppbVar30 = ppbRam2013db90;
              } while( true );
            }
            do {
              ppbVar15 = ppbRam2013db8c;
              ppbRam2013db8c[(int)ppbVar24] = (byte *)0x0;
              ppbVar29 = ppbRam2013db94;
              ppbVar24 = (byte **)((int)ppbVar24 + 1);
            } while (ppbVar37 != ppbVar24);
            ppbRam2013db94 = (byte **)0x0;
            uRam2013db98 = 0;
            if (ppbVar29 == (byte **)0x0) goto LAB_0c975240;
            ppbVar29[2] = (byte *)0x6e;
            ppbVar29[3] = &UNK_0ca31da1;
            ppbVar29[4] = &UNK_0ca37945;
            FUN_0c15daf8(ppbVar29 + 5,&uStack_178);
            *(byte *)(ppbVar29 + 8) = bStack_16c;
            ppbVar15 = (byte **)ppbVar29[2];
            ppbVar31 = (byte **)*ppbVar29;
            ppbVar29[1] = (byte *)ppbVar15;
            ppbVar30 = ppbVar29;
            if (ppbRam2013db90 == (byte **)0x0) {
              fVar43 = (float)FPRoundInt((float)(uRam2013db98 + 1) / fRam2013db9c,0x20,1,0);
              ppbVar24 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (ppbVar24 < (byte **)0x2) {
                ppbVar15 = (byte **)FUN_0c689664(8);
                if (ppbRam2013db8c != (byte **)0x0) {
                  ppbVar24 = (byte **)0x2;
                  ppbVar37 = ppbRam2013db8c;
                  ppbRam2013db8c = ppbVar15;
                  goto LAB_0c975e62;
                }
                ppbVar24 = (byte **)0x2;
                ppbRam2013db8c = ppbVar15;
                *ppbVar15 = (byte *)0x0;
                ppbRam2013db90 = (byte **)0x2;
LAB_0c975e7e:
                iVar2 = 4;
                do {
                  pbVar12 = (byte *)((int)ppbRam2013db8c + iVar2);
                  pbVar12[0] = 0;
                  ppbVar15 = ppbRam2013db94;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar2 = iVar2 + 4;
                } while (iVar2 != (int)ppbVar24 * 4);
                if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
                pbVar12 = (byte *)((int)ppbVar24 + -1);
                ppbVar37 = (byte **)ppbRam2013db94[1];
                if (((uint)pbVar12 & (uint)ppbVar24) != 0) {
                  if (ppbVar24 <= ppbVar37) {
                    ppbVar37 = (byte **)((int)ppbVar37 -
                                        (int)ppbVar24 * ((uint)ppbVar37 / (uint)ppbVar24));
                  }
                  ppbRam2013db8c[(int)ppbVar37] = (byte *)0x2013db94;
                  ppbVar8 = (byte **)*ppbVar15;
                  while (ppbVar30 = ppbVar8, ppbVar30 != (byte **)0x0) {
                    ppbVar25 = (byte **)ppbVar30[1];
                    if (ppbVar24 <= ppbVar25) {
                      ppbVar25 = (byte **)((int)ppbVar25 -
                                          (int)ppbVar24 * ((uint)ppbVar25 / (uint)ppbVar24));
                    }
                    if (ppbVar25 == ppbVar37) {
LAB_0c975efe:
                      ppbVar8 = (byte **)*ppbVar30;
                      ppbVar37 = ppbVar25;
                      ppbVar15 = ppbVar30;
                    }
                    else {
                      if (ppbRam2013db8c[(int)ppbVar25] == (byte *)0x0) {
                        ppbRam2013db8c[(int)ppbVar25] = (byte *)ppbVar15;
                        goto LAB_0c975efe;
                      }
                      *ppbVar15 = *ppbVar30;
                      *ppbVar30 = *(byte **)ppbRam2013db8c[(int)ppbVar25];
                      *(byte ***)ppbRam2013db8c[(int)ppbVar25] = ppbVar30;
                      ppbVar8 = (byte **)*ppbVar15;
                    }
                  }
                  goto LAB_0c975f06;
                }
              }
              else {
                if (ppbVar24 == (byte **)0x0) {
                  ppbVar24 = (byte **)0x1;
                }
                ppbVar8 = (byte **)((int)ppbVar24 + -1);
                if (((uint)ppbVar8 & (uint)ppbVar24) != 0) goto LAB_0c975fb4;
LAB_0c975e48:
                cVar42 = SBORROW4((int)ppbVar24,0x40000000);
                cVar40 = (int)(ppbVar24 + -0x10000000) < 0;
                if ((byte **)0x3fffffff < ppbVar24) goto LAB_0c977512;
                ppbVar15 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
                bVar41 = ppbRam2013db8c != (byte **)0x0;
                ppbVar37 = ppbRam2013db8c;
                ppbRam2013db8c = ppbVar15;
                if (bVar41) {
LAB_0c975e62:
                  FUN_0c688864(ppbVar37,(int)ppbRam2013db90 << 2);
                }
                pbVar12 = (byte *)0x0;
                ppbRam2013db90 = ppbVar24;
                *ppbRam2013db8c = (byte *)0x0;
                if (ppbVar24 != (byte **)0x1) goto LAB_0c975e7e;
                if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
                ppbVar37 = (byte **)ppbRam2013db94[1];
              }
              ppbVar15 = ppbRam2013db94;
              ppbRam2013db8c[(uint)ppbVar37 & (uint)pbVar12] = (byte *)0x2013db94;
              uVar33 = (uint)ppbVar37 & (uint)pbVar12;
              ppbVar37 = (byte **)*ppbVar15;
              while (ppbVar24 = ppbVar37, ppbVar24 != (byte **)0x0) {
                uVar18 = (uint)ppbVar24[1] & (uint)pbVar12;
                if (uVar18 != uVar33) {
                  if (ppbRam2013db8c[uVar18] == (byte *)0x0) {
                    ppbRam2013db8c[uVar18] = (byte *)ppbVar15;
                  }
                  else {
                    *ppbVar15 = *ppbVar24;
                    *ppbVar24 = *(byte **)ppbRam2013db8c[uVar18];
                    *(byte ***)ppbRam2013db8c[uVar18] = ppbVar24;
                    ppbVar24 = ppbVar15;
                    uVar18 = uVar33;
                  }
                }
                uVar33 = uVar18;
                ppbVar15 = ppbVar24;
                ppbVar37 = (byte **)*ppbVar24;
              }
              goto LAB_0c975f06;
            }
            in_r12 = (byte **)((int)ppbRam2013db90 + -1);
            uVar33 = (uint)ppbRam2013db90 & (uint)in_r12;
            if (uVar33 == 0) {
              ppbVar37 = (byte **)((uint)ppbVar15 & (uint)in_r12);
            }
            else {
              ppbVar37 = ppbVar15;
              if (ppbRam2013db90 <= ppbVar15) {
                ppbVar37 = (byte **)((int)ppbVar15 -
                                    (int)ppbRam2013db90 * ((uint)ppbVar15 / (uint)ppbRam2013db90));
              }
            }
            ppbVar25 = ppbRam2013db90;
            ppbVar8 = ppbRam2013db8c;
            if ((ppbRam2013db8c[(int)ppbVar37] == (byte *)0x0) ||
               (piVar17 = *(int **)ppbRam2013db8c[(int)ppbVar37], piVar17 == (int *)0x0)) {
              fVar44 = (float)(uRam2013db98 + 1);
              fVar43 = (float)ppbRam2013db90 * fRam2013db9c;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43)))
              goto LAB_0c975f18;
            }
            else {
              if (uVar33 == 0) {
                do {
                  while (ppbVar15 != (byte **)piVar17[1]) {
                    if ((ppbVar37 != (byte **)((uint)in_r12 & (uint)piVar17[1])) ||
                       (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c9760d4;
                  }
                  if ((byte *)piVar17[2] == ppbVar29[2]) goto LAB_0c974c4a;
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
              else {
                do {
                  ppbVar24 = (byte **)piVar17[1];
                  if (ppbVar15 == ppbVar24) {
                    if (ppbVar29[2] == (byte *)piVar17[2]) goto LAB_0c974c4a;
                  }
                  else {
                    if (ppbRam2013db90 <= ppbVar24) {
                      ppbVar24 = (byte **)((int)ppbVar24 -
                                          (int)ppbRam2013db90 *
                                          ((uint)ppbVar24 / (uint)ppbRam2013db90));
                    }
                    if (ppbVar37 != ppbVar24) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
LAB_0c9760d4:
              fVar44 = (float)(uRam2013db98 + 1);
              fVar43 = (float)ppbRam2013db90 * fRam2013db9c;
              if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
                uVar33 = (uint)ppbRam2013db90 & (uint)in_r12;
                goto LAB_0c975f18;
              }
            }
            ppbVar37 = (byte **)((int)ppbRam2013db90 * 2);
            if (ppbRam2013db90 < (byte **)0x3) {
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013db9c,0x20,1,0);
              ppbVar24 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (ppbVar24 < (byte **)((int)ppbVar37 + 1)) {
                ppbVar24 = (byte **)((int)ppbVar37 + 1);
              }
              ppbVar8 = (byte **)((int)ppbVar24 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar24) == 0) goto LAB_0c975e48;
LAB_0c975fb4:
              ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
LAB_0c975fc0:
              if (ppbRam2013db90 < ppbVar24) goto LAB_0c975e48;
              ppbVar25 = ppbRam2013db90;
              if (ppbRam2013db90 <= ppbVar24) goto LAB_0c975f0a;
            }
            else {
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013db9c,0x20,1,0);
              ppbVar8 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (uVar33 != 0) {
                ppbVar37 = (byte **)((int)ppbVar37 + 1);
              }
              ppbVar24 = ppbVar37;
              if (ppbVar37 < ppbVar8) {
                ppbVar24 = ppbVar8;
              }
              if (ppbVar24 != (byte **)0x1) {
                ppbVar8 = (byte **)((int)ppbVar24 + -1);
                if (((uint)ppbVar8 & (uint)ppbVar24) != 0) goto LAB_0c975fb4;
                goto LAB_0c975fc0;
              }
              ppbVar24 = (byte **)0x2;
            }
            ppbVar25 = ppbRam2013db90;
            fVar43 = (float)FPRoundInt((float)uRam2013db98 / fRam2013db9c,0x20,1,0);
            ppbVar32 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            ppbVar37 = ppbVar24;
            if ((ppbRam2013db90 < (byte **)0x3) ||
               (ppbVar8 = (byte **)((int)ppbRam2013db90 + -1),
               ((uint)ppbVar8 & (uint)ppbRam2013db90) != 0)) {
              ppbVar9 = (byte **)FUN_0c14b6ec(ppbVar32);
              ppbVar32 = ppbVar8;
              if (ppbVar24 < ppbVar9) {
LAB_0c9765d2:
                ppbVar37 = ppbVar9;
                if (ppbVar25 <= ppbVar9) goto LAB_0c975f06;
              }
              else {
LAB_0c975ff8:
                ppbVar25 = ppbRam2013db8c;
                ppbVar8 = ppbVar32;
                if (ppbVar24 == (byte **)0x0) {
                  bVar41 = ppbRam2013db8c != (byte **)0x0;
                  ppbVar8 = ppbRam2013db8c;
                  ppbRam2013db8c = ppbVar24;
                  if (bVar41) {
                    FUN_0c688864(ppbVar25,(int)ppbRam2013db90 << 2);
                    ppbVar8 = ppbRam2013db8c;
                  }
                  ppbVar25 = (byte **)0x0;
                  in_r12 = (byte **)0xffffffff;
                  ppbVar15 = (byte **)ppbVar29[1];
                  ppbRam2013db90 = ppbVar24;
                  goto LAB_0c97602a;
                }
              }
LAB_0c9765d8:
              cVar42 = SBORROW4((int)ppbVar37,0x40000000);
              cVar40 = (int)(ppbVar37 + -0x10000000) < 0;
              if ((byte **)0x3fffffff < ppbVar37) goto LAB_0c977512;
            }
            else {
              if ((byte **)0x1 < ppbVar32) {
                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar32 + -1)));
                ppbVar9 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                if (ppbVar24 < ppbVar9) goto LAB_0c9765d2;
                goto LAB_0c9765d8;
              }
              if (ppbVar32 <= ppbVar24) goto LAB_0c975ff8;
              ppbVar37 = (byte **)0x1;
            }
            ppbVar24 = (byte **)FUN_0c689664((int)ppbVar37 * 4);
            ppbVar15 = ppbRam2013db8c;
            bVar41 = ppbRam2013db8c != (byte **)0x0;
            ppbRam2013db8c = ppbVar24;
            if (bVar41) {
              FUN_0c688864(ppbVar15,(int)ppbRam2013db90 << 2);
            }
            pbVar12 = (byte *)0x0;
            ppbRam2013db90 = ppbVar37;
            *ppbRam2013db8c = (byte *)0x0;
            if (ppbVar37 == (byte **)0x1) {
              if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
              ppbVar24 = (byte **)ppbRam2013db94[1];
            }
            else {
              iVar2 = 4;
              do {
                pbVar12 = (byte *)((int)ppbRam2013db8c + iVar2);
                pbVar12[0] = 0;
                ppbVar15 = ppbRam2013db94;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar2 = iVar2 + 4;
              } while ((int)ppbVar37 * 4 != iVar2);
              if (ppbRam2013db94 == (byte **)0x0) goto LAB_0c975f06;
              pbVar12 = (byte *)((int)ppbVar37 + -1);
              ppbVar24 = (byte **)ppbRam2013db94[1];
              if (((uint)pbVar12 & (uint)ppbVar37) != 0) {
                if (ppbVar37 <= ppbVar24) {
                  ppbVar24 = (byte **)((int)ppbVar24 -
                                      (int)ppbVar37 * ((uint)ppbVar24 / (uint)ppbVar37));
                }
                ppbRam2013db8c[(int)ppbVar24] = (byte *)0x2013db94;
                ppbVar8 = (byte **)*ppbVar15;
                while (ppbVar30 = ppbVar8, ppbVar30 != (byte **)0x0) {
                  ppbVar25 = (byte **)ppbVar30[1];
                  if (ppbVar37 <= ppbVar25) {
                    ppbVar25 = (byte **)((int)ppbVar25 -
                                        (int)ppbVar37 * ((uint)ppbVar25 / (uint)ppbVar37));
                  }
                  if (ppbVar25 != ppbVar24) {
                    if (ppbRam2013db8c[(int)ppbVar25] == (byte *)0x0) {
                      ppbRam2013db8c[(int)ppbVar25] = (byte *)ppbVar15;
                    }
                    else {
                      *ppbVar15 = *ppbVar30;
                      *ppbVar30 = *(byte **)ppbRam2013db8c[(int)ppbVar25];
                      *(byte ***)ppbRam2013db8c[(int)ppbVar25] = ppbVar30;
                      ppbVar30 = ppbVar15;
                      ppbVar25 = ppbVar24;
                    }
                  }
                  ppbVar24 = ppbVar25;
                  ppbVar15 = ppbVar30;
                  ppbVar8 = (byte **)*ppbVar30;
                }
                goto LAB_0c975f06;
              }
            }
            ppbVar15 = ppbRam2013db94;
            ppbVar24 = (byte **)((uint)ppbVar24 & (uint)pbVar12);
            ppbRam2013db8c[(int)ppbVar24] = (byte *)0x2013db94;
            ppbVar37 = (byte **)*ppbVar15;
            if (ppbVar37 != (byte **)0x0) goto LAB_0c977434;
LAB_0c975f06:
            ppbVar25 = (byte **)ppbVar35[1];
LAB_0c975f0a:
            in_r12 = (byte **)((int)ppbVar25 + -1);
            ppbVar15 = (byte **)ppbVar29[1];
            uVar33 = (uint)ppbVar25 & (uint)in_r12;
            ppbVar8 = (byte **)*ppbVar35;
LAB_0c975f18:
            if (uVar33 == 0) {
LAB_0c97602a:
              ppbVar15 = (byte **)((uint)ppbVar15 & (uint)in_r12);
              pbVar12 = ppbVar8[(int)ppbVar15];
              uVar33 = 0;
            }
            else {
              if (ppbVar25 <= ppbVar15) {
                ppbVar15 = (byte **)((int)ppbVar15 -
                                    (int)ppbVar25 * ((uint)ppbVar15 / (uint)ppbVar25));
              }
              pbVar12 = ppbVar8[(int)ppbVar15];
            }
            if (pbVar12 == (byte *)0x0) {
              *ppbVar29 = ppbVar35[2];
              ppbVar35[2] = (byte *)ppbVar29;
              pbVar12 = *ppbVar35 + (int)ppbVar15 * 4;
              pbVar12[0] = 0x94;
              pbVar12[1] = 0xdb;
              pbVar12[2] = 0x13;
              pbVar12[3] = 0x20;
              if (*ppbVar29 != (byte *)0x0) {
                ppbVar15 = *(byte ***)(*ppbVar29 + 4);
                if (uVar33 == 0) {
                  ppbVar15 = (byte **)((uint)ppbVar15 & (uint)in_r12);
                }
                else if (ppbVar25 <= ppbVar15) {
                  ppbVar15 = (byte **)((int)ppbVar15 -
                                      (int)ppbVar25 * ((uint)ppbVar15 / (uint)ppbVar25));
                }
                *(byte ***)(*ppbVar35 + (int)ppbVar15 * 4) = ppbVar29;
              }
            }
            else {
              *ppbVar29 = *(byte **)pbVar12;
              *(byte ***)pbVar12 = ppbVar29;
            }
            ppbVar35[3] = ppbVar35[3] + 1;
LAB_0c974c4a:
            if (ppbVar31 != (byte **)0x0) {
              bVar1 = *(byte *)(ppbVar31 + 5);
              ppbVar15 = (byte **)*ppbVar31;
              while( true ) {
                ppbVar37 = ppbVar15;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar31[7],(uint)ppbVar31[5] & 0xfffffffe);
                  FUN_0c688864(ppbVar31,0x24);
                }
                else {
                  FUN_0c688864(ppbVar31,0x24);
                }
                if (ppbVar37 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar37 + 5);
                ppbVar15 = (byte **)*ppbVar37;
                ppbVar31 = ppbVar37;
              }
            }
            ppbStack_1c4 = apbStack_168;
LAB_0c974c8e:
            if ((int)(uStack_178 << 0x1f) < 0) {
              FUN_0c688864(ppbStack_170,uStack_178 & 0xfffffffe);
            }
            ppbVar37 = ppbRam2013db68;
            ppbVar24 = (byte **)0x0;
            in_r12 = (byte **)0x2cbfaec0;
            uStack_1af = uRam2cb40908;
            pbStack_1b4 = (byte *)CONCAT31((int3)uRam2cb40904,10);
            uStack_1b0 = (undefined1)((uint)uRam2cb40904 >> 0x18);
            uStack_1ae = 0;
            puStack_148 = &UNK_0ca31ea9;
            *ppbStack_1c4 = pbStack_1b4;
            ppbStack_1c4[1] = (byte *)CONCAT13(uStack_1ad,(uint3)CONCAT11(uRam2cb40908,uStack_1b0));
            ppbStack_1c4[2] = pbStack_1ac;
            uStack_1a3 = 0;
            uStack_1a8 = CONCAT31((int3)uRam2cbfaec0,8);
            bStack_1a4 = (byte)((uint)uRam2cbfaec0 >> 0x18);
            uStack_144 = 0;
            uStack_150 = CONCAT22(uStack_1a2,(ushort)bStack_1a4);
            puStack_15c = &UNK_0ca31e79;
            uStack_154 = uStack_1a8;
            uStack_14c = uStack_1a0;
            uStack_158 = 0;
            if (ppbRam2013db68 != (byte **)0x0) {
              do {
                ppbRam2013db64[(int)ppbVar24] = (byte *)0x0;
                ppbVar15 = ppbRam2013db6c;
                ppbVar24 = (byte **)((int)ppbVar24 + 1);
              } while (ppbVar37 != ppbVar24);
              ppbRam2013db6c = (byte **)0x0;
              uRam2013db70 = 0;
              if (ppbVar15 != (byte **)0x0) {
                ppbVar35 = (byte **)0x5bd1e995;
LAB_0c974d2e:
                ppbVar30 = ppbVar15 + 2;
                FUN_0c15daf8(ppbVar30,ppbStack_1c4);
                ppbVar8 = ppbStack_1c4;
                ppbVar15[5] = ppbStack_1c4[3];
                *(byte *)(ppbVar15 + 6) = *(byte *)(ppbStack_1c4 + 4);
                ppbVar37 = (byte **)*ppbVar15;
                if ((int)((uint)*(byte *)ppbVar30 << 0x1f) < 0) {
                  pbVar12 = ppbVar15[3];
                  ppbVar24 = (byte **)ppbVar15[4];
                }
                else {
                  pbVar12 = (byte *)(uint)(*(byte *)ppbVar30 >> 1);
                  ppbVar24 = (byte **)((int)ppbVar15 + 9);
                }
                pbVar3 = pbVar12;
                if ((byte *)0x3 < pbVar12) {
                  ppbVar31 = (byte **)((int)ppbVar24 + ((uint)(pbVar12 + -4) & 0xfffffffc) + 4);
                  pbVar39 = pbVar12;
                  do {
                    ppbVar29 = ppbVar24 + 1;
                    pbVar39 = (byte *)((int)pbVar39 * 0x5bd1e995 ^
                                      ((int)*ppbVar24 * 0x5bd1e995 ^
                                      (uint)((int)*ppbVar24 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                    ppbVar24 = ppbVar29;
                  } while (ppbVar29 != ppbVar31);
                  pbVar3 = (byte *)((uint)pbVar12 & 3);
                  pbVar12 = pbVar39;
                  ppbVar24 = ppbVar31;
                }
                if (pbVar3 == (byte *)0x2) {
LAB_0c97687c:
                  pbVar12 = (byte *)((uint)pbVar12 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8);
LAB_0c974da4:
                  pbVar12 = (byte *)(((uint)*(byte *)ppbVar24 ^ (uint)pbVar12) * 0x5bd1e995);
                }
                else {
                  if (pbVar3 == (byte *)0x3) {
                    pbVar12 = (byte *)((uint)pbVar12 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10);
                    goto LAB_0c97687c;
                  }
                  if (pbVar3 == (byte *)0x1) goto LAB_0c974da4;
                }
                uVar33 = ((uint)pbVar12 ^ (uint)pbVar12 >> 0xd) * 0x5bd1e995;
                ppbVar29 = (byte **)(uVar33 ^ uVar33 >> 0xf);
                ppbVar15[1] = (byte *)ppbVar29;
                ppbVar31 = ppbRam2013db68;
                if (ppbRam2013db68 == (byte **)0x0) {
                  fVar43 = (float)(uRam2013db70 + 1);
                  if ((int)((uint)(fRam2013db74 * 0.0 < fVar43) << 0x1f) < 0) {
                    ppbVar30 = (byte **)0x0;
LAB_0c976b36:
                    ppbVar29 = (byte **)((int)ppbVar30 + 1);
                  }
                  else {
                    ppbVar29 = (byte **)0x1;
                  }
                  fVar43 = (float)FPRoundInt(fVar43 / fRam2013db74,0x20,1,0);
                  ppbVar30 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (ppbVar30 < ppbVar29) {
                    ppbVar30 = ppbVar29;
                  }
                  if (ppbVar30 == (byte **)0x1) {
                    if ((byte **)0x1 < ppbVar31) {
                      ppbVar30 = (byte **)0x2;
                      goto LAB_0c9768f2;
                    }
                    ppbStack_1c8 = ppbVar8;
                    ppbStack_1c4 = ppbVar15;
                    ppbVar15 = (byte **)FUN_0c689664(8);
                    if (ppbRam2013db64 != (byte **)0x0) {
                      ppbVar30 = (byte **)0x2;
                      ppbVar24 = ppbRam2013db64;
                      ppbRam2013db64 = ppbVar15;
                      goto LAB_0c974ef6;
                    }
                    ppbVar30 = (byte **)0x2;
                    ppbRam2013db64 = ppbVar15;
                    *ppbVar15 = (byte *)0x0;
                    ppbRam2013db68 = (byte **)0x2;
LAB_0c974f1a:
                    iVar2 = 4;
                    do {
                      pbVar12 = (byte *)((int)ppbRam2013db64 + iVar2);
                      pbVar12[0] = 0;
                      ppbVar24 = ppbRam2013db6c;
                      pbVar12[1] = 0;
                      pbVar12[2] = 0;
                      pbVar12[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while (iVar2 != (int)ppbVar30 * 4);
                    ppbVar15 = ppbStack_1c4;
                    ppbVar8 = ppbStack_1c8;
                    ppbVar9 = ppbRam2013db68;
                    if (ppbRam2013db6c != (byte **)0x0) {
                      pbVar12 = (byte *)((int)ppbVar30 + -1);
                      ppbVar31 = (byte **)ppbRam2013db6c[1];
                      if (((uint)pbVar12 & (uint)ppbVar30) != 0) {
                        if (ppbVar30 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbVar30 * ((uint)ppbVar31 / (uint)ppbVar30));
                        }
                        ppbRam2013db64[(int)ppbVar31] = (byte *)0x2013db6c;
                        ppbVar29 = (byte **)*ppbVar24;
joined_r0x0c974f5a:
                        ppbVar9 = ppbRam2013db68;
                        if (ppbVar29 != (byte **)0x0) {
                          do {
                            ppbVar25 = (byte **)ppbVar29[1];
                            if (ppbVar30 <= ppbVar25) {
                              ppbVar25 = (byte **)((int)ppbVar25 -
                                                  (int)ppbVar30 * ((uint)ppbVar25 / (uint)ppbVar30))
                              ;
                            }
                            if (ppbVar25 != ppbVar31) {
                              if (ppbRam2013db64[(int)ppbVar25] != (byte *)0x0)
                              goto code_r0x0c974f8e;
                              ppbRam2013db64[(int)ppbVar25] = (byte *)ppbVar24;
                            }
                            ppbVar32 = (byte **)*ppbVar29;
                            ppbVar24 = ppbVar29;
                            ppbVar29 = ppbVar32;
                            ppbVar9 = ppbRam2013db68;
                            ppbVar31 = ppbVar25;
                            if (ppbVar32 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c974fce;
                      }
LAB_0c976dee:
                      ppbVar24 = ppbRam2013db6c;
                      ppbRam2013db64[(uint)ppbVar31 & (uint)pbVar12] = (byte *)0x2013db6c;
                      uVar33 = (uint)ppbVar31 & (uint)pbVar12;
                      ppbVar15 = (byte **)*ppbVar24;
                      while (ppbVar31 = ppbVar15, ppbVar15 = ppbStack_1c4, ppbVar8 = ppbStack_1c8,
                            ppbVar9 = ppbRam2013db68, ppbVar31 != (byte **)0x0) {
                        uVar18 = (uint)ppbVar31[1] & (uint)pbVar12;
                        if (uVar18 != uVar33) {
                          if (ppbRam2013db64[uVar18] == (byte *)0x0) {
                            ppbRam2013db64[uVar18] = (byte *)ppbVar24;
                          }
                          else {
                            *ppbVar24 = *ppbVar31;
                            *ppbVar31 = *(byte **)ppbRam2013db64[uVar18];
                            *(byte ***)ppbRam2013db64[uVar18] = ppbVar31;
                            ppbVar31 = ppbVar24;
                            uVar18 = uVar33;
                          }
                        }
                        uVar33 = uVar18;
                        ppbVar24 = ppbVar31;
                        ppbVar15 = (byte **)*ppbVar31;
                      }
                    }
                  }
                  else {
LAB_0c974ec6:
                    if (((uint)((int)ppbVar30 + -1) & (uint)ppbVar30) != 0) {
                      ppbStack_1c8 = ppbVar8;
                      ppbStack_1c4 = ppbVar15;
                      ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
                      ppbVar15 = ppbStack_1c4;
                      ppbVar8 = ppbStack_1c8;
                      ppbVar31 = ppbRam2013db68;
                    }
                    if (ppbVar31 < ppbVar30) {
                      cVar42 = SBORROW4((int)ppbVar30,0x40000000);
                      cVar40 = (int)(ppbVar30 + -0x10000000) < 0;
                      ppbStack_1c8 = ppbVar8;
                      ppbStack_1c4 = ppbVar15;
                      if (ppbVar30 < (byte **)0x40000000) {
                        ppbVar15 = (byte **)FUN_0c689664((int)ppbVar30 << 2);
                        bVar41 = ppbRam2013db64 != (byte **)0x0;
                        ppbVar24 = ppbRam2013db64;
                        ppbRam2013db64 = ppbVar15;
                        if (bVar41) {
LAB_0c974ef6:
                          FUN_0c688864(ppbVar24,(int)ppbRam2013db68 << 2);
                        }
                        pbVar12 = (byte *)0x0;
                        ppbRam2013db68 = ppbVar30;
                        *ppbRam2013db64 = (byte *)0x0;
                        if (ppbVar30 != (byte **)0x1) goto LAB_0c974f1a;
                        ppbVar15 = ppbStack_1c4;
                        ppbVar8 = ppbStack_1c8;
                        ppbVar9 = ppbRam2013db68;
                        if (ppbRam2013db6c != (byte **)0x0) {
                          ppbVar31 = (byte **)ppbRam2013db6c[1];
                          goto LAB_0c976dee;
                        }
                        goto LAB_0c974fce;
                      }
                      goto LAB_0c977512;
                    }
LAB_0c9768f2:
                    ppbVar9 = ppbVar31;
                    if (ppbVar30 < ppbVar31) goto LAB_0c9768f8;
                  }
LAB_0c974fce:
                  in_r12 = (byte **)((int)ppbVar9 + -1);
                  ppbVar29 = (byte **)ppbVar15[1];
                  ppbVar25 = (byte **)((uint)ppbVar9 & (uint)in_r12);
                  ppbVar32 = ppbRam2013db64;
                  ppbVar31 = ppbVar9;
                  goto LAB_0c974fdc;
                }
                in_r12 = (byte **)((int)ppbRam2013db68 + -1);
                ppbVar25 = (byte **)((uint)ppbRam2013db68 & (uint)in_r12);
                ppbStack_1c8 = in_r12;
                if (ppbVar25 == (byte **)0x0) {
                  ppbStack_1c4 = (byte **)((uint)in_r12 & (uint)ppbVar29);
LAB_0c974dd6:
                  pbVar12 = ppbRam2013db64[(int)ppbStack_1c4];
                  if (pbVar12 == (byte *)0x0) goto LAB_0c976b06;
LAB_0c974de4:
                  ppbVar32 = ppbStack_1c4;
                  ppbVar24 = *(byte ***)pbVar12;
                  if (ppbVar24 == (byte **)0x0) goto LAB_0c976b06;
                  ppbStack_1d0 = ppbVar8;
                  ppbStack_1dc = ppbRam2013db64;
                  ppbStack_1d8 = ppbVar15;
                  ppbStack_1d4 = in_r12;
                  ppbStack_1cc = ppbVar37;
                  ppbStack_1c4 = ppbVar25;
                  do {
                    ppbVar37 = (byte **)ppbVar24[1];
                    if (ppbVar29 != ppbVar37) {
                      if (ppbStack_1c4 == (byte **)0x0) {
                        do {
                          if ((ppbVar32 != (byte **)((uint)ppbVar37 & (uint)ppbStack_1c8)) ||
                             (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                          goto LAB_0c974e5e;
                          ppbVar37 = (byte **)ppbVar24[1];
                        } while (ppbVar29 != ppbVar37);
                      }
                      else {
                        do {
                          if (ppbVar31 <= ppbVar37) {
                            ppbVar37 = (byte **)((int)ppbVar37 -
                                                (int)ppbVar31 * ((uint)ppbVar37 / (uint)ppbVar31));
                          }
                          if ((ppbVar32 != ppbVar37) ||
                             (ppbVar24 = (byte **)*ppbVar24, ppbVar24 == (byte **)0x0))
                          goto LAB_0c974e5e;
                          ppbVar37 = (byte **)ppbVar24[1];
                        } while (ppbVar29 != ppbVar37);
                      }
                    }
                    bVar1 = *(byte *)(ppbVar24 + 2);
                    in_r12 = (byte **)(bVar1 & 1);
                    if ((bVar1 & 1) == 0) {
                      pbVar12 = (byte *)(uint)(bVar1 >> 1);
                      if ((int)((uint)*(byte *)ppbVar30 << 0x1f) < 0) goto LAB_0c9766b6;
                      if (pbVar12 != (byte *)(uint)(*(byte *)ppbVar30 >> 1)) goto LAB_0c974e58;
                      pbVar3 = (byte *)((int)ppbVar15 + 9);
LAB_0c9766ec:
                      ppbVar37 = ppbStack_1cc;
                      ppbVar25 = ppbStack_1c4;
                      ppbVar8 = ppbStack_1d0;
                      if (pbVar12 == (byte *)0x0) goto joined_r0x0c976718;
                      pbVar3 = pbVar3 + -1;
                      ppbVar9 = ppbVar24 + 2;
                      while( true ) {
                        ppbVar9 = (byte **)((int)ppbVar9 + 1);
                        pbVar3 = pbVar3 + 1;
                        if (*(byte *)ppbVar9 != *pbVar3) break;
                        in_r12 = (byte **)(pbVar12 + (-1 - (int)ppbVar9));
                        if ((byte *)((int)ppbVar24 + 9) + (int)in_r12 == (byte *)0x0)
                        goto joined_r0x0c976718;
                      }
                    }
                    else {
                      pbVar12 = ppbVar24[3];
                      if ((int)((uint)*(byte *)ppbVar30 << 0x1f) < 0) {
LAB_0c9766b6:
                        if (ppbVar15[3] == pbVar12) {
                          pbVar3 = ppbVar15[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c9766ec;
                          pbVar12 = ppbVar24[4];
                          goto LAB_0c974e4e;
                        }
                      }
                      else if (pbVar12 == (byte *)(uint)(*(byte *)ppbVar30 >> 1)) {
                        pbVar12 = ppbVar24[4];
                        pbVar3 = (byte *)((int)ppbVar15 + 9);
LAB_0c974e4e:
                        iVar2 = FUN_0c130b48(pbVar12,pbVar3);
                        ppbVar37 = ppbStack_1cc;
                        ppbVar25 = ppbStack_1c4;
                        ppbVar8 = ppbStack_1d0;
                        if (iVar2 == 0) goto joined_r0x0c976718;
                      }
                    }
LAB_0c974e58:
                    ppbVar24 = (byte **)*ppbVar24;
                  } while (ppbVar24 != (byte **)0x0);
LAB_0c974e5e:
                  fVar43 = (float)(uRam2013db70 + 1);
                  fVar44 = (float)ppbVar31 * fRam2013db74;
                  ppbVar32 = ppbStack_1dc;
                  ppbVar15 = ppbStack_1d8;
                  ppbVar8 = ppbStack_1d0;
                  ppbVar37 = ppbStack_1cc;
                  in_r12 = ppbStack_1d4;
                  ppbVar25 = ppbStack_1c4;
                  if (fVar43 != fVar44 && fVar43 < fVar44 == (NAN(fVar43) || NAN(fVar44)))
                  goto LAB_0c974e96;
LAB_0c974fdc:
                  if (ppbVar25 == (byte **)0x0) goto LAB_0c976964;
                  if (ppbVar31 <= ppbVar29) {
                    ppbVar29 = (byte **)((int)ppbVar29 -
                                        (int)ppbVar31 * ((uint)ppbVar29 / (uint)ppbVar31));
                  }
                  pbVar12 = ppbVar32[(int)ppbVar29];
                  if (pbVar12 == (byte *)0x0) goto LAB_0c976976;
LAB_0c974ffa:
                  *ppbVar15 = *(byte **)pbVar12;
                  *(byte ***)pbVar12 = ppbVar15;
                }
                else {
                  ppbStack_1c4 = ppbVar29;
                  if (ppbVar29 < ppbRam2013db68) goto LAB_0c974dd6;
                  ppbStack_1c4 = (byte **)((int)ppbVar29 -
                                          (int)ppbRam2013db68 *
                                          ((uint)ppbVar29 / (uint)ppbRam2013db68));
                  pbVar12 = ppbRam2013db64[(int)ppbStack_1c4];
                  if (pbVar12 != (byte *)0x0) goto LAB_0c974de4;
LAB_0c976b06:
                  fVar43 = (float)(uRam2013db70 + 1);
                  ppbVar32 = ppbRam2013db64;
                  if (-1 < (int)((uint)((float)ppbRam2013db68 * fRam2013db74 < fVar43) << 0x1f))
                  goto LAB_0c974fdc;
LAB_0c974e96:
                  ppbVar30 = (byte **)((int)ppbVar31 * 2);
                  if (ppbVar31 < (byte **)0x3) goto LAB_0c976b36;
                  fVar43 = (float)FPRoundInt(fVar43 / fRam2013db74,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  if (((uint)ppbStack_1c8 & (uint)ppbVar31) != 0) {
                    ppbVar30 = (byte **)((int)ppbVar30 + 1);
                  }
                  if (ppbVar30 < ppbVar29) {
                    ppbVar30 = ppbVar29;
                  }
                  if (ppbVar30 != (byte **)0x1) goto LAB_0c974ec6;
                  ppbVar30 = (byte **)0x2;
LAB_0c9768f8:
                  fVar43 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  ppbVar24 = ppbVar30;
                  if (((byte **)0x2 < ppbVar31) &&
                     (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) == 0)) {
                    if ((byte **)0x1 < ppbVar29) {
                      ppbVar29 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar29 + -1)) &
                                                0xff));
                      if (ppbVar30 < ppbVar29) goto LAB_0c976c28;
                      goto LAB_0c976c2e;
                    }
                    if (ppbVar29 <= ppbVar30) goto LAB_0c97692e;
                    ppbVar24 = (byte **)0x1;
LAB_0c976c36:
                    ppbStack_1c8 = ppbVar8;
                    ppbStack_1c4 = ppbVar15;
                    ppbVar8 = (byte **)FUN_0c689664((int)ppbVar24 * 4);
                    ppbVar15 = ppbRam2013db64;
                    bVar41 = ppbRam2013db64 != (byte **)0x0;
                    ppbRam2013db64 = ppbVar8;
                    if (bVar41) {
                      FUN_0c688864(ppbVar15,(int)ppbRam2013db68 << 2);
                    }
                    pbVar12 = (byte *)0x0;
                    ppbRam2013db68 = ppbVar24;
                    *ppbRam2013db64 = (byte *)0x0;
                    ppbVar15 = ppbStack_1c4;
                    ppbVar8 = ppbStack_1c8;
                    if (ppbVar24 == (byte **)0x1) {
                      ppbVar9 = ppbRam2013db68;
                      if (ppbRam2013db6c != (byte **)0x0) {
                        ppbVar31 = (byte **)ppbRam2013db6c[1];
LAB_0c97745a:
                        ppbVar24 = ppbRam2013db6c;
                        ppbRam2013db64[(uint)ppbVar31 & (uint)pbVar12] = (byte *)0x2013db6c;
                        uVar33 = (uint)ppbVar31 & (uint)pbVar12;
                        ppbVar31 = (byte **)*ppbVar24;
                        while (ppbVar30 = ppbVar31, ppbVar9 = ppbRam2013db68,
                              ppbVar30 != (byte **)0x0) {
                          uVar18 = (uint)ppbVar30[1] & (uint)pbVar12;
                          if (uVar18 != uVar33) {
                            if (ppbRam2013db64[uVar18] == (byte *)0x0) {
                              ppbRam2013db64[uVar18] = (byte *)ppbVar24;
                            }
                            else {
                              *ppbVar24 = *ppbVar30;
                              *ppbVar30 = *(byte **)ppbRam2013db64[uVar18];
                              *(byte ***)ppbRam2013db64[uVar18] = ppbVar30;
                              ppbVar30 = ppbVar24;
                              uVar18 = uVar33;
                            }
                          }
                          uVar33 = uVar18;
                          ppbVar24 = ppbVar30;
                          ppbVar31 = (byte **)*ppbVar30;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        pbVar12 = (byte *)((int)ppbRam2013db64 + iVar2);
                        pbVar12[0] = 0;
                        ppbVar30 = ppbRam2013db6c;
                        pbVar12[1] = 0;
                        pbVar12[2] = 0;
                        pbVar12[3] = 0;
                        iVar2 = iVar2 + 4;
                      } while ((int)ppbVar24 * 4 - iVar2 != 0);
                      ppbVar9 = ppbRam2013db68;
                      if (ppbRam2013db6c != (byte **)0x0) {
                        pbVar12 = (byte *)((int)ppbVar24 + -1);
                        ppbVar31 = (byte **)ppbRam2013db6c[1];
                        if (((uint)pbVar12 & (uint)ppbVar24) == 0) goto LAB_0c97745a;
                        if (ppbVar24 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbVar24 * ((uint)ppbVar31 / (uint)ppbVar24));
                        }
                        ppbRam2013db64[(int)ppbVar31] = (byte *)0x2013db6c;
                        ppbVar29 = (byte **)*ppbVar30;
                        ppbVar9 = ppbRam2013db68;
                        while (ppbVar25 = ppbVar29, ppbRam2013db68 = ppbVar9,
                              ppbVar25 != (byte **)0x0) {
                          ppbVar32 = (byte **)ppbVar25[1];
                          if (ppbVar24 <= ppbVar32) {
                            ppbVar32 = (byte **)((int)ppbVar32 -
                                                (int)ppbVar24 * ((uint)ppbVar32 / (uint)ppbVar24));
                          }
                          if (ppbVar32 != ppbVar31) {
                            if (ppbRam2013db64[(int)ppbVar32] == (byte *)0x0) {
                              ppbRam2013db64[(int)ppbVar32] = (byte *)ppbVar30;
                            }
                            else {
                              *ppbVar30 = *ppbVar25;
                              *ppbVar25 = *(byte **)ppbRam2013db64[(int)ppbVar32];
                              *(byte ***)ppbRam2013db64[(int)ppbVar32] = ppbVar25;
                              ppbVar25 = ppbVar30;
                              ppbVar32 = ppbVar31;
                            }
                          }
                          ppbVar31 = ppbVar32;
                          ppbVar9 = ppbRam2013db68;
                          ppbVar30 = ppbVar25;
                          ppbVar29 = (byte **)*ppbVar25;
                        }
                      }
                    }
                    goto LAB_0c974fce;
                  }
                  ppbStack_1c8 = ppbVar8;
                  ppbStack_1c4 = ppbVar15;
                  ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
                  ppbVar15 = ppbStack_1c4;
                  ppbVar8 = ppbStack_1c8;
                  if (ppbVar30 < ppbVar29) {
LAB_0c976c28:
                    ppbVar24 = ppbVar29;
                    ppbVar9 = ppbRam2013db68;
                    if (ppbVar31 <= ppbVar29) goto LAB_0c974fce;
LAB_0c976c2e:
                    cVar42 = SBORROW4((int)ppbVar24,0x40000000);
                    cVar40 = (int)(ppbVar24 + -0x10000000) < 0;
                    if (ppbVar24 < (byte **)0x40000000) goto LAB_0c976c36;
                    goto LAB_0c977512;
                  }
LAB_0c97692e:
                  ppbVar29 = ppbRam2013db64;
                  if (ppbVar30 != (byte **)0x0) goto LAB_0c976c2e;
                  bVar41 = ppbRam2013db64 != (byte **)0x0;
                  ppbVar32 = ppbRam2013db64;
                  ppbRam2013db64 = ppbVar30;
                  if (bVar41) {
                    ppbStack_1c8 = ppbVar8;
                    ppbStack_1c4 = ppbVar15;
                    FUN_0c688864(ppbVar29,(int)ppbRam2013db68 << 2);
                    ppbVar32 = ppbRam2013db64;
                    ppbVar15 = ppbStack_1c4;
                    ppbVar8 = ppbStack_1c8;
                  }
                  ppbVar31 = (byte **)0x0;
                  in_r12 = (byte **)0xffffffff;
                  ppbVar29 = (byte **)ppbVar15[1];
                  ppbRam2013db68 = ppbVar30;
LAB_0c976964:
                  ppbVar29 = (byte **)((uint)ppbVar29 & (uint)in_r12);
                  pbVar12 = ppbVar32[(int)ppbVar29];
                  ppbVar25 = (byte **)0x0;
                  if (pbVar12 != (byte *)0x0) goto LAB_0c974ffa;
LAB_0c976976:
                  *ppbVar15 = (byte *)ppbRam2013db6c;
                  ppbRam2013db6c = ppbVar15;
                  ppbRam2013db64[(int)ppbVar29] = (byte *)0x2013db6c;
                  if (*ppbVar15 != (byte *)0x0) {
                    ppbVar24 = *(byte ***)(*ppbVar15 + 4);
                    if (ppbVar25 == (byte **)0x0) {
                      ppbVar24 = (byte **)((uint)ppbVar24 & (uint)in_r12);
                    }
                    else if (ppbVar31 <= ppbVar24) {
                      ppbVar24 = (byte **)((int)ppbVar24 -
                                          (int)ppbVar31 * ((uint)ppbVar24 / (uint)ppbVar31));
                    }
                    ppbRam2013db64[(int)ppbVar24] = (byte *)ppbVar15;
                  }
                }
                uRam2013db70 = uRam2013db70 + 1;
                ppbVar25 = ppbStack_1c4;
joined_r0x0c976718:
                ppbVar15 = ppbVar37;
                ppbStack_1c4 = (byte **)((int)ppbVar8 + 0x14);
                if (ppbVar15 == (byte **)0x0) {
                  bVar41 = ppbStack_1c4 != (byte **)auStack_140;
                  ppbStack_1c8 = ppbStack_1c4;
                  ppbStack_1c4 = ppbVar25;
                  if (bVar41) goto LAB_0c975390;
                  goto LAB_0c975060;
                }
                if (ppbStack_1c4 == (byte **)auStack_140) goto code_r0x0c97501e;
                goto LAB_0c974d2e;
              }
            }
            ppbStack_1c8 = ppbStack_1c4;
LAB_0c975390:
            ppbVar37 = (byte **)((int)ppbStack_1c8 + 1);
            ppbVar15 = ppbVar37;
            if (-1 < (int)((uint)*(byte *)ppbStack_1c8 << 0x1f)) goto LAB_0c975538;
LAB_0c9753a0:
            uVar18 = *(uint *)((int)ppbVar37 + 3);
            ppbVar15 = *(byte ***)((int)ppbVar37 + 7);
            ppbVar8 = ppbVar37;
            uVar33 = uVar18;
            if (uVar18 < 4) goto LAB_0c97554c;
LAB_0c9753b0:
            ppbVar24 = (byte **)((int)ppbVar15 + (uVar18 - 4 & 0xfffffffc) + 4);
            ppbVar37 = ppbVar15;
            uVar6 = uVar18;
            do {
              ppbVar31 = ppbVar37 + 1;
              uVar6 = uVar6 * 0x5bd1e995 ^
                      ((int)*ppbVar37 * 0x5bd1e995 ^ (uint)((int)*ppbVar37 * 0x5bd1e995) >> 0x18) *
                      0x5bd1e995;
              ppbVar37 = ppbVar31;
            } while (ppbVar31 != ppbVar24);
            uVar33 = uVar18 & 3;
            if (uVar33 == 2) goto LAB_0c975558;
LAB_0c9753e6:
            if (uVar33 == 3) {
              uVar6 = uVar6 ^ (uint)*(byte *)((int)ppbVar24 + 2) << 0x10 ^
                      (uint)*(byte *)((int)ppbVar24 + 1) << 8;
            }
            else if (uVar33 != 1) goto LAB_0c9753f8;
            do {
              uVar6 = (*(byte *)ppbVar24 ^ uVar6) * 0x5bd1e995;
LAB_0c9753f8:
              ppbVar31 = ppbRam2013db68;
              uVar33 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
              ppbVar30 = (byte **)(uVar33 ^ uVar33 >> 0xf);
              ppbVar37 = ppbStack_1d8;
              ppbVar24 = ppbStack_1d0;
              if (ppbRam2013db68 == (byte **)0x0) {
                ppbStack_1c4 = ppbRam2013db68;
              }
              else {
                in_r12 = (byte **)((int)ppbRam2013db68 + -1);
                ppbStack_1cc = (byte **)((uint)ppbRam2013db68 & (uint)in_r12);
                if (ppbStack_1cc == (byte **)0x0) {
                  ppbVar35 = (byte **)((uint)ppbVar30 & (uint)in_r12);
                }
                else {
                  ppbVar35 = ppbVar30;
                  if (ppbRam2013db68 <= ppbVar30) {
                    ppbVar35 = (byte **)((int)ppbVar30 -
                                        (int)ppbRam2013db68 *
                                        ((uint)ppbVar30 / (uint)ppbRam2013db68));
                  }
                }
                ppbStack_1c4 = (byte **)((int)ppbVar35 << 2);
                if (ppbRam2013db64[(int)ppbVar35] != (byte *)0x0) {
                  ppbStack_1d8 = in_r12;
                  for (piVar17 = *(int **)ppbRam2013db64[(int)ppbVar35]; ppbStack_1d0 = ppbVar15,
                      piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                    ppbVar15 = (byte **)piVar17[1];
                    ppbStack_1d4 = ppbVar8;
                    if (ppbVar30 != ppbVar15) {
                      ppbVar37 = ppbStack_1d8;
                      ppbVar24 = ppbStack_1d0;
                      if (ppbStack_1cc == (byte **)0x0) {
                        do {
                          if ((ppbVar35 != (byte **)((uint)ppbVar15 & (uint)ppbStack_1d8)) ||
                             (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c97548e;
                          ppbVar15 = (byte **)piVar17[1];
                        } while (ppbVar30 != ppbVar15);
                      }
                      else {
                        do {
                          if (ppbVar31 <= ppbVar15) {
                            ppbVar15 = (byte **)((int)ppbVar15 -
                                                (int)ppbVar31 * ((uint)ppbVar15 / (uint)ppbVar31));
                          }
                          if ((ppbVar35 != ppbVar15) ||
                             (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c97548e;
                          ppbVar15 = (byte **)piVar17[1];
                        } while (ppbVar30 != ppbVar15);
                      }
                    }
                    bVar1 = *(byte *)(piVar17 + 2);
                    in_r12 = (byte **)(piVar17 + 2);
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      if ((piVar17[3] == uVar18) &&
                         (iVar2 = FUN_0c130b48(piVar17[4],ppbStack_1d0,uVar18),
                         ppbVar8 = ppbStack_1d4, iVar2 == 0)) goto LAB_0c97551a;
                    }
                    else if (uVar18 == bVar1 >> 1) {
                      if (uVar18 == 0) goto LAB_0c97551a;
                      pbVar12 = (byte *)((int)ppbStack_1d0 + -1);
                      ppbVar15 = in_r12;
                      while( true ) {
                        ppbVar15 = (byte **)((int)ppbVar15 + 1);
                        pbVar12 = pbVar12 + 1;
                        if (*(byte *)ppbVar15 != *pbVar12) break;
                        if ((byte *)((int)in_r12 + ((uint)(bVar1 >> 1) - (int)ppbVar15)) ==
                            (byte *)0x0) goto LAB_0c97551a;
                      }
                    }
                    ppbVar15 = ppbStack_1d0;
                    ppbVar8 = ppbStack_1d4;
                    ppbVar37 = ppbStack_1d8;
                    ppbVar24 = ppbStack_1d0;
                  }
                }
              }
LAB_0c97548e:
              ppbStack_1d0 = ppbVar24;
              ppbStack_1d8 = ppbVar37;
              ppbStack_1cc = ppbVar8;
              ppbVar37 = (byte **)FUN_0c689664(0x1c);
              ppbVar24 = ppbVar37 + 2;
              if (ppbVar24 != (byte **)0x0) {
                ppbVar15 = (byte **)(uint)*(byte *)((int)ppbStack_1cc + -1);
                if ((int)ppbVar15 << 0x1f < 0) {
                  ppbVar35 = *(byte ***)((int)ppbStack_1cc + 3);
                  ppbVar29 = *(byte ***)((int)ppbStack_1cc + 7);
                  if (ppbVar35 < (byte **)0xb) {
                    *(byte *)(ppbVar37 + 2) = (byte)((int)ppbVar35 << 1);
                    pbVar12 = (byte *)((int)ppbVar37 + 9);
                  }
                  else {
                    cVar42 = SCARRY4((int)ppbVar35,0x11);
                    cVar40 = (int)((int)ppbVar35 + 0x11) < 0;
                    ppbStack_1d4 = ppbStack_1cc;
                    ppbVar8 = ppbStack_1cc;
                    ppbStack_1d0 = ppbVar29;
                    if ((byte **)0xffffffef < ppbVar35) goto LAB_0c977512;
                    ppbStack_1cc = (byte **)((uint)(ppbVar35 + 4) & 0xfffffff0);
                    pbVar12 = (byte *)FUN_0c689664(ppbStack_1cc);
                    ppbVar37[4] = pbVar12;
                    ppbVar37[2] = (byte *)((uint)ppbStack_1cc | 1);
                    ppbVar37[3] = (byte *)ppbVar35;
                    ppbVar29 = ppbStack_1d0;
                    ppbStack_1cc = ppbStack_1d4;
                  }
                  func_0x0ca00680(pbVar12,ppbVar29,(byte *)((int)ppbVar35 + 1));
                }
                else {
                  pbVar12 = *(byte **)((int)ppbStack_1cc + 3);
                  pbVar3 = *(byte **)((int)ppbStack_1cc + 7);
                  *ppbVar24 = *(byte **)((int)ppbStack_1cc + -1);
                  ppbVar37[3] = pbVar12;
                  ppbVar37[4] = pbVar3;
                }
                pbVar12 = *(byte **)((int)ppbStack_1cc + 0xf);
                ppbVar37[5] = *(byte **)((int)ppbStack_1cc + 0xb);
                ppbVar37[6] = pbVar12;
              }
              fVar43 = fRam2013db74;
              fVar45 = (float)(uRam2013db70 + 1);
              fVar44 = (float)ppbVar31 * fRam2013db74;
              ppbVar37[1] = (byte *)ppbVar30;
              *ppbVar37 = (byte *)0x0;
              ppbVar8 = ppbStack_1cc;
              if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
                ppbVar15 = ppbRam2013db64;
                if (ppbVar31 == (byte **)0x0) {
                  ppbVar15 = (byte **)0x1;
                  goto LAB_0c9755ac;
                }
LAB_0c9754fe:
                pbVar12 = *(byte **)((int)ppbVar15 + (int)ppbStack_1c4);
                if (pbVar12 == (byte *)0x0) goto LAB_0c9756d2;
LAB_0c975506:
                *ppbVar37 = *(byte **)pbVar12;
                *(byte ***)pbVar12 = ppbVar37;
              }
              else {
                ppbVar15 = (byte **)((int)ppbVar31 * 2);
                if (ppbVar31 < (byte **)0x3) {
                  ppbVar15 = (byte **)((int)ppbVar15 + 1);
                }
                else if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) {
                  ppbVar15 = (byte **)((int)ppbVar15 + 1);
                }
LAB_0c9755ac:
                fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
                ppbVar24 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                if (ppbVar24 < ppbVar15) {
                  ppbVar24 = ppbVar15;
                }
                if (ppbVar24 == (byte **)0x1) {
                  if ((byte **)0x1 < ppbRam2013db68) {
                    ppbVar24 = (byte **)0x2;
                    ppbVar15 = (byte **)0x1;
                    goto LAB_0c975a10;
                  }
                  ppbStack_1c4 = ppbStack_1cc;
                  ppbVar15 = (byte **)FUN_0c689664(8);
                  if (ppbRam2013db64 != (byte **)0x0) {
                    ppbVar24 = (byte **)0x2;
                    ppbVar8 = ppbRam2013db64;
                    ppbRam2013db64 = ppbVar15;
                    goto LAB_0c9755fa;
                  }
                  ppbVar24 = (byte **)0x2;
                  ppbRam2013db64 = ppbVar15;
                  *ppbVar15 = (byte *)0x0;
                  ppbRam2013db68 = (byte **)0x2;
LAB_0c97561a:
                  iVar2 = 4;
                  do {
                    pbVar12 = (byte *)((int)ppbRam2013db64 + iVar2);
                    pbVar12[0] = 0;
                    ppbVar15 = ppbRam2013db6c;
                    pbVar12[1] = 0;
                    pbVar12[2] = 0;
                    pbVar12[3] = 0;
                    iVar2 = iVar2 + 4;
                  } while ((int)ppbVar24 * 4 - iVar2 != 0);
                  ppbVar8 = ppbStack_1c4;
                  if (ppbRam2013db6c != (byte **)0x0) {
                    pbVar12 = (byte *)((int)ppbVar24 + -1);
                    in_r12 = (byte **)ppbRam2013db6c[1];
                    if (((uint)pbVar12 & (uint)ppbVar24) != 0) {
                      if (ppbVar24 <= in_r12) {
                        in_r12 = (byte **)((int)in_r12 -
                                          (int)ppbVar24 * ((uint)in_r12 / (uint)ppbVar24));
                      }
                      ppbRam2013db64[(int)in_r12] = (byte *)0x2013db6c;
                      ppbVar31 = (byte **)*ppbVar15;
joined_r0x0c97565a:
                      ppbVar29 = in_r12;
                      if (ppbVar31 != (byte **)0x0) {
                        do {
                          in_r12 = (byte **)ppbVar31[1];
                          if (ppbVar24 <= in_r12) {
                            in_r12 = (byte **)((int)in_r12 -
                                              (int)ppbVar24 * ((uint)in_r12 / (uint)ppbVar24));
                          }
                          if (in_r12 != ppbVar29) {
                            if (ppbRam2013db64[(int)in_r12] != (byte *)0x0) goto code_r0x0c97566c;
                            ppbRam2013db64[(int)in_r12] = (byte *)ppbVar15;
                          }
                          ppbVar25 = (byte **)*ppbVar31;
                          ppbVar15 = ppbVar31;
                          ppbVar31 = ppbVar25;
                          ppbVar29 = in_r12;
                          if (ppbVar25 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c9756ac;
                    }
LAB_0c9761d8:
                    ppbVar15 = ppbRam2013db6c;
                    ppbRam2013db64[(int)((uint)pbVar12 & (uint)in_r12)] = (byte *)0x2013db6c;
                    in_r12 = (byte **)((uint)pbVar12 & (uint)in_r12);
                    ppbVar24 = (byte **)*ppbVar15;
                    while (ppbVar31 = ppbVar24, ppbVar8 = ppbStack_1c4, ppbVar31 != (byte **)0x0) {
                      ppbVar24 = (byte **)((uint)ppbVar31[1] & (uint)pbVar12);
                      if (ppbVar24 != in_r12) {
                        if (ppbRam2013db64[(int)ppbVar24] == (byte *)0x0) {
                          ppbRam2013db64[(int)ppbVar24] = (byte *)ppbVar15;
                        }
                        else {
                          *ppbVar15 = *ppbVar31;
                          *ppbVar31 = *(byte **)ppbRam2013db64[(int)ppbVar24];
                          *(byte ***)ppbRam2013db64[(int)ppbVar24] = ppbVar31;
                          ppbVar31 = ppbVar15;
                          ppbVar24 = in_r12;
                        }
                      }
                      in_r12 = ppbVar24;
                      ppbVar15 = ppbVar31;
                      ppbVar24 = (byte **)*ppbVar31;
                    }
                  }
                }
                else {
                  ppbVar15 = (byte **)((int)ppbVar24 + -1);
                  if (((uint)ppbVar15 & (uint)ppbVar24) != 0) {
                    ppbStack_1c4 = ppbStack_1cc;
                    ppbVar24 = (byte **)FUN_0c14b6ec(ppbVar24);
                    ppbVar8 = ppbStack_1c4;
                  }
                  if (ppbRam2013db68 < ppbVar24) {
                    cVar42 = SBORROW4((int)ppbVar24,0x40000000);
                    cVar40 = (int)(ppbVar24 + -0x10000000) < 0;
                    ppbVar31 = ppbRam2013db68;
                    ppbStack_1c4 = ppbVar8;
                    if ((byte **)0x3fffffff < ppbVar24) goto LAB_0c977512;
                    ppbVar15 = (byte **)FUN_0c689664((int)ppbVar24 << 2);
                    bVar41 = ppbRam2013db64 != (byte **)0x0;
                    ppbVar8 = ppbRam2013db64;
                    ppbRam2013db64 = ppbVar15;
                    if (bVar41) {
LAB_0c9755fa:
                      FUN_0c688864(ppbVar8,(int)ppbRam2013db68 << 2);
                    }
                    pbVar12 = (byte *)0x0;
                    ppbRam2013db68 = ppbVar24;
                    *ppbRam2013db64 = (byte *)0x0;
                    if (ppbVar24 != (byte **)0x1) goto LAB_0c97561a;
                    ppbVar8 = ppbStack_1c4;
                    if (ppbRam2013db6c != (byte **)0x0) {
                      in_r12 = (byte **)ppbRam2013db6c[1];
                      goto LAB_0c9761d8;
                    }
                  }
                  else {
LAB_0c975a10:
                    ppbVar31 = ppbRam2013db68;
                    if (ppbVar24 < ppbRam2013db68) {
                      fVar43 = (float)FPRoundInt((float)uRam2013db70 / fRam2013db74,0x20,1,0);
                      ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                      if ((ppbRam2013db68 < (byte **)0x3) ||
                         (ppbVar15 = (byte **)((int)ppbRam2013db68 + -1),
                         ((uint)ppbVar15 & (uint)ppbRam2013db68) != 0)) {
                        ppbStack_1c4 = ppbVar8;
                        ppbVar25 = (byte **)FUN_0c14b6ec();
                        ppbVar8 = ppbStack_1c4;
                        if (ppbVar24 < ppbVar25) {
LAB_0c975b42:
                          ppbVar35 = ppbVar25;
                          if (ppbVar31 <= ppbVar25) goto LAB_0c9756ac;
                        }
                        else {
LAB_0c976466:
                          ppbVar29 = ppbRam2013db64;
                          ppbVar35 = ppbVar24;
                          if (ppbVar24 == (byte **)0x0) {
                            bVar41 = ppbRam2013db64 != (byte **)0x0;
                            ppbVar15 = ppbRam2013db64;
                            ppbRam2013db64 = ppbVar24;
                            if (bVar41) {
                              ppbStack_1c4 = ppbVar8;
                              FUN_0c688864(ppbVar29,(int)ppbRam2013db68 << 2);
                              ppbVar15 = ppbRam2013db64;
                              ppbVar8 = ppbStack_1c4;
                            }
                            ppbStack_1c4 = (byte **)((int)ppbVar30 << 2);
                            ppbVar31 = (byte **)0x0;
                            ppbVar35 = ppbVar25;
                            ppbRam2013db68 = ppbVar24;
                            goto LAB_0c9754fe;
                          }
                        }
LAB_0c975a5a:
                        cVar42 = SBORROW4((int)ppbVar35,0x40000000);
                        cVar40 = (int)(ppbVar35 + -0x10000000) < 0;
                        if ((byte **)0x3fffffff < ppbVar35) goto LAB_0c977512;
                      }
                      else {
                        if ((byte **)0x1 < ppbVar29) {
                          ppbVar15 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                          ppbVar25 = (byte **)(1 << ((uint)ppbVar15 & 0xff));
                          ppbVar35 = ppbVar24;
                          if (ppbVar24 < ppbVar25) goto LAB_0c975b42;
                          goto LAB_0c975a5a;
                        }
                        ppbVar25 = ppbVar35;
                        if (ppbVar29 <= ppbVar24) goto LAB_0c976466;
                        ppbVar35 = (byte **)0x1;
                      }
                      ppbStack_1c4 = ppbVar8;
                      ppbVar24 = (byte **)FUN_0c689664((int)ppbVar35 * 4);
                      ppbVar15 = ppbRam2013db64;
                      bVar41 = ppbRam2013db64 != (byte **)0x0;
                      ppbRam2013db64 = ppbVar24;
                      if (bVar41) {
                        FUN_0c688864(ppbVar15,(int)ppbRam2013db68 << 2);
                      }
                      pbVar12 = (byte *)0x0;
                      ppbRam2013db68 = ppbVar35;
                      *ppbRam2013db64 = (byte *)0x0;
                      ppbVar8 = ppbStack_1c4;
                      if (ppbVar35 == (byte **)0x1) {
                        if (ppbRam2013db6c != (byte **)0x0) {
                          ppbVar15 = (byte **)ppbRam2013db6c[1];
                          goto LAB_0c977290;
                        }
                      }
                      else {
                        iVar2 = 4;
                        do {
                          pbVar12 = (byte *)((int)ppbRam2013db64 + iVar2);
                          pbVar12[0] = 0;
                          ppbVar24 = ppbRam2013db6c;
                          pbVar12[1] = 0;
                          pbVar12[2] = 0;
                          pbVar12[3] = 0;
                          iVar2 = iVar2 + 4;
                        } while ((int)ppbVar35 * 4 != iVar2);
                        if (ppbRam2013db6c != (byte **)0x0) {
                          pbVar12 = (byte *)((int)ppbVar35 + -1);
                          ppbVar15 = (byte **)ppbRam2013db6c[1];
                          if (((uint)pbVar12 & (uint)ppbVar35) != 0) {
                            if (ppbVar35 <= ppbVar15) {
                              ppbVar15 = (byte **)((int)ppbVar15 -
                                                  (int)ppbVar35 * ((uint)ppbVar15 / (uint)ppbVar35))
                              ;
                            }
                            ppbRam2013db64[(int)ppbVar15] = (byte *)0x2013db6c;
                            ppbVar31 = (byte **)*ppbVar24;
joined_r0x0c975ae2:
                            in_r12 = ppbStack_1c4;
                            if (ppbVar31 != (byte **)0x0) {
                              do {
                                ppbVar29 = (byte **)ppbVar31[1];
                                if (ppbVar35 <= ppbVar29) {
                                  ppbVar29 = (byte **)((int)ppbVar29 -
                                                      (int)ppbVar35 *
                                                      ((uint)ppbVar29 / (uint)ppbVar35));
                                }
                                if (ppbVar29 != ppbVar15) {
                                  if (ppbRam2013db64[(int)ppbVar29] != (byte *)0x0)
                                  goto code_r0x0c975af4;
                                  ppbRam2013db64[(int)ppbVar29] = (byte *)ppbVar24;
                                }
                                ppbVar25 = (byte **)*ppbVar31;
                                ppbVar24 = ppbVar31;
                                ppbVar31 = ppbVar25;
                                ppbVar15 = ppbVar29;
                                if (ppbVar25 == (byte **)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c9756ac;
                          }
LAB_0c977290:
                          ppbVar24 = ppbRam2013db6c;
                          ppbRam2013db64[(int)((uint)ppbVar15 & (uint)pbVar12)] = (byte *)0x2013db6c
                          ;
                          in_r12 = (byte **)((uint)ppbVar15 & (uint)pbVar12);
                          ppbVar15 = (byte **)*ppbVar24;
                          while (ppbVar31 = ppbVar15, ppbVar31 != (byte **)0x0) {
                            ppbVar15 = (byte **)((uint)ppbVar31[1] & (uint)pbVar12);
                            if (ppbVar15 != in_r12) {
                              if (ppbRam2013db64[(int)ppbVar15] == (byte *)0x0) {
                                ppbRam2013db64[(int)ppbVar15] = (byte *)ppbVar24;
                              }
                              else {
                                *ppbVar24 = *ppbVar31;
                                *ppbVar31 = *(byte **)ppbRam2013db64[(int)ppbVar15];
                                *(byte ***)ppbRam2013db64[(int)ppbVar15] = ppbVar31;
                                ppbVar31 = ppbVar24;
                                ppbVar15 = in_r12;
                              }
                            }
                            in_r12 = ppbVar15;
                            ppbVar24 = ppbVar31;
                            ppbVar15 = (byte **)*ppbVar31;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c9756ac:
                ppbVar31 = ppbRam2013db68;
                ppbVar15 = ppbRam2013db64;
                if (((uint)((int)ppbRam2013db68 + -1) & (uint)ppbRam2013db68) == 0) {
                  ppbVar30 = (byte **)((uint)ppbVar30 & (uint)((int)ppbRam2013db68 + -1));
LAB_0c9759d2:
                  ppbStack_1c4 = (byte **)((int)ppbVar30 << 2);
                  goto LAB_0c9754fe;
                }
                if (ppbVar30 < ppbRam2013db68) goto LAB_0c9759d2;
                iVar2 = (int)ppbVar30 -
                        (int)ppbRam2013db68 * ((uint)ppbVar30 / (uint)ppbRam2013db68);
                ppbStack_1c4 = (byte **)(iVar2 * 4);
                pbVar12 = ppbRam2013db64[iVar2];
                if (pbVar12 != (byte *)0x0) goto LAB_0c975506;
LAB_0c9756d2:
                *ppbVar37 = (byte *)ppbRam2013db6c;
                pbVar12 = (byte *)((int)ppbVar15 + (int)ppbStack_1c4);
                ppbRam2013db6c = ppbVar37;
                pbVar12[0] = 0x6c;
                pbVar12[1] = 0xdb;
                pbVar12[2] = 0x13;
                pbVar12[3] = 0x20;
                if (*ppbVar37 != (byte *)0x0) {
                  ppbVar15 = *(byte ***)(*ppbVar37 + 4);
                  if (((uint)ppbVar31 & (uint)((int)ppbVar31 + -1)) == 0) {
                    ppbVar15 = (byte **)((uint)ppbVar15 & (uint)((int)ppbVar31 + -1));
                  }
                  else if (ppbVar31 <= ppbVar15) {
                    ppbVar15 = (byte **)((int)ppbVar15 -
                                        (int)ppbVar31 * ((uint)ppbVar15 / (uint)ppbVar31));
                  }
                  ppbRam2013db64[(int)ppbVar15] = (byte *)ppbVar37;
                }
              }
              uRam2013db70 = uRam2013db70 + 1;
LAB_0c97551a:
              ppbStack_1c8 = ppbStack_1c8 + 5;
              ppbVar37 = ppbVar8 + 5;
              if (ppbStack_1c8 == (byte **)auStack_140) goto LAB_0c975060;
              ppbVar15 = ppbVar37;
              if ((int)((uint)*(byte *)((int)ppbVar8 + 0x13) << 0x1f) < 0) goto LAB_0c9753a0;
LAB_0c975538:
              uVar18 = (uint)(*(byte *)ppbStack_1c8 >> 1);
              ppbVar8 = ppbVar15;
              uVar33 = uVar18;
              if (3 < uVar18) goto LAB_0c9753b0;
LAB_0c97554c:
              uVar6 = uVar33;
              ppbVar24 = ppbVar15;
              uVar18 = uVar33;
              if (uVar33 != 2) goto LAB_0c9753e6;
LAB_0c975558:
              uVar6 = uVar6 ^ (uint)*(byte *)((int)ppbVar24 + 1) << 8;
            } while( true );
          }
        }
        ppbStack_1c4 = (byte **)auStack_140;
LAB_0c975102:
        ppbVar24 = (byte **)*ppbStack_1c4;
        ppbVar30 = ppbRam2013db7c;
        ppbVar37 = ppbStack_1c4;
        do {
          ppbVar37 = ppbVar37 + 7;
          ppbVar35 = ppbVar30;
          ppbRam2013db7c = ppbVar30;
          if (ppbVar30 != (byte **)0x0) {
            pbVar12 = (byte *)((int)ppbVar30 + -1);
            ppbVar15 = (byte **)((uint)ppbVar30 & (uint)pbVar12);
            if (ppbVar15 == (byte **)0x0) {
              ppbVar8 = (byte **)((uint)ppbVar24 & (uint)pbVar12);
            }
            else {
              ppbVar8 = ppbVar24;
              if (ppbVar30 <= ppbVar24) {
                ppbVar8 = (byte **)((int)ppbVar24 -
                                   (int)ppbVar30 * ((uint)ppbVar24 / (uint)ppbVar30));
              }
            }
            ppbVar35 = (byte **)((int)ppbVar8 << 2);
            if ((ppbRam2013db78[(int)ppbVar8] != (byte *)0x0) &&
               (piVar17 = *(int **)ppbRam2013db78[(int)ppbVar8], piVar17 != (int *)0x0)) {
              if (ppbVar15 == (byte **)0x0) {
                do {
                  if (ppbVar24 == (byte **)piVar17[1]) {
                    ppbVar15 = (byte **)piVar17[2];
                    if (ppbVar24 == ppbVar15) goto joined_r0x0c97523c;
                  }
                  else {
                    ppbVar15 = (byte **)((uint)piVar17[1] & (uint)pbVar12);
                    if (ppbVar8 != ppbVar15) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
              else {
                do {
                  ppbVar15 = (byte **)piVar17[1];
                  if (ppbVar24 == ppbVar15) {
                    ppbVar15 = (byte **)piVar17[2];
                    if (ppbVar24 == ppbVar15) goto joined_r0x0c97523c;
                  }
                  else {
                    if (ppbVar30 <= ppbVar15) {
                      ppbVar15 = (byte **)((int)ppbVar15 -
                                          (int)ppbVar30 * ((uint)ppbVar15 / (uint)ppbVar30));
                    }
                    if (ppbVar8 != ppbVar15) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
            }
          }
          ppbVar31 = (byte **)FUN_0c689664(0x24);
          ppbVar8 = ppbVar31 + 2;
          if (ppbVar8 != (byte **)0x0) {
            pbVar3 = ppbVar37[-5];
            ppbVar31[2] = ppbVar37[-7];
            pbVar12 = ppbVar37[-6];
            ppbVar31[4] = pbVar3;
            bVar1 = *(byte *)(ppbVar37 + -4);
            ppbVar31[3] = pbVar12;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              ppbVar15 = (byte **)ppbVar37[-3];
              ppbStack_1c4 = (byte **)ppbVar37[-2];
              if (ppbVar15 < (byte **)0xb) {
                *(byte *)(ppbVar31 + 5) = (byte)((int)ppbVar15 << 1);
                pbVar12 = (byte *)((int)ppbVar31 + 0x15);
                ppbStack_1c8 = ppbVar8;
              }
              else {
                cVar42 = SCARRY4((int)ppbVar15,0x11);
                cVar40 = (int)((int)ppbVar15 + 0x11) < 0;
                ppbStack_1d0 = ppbVar8;
                if ((byte **)0xffffffef < ppbVar15) goto LAB_0c977512;
                ppbStack_1c8 = (byte **)((uint)(ppbVar15 + 4) & 0xfffffff0);
                ppbStack_1cc = ppbVar15;
                pbVar12 = (byte *)FUN_0c689664(ppbStack_1c8);
                ppbStack_1d0[4] = (byte *)ppbStack_1cc;
                ppbStack_1d0[5] = pbVar12;
                ppbStack_1d0[3] = (byte *)((uint)ppbStack_1c8 | 1);
                ppbVar15 = ppbStack_1cc;
                ppbStack_1c8 = ppbStack_1d0;
              }
              func_0x0ca00680(pbVar12,ppbStack_1c4,(byte *)((int)ppbVar15 + 1));
              ppbVar8 = ppbStack_1c8;
            }
            else {
              in_r12 = ppbVar31 + 5;
              pbVar12 = ppbVar37[-3];
              pbVar3 = ppbVar37[-2];
              *in_r12 = ppbVar37[-4];
              ppbVar31[6] = pbVar12;
              ppbVar31[7] = pbVar3;
            }
            ppbVar15 = (byte **)(uint)*(byte *)(ppbVar37 + -1);
            *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar37 + -1);
          }
          fVar43 = fRam2013db88;
          fVar45 = (float)(uRam2013db84 + 1);
          fVar44 = (float)ppbVar30 * fRam2013db88;
          ppbVar31[1] = (byte *)ppbVar24;
          *ppbVar31 = (byte *)0x0;
          if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
            ppbVar8 = ppbRam2013db78;
            ppbVar29 = ppbVar35;
            if (ppbVar30 == (byte **)0x0) {
              ppbVar8 = (byte **)0x1;
              goto LAB_0c975712;
            }
LAB_0c9751f2:
            pbVar12 = *(byte **)((int)ppbVar8 + (int)ppbVar29);
            if (pbVar12 == (byte *)0x0) goto LAB_0c975836;
LAB_0c9751fc:
            ppbVar15 = *(byte ***)pbVar12;
            *ppbVar31 = (byte *)ppbVar15;
            *(byte ***)pbVar12 = ppbVar31;
          }
          else {
            ppbVar8 = (byte **)((int)ppbVar30 * 2);
            if (ppbVar30 < (byte **)0x3) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
            else if (((uint)((int)ppbVar30 + -1) & (uint)ppbVar30) != 0) {
              ppbVar8 = (byte **)((int)ppbVar8 + 1);
            }
LAB_0c975712:
            fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppbVar35 < ppbVar8) {
              ppbVar35 = ppbVar8;
            }
            if (ppbVar35 == (byte **)0x1) {
              if ((byte **)0x1 < ppbRam2013db7c) {
                ppbVar35 = (byte **)0x2;
                goto LAB_0c975ca2;
              }
              ppbVar15 = (byte **)FUN_0c689664(8);
              if (ppbRam2013db78 != (byte **)0x0) {
                ppbVar35 = (byte **)0x2;
                ppbVar8 = ppbRam2013db78;
                ppbRam2013db78 = ppbVar15;
                goto LAB_0c975760;
              }
              ppbRam2013db78 = ppbVar15;
              *ppbVar15 = (byte *)0x0;
              ppbVar35 = (byte **)0x2;
              ppbRam2013db7c = (byte **)0x2;
LAB_0c97577e:
              iVar2 = 4;
              do {
                ppbVar15 = ppbRam2013db78;
                pbVar12 = (byte *)((int)ppbRam2013db78 + iVar2);
                pbVar12[0] = 0;
                ppbVar8 = ppbRam2013db80;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)ppbVar35 * 4);
              if (ppbRam2013db80 != (byte **)0x0) {
                ppbVar15 = (byte **)((int)ppbVar35 + -1);
                ppbVar30 = (byte **)ppbRam2013db80[1];
                if (((uint)ppbVar15 & (uint)ppbVar35) != 0) {
                  if (ppbVar35 <= ppbVar30) {
                    ppbVar30 = (byte **)((int)ppbVar30 -
                                        (int)ppbVar35 * ((uint)ppbVar30 / (uint)ppbVar35));
                  }
                  ppbVar15 = (byte **)0x2013db80;
                  ppbRam2013db78[(int)ppbVar30] = (byte *)0x2013db80;
                  ppbVar29 = (byte **)*ppbVar8;
joined_r0x0c9757bc:
                  in_r12 = ppbVar24;
                  if (ppbVar29 != (byte **)0x0) {
                    do {
                      ppbVar25 = ppbRam2013db78;
                      ppbVar32 = (byte **)ppbVar29[1];
                      if (ppbVar35 <= ppbVar32) {
                        ppbVar15 = (byte **)((uint)ppbVar32 / (uint)ppbVar35);
                        ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar35 * (int)ppbVar15);
                      }
                      if (ppbVar32 != ppbVar30) {
                        if (ppbRam2013db78[(int)ppbVar32] != (byte *)0x0) goto code_r0x0c9757ce;
                        ppbRam2013db78[(int)ppbVar32] = (byte *)ppbVar8;
                        ppbVar15 = ppbVar25;
                      }
                      ppbVar25 = (byte **)*ppbVar29;
                      ppbVar30 = ppbVar32;
                      ppbVar8 = ppbVar29;
                      ppbVar29 = ppbVar25;
                      if (ppbVar25 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c97580e;
                }
LAB_0c9762d4:
                ppbVar8 = ppbRam2013db80;
                ppbRam2013db78[(uint)ppbVar30 & (uint)ppbVar15] = (byte *)0x2013db80;
                in_r12 = (byte **)*ppbVar8;
                uVar33 = (uint)ppbVar30 & (uint)ppbVar15;
                ppbVar30 = in_r12;
                ppbVar35 = ppbRam2013db78;
                while (ppbVar29 = ppbVar30, ppbRam2013db78 = ppbVar35, ppbVar29 != (byte **)0x0) {
                  uVar18 = (uint)ppbVar29[1] & (uint)ppbVar15;
                  if (uVar18 != uVar33) {
                    if (ppbVar35[uVar18] == (byte *)0x0) {
                      ppbVar35[uVar18] = (byte *)ppbVar8;
                      in_r12 = ppbVar35;
                    }
                    else {
                      *ppbVar8 = *ppbVar29;
                      in_r12 = (byte **)ppbRam2013db78[uVar18];
                      *ppbVar29 = *in_r12;
                      *(byte ***)ppbRam2013db78[uVar18] = ppbVar29;
                      uVar18 = uVar33;
                      ppbVar29 = ppbVar8;
                    }
                  }
                  uVar33 = uVar18;
                  ppbVar35 = ppbRam2013db78;
                  ppbVar8 = ppbVar29;
                  ppbVar30 = (byte **)*ppbVar29;
                }
              }
            }
            else {
              ppbVar8 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar35) != 0) {
                ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
              }
              if (ppbRam2013db7c < ppbVar35) {
                cVar42 = SBORROW4((int)ppbVar35,0x40000000);
                cVar40 = (int)(ppbVar35 + -0x10000000) < 0;
                ppbVar30 = ppbRam2013db7c;
                if ((byte **)0x3fffffff < ppbVar35) goto LAB_0c977512;
                ppbVar15 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
                bVar41 = ppbRam2013db78 != (byte **)0x0;
                ppbVar8 = ppbRam2013db78;
                ppbRam2013db78 = ppbVar15;
                if (bVar41) {
LAB_0c975760:
                  FUN_0c688864(ppbVar8,(int)ppbRam2013db7c << 2);
                }
                ppbVar15 = (byte **)0x0;
                ppbRam2013db7c = ppbVar35;
                *ppbRam2013db78 = (byte *)0x0;
                if (ppbVar35 != (byte **)0x1) goto LAB_0c97577e;
                if (ppbRam2013db80 != (byte **)0x0) {
                  ppbVar15 = (byte **)0x0;
                  ppbVar30 = (byte **)ppbRam2013db80[1];
                  goto LAB_0c9762d4;
                }
              }
              else {
LAB_0c975ca2:
                ppbVar30 = ppbRam2013db7c;
                if (ppbVar35 < ppbRam2013db7c) {
                  fVar43 = (float)FPRoundInt((float)uRam2013db84 / fRam2013db88,0x20,1,0);
                  ppbVar29 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
                  ppbVar8 = ppbVar35;
                  if ((ppbRam2013db7c < (byte **)0x3) ||
                     (((uint)((int)ppbRam2013db7c + -1) & (uint)ppbRam2013db7c) != 0)) {
                    ppbVar29 = (byte **)FUN_0c14b6ec();
                    if (ppbVar35 < ppbVar29) {
LAB_0c975dd0:
                      ppbVar8 = ppbVar29;
                      if (ppbVar30 <= ppbVar29) goto LAB_0c97580e;
                    }
                    else {
LAB_0c9764d8:
                      ppbVar29 = ppbRam2013db78;
                      if (ppbVar35 == (byte **)0x0) {
                        if (ppbRam2013db78 == (byte **)0x0) {
                          ppbVar8 = (byte **)0x0;
                          ppbRam2013db78 = ppbVar35;
                        }
                        else {
                          ppbRam2013db78 = ppbVar35;
                          FUN_0c688864(ppbVar29,(int)ppbRam2013db7c << 2);
                          ppbVar8 = ppbRam2013db78;
                        }
                        ppbVar30 = (byte **)0x0;
                        ppbVar29 = (byte **)((int)ppbVar24 << 2);
                        ppbRam2013db7c = ppbVar35;
                        goto LAB_0c9751f2;
                      }
                    }
LAB_0c975ce8:
                    cVar42 = SBORROW4((int)ppbVar8,0x40000000);
                    cVar40 = (int)(ppbVar8 + -0x10000000) < 0;
                    if ((byte **)0x3fffffff < ppbVar8) goto LAB_0c977512;
                  }
                  else {
                    if ((byte **)0x1 < ppbVar29) {
                      ppbVar15 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar29 + -1)));
                      ppbVar29 = (byte **)(1 << ((uint)ppbVar15 & 0xff));
                      if (ppbVar35 < ppbVar29) goto LAB_0c975dd0;
                      goto LAB_0c975ce8;
                    }
                    if (ppbVar29 <= ppbVar35) goto LAB_0c9764d8;
                    ppbVar8 = (byte **)0x1;
                  }
                  ppbStack_1c4 = ppbVar8;
                  ppbVar35 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
                  ppbVar15 = ppbRam2013db78;
                  bVar41 = ppbRam2013db78 != (byte **)0x0;
                  ppbRam2013db78 = ppbVar35;
                  if (bVar41) {
                    FUN_0c688864(ppbVar15,(int)ppbRam2013db7c << 2);
                  }
                  ppbVar15 = (byte **)0x0;
                  ppbRam2013db7c = ppbStack_1c4;
                  *ppbRam2013db78 = (byte *)0x0;
                  if (ppbStack_1c4 == (byte **)0x1) {
                    if (ppbRam2013db80 != (byte **)0x0) {
                      ppbVar35 = (byte **)ppbRam2013db80[1];
                      goto LAB_0c9772f8;
                    }
                  }
                  else {
                    iVar2 = 4;
                    do {
                      pbVar12 = (byte *)((int)ppbRam2013db78 + iVar2);
                      pbVar12[0] = 0;
                      ppbVar30 = ppbRam2013db80;
                      ppbVar29 = ppbRam2013db78;
                      pbVar12[1] = 0;
                      pbVar12[2] = 0;
                      pbVar12[3] = 0;
                      iVar2 = iVar2 + 4;
                    } while ((int)ppbVar8 * 4 - iVar2 != 0);
                    if (ppbRam2013db80 != (byte **)0x0) {
                      ppbVar15 = (byte **)((int)ppbStack_1c4 + -1);
                      ppbVar35 = (byte **)ppbRam2013db80[1];
                      if (((uint)ppbVar15 & (uint)ppbStack_1c4) != 0) {
                        if (ppbStack_1c4 <= ppbVar35) {
                          ppbVar35 = (byte **)((int)ppbVar35 -
                                              (int)ppbStack_1c4 *
                                              ((uint)ppbVar35 / (uint)ppbStack_1c4));
                        }
                        ppbRam2013db78[(int)ppbVar35] = (byte *)0x2013db80;
                        in_r12 = (byte **)*ppbVar30;
                        ppbVar8 = in_r12;
                        ppbVar15 = ppbVar29;
joined_r0x0c975d6c:
                        if (ppbVar8 != (byte **)0x0) {
                          do {
                            ppbVar29 = ppbRam2013db78;
                            ppbVar15 = (byte **)ppbVar8[1];
                            if (ppbStack_1c4 <= ppbVar15) {
                              in_r12 = (byte **)((uint)ppbVar15 / (uint)ppbStack_1c4);
                              ppbVar15 = (byte **)((int)ppbVar15 - (int)ppbStack_1c4 * (int)in_r12);
                            }
                            if (ppbVar15 != ppbVar35) {
                              if (ppbRam2013db78[(int)ppbVar15] != (byte *)0x0)
                              goto code_r0x0c975d84;
                              ppbRam2013db78[(int)ppbVar15] = (byte *)ppbVar30;
                              in_r12 = ppbVar29;
                            }
                            ppbVar29 = (byte **)*ppbVar8;
                            ppbVar30 = ppbVar8;
                            ppbVar8 = ppbVar29;
                            ppbVar35 = ppbVar15;
                            if (ppbVar29 == (byte **)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c97580e;
                      }
LAB_0c9772f8:
                      ppbVar8 = ppbRam2013db80;
                      ppbRam2013db78[(uint)ppbVar35 & (uint)ppbVar15] = (byte *)0x2013db80;
                      in_r12 = (byte **)*ppbVar8;
                      uVar33 = (uint)ppbVar35 & (uint)ppbVar15;
                      ppbVar30 = in_r12;
                      ppbVar35 = ppbRam2013db78;
                      while (ppbVar29 = ppbVar30, ppbRam2013db78 = ppbVar35,
                            ppbVar29 != (byte **)0x0) {
                        uVar18 = (uint)ppbVar29[1] & (uint)ppbVar15;
                        if (uVar33 != uVar18) {
                          if (ppbVar35[uVar18] == (byte *)0x0) {
                            ppbVar35[uVar18] = (byte *)ppbVar8;
                            in_r12 = ppbVar35;
                          }
                          else {
                            *ppbVar8 = *ppbVar29;
                            in_r12 = (byte **)ppbRam2013db78[uVar18];
                            *ppbVar29 = *in_r12;
                            *(byte ***)ppbRam2013db78[uVar18] = ppbVar29;
                            ppbVar29 = ppbVar8;
                            uVar18 = uVar33;
                          }
                        }
                        uVar33 = uVar18;
                        ppbVar35 = ppbRam2013db78;
                        ppbVar8 = ppbVar29;
                        ppbVar30 = (byte **)*ppbVar29;
                      }
                    }
                  }
                }
              }
            }
LAB_0c97580e:
            ppbVar30 = ppbRam2013db7c;
            ppbVar8 = ppbRam2013db78;
            if (((uint)((int)ppbRam2013db7c + -1) & (uint)ppbRam2013db7c) == 0) {
              ppbVar24 = (byte **)((uint)ppbVar24 & (uint)((int)ppbRam2013db7c + -1));
LAB_0c9759fc:
              ppbVar29 = (byte **)((int)ppbVar24 << 2);
              goto LAB_0c9751f2;
            }
            if (ppbVar24 < ppbRam2013db7c) goto LAB_0c9759fc;
            iVar2 = (int)ppbVar24 - (int)ppbRam2013db7c * ((uint)ppbVar24 / (uint)ppbRam2013db7c);
            ppbVar29 = (byte **)(iVar2 * 4);
            pbVar12 = ppbRam2013db78[iVar2];
            if (pbVar12 != (byte *)0x0) goto LAB_0c9751fc;
LAB_0c975836:
            ppbVar24 = ppbVar31;
            *ppbVar31 = (byte *)ppbRam2013db80;
            ppbRam2013db80 = ppbVar24;
            pbVar12 = (byte *)((int)ppbVar8 + (int)ppbVar29);
            pbVar12[0] = 0x80;
            ppbVar24 = ppbRam2013db78;
            pbVar12[1] = 0xdb;
            pbVar12[2] = 0x13;
            pbVar12[3] = 0x20;
            if (*ppbVar31 != (byte *)0x0) {
              ppbVar15 = *(byte ***)(*ppbVar31 + 4);
              if (((uint)ppbVar30 & (uint)((int)ppbVar30 + -1)) == 0) {
                ppbVar15 = (byte **)((uint)ppbVar15 & (uint)((int)ppbVar30 + -1));
              }
              else if (ppbVar30 <= ppbVar15) {
                ppbVar15 = (byte **)((int)ppbVar15 -
                                    (int)ppbVar30 * ((uint)ppbVar15 / (uint)ppbVar30));
              }
              ppbRam2013db78[(int)ppbVar15] = (byte *)ppbVar31;
              ppbVar15 = ppbVar24;
            }
          }
          uRam2013db84 = uRam2013db84 + 1;
joined_r0x0c97523c:
          if (ppbVar37 == &pbStack_98) goto LAB_0c974ad2;
          ppbVar24 = (byte **)*ppbVar37;
          ppbVar30 = ppbRam2013db7c;
        } while( true );
      }
      uStack_40 = (byte *)*puVar38;
      pbStack_3c = (byte *)puVar38[1];
      pbStack_38 = (byte *)puVar38[2];
      ppbVar15 = &pbStack_48;
LAB_0c973d6e:
      iStack_2c = iStack_44;
      pbStack_30 = pbStack_48;
      if (iStack_44 == 0) {
        ppbStack_34 = &pbStack_30;
        if (((uint)uStack_40 & 1) != 0) goto LAB_0c973d9a;
LAB_0c974414:
        pbStack_54 = (byte *)((int)&uStack_40 + 1);
        pbVar39 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
      }
      else {
        *(byte ***)(pbStack_48 + 8) = &pbStack_30;
        pbStack_48 = (byte *)0x0;
        iStack_44 = 0;
        ppbStack_4c = &pbStack_48;
        ppbStack_34 = ppbVar15;
        if (((uint)uStack_40 & 1) == 0) goto LAB_0c974414;
LAB_0c973d9a:
        pbStack_54 = pbStack_38;
        pbVar39 = pbStack_3c;
      }
      ppbStack_68 = &pbStack_30;
      pbVar4 = pbVar39;
      pbVar14 = pbVar39;
      pbVar11 = pbStack_54;
      if ((byte *)0x3 < pbVar39) {
        pbVar4 = pbStack_54;
        do {
          pbVar11 = pbVar4 + 4;
          pbVar14 = (byte *)((*(int *)pbVar4 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                            (int)pbVar14 * 0x5bd1e995);
          pbVar4 = pbVar11;
        } while (pbVar11 != pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4);
        pbVar4 = (byte *)((uint)pbVar39 & 3);
        pbVar11 = pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4;
      }
      if (pbVar4 == (byte *)0x2) {
LAB_0c974460:
        pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar11[1] << 8);
LAB_0c973dee:
        pbVar14 = (byte *)(((uint)*pbVar11 ^ (uint)pbVar14) * 0x5bd1e995);
      }
      else {
        if (pbVar4 == (byte *)0x3) {
          pbVar14 = (byte *)((uint)pbVar14 ^ (uint)pbVar11[2] << 0x10);
          goto LAB_0c974460;
        }
        if (pbVar4 == (byte *)0x1) goto LAB_0c973dee;
      }
      pbVar4 = *(byte **)(pbVar12 + 4);
      uVar33 = ((uint)pbVar14 ^ (uint)pbVar14 >> 0xd) * 0x5bd1e995;
      pbVar14 = (byte *)(uVar33 ^ uVar33 >> 0xf);
      if (pbVar4 == (byte *)0x0) {
        puStack_60 = (uint *)0x0;
      }
      else {
        pbVar11 = pbVar4 + -1;
        pbStack_64 = (byte *)((uint)pbVar4 & (uint)pbVar11);
        if (pbStack_64 == (byte *)0x0) {
          pbVar3 = (byte *)((uint)pbVar14 & (uint)pbVar11);
        }
        else {
          pbVar3 = pbVar14;
          if (pbVar4 <= pbVar14) {
            pbVar3 = pbVar14 + -((int)pbVar4 * ((uint)pbVar14 / (uint)pbVar4));
          }
        }
        puStack_60 = (uint *)((int)pbVar3 << 2);
        piVar17 = *(int **)(*(int *)pbVar12 + (int)pbVar3 * 4);
        if (piVar17 != (int *)0x0) {
          for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            pbVar7 = (byte *)piVar17[1];
            pbStack_5c = pbVar12;
            if (pbVar14 == pbVar7) {
LAB_0c973e64:
              uVar33 = (uint)*(byte *)(piVar17 + 2);
              in_r12 = (byte **)(piVar17 + 2);
              if ((int)(uVar33 << 0x1f) < 0) goto LAB_0c973e70;
LAB_0c9743cc:
              if (pbVar39 == (byte *)(uVar33 >> 1)) {
                if (pbVar39 == (byte *)0x0) goto LAB_0c973f28;
                pbVar7 = pbStack_54 + -1;
                ppbVar15 = in_r12;
                while( true ) {
                  ppbVar15 = (byte **)((int)ppbVar15 + 1);
                  pbVar7 = pbVar7 + 1;
                  if (*(byte *)ppbVar15 != *pbVar7) break;
                  if ((byte *)((int)in_r12 + ((uVar33 >> 1) - (int)ppbVar15)) == (byte *)0x0)
                  goto LAB_0c973f28;
                }
              }
            }
            else {
              if (pbStack_64 != (byte *)0x0) {
                do {
                  if (pbVar4 <= pbVar7) {
                    pbVar7 = pbVar7 + -((int)pbVar4 * ((uint)pbVar7 / (uint)pbVar4));
                  }
                  if ((pbVar3 != pbVar7) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c973e92;
                  pbVar7 = (byte *)piVar17[1];
                } while (pbVar14 != pbVar7);
                goto LAB_0c973e64;
              }
              do {
                if ((pbVar3 != (byte *)((uint)pbVar7 & (uint)pbVar11)) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c973e92;
                pbVar7 = (byte *)piVar17[1];
              } while (pbVar14 != pbVar7);
              uVar33 = (uint)*(byte *)(piVar17 + 2);
              in_r12 = (byte **)(piVar17 + 2);
              if (-1 < (int)(uVar33 << 0x1f)) goto LAB_0c9743cc;
LAB_0c973e70:
              if ((in_r12[1] == pbVar39) &&
                 (iVar2 = FUN_0c130b48(in_r12[2],pbStack_54,pbVar39), pbVar12 = pbStack_5c,
                 iVar2 == 0)) goto LAB_0c973f28;
            }
            pbVar12 = pbStack_5c;
          }
        }
      }
LAB_0c973e92:
      piVar17 = (int *)FUN_0c689664(0x20);
      pbVar39 = uStack_40;
      if ((uint *)(piVar17 + 2) != (uint *)0x0) {
        in_r12 = (byte **)&uStack_40;
        piVar17[5] = (int)ppbStack_34;
        piVar17[6] = (int)pbStack_30;
        piVar17[7] = iStack_2c;
        uStack_40 = (byte *)0x0;
        piVar17[2] = (int)pbVar39;
        piVar17[3] = (int)pbStack_3c;
        piVar17[4] = (int)pbStack_38;
        pbStack_3c = (byte *)0x0;
        pbStack_38 = (byte *)0x0;
        pbVar3 = pbStack_30;
        if (iStack_2c == 0) {
          piVar17[5] = (int)(piVar17 + 6);
        }
        else {
          *(int **)(pbStack_30 + 8) = piVar17 + 6;
          ppbStack_34 = ppbStack_68;
          iStack_2c = 0;
          pbStack_30 = (byte *)0x0;
        }
      }
      fVar43 = *(float *)(pbVar12 + 0x10);
      fVar45 = (float)(*(int *)(pbVar12 + 0xc) + 1);
      fVar44 = (float)pbVar4 * fVar43;
      piVar17[1] = (int)pbVar14;
      *piVar17 = 0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        if (pbVar4 == (byte *)0x0) {
          pbVar11 = (byte *)0x1;
          goto LAB_0c974478;
        }
        iVar2 = *(int *)pbVar12;
      }
      else {
        pbVar11 = (byte *)((int)pbVar4 * 2);
        if (pbVar4 < (byte *)0x3) {
          pbVar11 = pbVar11 + 1;
        }
        else if (((uint)(pbVar4 + -1) & (uint)pbVar4) != 0) {
          pbVar11 = pbVar11 + 1;
        }
LAB_0c974478:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        pbVar39 = (byte *)((uint)(0.0 < fVar43) * (int)fVar43);
        if (pbVar39 < pbVar11) {
          pbVar39 = pbVar11;
        }
        if (pbVar39 == (byte *)0x1) {
          pbVar4 = *(byte **)(pbVar12 + 4);
          if ((byte *)0x1 < pbVar4) {
            pbVar39 = (byte *)0x2;
            goto LAB_0c9745a8;
          }
          puVar10 = (undefined4 *)FUN_0c689664(8);
          iVar2 = *(int *)pbVar12;
          *(undefined4 **)pbVar12 = puVar10;
          if (iVar2 != 0) {
            pbVar39 = (byte *)0x2;
LAB_0c9744c0:
            FUN_0c688864(iVar2,*(int *)(pbVar12 + 4) << 2);
            puVar10 = *(undefined4 **)pbVar12;
            goto LAB_0c9744ca;
          }
          pbVar39 = (byte *)0x2;
          *puVar10 = 0;
          pbVar12[4] = 2;
          pbVar12[5] = 0;
          pbVar12[6] = 0;
          pbVar12[7] = 0;
LAB_0c9744dc:
          iVar2 = 4;
          while( true ) {
            *(undefined4 *)((int)puVar10 + iVar2) = 0;
            iVar2 = iVar2 + 4;
            if ((int)pbVar39 * 4 == iVar2) break;
            puVar10 = *(undefined4 **)pbVar12;
          }
          ppbVar15 = *(byte ***)(pbVar12 + 8);
          if (ppbVar15 != (byte **)0x0) {
            pbVar3 = pbVar39 + -1;
            pbVar4 = ppbVar15[1];
            if (((uint)pbVar3 & (uint)pbVar39) == 0) {
LAB_0c9747c0:
              *(byte **)(*(int *)pbVar12 + ((uint)pbVar4 & (uint)pbVar3) * 4) = pbVar12 + 8;
              uVar33 = (uint)pbVar4 & (uint)pbVar3;
              ppbVar37 = (byte **)*ppbVar15;
              in_r12 = (byte **)*ppbVar15;
              while (ppbVar24 = ppbVar37, ppbVar24 != (byte **)0x0) {
                uVar18 = (uint)ppbVar24[1] & (uint)pbVar3;
                if (uVar18 != uVar33) {
                  if (*(int *)(*(int *)pbVar12 + uVar18 * 4) == 0) {
                    *(byte ***)(*(int *)pbVar12 + uVar18 * 4) = ppbVar15;
                  }
                  else {
                    *ppbVar15 = *ppbVar24;
                    *ppbVar24 = (byte *)**(undefined4 **)(*(int *)pbVar12 + uVar18 * 4);
                    **(undefined4 **)(*(int *)pbVar12 + uVar18 * 4) = ppbVar24;
                    uVar18 = uVar33;
                    ppbVar24 = ppbVar15;
                  }
                }
                uVar33 = uVar18;
                in_r12 = ppbVar24;
                ppbVar15 = ppbVar24;
                ppbVar37 = (byte **)*ppbVar24;
              }
            }
            else {
              if (pbVar39 <= pbVar4) {
                pbVar4 = pbVar4 + -((int)pbVar39 * ((uint)pbVar4 / (uint)pbVar39));
              }
              *(byte **)(*(int *)pbVar12 + (int)pbVar4 * 4) = pbVar12 + 8;
              in_r12 = (byte **)*ppbVar15;
              for (ppbVar37 = in_r12; ppbVar37 != (byte **)0x0; ppbVar37 = (byte **)*ppbVar37) {
                pbVar3 = ppbVar37[1];
                if (pbVar39 <= pbVar3) {
                  in_r12 = (byte **)((uint)pbVar3 / (uint)pbVar39);
                  pbVar3 = pbVar3 + -((int)pbVar39 * (int)in_r12);
                }
                if (pbVar3 != pbVar4) {
                  in_r12 = *(byte ***)pbVar12;
                  if (in_r12[(int)pbVar3] == (byte *)0x0) {
                    in_r12[(int)pbVar3] = (byte *)ppbVar15;
                  }
                  else {
                    *ppbVar15 = *ppbVar37;
                    in_r12 = *(byte ***)(*(int *)pbVar12 + (int)pbVar3 * 4);
                    *ppbVar37 = *in_r12;
                    **(undefined4 **)(*(int *)pbVar12 + (int)pbVar3 * 4) = ppbVar37;
                    pbVar3 = pbVar4;
                    ppbVar37 = ppbVar15;
                  }
                }
                ppbVar15 = ppbVar37;
                pbVar4 = pbVar3;
              }
            }
          }
LAB_0c97456e:
          pbVar4 = *(byte **)(pbVar12 + 4);
LAB_0c974572:
          iVar2 = *(int *)pbVar12;
          if (((uint)(pbVar4 + -1) & (uint)pbVar4) == 0) {
            pbVar14 = (byte *)((uint)pbVar14 & (uint)(pbVar4 + -1));
          }
          else if (pbVar4 <= pbVar14) {
            puStack_60 = (uint *)(((int)pbVar14 - (int)pbVar4 * ((uint)pbVar14 / (uint)pbVar4)) * 4)
            ;
            goto LAB_0c973f14;
          }
        }
        else {
          if (((uint)(pbVar39 + -1) & (uint)pbVar39) != 0) {
            pbVar39 = (byte *)FUN_0c14b6ec(pbVar39);
          }
          uVar46 = CONCAT44(pbStack_58,puVar38);
          pbVar4 = *(byte **)(pbVar12 + 4);
          if (pbVar4 < pbVar39) {
            if ((byte *)0x3fffffff < pbVar39) goto LAB_0c9748fa;
            puVar10 = (undefined4 *)FUN_0c689664((int)pbVar39 << 2);
            iVar2 = *(int *)pbVar12;
            *(undefined4 **)pbVar12 = puVar10;
            if (iVar2 != 0) goto LAB_0c9744c0;
LAB_0c9744ca:
            pbVar3 = (byte *)0x0;
            *(byte **)(pbVar12 + 4) = pbVar39;
            *puVar10 = 0;
            if (pbVar39 != (byte *)0x1) {
              puVar10 = *(undefined4 **)pbVar12;
              goto LAB_0c9744dc;
            }
            ppbVar15 = *(byte ***)(pbVar12 + 8);
            if (ppbVar15 != (byte **)0x0) {
              pbVar4 = ppbVar15[1];
              goto LAB_0c9747c0;
            }
            goto LAB_0c97456e;
          }
LAB_0c9745a8:
          if (pbVar4 <= pbVar39) goto LAB_0c974572;
          fVar43 = (float)FPRoundInt((float)*(uint *)(pbVar12 + 0xc) / *(float *)(pbVar12 + 0x10),
                                     0x20,1,0);
          pbVar11 = (byte *)((uint)(0.0 < fVar43) * (int)fVar43);
          pbVar3 = pbVar39;
          if (((byte *)0x2 < pbVar4) && (((uint)(pbVar4 + -1) & (uint)pbVar4) == 0)) {
            if ((byte *)0x1 < pbVar11) {
              pbVar11 = (byte *)(1 << (0x20U - LZCOUNT(pbVar11 + -1) & 0xff));
              if (pbVar39 < pbVar11) goto LAB_0c9745dc;
              goto LAB_0c9745e0;
            }
            if (pbVar11 <= pbVar39) goto LAB_0c97483e;
            pbVar3 = (byte *)0x1;
LAB_0c9745e8:
            puVar10 = (undefined4 *)FUN_0c689664((int)pbVar3 * 4);
            iVar2 = *(int *)pbVar12;
            *(undefined4 **)pbVar12 = puVar10;
            if (iVar2 == 0) {
              *(byte **)(pbVar12 + 4) = pbVar3;
            }
            else {
              FUN_0c688864(iVar2,*(int *)(pbVar12 + 4) << 2);
              puVar10 = *(undefined4 **)pbVar12;
              *(byte **)(pbVar12 + 4) = pbVar3;
            }
            *puVar10 = 0;
            if (pbVar3 == (byte *)0x1) {
              ppbVar15 = *(byte ***)(pbVar12 + 8);
              if (ppbVar15 != (byte **)0x0) {
                pbVar4 = (byte *)0x0;
                pbVar39 = ppbVar15[1];
LAB_0c974896:
                *(byte **)(*(int *)pbVar12 + ((uint)pbVar39 & (uint)pbVar4) * 4) = pbVar12 + 8;
                uVar33 = (uint)pbVar39 & (uint)pbVar4;
                ppbVar37 = (byte **)*ppbVar15;
                if ((byte **)*ppbVar15 == (byte **)0x0) {
                  in_r12 = (byte **)0x0;
                }
                else {
                  do {
                    uVar18 = (uint)ppbVar37[1] & (uint)pbVar4;
                    if (uVar18 != uVar33) {
                      if (*(int *)(*(int *)pbVar12 + uVar18 * 4) == 0) {
                        *(byte ***)(*(int *)pbVar12 + uVar18 * 4) = ppbVar15;
                      }
                      else {
                        *ppbVar15 = *ppbVar37;
                        *ppbVar37 = (byte *)**(undefined4 **)(*(int *)pbVar12 + uVar18 * 4);
                        **(undefined4 **)(*(int *)pbVar12 + uVar18 * 4) = ppbVar37;
                        uVar18 = uVar33;
                        ppbVar37 = ppbVar15;
                      }
                    }
                    in_r12 = (byte **)*ppbVar37;
                    uVar33 = uVar18;
                    ppbVar15 = ppbVar37;
                    ppbVar37 = in_r12;
                  } while (in_r12 != (byte **)0x0);
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)pbVar12 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)pbVar3 * 4 != iVar2);
              ppbVar15 = *(byte ***)(pbVar12 + 8);
              if (ppbVar15 != (byte **)0x0) {
                pbVar4 = pbVar3 + -1;
                pbVar39 = ppbVar15[1];
                if (((uint)pbVar3 & (uint)pbVar4) == 0) goto LAB_0c974896;
                if (pbVar3 <= pbVar39) {
                  pbVar39 = pbVar39 + -((int)pbVar3 * ((uint)pbVar39 / (uint)pbVar3));
                }
                *(byte **)(*(int *)pbVar12 + (int)pbVar39 * 4) = pbVar12 + 8;
                in_r12 = (byte **)*ppbVar15;
                for (ppbVar37 = in_r12; ppbVar37 != (byte **)0x0; ppbVar37 = (byte **)*ppbVar37) {
                  pbVar4 = ppbVar37[1];
                  if (pbVar3 <= pbVar4) {
                    in_r12 = (byte **)((uint)pbVar4 / (uint)pbVar3);
                    pbVar4 = pbVar4 + -((int)pbVar3 * (int)in_r12);
                  }
                  if (pbVar4 != pbVar39) {
                    in_r12 = *(byte ***)pbVar12;
                    if (in_r12[(int)pbVar4] == (byte *)0x0) {
                      in_r12[(int)pbVar4] = (byte *)ppbVar15;
                    }
                    else {
                      *ppbVar15 = *ppbVar37;
                      in_r12 = *(byte ***)(*(int *)pbVar12 + (int)pbVar4 * 4);
                      *ppbVar37 = *in_r12;
                      **(undefined4 **)(*(int *)pbVar12 + (int)pbVar4 * 4) = ppbVar37;
                      pbVar4 = pbVar39;
                      ppbVar37 = ppbVar15;
                    }
                  }
                  ppbVar15 = ppbVar37;
                  pbVar39 = pbVar4;
                }
              }
            }
            goto LAB_0c97456e;
          }
          pbVar11 = (byte *)FUN_0c14b6ec();
          if (pbVar39 < pbVar11) {
LAB_0c9745dc:
            pbVar3 = pbVar11;
            if (pbVar4 <= pbVar11) goto LAB_0c97456e;
LAB_0c9745e0:
            uVar46 = CONCAT44(pbStack_58,puVar38);
            if ((byte *)0x3fffffff < pbVar3) goto LAB_0c9748fa;
            goto LAB_0c9745e8;
          }
LAB_0c97483e:
          if (pbVar39 != (byte *)0x0) goto LAB_0c9745e0;
          pbVar12[0] = 0;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          if (*(int *)pbVar12 == 0) {
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
            iVar2 = 0;
          }
          else {
            FUN_0c688864(*(int *)pbVar12,*(int *)(pbVar12 + 4) << 2);
            iVar2 = *(int *)pbVar12;
            pbVar12[4] = 0;
            pbVar12[5] = 0;
            pbVar12[6] = 0;
            pbVar12[7] = 0;
          }
          pbVar4 = (byte *)0x0;
        }
        puStack_60 = (uint *)((int)pbVar14 << 2);
      }
LAB_0c973f14:
      piVar19 = *(int **)((int)puStack_60 + iVar2);
      if (piVar19 == (int *)0x0) {
        iVar34 = *(int *)(pbVar12 + 8);
        *(int **)(pbVar12 + 8) = piVar17;
        *piVar17 = iVar34;
        *(byte **)((int)puStack_60 + iVar2) = pbVar12 + 8;
        if (*piVar17 != 0) {
          pbVar3 = *(byte **)(*piVar17 + 4);
          if (((uint)pbVar4 & (uint)(pbVar4 + -1)) == 0) {
            pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbVar4 + -1));
          }
          else if (pbVar4 <= pbVar3) {
            pbVar3 = pbVar3 + -((int)pbVar4 * ((uint)pbVar3 / (uint)pbVar4));
          }
          *(int **)(*(int *)pbVar12 + (int)pbVar3 * 4) = piVar17;
        }
      }
      else {
        *piVar17 = *piVar19;
        *piVar19 = (int)piVar17;
      }
      *(int *)(pbVar12 + 0xc) = *(int *)(pbVar12 + 0xc) + 1;
LAB_0c973f28:
      if (pbStack_30 != (byte *)0x0) {
        FUN_0c971fac();
      }
      if ((int)uStack_40 << 0x1f < 0) {
        FUN_0c688864(pbStack_38,(uint)uStack_40 & 0xfffffffe);
      }
      if (pbStack_48 != (byte *)0x0) {
        FUN_0c971fac();
      }
      uVar46 = CONCAT44(pbStack_58,puStack_60);
      uVar33 = *(uint *)(pbVar12 + 4);
      puStack_60 = puVar38;
      if ((*puVar38 & 1) == 0) {
LAB_0c974098:
        pbVar3 = (byte *)((int)puStack_60 + 1);
        uVar18 = (uint)(byte)((byte)*puStack_60 >> 1);
        uVar6 = uVar18;
        pbStack_5c = pbVar3;
        if (3 < uVar18) goto LAB_0c973f60;
LAB_0c9740aa:
        uVar26 = uVar18;
        uVar6 = uVar18;
        pbStack_5c = pbVar3;
        if (uVar18 != 2) goto LAB_0c973f98;
LAB_0c9740b6:
        uVar18 = uVar18 ^ (uint)pbVar3[1] << 8;
      }
      else {
LAB_0c973f54:
        uVar18 = puStack_60[1];
        pbVar3 = (byte *)puStack_60[2];
        uVar6 = uVar18;
        pbStack_5c = pbVar3;
        if (uVar18 < 4) goto LAB_0c9740aa;
LAB_0c973f60:
        pbVar3 = pbStack_5c + (uVar6 - 4 & 0xfffffffc) + 4;
        pbVar39 = pbStack_5c;
        uVar18 = uVar6;
        do {
          pbVar4 = pbVar39 + 4;
          uVar18 = uVar18 * 0x5bd1e995 ^
                   (*(int *)pbVar39 * 0x5bd1e995 ^ (uint)(*(int *)pbVar39 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          pbVar39 = pbVar4;
        } while (pbVar4 != pbVar3);
        uVar26 = uVar6 & 3;
        if ((uVar6 & 3) == 2) goto LAB_0c9740b6;
LAB_0c973f98:
        if (uVar26 == 3) {
          uVar18 = uVar18 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
        }
        else if (uVar26 != 1) goto LAB_0c973fac;
      }
      uVar18 = (*pbVar3 ^ uVar18) * 0x5bd1e995;
LAB_0c973fac:
      if (uVar33 != 0) {
        uVar18 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
        uVar26 = uVar33 - 1;
        pbStack_54 = (byte *)(uVar26 & uVar33);
        uVar18 = uVar18 ^ uVar18 >> 0xf;
        if (pbStack_54 == (byte *)0x0) {
          uVar23 = uVar18 & uVar26;
        }
        else {
          uVar23 = uVar18;
          if (uVar33 <= uVar18) {
            uVar23 = uVar18 - uVar33 * (uVar18 / uVar33);
          }
        }
        piVar17 = *(int **)(*(int *)pbVar12 + uVar23 * 4);
        if (piVar17 != (int *)0x0) {
          piVar17 = (int *)*piVar17;
          while( true ) {
            pbStack_58 = (byte *)((ulonglong)uVar46 >> 0x20);
            puStack_60 = (uint *)uVar46;
            if (piVar17 == (int *)0x0) break;
            uVar20 = piVar17[1];
            if (uVar18 == uVar20) {
LAB_0c973ffe:
              uVar20 = (uint)*(byte *)(piVar17 + 2);
              pbVar3 = (byte *)(piVar17 + 2);
              if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c974010;
LAB_0c9740e2:
              if (uVar6 == uVar20 >> 1) {
                if (uVar6 != 0) {
                  pbVar39 = pbStack_5c + -1;
                  pbVar12 = pbVar3;
                  while( true ) {
                    pbVar12 = pbVar12 + 1;
                    in_r12 = (byte **)(uint)*pbVar12;
                    pbVar39 = pbVar39 + 1;
                    if (in_r12 != (byte **)(uint)*pbVar39) break;
                    if (pbVar3 + ((uVar20 >> 1) - (int)pbVar12) == (byte *)0x0) goto LAB_0c97410c;
                  }
                  goto LAB_0c97402a;
                }
                goto LAB_0c97410c;
              }
            }
            else {
              if (pbStack_54 != (byte *)0x0) {
                do {
                  while (uVar33 <= uVar20) {
                    if (uVar23 != uVar20 - uVar33 * (uVar20 / uVar33)) {
                      return;
                    }
                    piVar17 = (int *)*piVar17;
                    if (piVar17 == (int *)0x0) {
                      return;
                    }
                    uVar20 = piVar17[1];
                    if (uVar20 == uVar18) goto LAB_0c973ffe;
                  }
                  if (uVar20 != uVar23) {
                    return;
                  }
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) {
                    return;
                  }
                  uVar20 = piVar17[1];
                } while (uVar18 != uVar20);
                goto LAB_0c973ffe;
              }
              do {
                if (uVar23 != (uVar20 & uVar26)) {
                  return;
                }
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) {
                  return;
                }
                uVar20 = piVar17[1];
              } while (uVar18 != uVar20);
              uVar20 = (uint)*(byte *)(piVar17 + 2);
              pbVar3 = (byte *)(piVar17 + 2);
              if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c9740e2;
LAB_0c974010:
              if (*(uint *)(pbVar3 + 4) == uVar6) {
                iVar2 = FUN_0c130b48(*(undefined4 *)(pbVar3 + 8),pbStack_5c,uVar6);
                uVar46 = CONCAT44(pbStack_58,puStack_60);
                if (iVar2 == 0) {
LAB_0c97410c:
                  pbVar39 = *(byte **)((int)pbStack_58 + 8);
                  if (pbVar39 == (byte *)0x0) {
                    return;
                  }
                  pbStack_5c = (byte *)(piVar17 + 6);
                  pbStack_58 = pbVar3;
                  pbStack_54 = pbVar39;
                  goto LAB_0c97414c;
                }
              }
            }
LAB_0c97402a:
            piVar17 = (int *)*piVar17;
          }
        }
      }
      return;
    }
LAB_0c9738c0:
    if (uVar18 < unaff_r8) {
      fVar43 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar33 = (uint)(0.0 < fVar43) * (int)fVar43;
      if ((2 < unaff_r8) && ((unaff_r8 - 1 & unaff_r8) == 0)) {
        if (1 < uVar33) {
          uVar33 = 1 << (0x20U - LZCOUNT(uVar33 - 1) & 0xff);
          if (uVar18 < uVar33) goto LAB_0c9738f4;
          goto LAB_0c9738f8;
        }
        if (uVar33 <= uVar18) goto LAB_0c973b52;
        uVar18 = 1;
LAB_0c973900:
        puVar10 = (undefined4 *)FUN_0c689664(uVar18 * 4);
        iVar2 = *unaff_r5;
        *unaff_r5 = (int)puVar10;
        if (iVar2 == 0) {
          unaff_r5[1] = uVar18;
        }
        else {
          FUN_0c688864(iVar2,unaff_r5[1] << 2);
          puVar10 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar18;
        }
        *puVar10 = 0;
        if (uVar18 == 1) {
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            uVar6 = 0;
            uVar33 = piVar19[1];
LAB_0c973ba0:
            *(int **)(*unaff_r5 + (uVar33 & uVar6) * 4) = unaff_r5 + 2;
            uVar33 = uVar33 & uVar6;
            piVar28 = (int *)*piVar19;
            while (piVar27 = piVar28, piVar27 != (int *)0x0) {
              uVar18 = piVar27[1] & uVar6;
              if (uVar18 != uVar33) {
                if (*(int *)(*unaff_r5 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar18 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar27;
                  *piVar27 = **(undefined4 **)(*unaff_r5 + uVar18 * 4);
                  **(int **)(*unaff_r5 + uVar18 * 4) = (int)piVar27;
                  uVar18 = uVar33;
                  piVar27 = piVar19;
                }
              }
              uVar33 = uVar18;
              piVar19 = piVar27;
              piVar28 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while (uVar18 * 4 != iVar2);
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            uVar6 = uVar18 - 1;
            uVar33 = piVar19[1];
            if ((uVar6 & uVar18) == 0) goto LAB_0c973ba0;
            if (uVar18 <= uVar33) {
              uVar33 = uVar33 - uVar18 * (uVar33 / uVar18);
            }
            *(int **)(*unaff_r5 + uVar33 * 4) = unaff_r5 + 2;
            for (piVar28 = (int *)*piVar19; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
              uVar6 = piVar28[1];
              if (uVar18 <= uVar6) {
                uVar6 = uVar6 - uVar18 * (uVar6 / uVar18);
              }
              if (uVar6 != uVar33) {
                if (*(int *)(*unaff_r5 + uVar6 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar6 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar28;
                  *piVar28 = **(int **)(*unaff_r5 + uVar6 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar6 * 4) = piVar28;
                  uVar6 = uVar33;
                  piVar28 = piVar19;
                }
              }
              piVar19 = piVar28;
              uVar33 = uVar6;
            }
          }
        }
LAB_0c973886:
        unaff_r8 = unaff_r5[1];
        goto LAB_0c97388a;
      }
      uVar33 = FUN_0c14b6ec();
      if (uVar18 < uVar33) {
LAB_0c9738f4:
        uVar18 = uVar33;
        if (unaff_r8 <= uVar33) goto LAB_0c973886;
LAB_0c9738f8:
        if (0x3fffffff < uVar18) goto LAB_0c973c10;
        goto LAB_0c973900;
      }
LAB_0c973b52:
      if (uVar18 != 0) goto LAB_0c9738f8;
      iVar2 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar2 == 0) {
        unaff_r5[1] = 0;
        iVar2 = 0;
      }
      else {
        FUN_0c688864(iVar2,unaff_r5[1] << 2);
        iVar2 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      unaff_r8 = 0;
    }
    else {
LAB_0c97388a:
      iVar2 = *unaff_r5;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        unaff_r4 = unaff_r4 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar34 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
        unaff_r7[2] = iVar34;
        goto LAB_0c973292;
      }
    }
    iVar34 = unaff_r4 << 2;
    unaff_r7[2] = iVar34;
  }
LAB_0c973292:
  piVar19 = *(int **)(iVar2 + iVar34);
  if (piVar19 == (int *)0x0) {
    iVar34 = unaff_r5[2];
    unaff_r5[2] = (int)piVar17;
    *piVar17 = iVar34;
    *(int **)(iVar2 + unaff_r7[2]) = unaff_r5 + 2;
    if (*piVar17 != 0) {
      uVar33 = *(uint *)(*piVar17 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar33 = uVar33 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar33) {
        uVar33 = uVar33 - unaff_r8 * (uVar33 / unaff_r8);
      }
      *(int **)(*unaff_r5 + uVar33 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar19;
    *piVar19 = (int)piVar17;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c9732a6:
  if (unaff_r7[0xe] != 0) {
    FUN_0c9722b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c9722b4();
  }
  uVar33 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar3 = (byte *)unaff_r7[5] + 1;
    uVar18 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar6 = uVar18;
    pbVar12 = pbVar3;
    if (3 < uVar18) goto LAB_0c9732e0;
LAB_0c9734dc:
    uVar26 = uVar18;
    uVar6 = uVar18;
    pbVar12 = pbVar3;
    if (uVar18 != 2) goto LAB_0c973318;
LAB_0c9734e8:
    uVar18 = uVar18 ^ (uint)pbVar3[1] << 8;
  }
  else {
    uVar18 = *(uint *)(unaff_r7[5] + 4);
    pbVar3 = *(byte **)(unaff_r7[5] + 8);
    uVar6 = uVar18;
    pbVar12 = pbVar3;
    if (uVar18 < 4) goto LAB_0c9734dc;
LAB_0c9732e0:
    pbVar3 = pbVar12 + (uVar6 - 4 & 0xfffffffc) + 4;
    pbVar39 = pbVar12;
    uVar18 = uVar6;
    do {
      pbVar4 = pbVar39 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar39 * 0x5bd1e995 ^ (uint)(*(int *)pbVar39 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar39 = pbVar4;
    } while (pbVar4 != pbVar3);
    uVar26 = uVar6 & 3;
    if ((uVar6 & 3) == 2) goto LAB_0c9734e8;
LAB_0c973318:
    if (uVar26 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar3[2] << 0x10 ^ (uint)pbVar3[1] << 8;
    }
    else if (uVar26 != 1) goto LAB_0c97332c;
  }
  uVar18 = (*pbVar3 ^ uVar18) * 0x5bd1e995;
LAB_0c97332c:
  if (uVar33 != 0) {
    uVar26 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar18 = uVar33 - 1;
    uVar26 = uVar26 ^ uVar26 >> 0xf;
    unaff_r7[5] = uVar18 & uVar33;
    if ((uVar18 & uVar33) == 0) {
      uVar23 = uVar26 & uVar18;
    }
    else {
      uVar23 = uVar26;
      if (uVar33 <= uVar26) {
        uVar23 = uVar26 - uVar33 * (uVar26 / uVar33);
      }
    }
    piVar17 = *(int **)(*unaff_r5 + uVar23 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar20 = piVar17[1];
        if (uVar26 == uVar20) {
LAB_0c97338e:
          uVar20 = (uint)*(byte *)(piVar17 + 2);
          pbVar3 = (byte *)(piVar17 + 2);
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c97339a;
LAB_0c97351a:
          if (uVar6 == uVar20 >> 1) {
            if (uVar6 == 0) goto LAB_0c973546;
            pbVar4 = pbVar12 + -1;
            pbVar39 = pbVar3;
            while( true ) {
              pbVar39 = pbVar39 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar39 != *pbVar4) break;
              if (pbVar3 + ((uVar20 >> 1) - (int)pbVar39) == (byte *)0x0) goto LAB_0c973546;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar33 <= uVar20) {
                uVar20 = uVar20 - uVar33 * (uVar20 / uVar33);
              }
              if (uVar23 != uVar20) {
                return;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
              uVar20 = piVar17[1];
            } while (uVar26 != uVar20);
            goto LAB_0c97338e;
          }
          do {
            if (uVar23 != (uVar20 & uVar18)) {
              return;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) {
              return;
            }
            uVar20 = piVar17[1];
          } while (uVar20 != uVar26);
          uVar20 = (uint)*(byte *)(piVar17 + 2);
          pbVar3 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c97351a;
LAB_0c97339a:
          if (*(uint *)(pbVar3 + 4) == uVar6) {
            uVar5 = *(undefined4 *)(pbVar3 + 8);
            unaff_r7[4] = pbVar12;
            iVar2 = FUN_0c130b48(uVar5,pbVar12,uVar6);
            pbVar12 = (byte *)unaff_r7[4];
            if (iVar2 == 0) {
LAB_0c973546:
              piVar19 = *(int **)(unaff_r7[3] + 8);
              if (piVar19 == (int *)0x0) {
                return;
              }
              piVar17 = piVar17 + 6;
              do {
                piVar27 = *(int **)(pbVar3 + 0x10);
                piVar13 = piVar17;
                piVar28 = piVar17;
                if (piVar27 != (int *)0x0) {
                  iVar2 = piVar27[4];
                  do {
                    piVar13 = piVar27;
                    if (piVar19[2] < iVar2) {
                      piVar21 = (int *)*piVar27;
                      piVar28 = piVar27;
                    }
                    else {
                      if (piVar19[2] <= iVar2) {
                        if (*piVar28 != 0) goto LAB_0c973664;
                        break;
                      }
                      piVar21 = (int *)piVar27[1];
                      piVar28 = piVar27 + 1;
                    }
                    if (piVar21 == (int *)0x0) break;
                    iVar2 = piVar21[4];
                    piVar27 = piVar21;
                  } while( true );
                }
                piVar27 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar19[2];
                *piVar27 = 0;
                piVar27[1] = 0;
                piVar27[4] = iVar2;
                piVar27[2] = (int)piVar13;
                *piVar28 = (int)piVar27;
                iVar2 = **(int **)(pbVar3 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar3 + 0xc) = iVar2;
                  piVar27 = (int *)*piVar28;
                }
                piVar28 = *(int **)(pbVar3 + 0x10);
                bVar41 = piVar28 == piVar27;
                if (bVar41) {
                  iVar2 = 1;
                }
                uVar16 = (undefined1)iVar2;
                if (!bVar41) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar27 + 3) = uVar16;
                if (!bVar41) {
                  do {
                    piVar13 = (int *)piVar27[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar22 = (int *)piVar13[2];
                    piVar21 = (int *)*piVar22;
                    if (piVar13 == piVar21) {
                      piVar21 = (int *)piVar22[1];
                      if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                        if ((int *)*piVar13 != piVar27) {
                          piVar28 = (int *)piVar13[1];
                          iVar2 = *piVar28;
                          piVar13[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar13;
                            piVar22 = (int *)piVar13[2];
                          }
                          piVar28[2] = (int)piVar22;
                          piVar27 = (int *)*piVar22;
                          if (piVar13 == piVar27) {
                            *piVar22 = (int)piVar28;
                          }
                          if (piVar13 != piVar27) {
                            piVar22[1] = (int)piVar28;
                          }
                          *piVar28 = (int)piVar13;
                          piVar13[2] = (int)piVar28;
                          piVar22 = (int *)piVar28[2];
                          piVar13 = piVar28;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar34 = *piVar22;
                        *(undefined1 *)(piVar22 + 3) = 0;
                        iVar2 = *(int *)(iVar34 + 4);
                        *piVar22 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar22;
                        }
                        piVar27 = (int *)piVar22[2];
                        *(int **)(iVar34 + 8) = piVar27;
                        piVar28 = (int *)*piVar27;
                        if (piVar28 == piVar22) {
                          *piVar27 = iVar34;
                        }
                        if (piVar28 != piVar22) {
                          piVar27[1] = iVar34;
                        }
                        *(int **)(iVar34 + 4) = piVar22;
                        piVar22[2] = iVar34;
                        break;
                      }
                    }
                    else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar13 == piVar27) {
                        iVar2 = piVar27[1];
                        *piVar13 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar13;
                          piVar22 = (int *)piVar13[2];
                        }
                        piVar27[2] = (int)piVar22;
                        piVar28 = (int *)*piVar22;
                        if (piVar13 == piVar28) {
                          *piVar22 = (int)piVar27;
                        }
                        if (piVar13 != piVar28) {
                          piVar22[1] = (int)piVar27;
                        }
                        piVar27[1] = (int)piVar13;
                        piVar13[2] = (int)piVar27;
                        piVar22 = (int *)piVar27[2];
                        piVar13 = piVar27;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar28 = (int *)piVar22[1];
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar2 = *piVar28;
                      piVar22[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar22;
                      }
                      puVar10 = (undefined4 *)piVar22[2];
                      piVar28[2] = (int)puVar10;
                      piVar27 = (int *)*puVar10;
                      if (piVar27 == piVar22) {
                        *puVar10 = piVar28;
                      }
                      if (piVar27 != piVar22) {
                        puVar10[1] = piVar28;
                      }
                      *piVar28 = (int)piVar22;
                      piVar22[2] = (int)piVar28;
                      *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
                      goto LAB_0c973664;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar22 + 3) = piVar28 == piVar22;
                    *(undefined1 *)(piVar21 + 3) = 1;
                    piVar27 = piVar22;
                  } while (piVar28 != piVar22);
                }
                *(int *)(pbVar3 + 0x14) = *(int *)(pbVar3 + 0x14) + 1;
LAB_0c973664:
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
LAB_0c97414c:
  pbVar12 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar14 = pbStack_5c;
  pbVar11 = pbStack_5c;
  if (pbVar12 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar4 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar7 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar14 = pbVar12;
          if ((int)((uint)pbVar14[0x10] << 0x1f) < 0) {
            pbVar12 = *(byte **)(pbVar14 + 0x14);
            pbVar3 = *(byte **)(pbVar14 + 0x18);
          }
          else {
            pbVar12 = (byte *)(uint)(pbVar14[0x10] >> 1);
            pbVar3 = pbVar14 + 0x11;
          }
          pbVar39 = pbVar4;
          if (pbVar12 <= pbVar4) {
            pbVar39 = pbVar12;
          }
          iVar2 = FUN_0c130b48(pbVar7,pbVar3,pbVar39);
          if (iVar2 != 0) break;
          if (pbVar4 < pbVar12) goto LAB_0c974200;
LAB_0c9741e2:
          iVar2 = FUN_0c130b48(pbVar3,pbVar7,pbVar39);
          if (iVar2 == 0) {
            if (pbVar4 <= pbVar12) goto LAB_0c97413a;
            pbVar12 = *(byte **)(pbVar14 + 4);
          }
          else {
            if (-1 < iVar2) goto LAB_0c97413a;
            pbVar12 = *(byte **)(pbVar14 + 4);
          }
          if (pbVar12 == (byte *)0x0) goto LAB_0c974214;
          pbVar11 = pbVar14 + 4;
        }
        if (-1 < iVar2) goto LAB_0c9741e2;
LAB_0c974200:
        pbVar12 = *(byte **)pbVar14;
        pbVar11 = pbVar14;
      } while (*(byte **)pbVar14 != (byte *)0x0);
    }
    else {
      pbVar4 = *(byte **)(pbStack_54 + 0xc);
      uVar5 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c97416c:
      do {
        pbVar14 = pbVar12;
        if ((int)((uint)pbVar14[0x10] << 0x1f) < 0) {
          pbVar12 = *(byte **)(pbVar14 + 0x14);
          pbVar39 = *(byte **)(pbVar14 + 0x18);
        }
        else {
          pbVar12 = (byte *)(uint)(pbVar14[0x10] >> 1);
          pbVar39 = pbVar14 + 0x11;
        }
        pbVar3 = pbVar12;
        if (pbVar4 <= pbVar12) {
          pbVar3 = pbVar4;
        }
        iVar2 = FUN_0c130b48(uVar5,pbVar39,pbVar3);
        if (iVar2 == 0) {
          if (pbVar12 <= pbVar4) goto LAB_0c974128;
        }
        else if (-1 < iVar2) {
LAB_0c974128:
          iVar2 = FUN_0c130b48(pbVar39,uVar5,pbVar3);
          if (iVar2 == 0) {
            if (pbVar4 <= pbVar12) goto LAB_0c97413a;
          }
          else if (-1 < iVar2) goto LAB_0c97413a;
          if (*(byte **)(pbVar14 + 4) == (byte *)0x0) goto LAB_0c974214;
          pbVar12 = *(byte **)(pbVar14 + 4);
          pbVar11 = pbVar14 + 4;
          goto LAB_0c97416c;
        }
        pbVar12 = *(byte **)pbVar14;
        pbVar11 = pbVar14;
      } while (*(byte **)pbVar14 != (byte *)0x0);
    }
  }
  goto LAB_0c97421a;
LAB_0c97413a:
  if (*(int *)pbVar11 != 0) goto LAB_0c974140;
  goto LAB_0c97421a;
LAB_0c974214:
  pbVar11 = pbVar14 + 4;
LAB_0c97421a:
  piVar17 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar4 = *(byte **)((int)puStack_60 + 4);
    uVar5 = *(undefined4 *)((int)puStack_60 + 8);
    uVar46 = CONCAT44(pbStack_58,uVar5);
    if (pbVar4 < (byte *)0xb) {
      *(char *)(piVar17 + 4) = (char)((int)pbVar4 << 1);
      iVar2 = (int)piVar17 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar4) goto LAB_0c9748fa;
      puStack_60 = (uint *)((uint)(pbVar4 + 0x10) & 0xfffffff0);
      iVar2 = FUN_0c689664(puStack_60);
      piVar17[6] = iVar2;
      piVar17[4] = (uint)puStack_60 | 1;
      piVar17[5] = (int)pbVar4;
    }
    func_0x0ca00680(iVar2,uVar5,pbVar4 + 1);
  }
  else {
    iVar2 = *(int *)((int)puStack_60 + 4);
    iVar34 = *(int *)((int)puStack_60 + 8);
    piVar17[4] = *puStack_60;
    piVar17[5] = iVar2;
    piVar17[6] = iVar34;
  }
  *piVar17 = 0;
  piVar17[1] = 0;
  piVar17[2] = (int)pbVar14;
  *(int **)pbVar11 = piVar17;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar17 = *(int **)pbVar11;
  }
  piVar19 = *(int **)(pbStack_58 + 0x10);
  bVar41 = piVar19 == piVar17;
  pbVar12 = pbStack_58;
  if (bVar41) {
    pbVar12 = (byte *)0x1;
  }
  uVar16 = SUB41(pbVar12,0);
  if (!bVar41) {
    uVar16 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar16;
  if (!bVar41) {
    do {
      piVar28 = (int *)piVar17[2];
      if ((char)piVar28[3] != '\0') break;
      piVar13 = (int *)piVar28[2];
      piVar27 = (int *)*piVar13;
      if (piVar28 == piVar27) {
        piVar27 = (int *)piVar13[1];
        if ((piVar27 == (int *)0x0) || ((char)piVar27[3] != '\0')) {
          if ((int *)*piVar28 != piVar17) {
            piVar17 = (int *)piVar28[1];
            iVar2 = *piVar17;
            piVar28[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar28;
              piVar13 = (int *)piVar28[2];
            }
            piVar17[2] = (int)piVar13;
            piVar19 = (int *)*piVar13;
            if (piVar28 == piVar19) {
              *piVar13 = (int)piVar17;
            }
            if (piVar28 != piVar19) {
              piVar13[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar28;
            piVar28[2] = (int)piVar17;
            piVar13 = (int *)piVar17[2];
            piVar28 = piVar17;
          }
          *(undefined1 *)(piVar28 + 3) = 1;
          iVar34 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar2 = *(int *)(iVar34 + 4);
          *piVar13 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar13;
          }
          piVar19 = (int *)piVar13[2];
          *(int **)(iVar34 + 8) = piVar19;
          piVar17 = (int *)*piVar19;
          if (piVar17 == piVar13) {
            *piVar19 = iVar34;
          }
          if (piVar17 != piVar13) {
            piVar19[1] = iVar34;
          }
          *(int **)(iVar34 + 4) = piVar13;
          piVar13[2] = iVar34;
          break;
        }
      }
      else if ((piVar27 == (int *)0x0) || ((char)piVar27[3] != '\0')) {
        if ((int *)*piVar28 == piVar17) {
          iVar2 = piVar17[1];
          *piVar28 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar28;
            piVar13 = (int *)piVar28[2];
          }
          piVar17[2] = (int)piVar13;
          piVar19 = (int *)*piVar13;
          if (piVar28 == piVar19) {
            *piVar13 = (int)piVar17;
          }
          if (piVar28 != piVar19) {
            piVar13[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar28;
          piVar28[2] = (int)piVar17;
          piVar13 = (int *)piVar17[2];
          piVar28 = piVar17;
        }
        *(undefined1 *)(piVar28 + 3) = 1;
        piVar17 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar2 = *piVar17;
        piVar13[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar13;
        }
        puVar10 = (undefined4 *)piVar13[2];
        piVar17[2] = (int)puVar10;
        piVar19 = (int *)*puVar10;
        if (piVar19 == piVar13) {
          *puVar10 = piVar17;
        }
        if (piVar19 != piVar13) {
          puVar10[1] = piVar17;
        }
        *piVar17 = (int)piVar13;
        piVar13[2] = (int)piVar17;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c974140;
      }
      *(undefined1 *)(piVar28 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar19 == piVar13;
      *(undefined1 *)(piVar27 + 3) = 1;
      piVar17 = piVar13;
    } while (piVar19 != piVar13);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c974140:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c97414c;
code_r0x0c9767f2:
  *ppbVar15 = *ppbVar30;
  *ppbVar30 = *(byte **)ppbRam2013db78[(int)ppbVar29];
  *(byte ***)ppbRam2013db78[(int)ppbVar29] = ppbVar30;
  ppbVar30 = (byte **)*ppbVar15;
  goto joined_r0x0c9767d6;
code_r0x0c975d84:
  *ppbVar30 = *ppbVar8;
  in_r12 = (byte **)ppbRam2013db78[(int)ppbVar15];
  *ppbVar8 = *in_r12;
  ppbVar15 = (byte **)ppbRam2013db78[(int)ppbVar15];
  *ppbVar15 = (byte *)ppbVar8;
  ppbVar8 = (byte **)*ppbVar30;
  goto joined_r0x0c975d6c;
code_r0x0c9757ce:
  *ppbVar8 = *ppbVar29;
  *ppbVar29 = *(byte **)ppbRam2013db78[(int)ppbVar32];
  ppbVar15 = ppbRam2013db78;
  *(byte ***)ppbRam2013db78[(int)ppbVar32] = ppbVar29;
  ppbVar29 = (byte **)*ppbVar8;
  goto joined_r0x0c9757bc;
code_r0x0c975c38:
  *ppbVar30 = *ppbVar15;
  in_r12 = (byte **)ppbRam2013db8c[(int)ppbVar25];
  *ppbVar15 = *in_r12;
  *(byte ***)ppbRam2013db8c[(int)ppbVar25] = ppbVar15;
  ppbVar29 = (byte **)*ppbVar30;
  goto joined_r0x0c975c20;
code_r0x0c97593e:
  *ppbVar25 = *ppbVar15;
  *ppbVar15 = *(byte **)ppbRam2013db8c[(int)ppbVar32];
  *(byte ***)ppbRam2013db8c[(int)ppbVar32] = ppbVar15;
  ppbVar30 = (byte **)*ppbVar25;
  ppbVar15 = ppbVar25;
  goto joined_r0x0c97591c;
code_r0x0c974f8e:
  *ppbVar24 = *ppbVar29;
  *ppbVar29 = *(byte **)ppbRam2013db64[(int)ppbVar25];
  *(byte ***)ppbRam2013db64[(int)ppbVar25] = ppbVar29;
  ppbVar29 = (byte **)*ppbVar24;
  goto joined_r0x0c974f5a;
code_r0x0c975af4:
  *ppbVar24 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013db64[(int)ppbVar29];
  *(byte ***)ppbRam2013db64[(int)ppbVar29] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar24;
  goto joined_r0x0c975ae2;
code_r0x0c97566c:
  *ppbVar15 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013db64[(int)in_r12];
  *(byte ***)ppbRam2013db64[(int)in_r12] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar15;
  in_r12 = ppbVar29;
  goto joined_r0x0c97565a;
code_r0x0c97501e:
  bVar1 = *(byte *)(ppbVar15 + 2);
  ppbVar37 = (byte **)*ppbVar15;
  ppbStack_1c4 = ppbVar25;
  while( true ) {
    ppbVar24 = ppbVar37;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar15[4],(uint)ppbVar15[2] & 0xfffffffe);
      FUN_0c688864(ppbVar15,0x1c);
    }
    else {
      FUN_0c688864(ppbVar15,0x1c);
    }
    if (ppbVar24 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar24 + 2);
    ppbVar37 = (byte **)*ppbVar24;
    ppbVar15 = ppbVar24;
  }
LAB_0c975060:
  if ((int)(uStack_154 << 0x1f) < 0) {
    FUN_0c688864(uStack_14c,uStack_154 & 0xfffffffe);
  }
  ppbVar15 = (byte **)((int)apbStack_168[0] << 0x1f);
  if ((int)ppbVar15 < 0) {
    FUN_0c688864(uStack_160,(uint)apbStack_168[0] & 0xfffffffe);
  }
  ppbVar29 = ppbRam2013db60;
  ppbVar37 = ppbRam2013db5c;
  ppbVar24 = (byte **)0x2013db58;
  ppbVar30 = (byte **)auStack_140;
  if ((int)pbRam2013db58 << 0x1f < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar15 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar42 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar40 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar8 = (byte **)((int)pbRam2013db58 << 0x1f);
      ppbVar31 = ppbRam2013db5c;
      ppbVar35 = ppbRam2013db60;
      if ((byte **)0xffffffef < ppbRam2013db5c) goto LAB_0c977512;
      ppbVar35 = ppbRam2013db5c + 4;
      ppbVar15 = (byte **)FUN_0c689664((uint)ppbVar35 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar35 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar37;
      ppbStack_138 = ppbVar15;
    }
    func_0x0ca00680(ppbVar15,ppbVar29,(byte *)((int)ppbVar37 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
    ppbVar29 = ppbVar35;
  }
  ppbVar15 = (byte **)FUN_0c8cb898();
  FUN_0c97248c(auStack_140,0x2013db78);
  if ((int)auStack_140 << 0x1f < 0) {
    FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
  }
  ppbVar35 = ppbRam2013db60;
  ppbVar37 = ppbRam2013db5c;
  if ((int)((uint)pbRam2013db58 & 0xff) << 0x1f < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar15 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar42 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar40 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar8 = (byte **)((uint)pbRam2013db58 & 0xff);
      ppbVar31 = ppbRam2013db5c;
      if ((byte **)0xffffffef < ppbRam2013db5c) goto LAB_0c977512;
      ppbVar8 = ppbRam2013db5c + 4;
      ppbVar15 = (byte **)FUN_0c689664((uint)ppbVar8 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar8 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar37;
      ppbStack_138 = ppbVar15;
    }
    func_0x0ca00680(ppbVar15,ppbVar35,(byte *)((int)ppbVar37 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
    ppbVar35 = ppbVar29;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c973050(auStack_140,0x2013db8c,uVar5);
  if ((int)auStack_140 << 0x1f < 0) {
    FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
  }
  ppbVar29 = ppbRam2013db60;
  ppbVar37 = ppbRam2013db5c;
  ppbVar15 = (byte **)((int)((uint)pbRam2013db58 & 0xff) << 0x1f);
  if ((int)ppbVar15 < 0) {
    if (ppbRam2013db5c < (byte **)0xb) {
      auStack_140[0] = (char)((int)ppbRam2013db5c << 1);
      ppbVar15 = (byte **)(auStack_140 + 1);
    }
    else {
      cVar42 = SCARRY4((int)ppbRam2013db5c,0x11);
      cVar40 = (int)((int)ppbRam2013db5c + 0x11) < 0;
      ppbVar8 = (byte **)((uint)pbRam2013db58 & 0xff);
      ppbVar31 = ppbRam2013db5c;
      if ((byte **)0xffffffef < ppbRam2013db5c) {
LAB_0c977512:
        ppbVar29 = (byte **)0xc977517;
        heapcheck();
        uStack_1f4 = ppbRam00000023;
        iStack_1f8 = (int)ppbRam0000001f;
        ppbStack_1fc = ppbRam0000001b;
        pbVar12 = (byte *)ppbRam00000017;
        iVar2 = (int)ppbRam00000013;
        if (cVar40 == cVar42) {
          if (cVar42 == '\0') {
            ppbRam00000023 = (byte **)0x3f800000;
            ppbRam00000013 = (byte **)0x0;
            ppbRam0000001f = (byte **)0x0;
            ppbRam00000017 = (byte **)0x0;
            ppbRam0000001b = (byte **)0x0;
            if (iStack_1f8 != 0) {
              pbVar3 = ppbStack_1fc[1];
              if (((uint)pbVar12 & (uint)(pbVar12 + -1)) == 0) {
                pbVar3 = (byte *)((uint)pbVar3 & (uint)(pbVar12 + -1));
              }
              else if (pbVar12 <= pbVar3) {
                pbVar3 = pbVar3 + -((int)pbVar12 * ((uint)pbVar3 / (uint)pbVar12));
              }
              *(byte ****)(iVar2 + (int)pbVar3 * 4) = &ppbStack_1fc;
              if (ppbRam0000001f != (byte **)0x0) {
                uVar33 = *(uint *)((int)ppbRam0000001b + 4);
                if (((uint)ppbRam00000017 & (int)ppbRam00000017 - 1U) == 0) {
                  uVar33 = uVar33 & (int)ppbRam00000017 - 1U;
                }
                else if (ppbRam00000017 <= uVar33) {
                  uVar33 = uVar33 - (int)ppbRam00000017 * (uVar33 / (uint)ppbRam00000017);
                }
                *(undefined4 *)((int)ppbRam00000013 + uVar33 * 4) = 0x1b;
              }
            }
            ppbStack_1f0 = ppbVar30;
            ppbStack_1ec = ppbVar24;
            puStack_1e8 = abStack_1e0;
            ppbStack_1e4 = ppbVar29;
            if (ppbStack_1fc != (byte **)0x0) {
              bVar1 = *(byte *)(ppbStack_1fc + 2);
              ppbVar37 = (byte **)*ppbStack_1fc;
              ppbVar15 = ppbStack_1fc;
              puStack_1e8 = abStack_1e0;
              while( true ) {
                ppbVar24 = ppbVar37;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar15[4],(uint)ppbVar15[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar15,0x1c);
                }
                else {
                  FUN_0c688864(ppbVar15,0x1c);
                }
                if (ppbVar24 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar24 + 2);
                ppbVar37 = (byte **)*ppbVar24;
                ppbVar15 = ppbVar24;
              }
            }
            if (iVar2 != 0) {
              FUN_0c688864(iVar2,(int)pbVar12 << 2);
            }
            return;
          }
          *(short *)(abStack_1e0 + (int)extraout_r1) = (short)ppbVar31;
          ppbStack_1cc = ppbRam00000023;
          ppbStack_1dc = ppbRam00000013;
          ppbStack_1d8 = ppbRam00000017;
          ppbStack_1d4 = ppbRam0000001b;
          ppbStack_1d0 = ppbRam0000001f;
          bVar41 = ppbRam0000001f != (byte **)0x0;
          ppbVar37 = ppbVar8;
          ppbVar24 = ppbVar8;
          ppbRam0000001f = ppbVar8;
          ppbRam00000023 = ppbVar15;
          if (bVar41) {
            pbVar3 = ppbRam0000001b[1];
            if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
              pbVar3 = (byte *)((uint)pbVar3 & (uint)((int)ppbRam00000017 + -1));
            }
            else if (ppbRam00000017 <= pbVar3) {
              pbVar3 = pbVar3 + -((int)ppbRam00000017 * ((uint)pbVar3 / (uint)ppbRam00000017));
            }
            piVar17 = (int *)((int)ppbRam00000013 + (int)pbVar3 * 4);
            ppbRam00000013 = ppbVar8;
            ppbRam00000017 = ppbVar8;
            ppbRam0000001b = ppbVar8;
            *piVar17 = (int)&ppbStack_1d4;
            ppbVar8 = ppbRam00000013;
            ppbVar37 = ppbRam00000017;
            ppbVar24 = ppbRam0000001b;
            if (ppbRam0000001f != (byte **)0x0) {
              ppbVar15 = (byte **)ppbRam0000001b[1];
              if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
                ppbVar15 = (byte **)((uint)ppbVar15 & (uint)((int)ppbRam00000017 + -1));
              }
              else if (ppbRam00000017 <= ppbVar15) {
                ppbVar15 = (byte **)((int)ppbVar15 -
                                    (int)ppbRam00000017 * ((uint)ppbVar15 / (uint)ppbRam00000017));
              }
              ppbRam00000013[(int)ppbVar15] = (byte *)0x1b;
            }
          }
          ppbRam0000001b = ppbVar24;
          ppbRam00000017 = ppbVar37;
          ppbRam00000013 = ppbVar8;
          if (ppbStack_1fc != (byte **)0x0) {
            bVar1 = *(byte *)(ppbStack_1fc + 5);
            ppbVar37 = (byte **)*ppbStack_1fc;
            ppbStack_1cc = (byte **)uStack_1f4;
            ppbStack_1dc = (byte **)iVar2;
            ppbStack_1d8 = (byte **)pbVar12;
            ppbStack_1d4 = ppbStack_1fc;
            ppbStack_1d0 = (byte **)iStack_1f8;
            ppbVar15 = ppbStack_1fc;
            while( true ) {
              ppbVar24 = ppbVar37;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(ppbVar15[7],(uint)ppbVar15[5] & 0xfffffffe);
                FUN_0c688864(ppbVar15,0x24);
              }
              else {
                FUN_0c688864(ppbVar15,0x24);
              }
              if (ppbVar24 == (byte **)0x0) break;
              bVar1 = *(byte *)(ppbVar24 + 5);
              ppbVar37 = (byte **)*ppbVar24;
              ppbVar15 = ppbVar24;
            }
          }
          ppbVar15 = ppbStack_1dc;
          ppbStack_1dc = (byte **)0x0;
          if (ppbVar15 != (byte **)0x0) {
            FUN_0c688864(ppbVar15,(int)ppbStack_1d8 << 2);
          }
          return;
        }
        pbVar12 = (byte *)0x23;
        ppbVar37 = extraout_r1;
        do {
          in_r12[(int)ppbVar8] = (byte *)ppbVar15;
          while( true ) {
            do {
              ppbVar24 = ppbVar8;
              ppbVar15 = ppbVar37;
              ppbVar37 = (byte **)*ppbVar15;
              if (ppbVar37 == (byte **)0x0) goto LAB_0c975f06;
LAB_0c977434:
              ppbVar8 = (byte **)((uint)ppbVar37[1] & (uint)pbVar12);
            } while (ppbVar8 == ppbVar24);
            in_r12 = (byte **)*ppbVar35;
            if (in_r12[(int)ppbVar8] == (byte *)0x0) break;
            *ppbVar15 = *ppbVar37;
            *ppbVar37 = (byte *)**(undefined4 **)(*ppbVar35 + (int)ppbVar8 * 4);
            **(undefined4 **)(*ppbVar35 + (int)ppbVar8 * 4) = ppbVar37;
            ppbVar37 = ppbVar15;
            ppbVar8 = ppbVar24;
          }
        } while( true );
      }
      ppbVar24 = ppbRam2013db5c + 4;
      ppbVar15 = (byte **)FUN_0c689664((uint)ppbVar24 & 0xfffffff0);
      auStack_140 = (undefined1  [4])((uint)ppbVar24 & 0xfffffff0 | 1);
      ppbStack_13c = ppbVar37;
      ppbStack_138 = ppbVar15;
    }
    func_0x0ca00680(ppbVar15,ppbVar29,(byte *)((int)ppbVar37 + 1));
  }
  else {
    auStack_140 = (undefined1  [4])pbRam2013db58;
    ppbStack_13c = ppbRam2013db5c;
    ppbStack_138 = ppbRam2013db60;
  }
  uVar5 = FUN_0c8cb8ac();
  FUN_0c973c14(auStack_140,0x2013db64,uVar5);
  if ((int)auStack_140 << 0x1f < 0) {
    FUN_0c688864(ppbStack_138,(uint)auStack_140 & 0xfffffffe);
    return;
  }
  return;
}


