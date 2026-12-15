// FUN_0c502058 @ 0xc502058  (thumb)

undefined4 FUN_0c502058(uint *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 auVar8 [4];
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  int *piVar28;
  int *piVar29;
  uint uVar30;
  int *piVar31;
  bool bVar32;
  undefined8 uVar33;
  int *piStack_150;
  int *piStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  uint uStack_128;
  int iStack_124;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  uint uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    uStack_12c = CONCAT31(uStack_12c._1_3_,(char)(uVar3 << 1));
    iVar11 = (int)&uStack_12c + 1;
    if (uVar3 != 0) goto LAB_0c5026d4;
  }
  else {
    uVar30 = uVar3 + 0x10 & 0xfffffff0;
    iVar11 = FUN_0c9c1e5c(uVar30);
    uStack_12c = uVar30 | 1;
    uStack_128 = uVar3;
    iStack_124 = iVar11;
LAB_0c5026d4:
    iVar11 = func_0x0c595e30(iVar11,param_2,uVar3);
  }
  *(undefined1 *)(iVar11 + uVar3) = 0;
  piStack_d0 = (int *)0x0;
  piStack_cc = (int *)0x0;
  piStack_c8 = (int *)0x0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  uStack_b0 = 0;
  puStack_ac = (undefined1 *)0x0;
  puStack_a8 = (undefined1 *)0x0;
  uStack_a4 = 0;
  uStack_a0 = 0;
  iStack_9c = 0;
  iStack_b8 = 0;
  iStack_b4 = 0;
  FUN_0c9b6cc4(auStack_120);
  uStack_11c = FUN_0c9b67e0(auStack_120,0x20120084);
  uStack_118 = FUN_0c9b67e0(auStack_120,0x2011fe08);
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  piStack_100 = (int *)0x0;
  uStack_fc = 0;
  uStack_114 = 0;
  uVar33 = FUN_0c3bfd24(auStack_120,0x2cc268e8,0x2cc26930);
  iVar11 = (int)((ulonglong)uVar33 >> 0x20);
  if ((int)uVar33 != 0x2cc26930) goto LAB_0c502eb2;
  uVar3 = uStack_12c & 0xff;
  iStack_80 = 0;
  iStack_7c = 0;
  bVar32 = -1 < (int)(uVar3 << 0x1f);
  if (bVar32) {
    uVar3 = uStack_12c >> 1 & 0x7f;
    iVar11 = (int)&uStack_12c + 1;
  }
  auStack_98 = (undefined1  [4])0x0;
  uStack_94 = 0;
  if (!bVar32) {
    iVar11 = iStack_124;
    uVar3 = uStack_128;
  }
  puStack_90 = (undefined4 *)0x0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_78 = 0;
  iStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  piVar4 = (int *)FUN_0c3bbd70(auStack_120,iVar11,uVar3 + iVar11,auStack_98,0);
  iVar11 = iStack_80;
  auVar2 = auStack_98;
  uStack_134 = uStack_94 - (int)auStack_98;
  uVar3 = uStack_128;
  iVar19 = iStack_124;
  if (-1 < (int)(uStack_12c << 0x1f)) {
    uVar3 = uStack_12c >> 1 & 0x7f;
    iVar19 = (int)&uStack_12c + 1;
  }
  iVar10 = uVar3 + iVar19;
  uVar3 = uStack_134;
  if (uStack_134 == 0) {
    piVar24 = (int *)0x0;
    piStack_138 = (int *)0x0;
  }
  else {
    if ((int)uStack_134 < 0) goto LAB_0c502eb2;
    piStack_138 = (int *)FUN_0c9c1e5c(uStack_134);
    piVar24 = (int *)((int)piStack_138 + uStack_134);
    for (piVar25 = piStack_138; piVar25 != piVar24; piVar25 = piVar25 + 3) {
      if (piVar25 != (int *)0x0) {
        *piVar25 = 0;
        piVar25[1] = 0;
        *(undefined1 *)(piVar25 + 2) = 0;
      }
    }
    piStack_d0 = piStack_138;
    piStack_cc = piVar24;
    piStack_c8 = piVar24;
    if (uStack_134 != 0) {
      piVar25 = piStack_138;
      auVar8 = auVar2;
      do {
        piVar6 = (int *)((int)auVar8 + 0xc);
        *piVar25 = (*(int *)auVar8 - iVar11) + iVar19;
        piVar25[1] = (*(int *)((int)auVar8 + 4) - iVar11) + iVar19;
        *(char *)(piVar25 + 2) = (char)*(int *)((int)auVar8 + 8);
        piVar25 = piVar25 + 3;
        auVar8 = (undefined1  [4])piVar6;
        uVar3 = ((int)uStack_134 >> 2) * -0x55555555;
      } while (piVar6 != (int *)((int)auVar2 + uStack_134));
    }
  }
  iStack_b4 = (iStack_7c - iVar11) + iVar19;
  puStack_ac = (undefined1 *)((iStack_74 - iVar11) + iVar19);
  puStack_a8 = (undefined1 *)(iVar19 + (iStack_70 - iVar11));
  uStack_b0 = CONCAT31(uStack_b0._1_3_,(undefined1)uStack_78);
  uStack_a4 = CONCAT31(uStack_a4._1_3_,(undefined1)uStack_6c);
  uStack_a0 = CONCAT31(uStack_a0._1_3_,(undefined1)uStack_68);
  iStack_c4 = iVar10;
  iStack_c0 = iVar10;
  iStack_b8 = iVar19;
  iStack_9c = iVar19;
  if (auVar2 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar2,(int)puStack_90 - (int)auVar2);
  }
  if (piVar4 == (int *)0x0) {
    FUN_0c9b6cc4(auStack_f8);
    uStack_f4 = FUN_0c9b67e0(auStack_f8,0x20120084);
    uStack_f0 = FUN_0c9b67e0(auStack_f8,0x2011fe08);
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_ec = 0;
    piStack_e0 = piVar4;
    piStack_dc = piVar4;
    piStack_d8 = piVar4;
    piStack_d4 = piVar4;
    iVar11 = FUN_0c3bfd24(auStack_f8,0x2cc26940,0x2cc26962);
    if (iVar11 != 0x2cc26962) goto LAB_0c502eb2;
    uVar30 = uStack_12c & 0xff;
    iVar11 = uVar30 << 0x1f;
    bVar32 = -1 < iVar11;
    if (bVar32) {
      iVar11 = (int)&uStack_12c + 1;
      uVar30 = uStack_12c >> 1 & 0x7f;
    }
    iStack_48 = 0;
    iStack_44 = 0;
    if (!bVar32) {
      iVar11 = iStack_124;
      uVar30 = uStack_128;
    }
    auStack_60 = (undefined1  [4])piVar4;
    piStack_5c = piVar4;
    piStack_58 = piVar4;
    piStack_54 = piVar4;
    piStack_50 = piVar4;
    piStack_4c = piVar4;
    piStack_40 = piVar4;
    piStack_3c = piVar4;
    piStack_38 = piVar4;
    piStack_34 = piVar4;
    piStack_30 = piVar4;
    piStack_2c = piVar4;
    iVar10 = FUN_0c3bbd70(auStack_f8,iVar11,uVar30 + iVar11,auStack_60,0);
    iVar11 = iStack_48;
    auVar2 = auStack_60;
    uVar30 = uStack_128;
    iVar19 = iStack_124;
    if (-1 < (int)(uStack_12c << 0x1f)) {
      uVar30 = uStack_12c >> 1 & 0x7f;
      iVar19 = (int)&uStack_12c + 1;
    }
    iVar15 = uVar30 + iVar19;
    uVar30 = (int)piStack_5c - (int)auStack_60;
    uVar17 = ((int)uVar30 >> 2) * -0x55555555;
    if (uStack_134 < uVar30) {
      if ((int)uVar30 < 0) goto LAB_0c502eb2;
      if (uStack_134 < 0x7fffffed) {
        if (uVar3 * 2 <= uVar17 && uVar17 + uVar3 * -2 != 0) goto LAB_0c5024ae;
        if ((uVar3 & 0x7fffffff) != 0) {
          uVar30 = uVar3 * 0x18;
          goto LAB_0c5024ae;
        }
        iVar5 = 0;
        piStack_c8 = (int *)0x0;
      }
      else {
        uVar30 = 0xfffffffc;
LAB_0c5024ae:
        iVar5 = FUN_0c9c1e5c(uVar30);
        piStack_c8 = (int *)(iVar5 + uVar30);
      }
      piStack_150 = (int *)(iVar5 + uStack_134);
      piVar4 = piStack_150;
      do {
        if (piVar4 != (int *)0x0) {
          *piVar4 = 0;
          piVar4[1] = 0;
          *(undefined1 *)(piVar4 + 2) = 0;
        }
        piVar4 = piVar4 + 3;
      } while (piStack_150 + (uVar17 - uVar3) * 3 != piVar4);
      piVar6 = piStack_150 +
               ((((uVar17 - uVar3) * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
      piVar4 = piVar24;
      piVar25 = piStack_150;
      if (piStack_138 != piVar24) {
        do {
          piVar23 = piVar4 + -3;
          iVar5 = piVar4[-2];
          iVar12 = piVar4[-1];
          piVar25[-3] = *piVar23;
          piVar25[-2] = iVar5;
          piVar25[-1] = iVar12;
          piVar4 = piVar23;
          piVar25 = piVar25 + -3;
        } while (piStack_138 != piVar23);
        piStack_150 = piStack_150 +
                      ((((uint)((int)piVar24 + (-0xc - (int)piStack_138)) >> 2) * 0x2aaaaaab &
                       0x3fffffff) + 1) * -3;
      }
      piStack_d0 = piStack_150;
      piStack_cc = piVar6;
      if (piStack_138 != (int *)0x0) {
        FUN_0c9c1eac(piStack_138,uStack_134);
      }
      piStack_138 = piStack_150;
      uVar3 = ((int)piVar6 - (int)piStack_150 >> 2) * -0x55555555;
      uStack_134 = (int)piVar6 - (int)piStack_150;
    }
    else if (uVar30 < uStack_134) {
      piStack_cc = (int *)(uVar30 + (int)piStack_138);
      uVar3 = uVar17;
      uStack_134 = uVar30;
    }
    if (uVar3 != 0) {
      if (uVar17 != 0) {
        uVar30 = uVar17;
        if (uVar3 <= uVar17) {
          uVar30 = uVar3;
        }
        uVar17 = 0;
        auVar8 = auVar2;
        piVar4 = piStack_138;
        do {
          uVar17 = uVar17 + 1;
          *piVar4 = (*(int *)auVar8 - iVar11) + iVar19;
          piVar4[1] = (*(int *)((int)auVar8 + 4) - iVar11) + iVar19;
          *(char *)(piVar4 + 2) = (char)*(int *)((int)auVar8 + 8);
          auVar8 = (undefined1  [4])((int)auVar8 + 0xc);
          piVar4 = piVar4 + 3;
        } while (uVar17 < uVar30);
        if (uVar3 <= uVar17) goto LAB_0c5025e6;
      }
      piVar4 = piStack_138 + uVar17 * 3;
      do {
        uVar17 = uVar17 + 1;
        *piVar4 = (int)((int)piStack_54 + (iVar19 - iVar11));
        piVar4[1] = (int)((int)piStack_50 + (iVar19 - iVar11));
        *(undefined1 *)(piVar4 + 2) = piStack_4c._0_1_;
        piVar4 = piVar4 + 3;
      } while (uVar17 < uVar3);
    }
LAB_0c5025e6:
    iStack_b4 = (iStack_44 - iVar11) + iVar19;
    puStack_ac = (undefined1 *)((int)piStack_3c + (iVar19 - iVar11));
    puStack_a8 = (undefined1 *)((int)piStack_38 + (iVar19 - iVar11));
    uStack_b0 = CONCAT31(uStack_b0._1_3_,piStack_40._0_1_);
    uStack_a4 = CONCAT31(uStack_a4._1_3_,piStack_34._0_1_);
    uStack_a0 = CONCAT31(uStack_a0._1_3_,piStack_30._0_1_);
    iStack_c4 = iVar15;
    iStack_c0 = iVar15;
    iStack_b8 = iVar19;
    iStack_9c = iVar19;
    if (auVar2 != (undefined1  [4])0x0) {
      FUN_0c9c1eac(auVar2,(int)piStack_58 - (int)auVar2);
    }
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cc26978,0x2cc26964,0x92,param_2);
      uVar21 = 0xffffffff;
    }
    else {
      if (uStack_134 < 0xd) {
        piVar4 = &iStack_c4;
LAB_0c50265a:
        auStack_60 = (undefined1  [4])0x0;
        piStack_5c = (int *)0x0;
        piStack_58 = (int *)0x0;
      }
      else {
        piVar4 = piStack_138 + 3;
        if ((char)piStack_138[5] == '\0') goto LAB_0c50265a;
        piVar24 = (int *)piStack_138[3];
        piVar6 = (int *)piStack_138[4];
        piVar25 = (int *)((int)piVar6 - (int)piVar24);
        if ((int *)0xffffffef < piVar25) goto LAB_0c502eb2;
        if (piVar25 < (int *)0xb) {
          auStack_60[0] = (char)piVar25 * '\x02';
          piVar23 = (int *)(auStack_60 + 1);
        }
        else {
          piVar23 = (int *)FUN_0c9c1e5c((uint)(piVar25 + 4) & 0xfffffff0);
          auStack_60 = (undefined1  [4])((uint)(piVar25 + 4) & 0xfffffff0 | 1);
          piStack_5c = piVar25;
          piStack_58 = piVar23;
        }
        piVar14 = piVar23;
        if (piVar6 != piVar24) {
          if (((undefined1 *)((int)piVar25 + -1) < (undefined1 *)0x6) ||
             ((uint)((int)piVar23 - (int)((int)piVar24 + 1)) < 3)) {
            puVar20 = (undefined1 *)((int)piVar24 + -1);
            piVar24 = piVar23;
            do {
              puVar20 = puVar20 + 1;
              piVar6 = (int *)((int)piVar24 + 1);
              *(undefined1 *)piVar24 = *puVar20;
              piVar24 = piVar6;
            } while ((int *)((int)piVar25 + (int)piVar23) != piVar6);
LAB_0c5028da:
            piVar14 = (int *)((int)piVar25 + (int)piVar23);
          }
          else {
            piVar29 = (int *)((uint)piVar25 & 0xfffffffc);
            piVar28 = (int *)((int)piVar29 + (int)piVar24);
            piVar31 = piVar24;
            do {
              piVar16 = piVar31 + 1;
              *piVar14 = *piVar31;
              piVar14 = piVar14 + 1;
              piVar31 = piVar16;
            } while (piVar28 != piVar16);
            piVar31 = (int *)((int)piVar23 + (int)piVar29);
            piVar14 = piVar31;
            if (piVar29 != piVar25) {
              *(char *)(piVar23 + ((uint)piVar25 >> 2)) = (char)piVar24[(uint)piVar25 >> 2];
              if (piVar6 == (int *)((int)piVar28 + 1)) goto LAB_0c5028da;
              piVar14 = (int *)((int)piVar25 + (int)piVar23);
              *(undefined1 *)((int)piVar31 + 1) = *(undefined1 *)((int)piVar28 + 1);
              piVar24 = (int *)((int)piVar28 + 2);
              bVar32 = piVar6 != piVar24;
              if (bVar32) {
                piVar24 = (int *)(uint)*(byte *)((int)piVar28 + 2);
              }
              if (bVar32) {
                *(char *)((int)piVar31 + 2) = (char)piVar24;
              }
            }
          }
        }
        *(undefined1 *)piVar14 = 0;
      }
      iVar11 = FUN_0c9c2d04(auStack_60,0,1,0x2cbef188);
      if ((int)auStack_60 << 0x1f < 0) {
        FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
      }
      if (iVar11 == 0) {
        if ((char)piVar4[2] == '\0') {
          auStack_60 = (undefined1  [4])0x0;
          piStack_5c = (int *)0x0;
          piStack_58 = (int *)0x0;
        }
        else {
          piVar24 = (int *)*piVar4;
          piVar25 = (int *)piVar4[1];
          piVar4 = (int *)((int)piVar25 - (int)piVar24);
          if ((int *)0xffffffef < piVar4) {
LAB_0c502eb2:
            iVar11 = FUN_0ca47fd4();
            return *(undefined4 *)(iVar11 + 0x68);
          }
          if (piVar4 < (int *)0xb) {
            auStack_60[0] = (char)piVar4 * '\x02';
            piVar6 = (int *)(auStack_60 + 1);
          }
          else {
            piVar6 = (int *)FUN_0c9c1e5c((uint)(piVar4 + 4) & 0xfffffff0);
            auStack_60 = (undefined1  [4])((uint)(piVar4 + 4) & 0xfffffff0 | 1);
            piStack_5c = piVar4;
            piStack_58 = piVar6;
          }
          piVar23 = piVar6;
          if (piVar25 != piVar24) {
            if (((undefined1 *)((int)piVar4 + -1) < (undefined1 *)0x6) ||
               ((uint)((int)piVar6 - (int)((int)piVar24 + 1)) < 3)) {
              puVar20 = (undefined1 *)((int)piVar24 + -1);
              piVar24 = piVar6;
              do {
                puVar20 = puVar20 + 1;
                piVar25 = (int *)((int)piVar24 + 1);
                *(undefined1 *)piVar24 = *puVar20;
                piVar24 = piVar25;
                piVar23 = (int *)((int)piVar4 + (int)piVar6);
              } while (piVar25 != (int *)((int)piVar4 + (int)piVar6));
            }
            else {
              piVar28 = (int *)((uint)piVar4 & 0xfffffffc);
              piVar31 = (int *)((int)piVar24 + (int)piVar28);
              piVar14 = piVar24;
              do {
                piVar29 = piVar14 + 1;
                *piVar23 = *piVar14;
                piVar23 = piVar23 + 1;
                piVar14 = piVar29;
              } while (piVar31 != piVar29);
              piVar14 = (int *)((int)piVar6 + (int)piVar28);
              piVar23 = piVar14;
              if (piVar4 != piVar28) {
                *(char *)(piVar6 + ((uint)piVar4 >> 2)) = (char)piVar24[(uint)piVar4 >> 2];
                if (piVar25 == (int *)((int)piVar31 + 1)) {
                  piVar23 = (int *)((int)piVar4 + (int)piVar6);
                }
                else {
                  piVar23 = (int *)((int)piVar4 + (int)piVar6);
                  *(undefined1 *)((int)piVar14 + 1) = *(undefined1 *)((int)piVar31 + 1);
                  bVar32 = piVar25 != (int *)((int)piVar31 + 2);
                  if (bVar32) {
                    piVar6 = (int *)(uint)*(byte *)((int)piVar31 + 2);
                  }
                  if (bVar32) {
                    *(char *)((int)piVar14 + 2) = (char)piVar6;
                  }
                }
              }
            }
          }
          *(undefined1 *)piVar23 = 0;
        }
        if ((int)((uint)(byte)param_1[6] << 0x1f) < 0) {
          FUN_0c9c1eac(param_1[8],param_1[6] & 0xfffffffe);
        }
        param_1[6] = (uint)auStack_60;
        param_1[7] = (uint)piStack_5c;
        param_1[8] = (uint)piStack_58;
      }
      else {
        if ((char)piVar4[2] == '\0') {
          auStack_60 = (undefined1  [4])0x0;
          piStack_5c = (int *)0x0;
          piStack_58 = (int *)0x0;
        }
        else {
          piVar24 = (int *)*piVar4;
          piVar25 = (int *)piVar4[1];
          piVar4 = (int *)((int)piVar25 - (int)piVar24);
          if ((int *)0xffffffef < piVar4) goto LAB_0c502eb2;
          if (piVar4 < (int *)0xb) {
            auStack_60[0] = (char)piVar4 * '\x02';
            piVar6 = (int *)(auStack_60 + 1);
          }
          else {
            piVar6 = (int *)FUN_0c9c1e5c((uint)(piVar4 + 4) & 0xfffffff0);
            auStack_60 = (undefined1  [4])((uint)(piVar4 + 4) & 0xfffffff0 | 1);
            piStack_5c = piVar4;
            piStack_58 = piVar6;
          }
          piVar23 = piVar6;
          if (piVar24 != piVar25) {
            if (((undefined1 *)((int)piVar4 + -1) < (undefined1 *)0x6) ||
               ((uint)((int)piVar6 - (int)((int)piVar24 + 1)) < 3)) {
              puVar20 = (undefined1 *)((int)piVar24 + -1);
              piVar24 = piVar6;
              do {
                puVar20 = puVar20 + 1;
                piVar25 = (int *)((int)piVar24 + 1);
                *(undefined1 *)piVar24 = *puVar20;
                piVar24 = piVar25;
                piVar23 = (int *)((int)piVar4 + (int)piVar6);
              } while (piVar25 != (int *)((int)piVar4 + (int)piVar6));
            }
            else {
              piVar28 = (int *)((uint)piVar4 & 0xfffffffc);
              piVar31 = (int *)((int)piVar28 + (int)piVar24);
              piVar14 = piVar24;
              do {
                piVar29 = piVar14 + 1;
                *piVar23 = *piVar14;
                piVar23 = piVar23 + 1;
                piVar14 = piVar29;
              } while (piVar31 != piVar29);
              piVar14 = (int *)((int)piVar6 + (int)piVar28);
              piVar23 = piVar14;
              if (piVar28 != piVar4) {
                *(char *)(piVar6 + ((uint)piVar4 >> 2)) = (char)piVar24[(uint)piVar4 >> 2];
                if (piVar25 == (int *)((int)piVar31 + 1)) {
                  piVar23 = (int *)((int)piVar4 + (int)piVar6);
                }
                else {
                  piVar23 = (int *)((int)piVar4 + (int)piVar6);
                  *(undefined1 *)((int)piVar14 + 1) = *(undefined1 *)((int)piVar31 + 1);
                  bVar32 = piVar25 != (int *)((int)piVar31 + 2);
                  if (bVar32) {
                    piVar6 = (int *)(uint)*(byte *)((int)piVar31 + 2);
                  }
                  if (bVar32) {
                    *(char *)((int)piVar14 + 2) = (char)piVar6;
                  }
                }
              }
            }
          }
          *(undefined1 *)piVar23 = 0;
        }
        if ((int)((uint)(byte)param_1[3] << 0x1f) < 0) {
          FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe);
        }
        param_1[3] = (uint)auStack_60;
        param_1[4] = (uint)piStack_5c;
        param_1[5] = (uint)piStack_58;
      }
      if ((0x18 < uStack_134) && ((char)piStack_138[8] != '\0')) {
        puVar26 = (undefined4 *)piStack_138[6];
        puVar22 = (undefined4 *)piStack_138[7];
        uVar3 = (int)puVar22 - (int)puVar26;
        if (1 < (int)uVar3) {
          if (uVar3 < 0xb) {
            auStack_98[0] = (char)uVar3 * '\x02';
            puVar7 = (undefined4 *)(auStack_98 + 1);
          }
          else {
            uVar30 = uVar3 + 0x10 & 0xfffffff0;
            puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar30);
            auStack_98 = (undefined1  [4])(uVar30 | 1);
            uStack_94 = uVar3;
            puStack_90 = puVar7;
          }
          puVar13 = puVar7;
          if (puVar26 != puVar22) {
            if ((uVar3 - 1 < 6) || ((int)puVar7 - ((int)puVar26 + 1U) < 3)) {
              puVar20 = (undefined1 *)((int)puVar26 - 1);
              puVar22 = puVar7;
              do {
                puVar20 = puVar20 + 1;
                puVar26 = (undefined4 *)((int)puVar22 + 1);
                *(undefined1 *)puVar22 = *puVar20;
                puVar13 = (undefined4 *)((int)puVar7 + uVar3);
                puVar22 = puVar26;
              } while (puVar26 != (undefined4 *)((int)puVar7 + uVar3));
            }
            else {
              uVar30 = uVar3 & 0xfffffffc;
              puVar18 = puVar26;
              do {
                puVar27 = puVar18;
                puVar18 = puVar27 + 1;
                *puVar13 = *puVar27;
                puVar13 = puVar13 + 1;
              } while (puVar18 != (undefined4 *)(uVar30 + (int)puVar26));
              puVar9 = (undefined4 *)((int)puVar7 + uVar30);
              puVar13 = puVar9;
              if (uVar30 != uVar3) {
                *(undefined1 *)(puVar7 + (uVar3 >> 2)) = *(undefined1 *)(puVar26 + (uVar3 >> 2));
                if (puVar22 == (undefined4 *)((int)puVar27 + 5U)) {
                  puVar13 = (undefined4 *)((int)puVar7 + uVar3);
                }
                else {
                  *(undefined1 *)((int)puVar9 + 1) = *(undefined1 *)((int)puVar27 + 5);
                  bVar32 = puVar22 != (undefined4 *)((int)puVar27 + 6U);
                  if (bVar32) {
                    puVar18 = (undefined4 *)(uint)*(byte *)((int)puVar27 + 6);
                  }
                  puVar13 = (undefined4 *)((int)puVar7 + uVar3);
                  if (bVar32) {
                    *(char *)((int)puVar9 + 2) = (char)puVar18;
                  }
                }
              }
            }
          }
          *(undefined1 *)puVar13 = 0;
          FUN_0c5013b4(auStack_60,auStack_98);
          if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
            FUN_0c9c1eac(param_1[0xb],param_1[9] & 0xfffffffe);
          }
          param_1[9] = (uint)auStack_60;
          param_1[10] = (uint)piStack_5c;
          param_1[0xb] = (uint)piStack_58;
          if ((int)auStack_98 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_90,(uint)auStack_98 & 0xfffffffe);
          }
        }
      }
      uVar21 = 0;
    }
    piVar4 = piStack_d8;
    if ((piStack_d8 != (int *)0x0) &&
       (iVar11 = piStack_d8[1], piStack_d8[1] = iVar11 + -1, iVar11 == 0)) {
      if (*(code **)(*piStack_d8 + 8) == (code *)&UNK_0c3b83c1) {
        if ((int *)piStack_d8[3] != (int *)0x0) {
          (**(code **)(*(int *)piStack_d8[3] + 4))();
        }
      }
      else {
        (**(code **)(*piStack_d8 + 8))(piStack_d8);
      }
      FUN_0c9c1c5c(piVar4);
    }
    FUN_0c9b60ec(auStack_f8);
    goto LAB_0c502366;
  }
  if ((uStack_134 < 0xd) || ((char)piStack_138[5] == '\0')) {
    auStack_60 = (undefined1  [4])0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
  }
  else {
    piVar4 = (int *)piStack_138[3];
    piVar25 = (int *)piStack_138[4];
    piVar24 = (int *)((int)piVar25 - (int)piVar4);
    if ((int *)0xffffffef < piVar24) goto LAB_0c502eb2;
    if (piVar24 < (int *)0xb) {
      auStack_60[0] = (char)piVar24 * '\x02';
      piVar6 = (int *)(auStack_60 + 1);
    }
    else {
      piVar6 = (int *)FUN_0c9c1e5c((uint)(piVar24 + 4) & 0xfffffff0);
      auStack_60 = (undefined1  [4])((uint)(piVar24 + 4) & 0xfffffff0 | 1);
      piStack_5c = piVar24;
      piStack_58 = piVar6;
    }
    if (piVar25 != piVar4) {
      if (((undefined1 *)((int)piVar24 + -1) < (undefined1 *)0x6) ||
         ((uint)((int)piVar6 - (int)((int)piVar4 + 1)) < 3)) {
        puVar20 = (undefined1 *)((int)piVar4 + -1);
        piVar4 = piVar6;
        do {
          puVar20 = puVar20 + 1;
          piVar25 = (int *)((int)piVar4 + 1);
          *(undefined1 *)piVar4 = *puVar20;
          piVar4 = piVar25;
        } while (piVar25 != (int *)((int)piVar24 + (int)piVar6));
      }
      else {
        piVar28 = (int *)((uint)piVar24 & 0xfffffffc);
        piVar31 = (int *)((int)piVar28 + (int)piVar6);
        piVar23 = piVar4;
        piVar14 = piVar6;
        do {
          piVar29 = piVar14 + 1;
          *piVar14 = *piVar23;
          piVar23 = piVar23 + 1;
          piVar14 = piVar29;
        } while (piVar31 != piVar29);
        if (piVar24 != piVar28) {
          puVar20 = (undefined1 *)((int)piVar28 + (int)piVar4);
          *(char *)(piVar6 + ((uint)piVar24 >> 2)) = (char)piVar4[(uint)piVar24 >> 2];
          if ((piVar25 != (int *)(puVar20 + 1)) &&
             (*(undefined1 *)((int)piVar31 + 1) = puVar20[1], piVar25 != (int *)(puVar20 + 2))) {
            *(undefined1 *)((int)piVar31 + 2) = puVar20[2];
          }
        }
      }
      piVar6 = (int *)((int)piVar24 + (int)piVar6);
    }
    *(undefined1 *)piVar6 = 0;
  }
  FUN_0c9c2ca8(auStack_60,0x2cc26934);
  if ((int)auStack_60 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
  }
  if ((uStack_134 < 0x19) || ((char)piStack_138[8] == '\0')) {
    auStack_60 = (undefined1  [4])0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    bVar1 = (byte)*param_1;
  }
  else {
    piVar4 = (int *)piStack_138[6];
    piVar25 = (int *)piStack_138[7];
    piVar24 = (int *)((int)piVar25 - (int)piVar4);
    if ((int *)0xffffffef < piVar24) goto LAB_0c502eb2;
    if (piVar24 < (int *)0xb) {
      auStack_60[0] = (char)piVar24 * '\x02';
      piVar6 = (int *)(auStack_60 + 1);
    }
    else {
      piVar6 = (int *)FUN_0c9c1e5c((uint)(piVar24 + 4) & 0xfffffff0);
      auStack_60 = (undefined1  [4])((uint)(piVar24 + 4) & 0xfffffff0 | 1);
      piStack_5c = piVar24;
      piStack_58 = piVar6;
    }
    if (piVar25 != piVar4) {
      if (((undefined1 *)((int)piVar24 + -1) < (undefined1 *)0x6) ||
         ((uint)((int)piVar6 - (int)((int)piVar4 + 1)) < 3)) {
        puVar20 = (undefined1 *)((int)piVar4 + -1);
        piVar4 = piVar6;
        do {
          puVar20 = puVar20 + 1;
          piVar25 = (int *)((int)piVar4 + 1);
          *(undefined1 *)piVar4 = *puVar20;
          piVar4 = piVar25;
        } while (piVar25 != (int *)((int)piVar24 + (int)piVar6));
      }
      else {
        piVar31 = (int *)((uint)piVar24 & 0xfffffffc);
        piVar23 = piVar4;
        piVar14 = piVar6;
        do {
          piVar28 = piVar14;
          *piVar28 = *piVar23;
          piVar23 = piVar23 + 1;
          piVar14 = piVar28 + 1;
        } while (piVar28 + 1 != (int *)((int)piVar6 + (int)piVar31));
        if (piVar24 != piVar31) {
          puVar20 = (undefined1 *)((int)piVar31 + (int)piVar4);
          *(char *)(piVar6 + ((uint)piVar24 >> 2)) = (char)piVar4[(uint)piVar24 >> 2];
          if (piVar25 != (int *)(puVar20 + 1)) {
            *(undefined1 *)((int)piVar28 + 5) = puVar20[1];
            piVar4 = (int *)(puVar20 + 2);
            bVar32 = piVar25 != piVar4;
            if (bVar32) {
              piVar4 = (int *)(uint)(byte)puVar20[2];
            }
            if (bVar32) {
              *(char *)((int)piVar28 + 6) = (char)piVar4;
            }
          }
        }
      }
      piVar6 = (int *)((int)piVar24 + (int)piVar6);
    }
    *(undefined1 *)piVar6 = 0;
    bVar1 = (byte)*param_1;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  }
  *param_1 = (uint)auStack_60;
  param_1[1] = (uint)piStack_5c;
  param_1[2] = (uint)piStack_58;
  if (uStack_134 < 0x25) {
    FUN_0c9c2d70(param_1 + 6,0x2cbef188);
  }
  else {
    if ((char)piStack_138[0xb] == '\0') {
LAB_0c502726:
      FUN_0c9c2d70(param_1 + 6,0x2cbef188);
    }
    else {
      piVar4 = (int *)piStack_138[9];
      piVar25 = (int *)piStack_138[10];
      piVar24 = (int *)((int)piVar25 - (int)piVar4);
      if ((int)piVar24 < 1) goto LAB_0c502726;
      if (piVar24 < (int *)0xb) {
        auStack_60[0] = (char)piVar24 * '\x02';
        piVar6 = (int *)(auStack_60 + 1);
      }
      else {
        piVar6 = (int *)FUN_0c9c1e5c((uint)(piVar24 + 4) & 0xfffffff0);
        auStack_60 = (undefined1  [4])((uint)(piVar24 + 4) & 0xfffffff0 | 1);
        piStack_5c = piVar24;
        piStack_58 = piVar6;
      }
      if (piVar4 != piVar25) {
        if (((undefined1 *)((int)piVar24 + -1) < (undefined1 *)0x6) ||
           ((uint)((int)piVar6 - (int)((int)piVar4 + 1)) < 3)) {
          puVar20 = (undefined1 *)((int)piVar4 + -1);
          piVar4 = piVar6;
          do {
            puVar20 = puVar20 + 1;
            piVar25 = (int *)((int)piVar4 + 1);
            *(undefined1 *)piVar4 = *puVar20;
            piVar4 = piVar25;
          } while ((int *)((int)piVar24 + (int)piVar6) != piVar25);
        }
        else {
          piVar31 = (int *)((uint)piVar24 & 0xfffffffc);
          piVar23 = piVar4;
          piVar14 = piVar6;
          do {
            piVar28 = piVar14;
            *piVar28 = *piVar23;
            piVar23 = piVar23 + 1;
            piVar14 = piVar28 + 1;
          } while (piVar28 + 1 != (int *)((int)piVar6 + (int)piVar31));
          puVar20 = (undefined1 *)((int)piVar4 + (int)piVar31);
          if ((piVar24 != piVar31) &&
             (*(char *)(piVar6 + ((uint)piVar24 >> 2)) = (char)piVar4[(uint)piVar24 >> 2],
             piVar25 != (int *)(puVar20 + 1))) {
            *(undefined1 *)((int)piVar28 + 5) = puVar20[1];
            piVar4 = (int *)(puVar20 + 2);
            if (piVar25 != piVar4) {
              puVar20 = (undefined1 *)(uint)(byte)puVar20[2];
            }
            if (piVar25 != piVar4) {
              *(char *)((int)piVar28 + 6) = (char)puVar20;
            }
          }
        }
        piVar6 = (int *)((int)piVar24 + (int)piVar6);
      }
      *(undefined1 *)piVar6 = 0;
      if ((int)((uint)(byte)param_1[6] << 0x1f) < 0) {
        FUN_0c9c1eac(param_1[8],param_1[6] & 0xfffffffe);
      }
      param_1[6] = (uint)auStack_60;
      param_1[7] = (uint)piStack_5c;
      param_1[8] = (uint)piStack_58;
    }
    if ((0x30 < uStack_134) && ((char)piStack_138[0xe] != '\0')) {
      puVar22 = (undefined4 *)piStack_138[0xc];
      puVar26 = (undefined4 *)piStack_138[0xd];
      uVar3 = (int)puVar26 - (int)puVar22;
      if (1 < (int)uVar3) {
        if (uVar3 < 0xb) {
          auStack_98[0] = (char)uVar3 * '\x02';
          puVar7 = (undefined4 *)(auStack_98 + 1);
        }
        else {
          uVar30 = uVar3 + 0x10 & 0xfffffff0;
          puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar30);
          auStack_98 = (undefined1  [4])(uVar30 | 1);
          uStack_94 = uVar3;
          puStack_90 = puVar7;
        }
        puVar13 = puVar7;
        if (puVar22 != puVar26) {
          if ((uVar3 - 1 < 6) || ((uint)((int)puVar7 - ((int)puVar22 + 1)) < 3)) {
            puVar20 = (undefined1 *)((int)puVar22 + -1);
            puVar13 = (undefined4 *)((int)puVar7 + uVar3);
            do {
              puVar20 = puVar20 + 1;
              puVar22 = (undefined4 *)((int)puVar7 + 1);
              *(undefined1 *)puVar7 = *puVar20;
              puVar7 = puVar22;
            } while (puVar22 != puVar13);
          }
          else {
            uVar30 = uVar3 & 0xfffffffc;
            puVar27 = (undefined4 *)(uVar30 + (int)puVar7);
            puVar13 = puVar22;
            puVar18 = puVar7;
            do {
              puVar9 = puVar18 + 1;
              *puVar18 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar18 = puVar9;
            } while (puVar27 != puVar9);
            uVar17 = (int)puVar22 + uVar30;
            if (uVar30 == uVar3) {
              puVar13 = (undefined4 *)((int)puVar7 + uVar30);
            }
            else {
              *(undefined1 *)(puVar7 + (uVar3 >> 2)) = *(undefined1 *)(puVar22 + (uVar3 >> 2));
              if (puVar26 == (undefined4 *)(uVar17 + 1)) {
                puVar13 = (undefined4 *)((int)puVar7 + uVar3);
              }
              else {
                *(undefined1 *)((int)puVar27 + 1) = *(undefined1 *)(uVar17 + 1);
                bVar32 = puVar26 != (undefined4 *)(uVar17 + 2);
                if (bVar32) {
                  uVar17 = (uint)*(byte *)(uVar17 + 2);
                }
                puVar13 = (undefined4 *)((int)puVar7 + uVar3);
                if (bVar32) {
                  *(char *)((int)puVar27 + 2) = (char)uVar17;
                }
              }
            }
          }
        }
        *(undefined1 *)puVar13 = 0;
        FUN_0c5013b4(auStack_60,auStack_98);
        if ((int)((uint)(byte)param_1[9] << 0x1f) < 0) {
          FUN_0c9c1eac(param_1[0xb],param_1[9] & 0xfffffffe);
        }
        param_1[9] = (uint)auStack_60;
        param_1[10] = (uint)piStack_5c;
        param_1[0xb] = (uint)piStack_58;
        if ((int)auStack_98 << 0x1f < 0) {
          FUN_0c9c1eac(puStack_90,(uint)auStack_98 & 0xfffffffe);
        }
      }
    }
  }
  uVar21 = 0;
LAB_0c502366:
  piVar4 = piStack_100;
  if ((piStack_100 != (int *)0x0) &&
     (iVar11 = piStack_100[1], piStack_100[1] = iVar11 + -1, iVar11 == 0)) {
    if (*(code **)(*piStack_100 + 8) == (code *)&UNK_0c3b83c1) {
      if ((int *)piStack_100[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_100[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_100 + 8))(piStack_100);
    }
    FUN_0c9c1c5c(piVar4);
  }
  FUN_0c9b60ec(auStack_120);
  if (piStack_d0 != (int *)0x0) {
    FUN_0c9c1eac(piStack_d0,(int)piStack_c8 - (int)piStack_d0);
  }
  if (-1 < (int)(uStack_12c << 0x1f)) {
    return uVar21;
  }
  FUN_0c9c1eac(iStack_124,uStack_12c & 0xfffffffe);
  return uVar21;
}


