// FUN_0c84d12c @ 0xc84d12c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c84d12c(int param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  undefined1 auVar2 [4];
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined1 auVar12 [4];
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  char *pcVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int *piVar29;
  uint uVar30;
  undefined4 *puVar31;
  uint uVar32;
  byte bVar33;
  undefined1 uVar34;
  int *piVar35;
  int *piVar36;
  undefined2 *puVar37;
  int *piVar38;
  undefined4 *puVar39;
  char *pcVar40;
  undefined4 *puVar41;
  undefined2 *puVar42;
  undefined2 *puVar43;
  undefined4 uVar44;
  uint uVar45;
  int *piVar46;
  undefined8 uVar47;
  undefined4 *puStack_290;
  int **ppiStack_28c;
  int *piStack_288;
  undefined4 *puStack_284;
  undefined1 *puStack_280;
  undefined4 uStack_27c;
  undefined4 *puStack_274;
  undefined4 uStack_268;
  uint uStack_264;
  char *pcStack_260;
  undefined1 auStack_25c [4];
  int *piStack_258;
  int *piStack_254;
  undefined1 auStack_250 [4];
  int *piStack_24c;
  int *piStack_248;
  undefined1 auStack_244 [4];
  uint uStack_240;
  undefined4 *puStack_23c;
  undefined1 auStack_238 [4];
  uint uStack_234;
  undefined4 *puStack_230;
  undefined1 auStack_22c [4];
  uint uStack_228;
  undefined4 *puStack_224;
  uint uStack_220;
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  undefined1 auStack_210 [4];
  uint uStack_20c;
  undefined4 *apuStack_208 [4];
  int iStack_1f8;
  int *apiStack_1f0 [6];
  int iStack_1d8;
  undefined1 auStack_1d0 [4];
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined2 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  undefined1 auStack_1a8 [4];
  int *piStack_1a4;
  int *piStack_1a0;
  undefined2 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  undefined4 uStack_184;
  int *apiStack_180 [2];
  int *piStack_178;
  uint3 uStack_177;
  undefined2 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  int *piStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [4];
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  int *piStack_11c;
  int *piStack_118;
  int iStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  int *piStack_d8;
  int *piStack_d4;
  int iStack_d0;
  uint uStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 *puStack_90;
  uint *puStack_8c;
  undefined1 auStack_78 [4];
  uint *puStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  if (param_2 == param_3) {
    return param_2;
  }
  bVar33 = (byte)*param_2;
  if (bVar33 == 0x5c) {
    if (param_3 == (uint *)((int)param_2 + 1)) {
      return param_2;
    }
    if (*(byte *)((int)param_2 + 1) == 0x62) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c84d206;
      puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      *puVar4 = 0x2cd007b8;
      FUN_0c150f80(puVar4 + 2,param_1);
      uVar34 = 0;
    }
    else {
      if (*(byte *)((int)param_2 + 1) != 0x42) {
        return param_2;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c84d206;
      puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
      *puVar4 = 0x2cd007b8;
      FUN_0c150f80(puVar4 + 2,param_1);
      uVar34 = 1;
    }
    uVar44 = *(undefined4 *)(param_1 + 8);
    puVar4[3] = *(undefined4 *)(param_1 + 4);
    puVar4[4] = uVar44;
    *(undefined1 *)(puVar4 + 5) = uVar34;
LAB_0c84d206:
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar4;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    return (uint *)((int)param_2 + 2);
  }
  if (bVar33 < 0x5d) {
    if (bVar33 != 0x24) {
      if (bVar33 != 0x28) {
        return param_2;
      }
      if (param_3 == (uint *)((int)param_2 + 1)) {
        return param_2;
      }
      if (*(byte *)((int)param_2 + 1) != 0x3f) {
        return param_2;
      }
      if (param_3 == (uint *)((int)param_2 + 2)) {
        return param_2;
      }
      puStack_74 = param_3;
      if (*(byte *)((int)param_2 + 2) == 0x21) {
        FUN_0c151d08(auStack_48);
        uStack_44 = FUN_0c151908(auStack_48,0x200f7174);
        uStack_40 = FUN_0c151908(auStack_48,0x200f6ef8);
        iStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        piStack_28 = (int *)0x0;
        uStack_24 = 0;
        uStack_3c = *(undefined2 *)(param_1 + 0xc);
        puVar3 = (uint *)FUN_0c84c854(auStack_48,(byte *)((int)param_2 + 3),puStack_74);
        iVar24 = iStack_38;
        uVar44 = *(undefined4 *)(param_1 + 0x10);
        puVar4 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar4 = 0x2cd007d0;
          FUN_0c150f80(puVar4 + 2,auStack_48);
          puVar4[4] = uStack_40;
          puVar4[3] = uStack_44;
          *(undefined2 *)(puVar4 + 5) = uStack_3c;
          puVar4[7] = uStack_34;
          puVar4[6] = iStack_38;
          puVar4[8] = uStack_30;
          puVar4[9] = uStack_2c;
          puVar4[10] = piStack_28;
          if (piStack_28 != (int *)0x0) {
            piVar35 = piStack_28 + 1;
            do {
              ExclusiveAccess(piVar35);
              bVar1 = (bool)hasExclusiveAccess(piVar35);
            } while (!bVar1);
            *piVar35 = *piVar35 + 1;
          }
          *(undefined1 *)(puVar4 + 0xd) = 1;
          puVar4[0xc] = uVar44;
          puVar4[0xb] = uStack_24;
        }
        piVar35 = piStack_28;
        *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar4;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar24;
        if ((puStack_74 != puVar3) && ((byte)*puVar3 == 0x29)) {
          if ((piStack_28 != (int *)0x0) &&
             (iVar24 = piStack_28[1], piStack_28[1] = iVar24 + -1, iVar24 == 0)) {
            if (*(code **)(*piStack_28 + 8) == (code *)&UNK_0c3c9229) {
              if ((int *)piStack_28[3] != (int *)0x0) {
                (**(code **)(*(int *)piStack_28[3] + 4))();
              }
            }
            else {
              (**(code **)(*piStack_28 + 8))(piStack_28);
            }
            FUN_0c15ca60(piVar35);
          }
          FUN_0c150fa0(auStack_48);
          return (uint *)((int)puVar3 + 1);
        }
      }
      else {
        if (*(byte *)((int)param_2 + 2) != 0x3d) {
          return param_2;
        }
        FUN_0c151d08(auStack_70);
        uStack_6c = FUN_0c151908(auStack_70,0x200f7174);
        uStack_68 = FUN_0c151908(auStack_70,0x200f6ef8);
        iStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_54 = 0;
        piStack_50 = (int *)0x0;
        uStack_4c = 0;
        uStack_64 = *(undefined2 *)(param_1 + 0xc);
        puVar3 = (uint *)FUN_0c84c854(auStack_70,(byte *)((int)param_2 + 3),puStack_74);
        iVar24 = iStack_60;
        uVar44 = *(undefined4 *)(param_1 + 0x10);
        puVar4 = (undefined4 *)FUN_0c689664(0x38);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar4 = 0x2cd007d0;
          FUN_0c150f80(puVar4 + 2,auStack_70);
          puVar4[4] = uStack_68;
          puVar4[3] = uStack_6c;
          *(undefined2 *)(puVar4 + 5) = uStack_64;
          puVar4[7] = uStack_5c;
          puVar4[6] = iStack_60;
          puVar4[8] = uStack_58;
          puVar4[9] = uStack_54;
          puVar4[10] = piStack_50;
          if (piStack_50 != (int *)0x0) {
            piVar35 = piStack_50 + 1;
            do {
              ExclusiveAccess(piVar35);
              bVar1 = (bool)hasExclusiveAccess(piVar35);
            } while (!bVar1);
            *piVar35 = *piVar35 + 1;
          }
          *(undefined1 *)(puVar4 + 0xd) = 0;
          puVar4[0xc] = uVar44;
          puVar4[0xb] = uStack_4c;
        }
        piVar35 = piStack_50;
        *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar4;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar24;
        if ((puStack_74 != puVar3) && ((byte)*puVar3 == 0x29)) {
          if ((piStack_50 != (int *)0x0) &&
             (iVar24 = piStack_50[1], piStack_50[1] = iVar24 + -1, iVar24 == 0)) {
            if (*(code **)(*piStack_50 + 8) == (code *)&UNK_0c3c9229) {
              if ((int *)piStack_50[3] != (int *)0x0) {
                (**(code **)(*(int *)piStack_50[3] + 4))();
              }
            }
            else {
              (**(code **)(*piStack_50 + 8))(piStack_50);
            }
            FUN_0c15ca60(piVar35);
          }
          FUN_0c150fa0(auStack_70);
          return (uint *)((int)puVar3 + 1);
        }
      }
      puVar25 = puStack_74;
      uVar47 = heapcheck();
      pcVar17 = (char *)((ulonglong)uVar47 >> 0x20);
      puVar5 = (uint *)uVar47;
      uStack_9c = (uint)auStack_78 >> 0x10;
      *pcVar17 = '\x01';
      if ((pcVar17[4] & 1U) == 0) {
        *(ushort *)(pcVar17 + 4) = (byte)pcVar17[4] & 1;
      }
      else {
        **(undefined1 **)(pcVar17 + 0xc) = 0;
        pcVar17[8] = '\0';
        pcVar17[9] = '\0';
        pcVar17[10] = '\0';
        pcVar17[0xb] = '\0';
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      iStack_98 = param_1;
      iStack_94 = iVar24;
      puStack_90 = auStack_78;
      puStack_8c = puVar3;
      FUN_0c151d08(auStack_1d0);
      uStack_1cc = FUN_0c151908(auStack_1d0,0x200f7174);
      uStack_1c8 = FUN_0c151908(auStack_1d0,0x200f6ef8);
      uStack_1c0 = 0;
      uStack_1bc = 0;
      uStack_1b8 = 0;
      uStack_1b4 = 0;
      piStack_1b0 = (int *)0x0;
      uStack_1ac = 0;
      uStack_1c4 = 0;
      iVar24 = FUN_0c311038(auStack_1d0,0x2cca3be0,0x2cca3c17);
      if (iVar24 != 0x2cca3c17) goto LAB_0c85003c;
      if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
        uVar26 = puVar25[1];
        pbVar18 = (byte *)puVar25[2];
      }
      else {
        pbVar18 = (byte *)((int)puVar25 + 1);
        uVar26 = (uint)(byte)((byte)*puVar25 >> 1);
      }
      FUN_0c848538(auStack_e8,pbVar18,pbVar18 + uVar26,auStack_1d0,0);
      uStack_220 = 0;
      iStack_21c = 0;
      iStack_218 = 0;
      iStack_214 = 0;
      if (piStack_d4 == piStack_d8) {
        if (*pcVar17 == '\x04') goto LAB_0c84d932;
        if ((char)puVar5[4] != '\0') {
          *puVar5 = 0;
          puVar37 = (undefined2 *)puVar5[1];
          puVar42 = (undefined2 *)puVar5[2];
          goto joined_r0x0c84db22;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        goto LAB_0c84dc68;
      }
      uStack_27c = 0;
      bVar1 = false;
LAB_0c84d548:
      piVar35 = piStack_d8;
      if ((char)piStack_d8[2] != '\0') {
        puVar4 = (undefined4 *)*piStack_d8;
        puVar41 = (undefined4 *)piStack_d8[1];
        uVar26 = (int)puVar41 - (int)puVar4;
        if (uVar26 < 0xfffffff0) {
          if (uVar26 < 0xb) {
            uStack_268 = CONCAT31(uStack_268._1_3_,(char)uVar26 * '\x02');
            pcVar6 = (char *)((int)&uStack_268 + 1);
          }
          else {
            uVar45 = uVar26 + 0x10 & 0xfffffff0;
            pcVar6 = (char *)FUN_0c689664(uVar45);
            uStack_268 = uVar45 | 1;
            uStack_264 = uVar26;
            pcStack_260 = pcVar6;
          }
          pcVar40 = pcVar6;
          if (puVar41 != puVar4) {
            if ((uVar26 - 1 < 6) || ((uint)((int)pcVar6 - ((int)puVar4 + 1)) < 3)) {
              pcVar7 = (char *)((int)puVar4 + -1);
              pcVar40 = pcVar6 + uVar26;
              do {
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar6 + 1;
                *pcVar6 = *pcVar7;
                pcVar6 = pcVar8;
              } while (pcVar40 != pcVar8);
            }
            else {
              uVar45 = uVar26 & 0xfffffffc;
              pcVar7 = pcVar6 + uVar45;
              puVar13 = puVar4;
              do {
                pcVar8 = pcVar40 + 4;
                *(undefined4 *)pcVar40 = *puVar13;
                puVar13 = puVar13 + 1;
                pcVar40 = pcVar8;
              } while (pcVar7 != pcVar8);
              if (uVar45 == uVar26) {
                pcVar40 = pcVar6 + uVar45;
              }
              else {
                *pcVar7 = *(char *)((int)puVar4 + (uVar26 & 0xfffffffc));
                if ((puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 1)) ||
                   (pcVar7[1] = *(char *)((int)puVar4 + uVar45 + 1),
                   puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 2))) {
                  pcVar40 = pcVar6 + uVar26;
                }
                else {
                  pcVar40 = pcVar6 + uVar26;
                  pcVar7[2] = *(char *)((int)puVar4 + uVar45 + 2);
                }
              }
            }
          }
          *pcVar40 = '\0';
          uVar26 = uStack_268 & 1;
          if ((uStack_268 & 1) == 0) goto LAB_0c84d55c;
          pcVar40 = pcStack_260 + uStack_264;
          pcVar6 = pcStack_260;
          uVar45 = uStack_264;
          uVar32 = uStack_264;
          pcVar7 = pcStack_260;
          if (9 < (int)uStack_264) goto LAB_0c84d594;
          uVar30 = uStack_264;
          pcVar8 = pcStack_260;
          if (5 < (int)uStack_264) goto LAB_0c84d5be;
          if (2 < (int)uStack_264) goto LAB_0c84d616;
          if (0 < (int)uStack_264) goto LAB_0c84d664;
          goto LAB_0c84dab2;
        }
        goto LAB_0c85003c;
      }
      uStack_268 = 0;
      uStack_264 = 0;
      pcStack_260 = (char *)0x0;
LAB_0c84d55c:
      pcVar6 = (char *)((int)&uStack_268 + 1);
      pcVar40 = pcVar6 + ((byte)uStack_268 >> 1);
      bVar33 = (byte)uStack_268 >> 1;
      uVar45 = (uint)bVar33;
      uVar32 = uVar45;
      if (0x13 < (byte)uStack_268) {
        uVar26 = 0;
        pcVar7 = pcVar6;
LAB_0c84d594:
        while (pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x6e,uVar45 - 9), uVar30 = uVar32,
              pcVar8 = pcVar7, pcVar6 != (char *)0x0) {
          iVar24 = FUN_0c130b48(pcVar6,0x2cca3c18,10);
          if (iVar24 == 0) {
            if ((pcVar6 != pcVar40) && ((int)pcVar6 - (int)pcVar7 != -1)) {
              uStack_220 = uStack_220 | 1;
              goto LAB_0c84d988;
            }
            break;
          }
          uVar45 = (int)pcVar40 - (int)(pcVar6 + 1);
          pcVar6 = pcVar6 + 1;
          if ((int)uVar45 < 10) break;
        }
LAB_0c84d5be:
        do {
          pcVar6 = (char *)func_0x0c4c8538(pcVar7,0x73,uVar32 - 5);
          if (pcVar6 == (char *)0x0) goto LAB_0c84d5cc;
          iVar24 = FUN_0c130b48(pcVar6,0x2cb34c5c,6);
          if (iVar24 == 0) {
            if ((pcVar6 != pcVar40) && ((int)pcVar6 - (int)pcVar8 != -1)) goto LAB_0c84d988;
            goto LAB_0c84d5cc;
          }
          uVar32 = (int)pcVar40 - (int)(pcVar6 + 1);
          pcVar7 = pcVar6 + 1;
          if ((int)uVar32 < 6) goto LAB_0c84d5cc;
        } while( true );
      }
      uVar30 = uVar45;
      if (uVar45 != 5 && 4 < bVar33) {
        uVar26 = 0;
        pcVar7 = (char *)((int)&uStack_268 + 1);
        pcVar8 = (char *)((int)&uStack_268 + 1);
        goto LAB_0c84d5be;
      }
      if (uVar45 != 2 && 1 < bVar33) {
        uVar26 = 0;
        pcVar8 = (char *)((int)&uStack_268 + 1);
        pcVar6 = (char *)((int)&uStack_268 + 1);
        goto LAB_0c84d616;
      }
      if (uVar45 != 0) {
        uVar26 = 0;
        pcVar6 = (char *)((int)&uStack_268 + 1);
        pcVar7 = (char *)((int)&uStack_268 + 1);
LAB_0c84d664:
        do {
          pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x28,uVar30);
          if (pcVar6 == (char *)0x0) goto LAB_0c84d66e;
          if (*pcVar6 == '(') {
            if ((pcVar6 != pcVar40) && ((int)pcVar6 - (int)pcVar7 != -1)) {
              *pcVar17 = '\x02';
              pcVar6 = pcVar7;
              goto LAB_0c84dc98;
            }
            goto LAB_0c84d66e;
          }
          uVar30 = (int)pcVar40 - (int)(pcVar6 + 1);
          pcVar6 = pcVar6 + 1;
          if ((int)uVar30 < 1) goto LAB_0c84d66e;
        } while( true );
      }
      goto LAB_0c84dab2;
    }
    puVar4 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      iVar24 = *(int *)(param_1 + 0x24);
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
        bVar33 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
      }
      else {
        bVar33 = 0;
      }
      uVar44 = *(undefined4 *)(iVar24 + 4);
      *(byte *)(puVar4 + 2) = bVar33;
      puVar4[1] = uVar44;
      *puVar4 = 0x2cd00770;
      goto LAB_0c84d18e;
    }
  }
  else {
    if (bVar33 != 0x5e) {
      return param_2;
    }
    puVar4 = (undefined4 *)FUN_0c689664(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      iVar24 = *(int *)(param_1 + 0x24);
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0) {
        bVar33 = (byte)(((uint)*(ushort *)(param_1 + 0xc) << 0x15) >> 0x1f);
      }
      else {
        bVar33 = 0;
      }
      uVar44 = *(undefined4 *)(iVar24 + 4);
      *(byte *)(puVar4 + 2) = bVar33;
      puVar4[1] = uVar44;
      *puVar4 = 0x2cd00758;
      goto LAB_0c84d18e;
    }
  }
  iVar24 = *(int *)(param_1 + 0x24);
LAB_0c84d18e:
  *(undefined4 **)(iVar24 + 4) = puVar4;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  return (uint *)((int)param_2 + 1);
LAB_0c84d5cc:
  uVar45 = uVar30;
  pcVar6 = pcVar8;
  if ((10 < (int)uVar30) &&
     (pcVar7 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar30 - 10), pcVar7 != (char *)0x0)) {
    while (iVar24 = FUN_0c130b48(pcVar7,0x2cca3c24,0xb), iVar24 != 0) {
      iVar24 = (int)pcVar40 - (int)(pcVar7 + 1);
      if ((iVar24 < 0xb) ||
         (pcVar7 = (char *)func_0x0c4c8538(pcVar7 + 1,0x6f,iVar24 + -10), pcVar7 == (char *)0x0))
      goto LAB_0c84d616;
    }
    if ((pcVar7 != pcVar40) && ((int)pcVar7 - (int)pcVar8 != -1)) goto LAB_0c84d988;
  }
LAB_0c84d616:
  do {
    pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x61,uVar45 - 2);
    uVar32 = uVar30;
    pcVar7 = pcVar6;
    if (pcVar8 == (char *)0x0) goto LAB_0c84d664;
    if (((*pcVar8 == 'a') && (pcVar8[1] == 'n')) && (pcVar8[2] == 'd')) {
      if (((pcVar8 != pcVar40) && ((int)pcVar8 - (int)pcVar6 != -1)) &&
         ((bVar1 && (*pcVar17 == '\x01')))) {
        bVar1 = false;
        goto joined_r0x0c84d990;
      }
      goto LAB_0c84d664;
    }
    uVar45 = (int)pcVar40 - (int)(pcVar8 + 1);
    pcVar8 = pcVar8 + 1;
    if ((int)uVar45 < 3) goto LAB_0c84d664;
  } while( true );
LAB_0c84d988:
  bVar1 = true;
  goto joined_r0x0c84d990;
LAB_0c84dc98:
  pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x29,uVar32);
  if (pcVar6 == (char *)0x0) goto LAB_0c84dca2;
  if (*pcVar6 == ')') goto LAB_0c84dcd8;
  pcVar6 = pcVar6 + 1;
  uVar32 = (int)pcVar40 - (int)pcVar6;
  if ((int)uVar32 < 1) goto LAB_0c84dca2;
  goto LAB_0c84dc98;
LAB_0c84dcd8:
  if ((pcVar6 == pcVar40) || ((int)pcVar6 - (int)pcVar7 == -1)) {
LAB_0c84dca2:
    *pcVar17 = '\x04';
    FUN_0c15d974(pcVar17 + 4,0x2cca3c30);
    goto LAB_0c84dac0;
  }
  FUN_0c151d08(auStack_1a8);
  piStack_1a4 = (int *)FUN_0c151908(auStack_1a8,0x200f7174);
  piStack_1a0 = (int *)FUN_0c151908(auStack_1a8,0x200f6ef8);
  uStack_198 = 0;
  uStack_194 = 0;
  iStack_190 = 0;
  uStack_18c = 0;
  piStack_188 = (int *)0x0;
  uStack_184 = 0;
  uStack_19c = 0;
  iVar24 = FUN_0c311038(auStack_1a8,0x2cca3c48,0x2cca3c95);
  if (iVar24 != 0x2cca3c95) goto LAB_0c85003c;
  uVar26 = uStack_264;
  pcVar6 = pcStack_260;
  if (-1 < (int)(uStack_268 << 0x1f)) {
    uVar26 = uStack_268 >> 1 & 0x7f;
    pcVar6 = (char *)((int)&uStack_268 + 1);
  }
  auStack_158 = (undefined1  [4])0x0;
  piStack_154 = (int *)0x0;
  piStack_150 = (int *)0x0;
  uStack_14c = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  iStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  iVar11 = FUN_0c30d084(auStack_1a8,pcVar6,pcVar6 + uVar26,auStack_158,0x1040);
  iVar24 = iStack_140;
  auVar2 = auStack_158;
  uVar45 = (int)piStack_154 - (int)auStack_158;
  uVar26 = uVar45;
  if (uVar45 == 0) {
    puStack_284 = (undefined4 *)0x0;
    puStack_274 = (undefined4 *)0x0;
  }
  else {
    if ((int)uVar45 < 0) goto LAB_0c85003c;
    puStack_274 = (undefined4 *)FUN_0c689664(uVar45);
    puStack_284 = (undefined4 *)((int)puStack_274 + uVar45);
    for (puVar4 = puStack_274; puVar4 != puStack_284; puVar4 = puVar4 + 3) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
      }
    }
    if (uVar45 != 0) {
      uVar32 = 0;
      uVar26 = ((int)uVar45 >> 2) * -0x55555555;
      auVar12 = auVar2;
      puVar4 = puStack_274;
      do {
        uVar32 = uVar32 + 1;
        *puVar4 = pcVar6 + (*(int *)auVar12 - iVar24);
        puVar4[1] = pcVar6 + (*(int *)((int)auVar12 + 4) - iVar24);
        *(char *)(puVar4 + 2) = (char)*(int *)((int)auVar12 + 8);
        auVar12 = (undefined1  [4])((int)auVar12 + 0xc);
        puVar4 = puVar4 + 3;
      } while (uVar32 != uVar26);
    }
  }
  uVar32 = uStack_12c & 0xff;
  if (auVar2 != (undefined1  [4])0x0) {
    FUN_0c688864(auVar2,(int)piStack_150 - (int)auVar2);
  }
  if (iVar11 == 0) {
    puStack_290 = puStack_284;
    uVar32 = uVar26;
    ppiStack_28c = (int **)uVar45;
LAB_0c84dfa0:
    FUN_0c151d08(apiStack_180);
    apiStack_180[1] = (int *)FUN_0c151908(apiStack_180,0x200f7174);
    piStack_178 = (int *)FUN_0c151908(apiStack_180,0x200f6ef8);
    uStack_170 = 0;
    uStack_16c = 0;
    iStack_168 = 0;
    uStack_164 = 0;
    piStack_160 = (int *)0x0;
    uStack_15c = 0;
    uStack_174 = 0;
    iVar24 = FUN_0c311038(apiStack_180,0x2cca3c98,0x2cca3cf2);
    if (iVar24 != 0x2cca3cf2) goto LAB_0c85003c;
    FUN_0c1517e8(auStack_1a8,apiStack_180);
    piVar38 = piStack_160;
    piVar35 = piStack_188;
    piStack_1a0 = piStack_178;
    uStack_18c = uStack_164;
    piStack_1a4 = apiStack_180[1];
    uStack_19c = uStack_174;
    uStack_164 = 0;
    uStack_194 = uStack_16c;
    piStack_160 = (int *)0x0;
    uStack_198 = uStack_170;
    piStack_188 = piVar38;
    iStack_190 = iStack_168;
    if (piVar35 == (int *)0x0) {
      uStack_184 = uStack_15c;
    }
    else {
      iVar24 = piVar35[1];
      piVar35[1] = iVar24 + -1;
      if (iVar24 == 0) {
        if (*(code **)(*piVar35 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piVar35[3] != (int *)0x0) {
            (**(code **)(*(int *)piVar35[3] + 4))();
          }
        }
        else {
          (**(code **)(*piVar35 + 8))(piVar35);
        }
        FUN_0c15ca60(piVar35);
      }
      piVar35 = piStack_160;
      uStack_184 = uStack_15c;
      if ((piStack_160 != (int *)0x0) &&
         (iVar24 = piStack_160[1], piStack_160[1] = iVar24 + -1, iVar24 == 0)) {
        if (*(code **)(*piStack_160 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piStack_160[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_160[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_160 + 8))(piStack_160);
        }
        FUN_0c15ca60(piVar35);
      }
    }
    FUN_0c150fa0(apiStack_180);
    uVar30 = uStack_264;
    pcVar6 = pcStack_260;
    if (-1 < (int)(uStack_268 << 0x1f)) {
      uVar30 = uStack_268 >> 1 & 0x7f;
      pcVar6 = (char *)((int)&uStack_268 + 1);
    }
    auStack_120 = (undefined1  [4])0x0;
    piStack_11c = (int *)0x0;
    piStack_118 = (int *)0x0;
    iStack_114 = 0;
    iStack_110 = 0;
    uStack_10c = 0;
    iStack_108 = 0;
    uStack_104 = 0;
    iStack_100 = 0;
    uStack_fc = 0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    piVar35 = (int *)FUN_0c30d084(auStack_1a8,pcVar6,pcVar6 + uVar30,auStack_120,0x1040);
    iVar24 = iStack_108;
    auVar2 = auStack_120;
    uVar30 = (int)piStack_11c - (int)auStack_120;
    uVar27 = ((int)uVar30 >> 2) * -0x55555555;
    if (ppiStack_28c < uVar30) {
      uVar32 = uVar27 - uVar32;
      if ((uint)(((int)puStack_284 - (int)puStack_290 >> 2) * -0x55555555) < uVar32) {
        if ((int)uVar30 < 0) goto LAB_0c85003c;
        if (uVar45 < 0x7fffffed) {
          if (uVar26 * 2 <= uVar27 && uVar27 + uVar26 * -2 != 0) goto LAB_0c84e882;
          if ((uVar26 & 0x7fffffff) != 0) {
            uVar30 = uVar26 * 0x18;
            goto LAB_0c84e882;
          }
          iVar11 = 0;
          puStack_284 = (undefined4 *)0x0;
        }
        else {
          uVar30 = 0xfffffffc;
LAB_0c84e882:
          iVar11 = FUN_0c689664(uVar30);
          puStack_284 = (undefined4 *)(iVar11 + uVar30);
        }
        puVar41 = (undefined4 *)(iVar11 + (int)ppiStack_28c);
        puVar4 = puVar41;
        do {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
            puVar4[1] = 0;
            *(undefined1 *)(puVar4 + 2) = 0;
          }
          puVar4 = puVar4 + 3;
        } while (puVar41 + uVar32 * 3 != puVar4);
        puVar4 = puVar41;
        if (puStack_290 != puStack_274) {
          iVar11 = (((uint)((int)puStack_290 + (-0xc - (int)puStack_274)) >> 2) * 0x2aaaaaab &
                   0x3fffffff) + 1;
          func_0x0c4c8db0(puVar41 + iVar11 * -3,puStack_290 + iVar11 * -3,iVar11 * 0xc);
          puVar4 = puVar41 + iVar11 * -3;
        }
        if (puStack_274 != (undefined4 *)0x0) {
          FUN_0c688864(puStack_274,uVar45);
        }
        ppiStack_28c = (int **)((int)puVar41 +
                               ((((uVar32 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc -
                               (int)puVar4));
        uVar32 = ((int)ppiStack_28c >> 2) * -0x55555555;
        puStack_274 = puVar4;
      }
      else {
        puVar4 = puStack_290;
        if (puStack_290 == (undefined4 *)0x0) {
          if (puStack_290 + uVar32 * 3 != (undefined4 *)0xc) {
            puVar4 = (undefined4 *)0xc;
            goto LAB_0c84e3f8;
          }
        }
        else {
LAB_0c84e3f8:
          do {
            *(undefined1 *)(puVar4 + 2) = 0;
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4 = puVar4 + 3;
          } while (puStack_290 + uVar32 * 3 != puVar4);
        }
        ppiStack_28c = (int **)((int)puStack_290 +
                               ((((uVar32 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc -
                               (int)puStack_274));
        uVar32 = ((int)ppiStack_28c >> 2) * -0x55555555;
      }
    }
    else if (uVar30 < ppiStack_28c) {
      uVar32 = uVar27;
      ppiStack_28c = (int **)uVar30;
    }
    if (uVar32 != 0) {
      if (uVar27 != 0) {
        uVar26 = uVar27;
        if (uVar32 <= uVar27) {
          uVar26 = uVar32;
        }
        uVar27 = 0;
        auVar12 = auVar2;
        puVar4 = puStack_274;
        do {
          uVar27 = uVar27 + 1;
          *puVar4 = pcVar6 + (*(int *)auVar12 - iVar24);
          puVar4[1] = pcVar6 + (*(int *)((int)auVar12 + 4) - iVar24);
          *(char *)(puVar4 + 2) = (char)*(int *)((int)auVar12 + 8);
          auVar12 = (undefined1  [4])((int)auVar12 + 0xc);
          puVar4 = puVar4 + 3;
        } while (uVar27 < uVar26);
        if (uVar32 <= uVar27) goto LAB_0c84e230;
      }
      puVar4 = puStack_274 + uVar27 * 3;
      do {
        uVar27 = uVar27 + 1;
        *puVar4 = pcVar6 + (iStack_114 - iVar24);
        puVar4[1] = pcVar6 + (iStack_110 - iVar24);
        *(undefined1 *)(puVar4 + 2) = (undefined1)uStack_10c;
        puVar4 = puVar4 + 3;
      } while (uVar27 < uVar32);
    }
LAB_0c84e230:
    uVar26 = uStack_f4 & 0xff;
    if (auVar2 != (undefined1  [4])0x0) {
      FUN_0c688864(auVar2,(int)piStack_118 - (int)auVar2);
    }
    if ((piVar35 == (int *)0x0) || (uVar26 != 0)) {
LAB_0c84e2e0:
      *pcVar17 = '\x04';
      FUN_0c15d974(pcVar17 + 4,0x2cca3cf4);
    }
    else if (ppiStack_28c == (int **)0x48) {
      if (*(char *)(puStack_274 + 8) == '\0') {
        auStack_244 = (undefined1  [4])0x0;
        uStack_240 = 0;
        puStack_23c = (undefined4 *)0x0;
LAB_0c84e26a:
        uVar26 = (uint)auStack_244 >> 1 & 0x7f;
      }
      else {
        puVar4 = (undefined4 *)puStack_274[6];
        puVar41 = (undefined4 *)puStack_274[7];
        uVar26 = (int)puVar41 - (int)puVar4;
        if (0xffffffef < uVar26) goto LAB_0c85003c;
        if (uVar26 < 0xb) {
          auStack_244[0] = (char)uVar26 * '\x02';
          puVar13 = (undefined4 *)(auStack_244 + 1);
        }
        else {
          uVar45 = uVar26 + 0x10 & 0xfffffff0;
          puVar13 = (undefined4 *)FUN_0c689664(uVar45);
          auStack_244 = (undefined1  [4])(uVar45 | 1);
          uStack_240 = uVar26;
          puStack_23c = puVar13;
        }
        puVar31 = puVar13;
        if (puVar4 != puVar41) {
          if ((uVar26 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar4 + 1)) < 3)) {
            puVar20 = (undefined1 *)((int)puVar4 + -1);
            puVar31 = (undefined4 *)((int)puVar13 + uVar26);
            do {
              puVar20 = puVar20 + 1;
              puVar4 = (undefined4 *)((int)puVar13 + 1);
              *(undefined1 *)puVar13 = *puVar20;
              puVar13 = puVar4;
            } while (puVar31 != puVar4);
          }
          else {
            uVar45 = uVar26 & 0xfffffffc;
            puVar14 = (undefined4 *)(uVar45 + (int)puVar13);
            puVar39 = puVar4;
            do {
              puVar21 = puVar31 + 1;
              *puVar31 = *puVar39;
              puVar31 = puVar21;
              puVar39 = puVar39 + 1;
            } while (puVar14 != puVar21);
            if (uVar45 == uVar26) {
              puVar31 = (undefined4 *)(uVar45 + (int)puVar13);
            }
            else {
              *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar4 + (uVar26 & 0xfffffffc));
              if ((puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 1)) ||
                 (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar4 + uVar45 + 1),
                 puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 2))) {
                puVar31 = (undefined4 *)((int)puVar13 + uVar26);
              }
              else {
                puVar31 = (undefined4 *)((int)puVar13 + uVar26);
                *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar4 + uVar45 + 2);
              }
            }
          }
        }
        *(undefined1 *)puVar31 = 0;
        uVar26 = uStack_240;
        if (-1 < (int)auStack_244 << 0x1f) goto LAB_0c84e26a;
      }
      piStack_288 = piVar35;
      if ((uVar26 == 1) &&
         (iVar24 = FUN_0c15da8c(auStack_244,0,0xffffffff,0x2cba4054,1), iVar24 == 0)) {
        piVar38 = (int *)0x0;
LAB_0c84ecc8:
        if (*(char *)(puStack_274 + 0xe) == '\0') {
          auStack_158 = (undefined1  [4])0x0;
          piStack_154 = (int *)0x0;
          piStack_150 = (int *)0x0;
LAB_0c84ecdc:
          piVar10 = (int *)((uint)auStack_158 >> 1 & 0x7f);
        }
        else {
          piVar29 = (int *)puStack_274[0xc];
          piVar36 = (int *)puStack_274[0xd];
          piVar10 = (int *)((int)piVar36 - (int)piVar29);
          if ((int *)0xffffffef < piVar10) goto LAB_0c85003c;
          if (piVar10 < (int *)0xb) {
            auStack_158[0] = (char)piVar10 * '\x02';
            piVar16 = (int *)(auStack_158 + 1);
          }
          else {
            piVar16 = (int *)FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
            auStack_158 = (undefined1  [4])((uint)(piVar10 + 4) & 0xfffffff0 | 1);
            piStack_154 = piVar10;
            piStack_150 = piVar16;
          }
          piVar22 = piVar16;
          if (piVar36 != piVar29) {
            if (((char *)((int)piVar10 + -1) < (char *)0x6) ||
               ((uint)((int)piVar16 - (int)((int)piVar29 + 1)) < 3)) {
              pcVar6 = (char *)((int)piVar29 + -1);
              piVar22 = (int *)((int)piVar16 + (int)piVar10);
              do {
                pcVar6 = pcVar6 + 1;
                piVar10 = (int *)((int)piVar16 + 1);
                *(char *)piVar16 = *pcVar6;
                piVar16 = piVar10;
              } while (piVar10 != piVar22);
            }
            else {
              piVar22 = (int *)((uint)piVar10 & 0xfffffffc);
              piVar15 = piVar16;
              piVar46 = piVar29;
              do {
                piVar23 = piVar15;
                piVar15 = piVar23 + 1;
                *piVar23 = *piVar46;
                piVar46 = piVar46 + 1;
              } while (piVar15 != (int *)((int)piVar22 + (int)piVar16));
              pcVar6 = (char *)((int)piVar29 + (int)piVar22);
              if (piVar22 == piVar10) {
                piVar22 = (int *)((int)piVar22 + (int)piVar16);
              }
              else {
                *(char *)piVar15 = *(char *)((int)piVar29 + ((uint)piVar10 & 0xfffffffc));
                if ((piVar36 == (int *)(pcVar6 + 1)) ||
                   (*(char *)((int)piVar23 + 5) = pcVar6[1], piVar36 == (int *)(pcVar6 + 2))) {
                  piVar22 = (int *)((int)piVar16 + (int)piVar10);
                }
                else {
                  piVar22 = (int *)((int)piVar16 + (int)piVar10);
                  *(char *)((int)piVar23 + 6) = pcVar6[2];
                }
              }
            }
          }
          *(char *)piVar22 = '\0';
          piVar10 = piStack_154;
          if (-1 < (int)auStack_158 << 0x1f) goto LAB_0c84ecdc;
        }
        if ((piVar10 == (int *)0x1) &&
           (iVar24 = FUN_0c15da8c(auStack_158,0,0xffffffff,0x2cba4054,1), iVar24 == 0)) {
          piStack_288 = (int *)0x0;
        }
        else if (*(char *)(puStack_274 + 0xe) == '\0') {
          piStack_11c = (int *)0x0;
          piStack_118 = (int *)0x0;
          auStack_120 = (undefined1  [4])0x0;
LAB_0c84ecfe:
          piStack_288 = piVar35;
          if (auStack_120[0] >> 1 == 2) {
LAB_0c84f54c:
            piStack_288 = (int *)FUN_0c15da8c(auStack_120,0,0xffffffff,0x2cb51580,2);
            if (piStack_288 != (int *)0x0) {
              piStack_288 = (int *)0x1;
            }
            if ((int)auStack_120 << 0x1f < 0) goto LAB_0c84f570;
          }
        }
        else {
          FUN_0c848474(auStack_120,puStack_274[0xc],puStack_274[0xd]);
          piStack_288 = (int *)((uint)auStack_120 & 1);
          if (((uint)auStack_120 & 1) == 0) goto LAB_0c84ecfe;
          if (piStack_11c == (int *)0x2) goto LAB_0c84f54c;
LAB_0c84f570:
          FUN_0c688864(piStack_118,(uint)auStack_120 & 0xfffffffe);
        }
        if ((int)auStack_158 << 0x1f < 0) {
          FUN_0c688864(piStack_150,(uint)auStack_158 & 0xfffffffe);
        }
        if ((piVar38 != (int *)0x0) && ((int)auStack_22c << 0x1f < 0)) {
LAB_0c84ed26:
          FUN_0c688864(puStack_224,(uint)auStack_22c & 0xfffffffe);
        }
        if ((int)auStack_244 << 0x1f < 0) {
LAB_0c84ed3a:
          FUN_0c688864(puStack_23c,(uint)auStack_244 & 0xfffffffe);
        }
        if (piStack_288 == (int *)0x0) {
          func_0x0c4c8980(auStack_210,0,0x20);
          auStack_210[0] = 2;
          if (*(char *)(puStack_274 + 5) == '\0') {
            auStack_158 = (undefined1  [4])piStack_288;
            piStack_154 = piStack_288;
            piStack_150 = piStack_288;
LAB_0c84ed7a:
            uVar26 = 0;
            piVar35 = (int *)(auStack_158 + 1);
          }
          else {
            piVar10 = (int *)puStack_274[3];
            piVar38 = (int *)puStack_274[4];
            piVar35 = (int *)((int)piVar38 - (int)piVar10);
            if ((int *)0xffffffef < piVar35) goto LAB_0c85003c;
            if (piVar35 < (int *)0xb) {
              auStack_158[0] = (char)piVar35 * '\x02';
              piVar29 = (int *)(auStack_158 + 1);
            }
            else {
              piVar29 = (int *)FUN_0c689664((uint)(piVar35 + 4) & 0xfffffff0);
              auStack_158 = (undefined1  [4])((uint)(piVar35 + 4) & 0xfffffff0 | 1);
              piStack_154 = piVar35;
              piStack_150 = piVar29;
            }
            piVar36 = piVar29;
            if (piVar38 != piVar10) {
              if (((char *)((int)piVar35 + -1) < (char *)0x6) ||
                 ((uint)((int)piVar29 - (int)((int)piVar10 + 1)) < 3)) {
                pcVar6 = (char *)((int)piVar10 + -1);
                piVar36 = (int *)((int)piVar35 + (int)piVar29);
                do {
                  pcVar6 = pcVar6 + 1;
                  piVar35 = (int *)((int)piVar29 + 1);
                  *(char *)piVar29 = *pcVar6;
                  piVar29 = piVar35;
                } while (piVar35 != piVar36);
              }
              else {
                piVar36 = (int *)((uint)piVar35 & 0xfffffffc);
                piVar15 = (int *)((int)piVar36 + (int)piVar29);
                piVar16 = piVar29;
                piVar22 = piVar10;
                do {
                  piVar46 = piVar16 + 1;
                  *piVar16 = *piVar22;
                  piVar16 = piVar46;
                  piVar22 = piVar22 + 1;
                } while (piVar15 != piVar46);
                if (piVar36 == piVar35) {
                  piVar36 = (int *)((int)piVar29 + (int)piVar36);
                }
                else {
                  pcVar6 = (char *)((int)piVar36 + (int)piVar10);
                  *(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar35 & 0xfffffffc));
                  if ((piVar38 == (int *)(pcVar6 + 1)) ||
                     (*(char *)((int)piVar15 + 1) = pcVar6[1], piVar38 == (int *)(pcVar6 + 2))) {
                    piVar36 = (int *)((int)piVar35 + (int)piVar29);
                  }
                  else {
                    piVar36 = (int *)((int)piVar35 + (int)piVar29);
                    *(char *)((int)piVar15 + 2) = pcVar6[2];
                  }
                }
              }
            }
            *(char *)piVar36 = '\0';
            uVar26 = (uint)auStack_158 & 1;
            piVar35 = piStack_150;
            if (((uint)auStack_158 & 1) == 0) goto LAB_0c84ed7a;
          }
          piVar38 = (int *)func_0x0c4c85b0(piVar35);
          if (piVar38 < (int *)0xb) {
            auStack_120[0] = (char)((int)piVar38 << 1);
            piVar10 = (int *)(auStack_120 + 1);
            if (piVar38 != (int *)0x0) goto LAB_0c84f34a;
          }
          else {
            piVar10 = (int *)FUN_0c689664((uint)(piVar38 + 4) & 0xfffffff0);
            auStack_120 = (undefined1  [4])((uint)(piVar38 + 4) & 0xfffffff0 | 1);
            piStack_11c = piVar38;
            piStack_118 = piVar10;
LAB_0c84f34a:
            piVar10 = (int *)func_0x0c4c7d80(piVar10,piVar35,piVar38);
          }
          *(char *)((int)piVar10 + (int)piVar38) = '\0';
          apuStack_208[0] = (undefined4 *)FUN_0c15dfb4(auStack_120,0,10);
          iStack_1f8 = 1;
          if ((int)auStack_120 << 0x1f < 0) {
            FUN_0c688864(piStack_118,(uint)auStack_120 & 0xfffffffe);
          }
          if (uVar26 != 0) {
            FUN_0c688864(piStack_150,(uint)auStack_158 & 0xfffffffe);
          }
          if (*(char *)(puStack_274 + 8) == '\0') {
            auStack_238 = (undefined1  [4])0x0;
            uStack_234 = 0;
            puStack_230 = (undefined4 *)0x0;
LAB_0c84edda:
            puVar4 = (undefined4 *)(auStack_238 + 1);
          }
          else {
            puVar41 = (undefined4 *)puStack_274[6];
            puVar4 = (undefined4 *)puStack_274[7];
            uVar26 = (int)puVar4 - (int)puVar41;
            if (0xffffffef < uVar26) goto LAB_0c85003c;
            if (uVar26 < 0xb) {
              auStack_238[0] = (char)uVar26 * '\x02';
              puVar13 = (undefined4 *)(auStack_238 + 1);
            }
            else {
              uVar45 = uVar26 + 0x10 & 0xfffffff0;
              puVar13 = (undefined4 *)FUN_0c689664(uVar45);
              auStack_238 = (undefined1  [4])(uVar45 | 1);
              uStack_234 = uVar26;
              puStack_230 = puVar13;
            }
            if (puVar4 != puVar41) {
              if ((uVar26 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar41 + 1)) < 3)) {
                puVar20 = (undefined1 *)((int)puVar41 + -1);
                puVar4 = puVar13;
                do {
                  puVar20 = puVar20 + 1;
                  puVar41 = (undefined4 *)((int)puVar4 + 1);
                  *(undefined1 *)puVar4 = *puVar20;
                  puVar4 = puVar41;
                } while ((undefined4 *)(uVar26 + (int)puVar13) != puVar41);
              }
              else {
                uVar45 = uVar26 & 0xfffffffc;
                puVar31 = puVar41;
                puVar39 = puVar13;
                do {
                  puVar14 = puVar39;
                  puVar39 = puVar14 + 1;
                  *puVar14 = *puVar31;
                  puVar31 = puVar31 + 1;
                } while (puVar39 != (undefined4 *)((int)puVar13 + uVar45));
                if (((uVar26 != uVar45) &&
                    (*(undefined1 *)puVar39 = *(undefined1 *)((int)puVar41 + (uVar26 & 0xfffffffc)),
                    puVar4 != (undefined4 *)((int)puVar41 + uVar45 + 1))) &&
                   (*(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)((int)puVar41 + uVar45 + 1),
                   puVar4 != (undefined4 *)((int)puVar41 + uVar45 + 2))) {
                  *(undefined1 *)((int)puVar14 + 6) = *(undefined1 *)((int)puVar41 + uVar45 + 2);
                }
              }
              puVar13 = (undefined4 *)(uVar26 + (int)puVar13);
            }
            *(undefined1 *)puVar13 = 0;
            puVar4 = puStack_230;
            if (-1 < (int)auStack_238 << 0x1f) goto LAB_0c84edda;
          }
          *(undefined1 *)puVar4 = 0x3e;
          if ((int)auStack_238 << 0x1f < 0) {
            if (uStack_234 == 1) {
LAB_0c84f358:
              uVar44 = 1;
              iVar24 = FUN_0c15da8c(auStack_238,0,0xffffffff,0x2cb343d8,1);
              if (iVar24 != 0) {
                if ((int)auStack_238 << 0x1f < 0) {
                  if (uStack_234 != 1) goto LAB_0c84edf4;
                }
                else {
                  uVar26 = (uint)auStack_238 >> 1 & 0x7f;
                  if (uVar26 != 1) goto LAB_0c84ee68;
                }
                iVar24 = FUN_0c15da8c(auStack_238,0,0xffffffff,0x2cba4054,1);
                if (iVar24 == 0) {
                  uVar44 = 2;
                }
                else {
                  if ((int)auStack_238 << 0x1f < 0) {
                    if (uStack_234 == 2) goto LAB_0c84f5f2;
                    if (uStack_234 != 1) goto LAB_0c84edfa;
                  }
                  else {
                    uVar26 = (uint)auStack_238 >> 1 & 0x7f;
                    if (uVar26 == 2) {
LAB_0c84f5f2:
                      iVar24 = FUN_0c15da8c(auStack_238,0,0xffffffff,0x2cb51580,2);
                      if (iVar24 == 0) {
                        uVar44 = 3;
                        goto LAB_0c84ee8a;
                      }
                      uVar26 = uStack_234;
                      if (-1 < (int)auStack_238 << 0x1f) {
                        uVar26 = (uint)auStack_238 >> 1 & 0x7f;
                      }
                    }
                    if (uVar26 != 1) goto LAB_0c84ee70;
                  }
                  iVar24 = FUN_0c15da8c(auStack_238,0,0xffffffff,0x2cc1ee70,1);
                  if (iVar24 != 0) {
                    uVar26 = uStack_234;
                    if (-1 < (int)(((uint)auStack_238 & 0xff) << 0x1f)) {
                      uVar26 = ((uint)auStack_238 & 0xff) >> 1;
                    }
                    goto LAB_0c84ee70;
                  }
                  uVar44 = 4;
                }
              }
              goto LAB_0c84ee8a;
            }
LAB_0c84edf4:
            if (uStack_234 == 2) goto LAB_0c84f5f2;
          }
          else {
            uVar26 = (uint)auStack_238 >> 1 & 0x7f;
            if (uVar26 == 1) goto LAB_0c84f358;
LAB_0c84ee68:
            if (uVar26 == 2) goto LAB_0c84f5f2;
LAB_0c84ee70:
            if ((uVar26 == 2) &&
               (iVar24 = FUN_0c15da8c(auStack_238,0,0xffffffff,0x2cb51584,2), iVar24 == 0)) {
              uVar44 = 5;
LAB_0c84ee8a:
              if (*(char *)(puStack_274 + 0xb) == '\0') {
                piStack_11c = (int *)0x0;
                piStack_118 = (int *)0x0;
                auStack_120 = (undefined1  [4])0x0;
              }
              else {
                piVar10 = (int *)puStack_274[9];
                piVar35 = (int *)puStack_274[10];
                piVar38 = (int *)((int)piVar35 - (int)piVar10);
                if ((int *)0xffffffef < piVar38) goto LAB_0c85003c;
                if (piVar38 < (int *)0xb) {
                  auStack_120[0] = (char)piVar38 * '\x02';
                  piVar29 = (int *)(auStack_120 + 1);
                }
                else {
                  piVar29 = (int *)FUN_0c689664((uint)(piVar38 + 4) & 0xfffffff0);
                  auStack_120 = (undefined1  [4])((uint)(piVar38 + 4) & 0xfffffff0 | 1);
                  piStack_11c = piVar38;
                  piStack_118 = piVar29;
                }
                if (piVar35 != piVar10) {
                  if (((char *)((int)piVar38 + -1) < (char *)0x6) ||
                     ((uint)((int)piVar29 - (int)((int)piVar10 + 1)) < 3)) {
                    pcVar6 = (char *)((int)piVar10 + -1);
                    piVar35 = piVar29;
                    do {
                      pcVar6 = pcVar6 + 1;
                      piVar10 = (int *)((int)piVar35 + 1);
                      *(char *)piVar35 = *pcVar6;
                      piVar35 = piVar10;
                    } while ((int *)((int)piVar38 + (int)piVar29) != piVar10);
                  }
                  else {
                    piVar22 = (int *)((uint)piVar38 & 0xfffffffc);
                    piVar15 = (int *)((int)piVar29 + (int)piVar22);
                    piVar36 = piVar29;
                    piVar16 = piVar10;
                    do {
                      piVar46 = piVar36 + 1;
                      *piVar36 = *piVar16;
                      piVar36 = piVar46;
                      piVar16 = piVar16 + 1;
                    } while (piVar15 != piVar46);
                    pcVar6 = (char *)((int)piVar10 + (int)piVar22);
                    if (((piVar38 != piVar22) &&
                        (*(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar38 & 0xfffffffc)),
                        piVar35 != (int *)(pcVar6 + 1))) &&
                       (*(char *)((int)piVar15 + 1) = pcVar6[1], piVar35 != (int *)(pcVar6 + 2))) {
                      *(char *)((int)piVar15 + 2) = pcVar6[2];
                    }
                  }
                  piVar29 = (int *)((int)piVar38 + (int)piVar29);
                }
                *(char *)piVar29 = '\0';
              }
              iVar24 = FUN_0c8481f8(auStack_120);
              if ((int)auStack_120 << 0x1f < 0) {
                FUN_0c688864(piStack_118,(uint)auStack_120 & 0xfffffffe);
              }
              if (iVar24 != 0) {
                piStack_150 = (int *)((uint)piStack_150 & 0xffffff00);
                iStack_140 = -1;
                auStack_158[0] = auStack_210[0];
                if (iStack_1f8 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda927c;
                  piStack_11c = piRam2cda9280;
                  piStack_118 = piRam2cda9284;
                  (**(code **)(auStack_120 + iStack_1f8 * 4))
                            (apiStack_180,&piStack_150,apuStack_208);
                  iStack_140 = iStack_1f8;
                }
                FUN_0c847654(auStack_120,iVar24,uVar44,auStack_158);
                FUN_0c847894(&uStack_220,auStack_120,uStack_27c);
                if (iStack_100 != -1) {
                  apiStack_180[0] = piRam2cda9270;
                  apiStack_180[1] = piRam2cda9274;
                  piStack_178 = piRam2cda9278;
                  (*(code *)apiStack_180[iStack_100])(apiStack_1f0,&iStack_110);
                }
                if (iStack_140 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda9270;
                  piStack_11c = piRam2cda9274;
                  piStack_118 = piRam2cda9278;
                  (**(code **)(auStack_120 + iStack_140 * 4))(apiStack_180,&piStack_150);
                }
                func_0x0c4c8980(apiStack_1f0,0,0x20);
                apiStack_1f0[0] = (int *)CONCAT31(apiStack_1f0[0]._1_3_,2);
                if (*(char *)(puStack_274 + 0x11) == '\0') {
                  piStack_11c = (int *)0x0;
                  piStack_118 = (int *)0x0;
                  auStack_120 = (undefined1  [4])0x0;
LAB_0c84ef98:
                  piVar35 = (int *)(auStack_120 + 1);
                }
                else {
                  piVar10 = (int *)puStack_274[0xf];
                  piVar35 = (int *)puStack_274[0x10];
                  piVar38 = (int *)((int)piVar35 - (int)piVar10);
                  if ((int *)0xffffffef < piVar38) goto LAB_0c85003c;
                  if (piVar38 < (int *)0xb) {
                    auStack_120[0] = (char)piVar38 * '\x02';
                    piVar29 = (int *)(auStack_120 + 1);
                  }
                  else {
                    piVar29 = (int *)FUN_0c689664((uint)(piVar38 + 4) & 0xfffffff0);
                    auStack_120 = (undefined1  [4])((uint)(piVar38 + 4) & 0xfffffff0 | 1);
                    piStack_11c = piVar38;
                    piStack_118 = piVar29;
                  }
                  piVar36 = piVar29;
                  if (piVar35 != piVar10) {
                    if (((char *)((int)piVar38 + -1) < (char *)0x6) ||
                       ((uint)((int)piVar29 - (int)((int)piVar10 + 1)) < 3)) {
                      pcVar6 = (char *)((int)piVar10 + -1);
                      piVar36 = (int *)((int)piVar29 + (int)piVar38);
                      do {
                        pcVar6 = pcVar6 + 1;
                        piVar35 = (int *)((int)piVar29 + 1);
                        *(char *)piVar29 = *pcVar6;
                        piVar29 = piVar35;
                      } while (piVar36 != piVar35);
                    }
                    else {
                      piVar36 = (int *)((uint)piVar38 & 0xfffffffc);
                      piVar15 = (int *)((int)piVar36 + (int)piVar29);
                      piVar16 = piVar29;
                      piVar22 = piVar10;
                      do {
                        piVar46 = piVar16 + 1;
                        *piVar16 = *piVar22;
                        piVar16 = piVar46;
                        piVar22 = piVar22 + 1;
                      } while (piVar15 != piVar46);
                      pcVar6 = (char *)((int)piVar10 + (int)piVar36);
                      if (piVar36 == piVar38) {
                        piVar36 = (int *)((int)piVar36 + (int)piVar29);
                      }
                      else {
                        *(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar38 & 0xfffffffc));
                        if ((piVar35 == (int *)(pcVar6 + 1)) ||
                           (*(char *)((int)piVar15 + 1) = pcVar6[1], piVar35 == (int *)(pcVar6 + 2))
                           ) {
                          piVar36 = (int *)((int)piVar29 + (int)piVar38);
                        }
                        else {
                          piVar36 = (int *)((int)piVar29 + (int)piVar38);
                          *(char *)((int)piVar15 + 2) = pcVar6[2];
                        }
                      }
                    }
                  }
                  *(char *)piVar36 = '\0';
                  piVar35 = piStack_118;
                  if (-1 < (int)auStack_120 << 0x1f) goto LAB_0c84ef98;
                }
                apiStack_1f0[2] = (int *)FUN_0c12bcd8(piVar35);
                iStack_1d8 = 1;
                if ((int)auStack_120 << 0x1f < 0) {
                  FUN_0c688864(piStack_118,(uint)auStack_120 & 0xfffffffe);
                }
                if (*(char *)(puStack_274 + 0xe) == '\0') {
                  auStack_22c = (undefined1  [4])0x0;
                  uStack_228 = 0;
                  puStack_224 = (undefined4 *)0x0;
LAB_0c84efc6:
                  uVar26 = (uint)auStack_22c >> 1 & 0x7f;
                  if (uVar26 == 1) {
LAB_0c84f140:
                    uVar44 = 1;
                    iVar11 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cb343d8,1);
                    if (iVar11 != 0) {
                      if ((int)auStack_22c << 0x1f < 0) {
                        if (uStack_228 != 1) goto LAB_0c84f21a;
                      }
                      else {
                        uVar26 = (uint)auStack_22c >> 1 & 0x7f;
                        if (uVar26 != 1) goto LAB_0c84efd0;
                      }
                      iVar11 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cba4054,1);
                      if (iVar11 == 0) {
                        uVar44 = 2;
                      }
                      else {
                        if ((int)auStack_22c << 0x1f < 0) {
                          if (uStack_228 == 2) goto LAB_0c84f220;
                          if (uStack_228 != 1) goto LAB_0c84eff2;
                        }
                        else {
                          uVar26 = (uint)auStack_22c >> 1 & 0x7f;
                          if (uVar26 == 2) {
LAB_0c84f220:
                            iVar11 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cb51580,2);
                            if (iVar11 == 0) {
                              uVar44 = 3;
                              goto LAB_0c84eff4;
                            }
                            uVar26 = uStack_228;
                            if (-1 < (int)auStack_22c << 0x1f) {
                              uVar26 = (uint)auStack_22c >> 1 & 0x7f;
                            }
                          }
                          if (uVar26 != 1) goto LAB_0c84efd8;
                        }
                        iVar11 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cc1ee70,1);
                        if (iVar11 != 0) {
                          uVar26 = uStack_228;
                          if (-1 < (int)(((uint)auStack_22c & 0xff) << 0x1f)) {
                            uVar26 = ((uint)auStack_22c & 0xff) >> 1;
                          }
                          goto LAB_0c84efd8;
                        }
                        uVar44 = 4;
                      }
                    }
                  }
                  else {
LAB_0c84efd0:
                    if (uVar26 == 2) goto LAB_0c84f220;
LAB_0c84efd8:
                    if ((uVar26 != 2) ||
                       (iVar11 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cb51584,2), iVar11 != 0))
                    goto LAB_0c84eff2;
                    uVar44 = 5;
                  }
                }
                else {
                  puVar4 = (undefined4 *)puStack_274[0xc];
                  puVar41 = (undefined4 *)puStack_274[0xd];
                  uVar26 = (int)puVar41 - (int)puVar4;
                  if (0xffffffef < uVar26) goto LAB_0c85003c;
                  if (uVar26 < 0xb) {
                    auStack_22c[0] = (char)uVar26 * '\x02';
                    puVar13 = (undefined4 *)(auStack_22c + 1);
                  }
                  else {
                    uVar45 = uVar26 + 0x10 & 0xfffffff0;
                    puVar13 = (undefined4 *)FUN_0c689664(uVar45);
                    auStack_22c = (undefined1  [4])(uVar45 | 1);
                    uStack_228 = uVar26;
                    puStack_224 = puVar13;
                  }
                  if (puVar41 != puVar4) {
                    if ((uVar26 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar4 + 1)) < 3)) {
                      puVar20 = (undefined1 *)((int)puVar4 + -1);
                      puVar4 = puVar13;
                      do {
                        puVar20 = puVar20 + 1;
                        puVar41 = (undefined4 *)((int)puVar4 + 1);
                        *(undefined1 *)puVar4 = *puVar20;
                        puVar4 = puVar41;
                      } while (puVar41 != (undefined4 *)(uVar26 + (int)puVar13));
                    }
                    else {
                      uVar45 = uVar26 & 0xfffffffc;
                      puVar31 = puVar4;
                      puVar39 = puVar13;
                      do {
                        puVar14 = puVar39;
                        puVar39 = puVar14 + 1;
                        *puVar14 = *puVar31;
                        puVar31 = puVar31 + 1;
                      } while (puVar39 != (undefined4 *)((int)puVar13 + uVar45));
                      if (((uVar26 != uVar45) &&
                          (*(undefined1 *)puVar39 =
                                *(undefined1 *)((int)puVar4 + (uVar26 & 0xfffffffc)),
                          puVar41 != (undefined4 *)((int)puVar4 + uVar45 + 1))) &&
                         (*(undefined1 *)((int)puVar14 + 5) =
                               *(undefined1 *)((int)puVar4 + uVar45 + 1),
                         puVar41 != (undefined4 *)((int)puVar4 + uVar45 + 2))) {
                        *(undefined1 *)((int)puVar14 + 6) =
                             *(undefined1 *)((int)puVar4 + uVar45 + 2);
                      }
                    }
                    puVar13 = (undefined4 *)(uVar26 + (int)puVar13);
                  }
                  *(undefined1 *)puVar13 = 0;
                  if (-1 < (int)auStack_22c << 0x1f) goto LAB_0c84efc6;
                  if (uStack_228 == 1) goto LAB_0c84f140;
LAB_0c84f21a:
                  if (uStack_228 == 2) goto LAB_0c84f220;
LAB_0c84eff2:
                  uVar44 = 0;
                }
LAB_0c84eff4:
                piStack_150 = (int *)((uint)piStack_150 & 0xffffff00);
                iStack_140 = -1;
                auStack_158[0] = apiStack_1f0[0]._0_1_;
                if (iStack_1d8 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda927c;
                  piStack_11c = piRam2cda9280;
                  piStack_118 = piRam2cda9284;
                  (**(code **)(auStack_120 + iStack_1d8 * 4))
                            (apiStack_180,&piStack_150,apiStack_1f0 + 2);
                  iStack_140 = iStack_1d8;
                }
                FUN_0c847654(auStack_120,iVar24,uVar44,auStack_158);
                FUN_0c847894(&uStack_220,auStack_120,1);
                if (iStack_100 != -1) {
                  apiStack_180[0] = piRam2cda9270;
                  apiStack_180[1] = piRam2cda9274;
                  piStack_178 = piRam2cda9278;
                  (*(code *)apiStack_180[iStack_100])(auStack_244,&iStack_110);
                }
                if (iStack_140 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda9270;
                  piStack_11c = piRam2cda9274;
                  piStack_118 = piRam2cda9278;
                  (**(code **)(auStack_120 + iStack_140 * 4))(apiStack_180,&piStack_150);
                }
                if ((int)auStack_22c << 0x1f < 0) {
                  FUN_0c688864(puStack_224,(uint)auStack_22c & 0xfffffffe);
                }
                if (iStack_1d8 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda9270;
                  piStack_11c = piRam2cda9274;
                  piStack_118 = piRam2cda9278;
                  (**(code **)(auStack_120 + iStack_1d8 * 4))(auStack_158,apiStack_1f0 + 2);
                }
                if ((int)auStack_238 << 0x1f < 0) {
                  FUN_0c688864(puStack_230,(uint)auStack_238 & 0xfffffffe);
                }
                if (iStack_1f8 != -1) {
                  auStack_120 = (undefined1  [4])piRam2cda9270;
                  piStack_11c = piRam2cda9274;
                  piStack_118 = piRam2cda9278;
                  (**(code **)(auStack_120 + iStack_1f8 * 4))(auStack_158,apuStack_208);
                }
                uStack_27c = 1;
                piVar35 = piStack_188;
                goto joined_r0x0c84f10a;
              }
            }
          }
LAB_0c84edfa:
          FUN_0c15d974(pcVar17 + 4,0x2cca3d20);
          *pcVar17 = '\x04';
          if ((int)auStack_238 << 0x1f < 0) {
            FUN_0c847f5c(auStack_238);
          }
          if (iStack_1f8 != -1) {
            auStack_120 = (undefined1  [4])piRam2cda9270;
            piStack_11c = piRam2cda9274;
            piStack_118 = piRam2cda9278;
            (**(code **)(auStack_120 + iStack_1f8 * 4))(auStack_158,apuStack_208);
          }
          goto LAB_0c84e2ee;
        }
      }
      else {
        if (*(char *)(puStack_274 + 8) != '\0') {
          puVar4 = (undefined4 *)puStack_274[6];
          puVar41 = (undefined4 *)puStack_274[7];
          uVar26 = (int)puVar41 - (int)puVar4;
          if (0xffffffef < uVar26) goto LAB_0c85003c;
          if (uVar26 < 0xb) {
            auStack_22c[0] = (char)uVar26 * '\x02';
            puVar13 = (undefined4 *)(auStack_22c + 1);
          }
          else {
            uVar45 = uVar26 + 0x10 & 0xfffffff0;
            puVar13 = (undefined4 *)FUN_0c689664(uVar45);
            auStack_22c = (undefined1  [4])(uVar45 | 1);
            uStack_228 = uVar26;
            puStack_224 = puVar13;
          }
          puVar31 = puVar13;
          if (puVar41 != puVar4) {
            if ((uVar26 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar4 + 1)) < 3)) {
              puVar20 = (undefined1 *)((int)puVar4 + -1);
              puVar31 = (undefined4 *)(uVar26 + (int)puVar13);
              do {
                puVar20 = puVar20 + 1;
                puVar4 = (undefined4 *)((int)puVar13 + 1);
                *(undefined1 *)puVar13 = *puVar20;
                puVar13 = puVar4;
              } while (puVar31 != puVar4);
            }
            else {
              uVar45 = uVar26 & 0xfffffffc;
              puVar14 = (undefined4 *)(uVar45 + (int)puVar13);
              puVar39 = puVar4;
              do {
                puVar21 = puVar31 + 1;
                *puVar31 = *puVar39;
                puVar31 = puVar21;
                puVar39 = puVar39 + 1;
              } while (puVar14 != puVar21);
              if (uVar45 == uVar26) {
                puVar31 = (undefined4 *)((int)puVar13 + uVar45);
              }
              else {
                *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar4 + (uVar26 & 0xfffffffc));
                if ((puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 1)) ||
                   (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar4 + uVar45 + 1),
                   puVar41 == (undefined4 *)((int)puVar4 + uVar45 + 2))) {
                  puVar31 = (undefined4 *)(uVar26 + (int)puVar13);
                }
                else {
                  puVar31 = (undefined4 *)(uVar26 + (int)puVar13);
                  *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar4 + uVar45 + 2);
                }
              }
            }
          }
          *(undefined1 *)puVar31 = 0;
          if (-1 < (int)auStack_22c << 0x1f) goto LAB_0c84e28c;
          if (uStack_228 == 2) goto LAB_0c84f67e;
          goto LAB_0c84ed26;
        }
        auStack_22c = (undefined1  [4])0x0;
        uStack_228 = 0;
        puStack_224 = (undefined4 *)0x0;
LAB_0c84e28c:
        if (auStack_22c[0] >> 1 != 2) {
          piStack_288 = (int *)((uint)auStack_244 & 1);
          if (((uint)auStack_244 & 1) == 0) goto LAB_0c84e2a4;
          goto LAB_0c84ed3a;
        }
LAB_0c84f67e:
        iVar24 = FUN_0c15da8c(auStack_22c,0,0xffffffff,0x2cb51580,2);
        piVar38 = piVar35;
        if (iVar24 == 0) goto LAB_0c84ecc8;
        if ((int)auStack_22c << 0x1f < 0) goto LAB_0c84ed26;
        if ((int)auStack_244 << 0x1f < 0) {
          FUN_0c688864(puStack_23c,(uint)auStack_244 & 0xfffffffe);
        }
      }
LAB_0c84e2a4:
      *pcVar17 = '\x04';
      FUN_0c15d974(pcVar17 + 4,0x2cca3d64);
    }
    else {
      *pcVar17 = '\x04';
    }
LAB_0c84e2ee:
    if (piStack_188 != (int *)0x0) {
LAB_0c84e2f4:
      piVar35 = piStack_188;
      iVar24 = piStack_188[1];
      piStack_188[1] = iVar24 + -1;
      if (iVar24 == 0) {
        if (*(code **)(*piStack_188 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piStack_188[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_188[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_188 + 8))(piStack_188);
        }
        FUN_0c15ca60(piVar35);
      }
    }
    FUN_0c150fa0(auStack_1a8);
    if (puStack_274 == (undefined4 *)0x0) goto LAB_0c84dac0;
  }
  else {
    if (uVar32 != 0) {
      puStack_290 = puStack_274;
      ppiStack_28c = (int **)0x0;
      uVar32 = 0;
      goto LAB_0c84dfa0;
    }
    if (uVar45 != 0x30) goto LAB_0c84e2e0;
    if (*(char *)(puStack_274 + 5) == '\0') {
      auStack_25c = (undefined1  [4])0x0;
      piStack_258 = (int *)0x0;
      piStack_254 = (int *)0x0;
    }
    else {
      piVar35 = (int *)puStack_274[3];
      piVar10 = (int *)puStack_274[4];
      piVar38 = (int *)((int)piVar10 - (int)piVar35);
      if ((int *)0xffffffef < piVar38) goto LAB_0c85003c;
      if (piVar38 < (int *)0xb) {
        auStack_25c[0] = (char)piVar38 * '\x02';
        piVar29 = (int *)(auStack_25c + 1);
      }
      else {
        piVar29 = (int *)FUN_0c689664((uint)(piVar38 + 4) & 0xfffffff0);
        auStack_25c = (undefined1  [4])((uint)(piVar38 + 4) & 0xfffffff0 | 1);
        piStack_258 = piVar38;
        piStack_254 = piVar29;
      }
      piVar36 = piVar29;
      if (piVar10 != piVar35) {
        if (((char *)((int)piVar38 + -1) < (char *)0x6) ||
           ((uint)((int)piVar29 - (int)((int)piVar35 + 1)) < 3)) {
          pcVar6 = (char *)((int)piVar35 + -1);
          piVar36 = (int *)((int)piVar29 + (int)piVar38);
          do {
            pcVar6 = pcVar6 + 1;
            piVar35 = (int *)((int)piVar29 + 1);
            *(char *)piVar29 = *pcVar6;
            piVar29 = piVar35;
          } while (piVar36 != piVar35);
        }
        else {
          piVar36 = (int *)((uint)piVar38 & 0xfffffffc);
          piVar15 = (int *)((int)piVar36 + (int)piVar29);
          piVar16 = piVar29;
          piVar22 = piVar35;
          do {
            piVar46 = piVar16 + 1;
            *piVar16 = *piVar22;
            piVar16 = piVar46;
            piVar22 = piVar22 + 1;
          } while (piVar15 != piVar46);
          pcVar6 = (char *)((int)piVar35 + (int)piVar36);
          if (piVar36 == piVar38) {
            piVar36 = (int *)((int)piVar36 + (int)piVar29);
          }
          else {
            *(char *)piVar15 = *(char *)((int)piVar35 + ((uint)piVar38 & 0xfffffffc));
            if ((piVar10 == (int *)(pcVar6 + 1)) ||
               (*(char *)((int)piVar15 + 1) = pcVar6[1], piVar10 == (int *)(pcVar6 + 2))) {
              piVar36 = (int *)((int)piVar29 + (int)piVar38);
            }
            else {
              piVar36 = (int *)((int)piVar29 + (int)piVar38);
              *(char *)((int)piVar15 + 2) = pcVar6[2];
            }
          }
        }
      }
      *(char *)piVar36 = '\0';
    }
    if (*(char *)(puStack_274 + 0xb) == '\0') {
      auStack_250 = (undefined1  [4])0x0;
      piStack_24c = (int *)0x0;
      piStack_248 = (int *)0x0;
    }
    else {
      piVar35 = (int *)puStack_274[9];
      piVar10 = (int *)puStack_274[10];
      piVar38 = (int *)((int)piVar10 - (int)piVar35);
      if ((int *)0xffffffef < piVar38) goto LAB_0c85003c;
      if (piVar38 < (int *)0xb) {
        auStack_250[0] = (char)piVar38 * '\x02';
        piVar29 = (int *)(auStack_250 + 1);
      }
      else {
        piVar29 = (int *)FUN_0c689664((uint)(piVar38 + 4) & 0xfffffff0);
        auStack_250 = (undefined1  [4])((uint)(piVar38 + 4) & 0xfffffff0 | 1);
        piStack_24c = piVar38;
        piStack_248 = piVar29;
      }
      piVar36 = piVar29;
      if (piVar10 != piVar35) {
        if (((char *)((int)piVar38 + -1) < (char *)0x6) ||
           ((uint)((int)piVar29 - (int)((int)piVar35 + 1)) < 3)) {
          pcVar6 = (char *)((int)piVar35 + -1);
          piVar36 = (int *)((int)piVar29 + (int)piVar38);
          do {
            pcVar6 = pcVar6 + 1;
            piVar35 = (int *)((int)piVar29 + 1);
            *(char *)piVar29 = *pcVar6;
            piVar29 = piVar35;
          } while (piVar36 != piVar35);
        }
        else {
          piVar36 = (int *)((uint)piVar38 & 0xfffffffc);
          piVar15 = (int *)((int)piVar36 + (int)piVar29);
          piVar16 = piVar29;
          piVar22 = piVar35;
          do {
            piVar46 = piVar16 + 1;
            *piVar16 = *piVar22;
            piVar16 = piVar46;
            piVar22 = piVar22 + 1;
          } while (piVar15 != piVar46);
          pcVar6 = (char *)((int)piVar35 + (int)piVar36);
          if (piVar36 == piVar38) {
            piVar36 = (int *)((int)piVar36 + (int)piVar29);
          }
          else {
            *(char *)piVar15 = *(char *)((int)piVar35 + ((uint)piVar38 & 0xfffffffc));
            if ((piVar10 == (int *)(pcVar6 + 1)) ||
               (*(char *)((int)piVar15 + 1) = pcVar6[1], piVar10 == (int *)(pcVar6 + 2))) {
              piVar36 = (int *)((int)piVar29 + (int)piVar38);
            }
            else {
              piVar36 = (int *)((int)piVar29 + (int)piVar38);
              *(char *)((int)piVar15 + 2) = pcVar6[2];
            }
          }
        }
      }
      *(char *)piVar36 = '\0';
    }
    if (*(char *)(puStack_274 + 8) == '\0') {
      auStack_210 = (undefined1  [4])0x0;
      uStack_20c = 0;
      apuStack_208[0] = (undefined4 *)0x0;
    }
    else {
      puVar41 = (undefined4 *)puStack_274[6];
      puVar4 = (undefined4 *)puStack_274[7];
      uVar26 = (int)puVar4 - (int)puVar41;
      if (0xffffffef < uVar26) goto LAB_0c85003c;
      if (uVar26 < 0xb) {
        auStack_210[0] = (char)uVar26 * '\x02';
        puVar13 = (undefined4 *)(auStack_210 + 1);
      }
      else {
        uVar45 = uVar26 + 0x10 & 0xfffffff0;
        puVar13 = (undefined4 *)FUN_0c689664(uVar45);
        auStack_210 = (undefined1  [4])(uVar45 | 1);
        uStack_20c = uVar26;
        apuStack_208[0] = puVar13;
      }
      puVar31 = puVar13;
      if (puVar41 != puVar4) {
        if ((uVar26 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar41 + 1)) < 3)) {
          puVar20 = (undefined1 *)((int)puVar41 + -1);
          puVar31 = (undefined4 *)((int)puVar13 + uVar26);
          do {
            puVar20 = puVar20 + 1;
            puVar4 = (undefined4 *)((int)puVar13 + 1);
            *(undefined1 *)puVar13 = *puVar20;
            puVar13 = puVar4;
          } while (puVar31 != puVar4);
        }
        else {
          uVar45 = uVar26 & 0xfffffffc;
          puVar14 = (undefined4 *)(uVar45 + (int)puVar13);
          puVar39 = puVar41;
          do {
            puVar21 = puVar31 + 1;
            *puVar31 = *puVar39;
            puVar31 = puVar21;
            puVar39 = puVar39 + 1;
          } while (puVar14 != puVar21);
          if (uVar45 == uVar26) {
            puVar31 = (undefined4 *)(uVar45 + (int)puVar13);
          }
          else {
            *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar41 + (uVar26 & 0xfffffffc));
            if ((puVar4 == (undefined4 *)((int)puVar41 + uVar45 + 1)) ||
               (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar41 + uVar45 + 1),
               puVar4 == (undefined4 *)((int)puVar41 + uVar45 + 2))) {
              puVar31 = (undefined4 *)((int)puVar13 + uVar26);
            }
            else {
              puVar31 = (undefined4 *)((int)puVar13 + uVar26);
              *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar41 + uVar45 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar31 = 0;
    }
    uVar26 = (uint)auStack_25c & 1;
    piVar35 = piStack_258;
    piVar38 = piStack_254;
    if (((uint)auStack_25c & 1) == 0) {
      piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
      piVar38 = (int *)(auStack_25c + 1);
    }
    if (3 < (int)piVar35) {
      piVar36 = (int *)((int)piVar38 + (int)piVar35);
      piVar10 = piVar38;
      piVar29 = piVar35;
      while (piVar10 = (int *)func_0x0c4c8538(piVar10,0x6d,(char *)((int)piVar29 + -3)),
            piVar16 = piVar38, piVar10 != (int *)0x0) {
        if (((((char)*piVar10 == 'm') && (*(char *)((int)piVar10 + 1) == 'i')) &&
            (*(char *)((int)piVar10 + 2) == 'n')) && (*(char *)((int)piVar10 + 3) == '-')) {
          if ((piVar36 != piVar10) && (piVar10 == piVar38)) {
            uVar44 = 5;
            goto LAB_0c84ded2;
          }
          break;
        }
        piVar10 = (int *)((int)piVar10 + 1);
        piVar29 = (int *)((int)piVar36 - (int)piVar10);
        if ((int)piVar29 < 4) break;
      }
      do {
        piVar10 = (int *)func_0x0c4c8538(piVar16,0x6d,(char *)((int)piVar35 + -3));
        if (piVar10 == (int *)0x0) break;
        if ((((char)*piVar10 == 'm') && (*(char *)((int)piVar10 + 1) == 'a')) &&
           ((*(char *)((int)piVar10 + 2) == 'x' && (*(char *)((int)piVar10 + 3) == '-')))) {
          if ((piVar36 != piVar10) && (piVar10 == piVar38)) {
            uVar44 = 3;
            goto LAB_0c84ded2;
          }
          break;
        }
        piVar35 = (int *)((int)piVar36 - ((int)piVar10 + 1));
        piVar16 = (int *)((int)piVar10 + 1);
        if ((int)piVar35 < 4) break;
      } while( true );
    }
    if ((int)auStack_210 << 0x1f < 0) {
      if (uStack_20c != 1) {
LAB_0c84eb5e:
        if (uStack_20c == 2) goto LAB_0c84eb62;
        goto LAB_0c84ebcc;
      }
LAB_0c84fc30:
      uVar44 = 1;
      iVar24 = FUN_0c15da8c(auStack_210,0,0xffffffff,0x2cb343d8,1);
      if (iVar24 == 0) {
        uVar26 = (uint)auStack_25c & 1;
      }
      else {
        if ((int)auStack_210 << 0x1f < 0) {
          if (uStack_20c != 1) goto LAB_0c84eb5e;
        }
        else {
          uVar26 = (uint)auStack_210 >> 1 & 0x7f;
          if (uVar26 != 1) goto LAB_0c84f750;
        }
        iVar24 = FUN_0c15da8c(auStack_210,0,0xffffffff,0x2cba4054,1);
        if (iVar24 == 0) {
          uVar44 = 2;
          uVar26 = (uint)auStack_25c & 1;
        }
        else {
          if ((int)auStack_210 << 0x1f < 0) {
            if (uStack_20c == 2) goto LAB_0c84eb62;
            if (uStack_20c != 1) goto LAB_0c84ebcc;
          }
          else {
            uVar26 = (uint)auStack_210 >> 1 & 0x7f;
            if (uVar26 == 2) {
LAB_0c84eb62:
              iVar24 = FUN_0c15da8c(auStack_210,0,0xffffffff,0x2cb51580,2);
              if (iVar24 == 0) {
                uVar44 = 3;
                uVar26 = (uint)auStack_25c & 1;
                goto LAB_0c84ded2;
              }
              uVar26 = uStack_20c;
              if (-1 < (int)auStack_210 << 0x1f) {
                uVar26 = (uint)auStack_210 >> 1 & 0x7f;
              }
            }
            if (uVar26 != 1) goto LAB_0c84ebb2;
          }
          iVar24 = FUN_0c15da8c(auStack_210,0,0xffffffff,0x2cc1ee70,1);
          if (iVar24 != 0) {
            uVar26 = uStack_20c;
            if (-1 < (int)(((uint)auStack_210 & 0xff) << 0x1f)) {
              uVar26 = ((uint)auStack_210 & 0xff) >> 1;
            }
            goto LAB_0c84ebb2;
          }
          uVar44 = 4;
          uVar26 = (uint)auStack_25c & 1;
        }
      }
    }
    else {
      uVar26 = (uint)auStack_210 >> 1 & 0x7f;
      if (uVar26 == 1) goto LAB_0c84fc30;
LAB_0c84f750:
      if (uVar26 == 2) goto LAB_0c84eb62;
LAB_0c84ebb2:
      if ((uVar26 == 2) &&
         (iVar24 = FUN_0c15da8c(auStack_210,0,0xffffffff,0x2cb51584,2), iVar24 == 0)) {
        uVar44 = 5;
        uVar26 = (uint)auStack_25c & 1;
      }
      else {
LAB_0c84ebcc:
        *pcVar17 = '\x04';
        FUN_0c15d974(pcVar17 + 4,0x2cca3d20);
        uVar44 = 0;
        uVar26 = (uint)auStack_25c & 1;
      }
    }
LAB_0c84ded2:
    if (uVar26 != 0) {
      piVar35 = piStack_258;
      if (piStack_258 != (int *)0x5) goto joined_r0x0c84dee4;
LAB_0c84ea20:
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cb34fd4,5);
      if (iVar24 != 0) {
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
        goto joined_r0x0c84dee4;
      }
LAB_0c84fd6c:
      piStack_288 = (int *)0x2;
LAB_0c84e438:
      puStack_280 = auStack_120;
      FUN_0c84cb58(puStack_280,pcVar17,piStack_288,auStack_250,pcVar17 + 4);
      func_0x0c4c8980(auStack_158,0,0x20);
      iStack_140 = 1;
      if ((char)iStack_100 == '\0') {
        apiStack_180[0] = (int *)((uint)apiStack_180[0]._1_3_ << 8);
        piStack_178 = (int *)((uint)uStack_177 << 8);
        iStack_168 = 0xffffffff;
        FUN_0c847100(apiStack_1f0,&stack0xfffffe88,&piStack_150);
        iStack_168 = 1;
LAB_0c84e804:
        iVar24 = 1;
LAB_0c84e80c:
        ppiStack_28c = &piStack_150;
        apiStack_1f0[0] = piRam2cda9270;
        apiStack_1f0[1] = piRam2cda9274;
        apiStack_1f0[2] = piRam2cda9278;
        (*(code *)apiStack_1f0[iVar24])(auStack_22c,ppiStack_28c);
      }
      else {
        piStack_178 = (int *)((uint)uStack_177 << 8);
        iStack_168 = -1;
        apiStack_180[0] = (int *)CONCAT31(apiStack_180[0]._1_3_,auStack_120[0]);
        if (iStack_108 == -1) goto LAB_0c84e804;
        apiStack_1f0[0] = piRam2cda927c;
        apiStack_1f0[1] = piRam2cda9280;
        apiStack_1f0[2] = piRam2cda9284;
        (*(code *)apiStack_1f0[iStack_108])(auStack_22c,&stack0xfffffe88,&piStack_118);
        iStack_168 = iStack_108;
        iVar24 = iStack_140;
        if (iStack_140 != -1) goto LAB_0c84e80c;
      }
      if (((char)iStack_100 != '\0') && (iStack_108 != -1)) {
        auStack_158 = (undefined1  [4])piRam2cda9270;
        piStack_154 = piRam2cda9274;
        piStack_150 = piRam2cda9278;
        (**(code **)(auStack_158 + iStack_108 * 4))(apiStack_1f0,&piStack_118);
      }
      if ((char)apiStack_180[0] == '\0') {
        *pcVar17 = '\x04';
        FUN_0c84843c(&stack0xfffffe88);
        goto LAB_0c84ff9c;
      }
      auStack_158[0] = (char)apiStack_180[0];
      piStack_150 = (int *)((uint)piStack_150 & 0xffffff00);
      iStack_140 = -1;
      if (iStack_168 != -1) {
        auStack_120 = (undefined1  [4])piRam2cda927c;
        piStack_11c = piRam2cda9280;
        piStack_118 = piRam2cda9284;
        (**(code **)(auStack_120 + iStack_168 * 4))(apiStack_1f0,&piStack_150,&stack0xfffffe88);
        iStack_140 = iStack_168;
      }
      FUN_0c847654(puStack_280,piStack_288,uVar44,auStack_158);
      FUN_0c847894(&uStack_220,puStack_280,uStack_27c);
      if (iStack_100 != -1) {
        apiStack_1f0[0] = piRam2cda9270;
        apiStack_1f0[1] = piRam2cda9274;
        apiStack_1f0[2] = piRam2cda9278;
        (*(code *)apiStack_1f0[iStack_100])(auStack_22c,&iStack_110);
      }
      if (iStack_140 != -1) {
        auStack_120 = (undefined1  [4])piRam2cda9270;
        piStack_11c = piRam2cda9274;
        piStack_118 = piRam2cda9278;
        (**(code **)(auStack_120 + iStack_140 * 4))(apiStack_1f0,&piStack_150);
      }
      if (iStack_168 != -1) {
        auStack_120 = (undefined1  [4])piRam2cda9270;
        piStack_11c = piRam2cda9274;
        piStack_118 = piRam2cda9278;
        (**(code **)(auStack_120 + iStack_168 * 4))(auStack_158,&stack0xfffffe88);
      }
      if ((int)auStack_210 << 0x1f < 0) {
        FUN_0c688864(apuStack_208[0],(uint)auStack_210 & 0xfffffffe);
      }
      if ((int)auStack_250 << 0x1f < 0) {
        FUN_0c688864(piStack_248,(uint)auStack_250 & 0xfffffffe);
      }
      piVar35 = piStack_188;
      if ((int)auStack_25c << 0x1f < 0) {
        FUN_0c688864(piStack_254,(uint)auStack_25c & 0xfffffffe);
        piVar35 = piStack_188;
      }
joined_r0x0c84f10a:
      piStack_188 = piVar35;
      if ((piVar35 != (int *)0x0) && (iVar24 = piVar35[1], piVar35[1] = iVar24 + -1, iVar24 == 0)) {
        if (*(code **)(*piVar35 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piVar35[3] != (int *)0x0) {
            (**(code **)(*(int *)piVar35[3] + 4))();
          }
        }
        else {
          (**(code **)(*piVar35 + 8))(piVar35);
        }
        FUN_0c15ca60(piVar35);
      }
      FUN_0c150fa0(auStack_1a8);
      FUN_0c688864(puStack_274,(int)puStack_284 - (int)puStack_274);
      uVar26 = uStack_268 & 1;
      piVar35 = piStack_d8;
      goto joined_r0x0c84d990;
    }
    piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
    if (piVar35 == (int *)0x5) goto LAB_0c84ea20;
joined_r0x0c84dee4:
    if (piVar35 == (int *)0x9) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3b5c,9);
      if (iVar24 == 0) goto LAB_0c84fd6c;
      piVar35 = piStack_258;
      if (-1 < (int)auStack_25c << 0x1f) {
        piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
      }
      if (piVar35 == (int *)0x9) {
        iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3b68,9);
        if (iVar24 == 0) goto LAB_0c84fd6c;
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
      }
    }
    if (piVar35 == (int *)0x6) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cb397b4,6);
      if (iVar24 != 0) {
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
        goto joined_r0x0c84e83e;
      }
LAB_0c84fdc0:
      piStack_288 = (int *)0x3;
      goto LAB_0c84e438;
    }
joined_r0x0c84e83e:
    if (piVar35 == (int *)0xa) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3b74,10);
      if (iVar24 == 0) goto LAB_0c84fdc0;
      piVar35 = piStack_258;
      if (-1 < (int)auStack_25c << 0x1f) {
        piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
      }
      if (piVar35 == (int *)0xa) {
        iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3b80,10);
        if (iVar24 == 0) goto LAB_0c84fdc0;
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
      }
    }
    if (piVar35 == (int *)0xc) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3ba4,0xc);
      if (iVar24 != 0) {
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
        goto joined_r0x0c84defc;
      }
LAB_0c84fe12:
      piStack_288 = (int *)0x4;
      goto LAB_0c84e438;
    }
joined_r0x0c84defc:
    if (piVar35 == (int *)0x10) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3b8c,0x10);
      if (iVar24 == 0) goto LAB_0c84fe12;
      piVar35 = piStack_258;
      if (-1 < (int)auStack_25c << 0x1f) {
        piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
      }
      if (piVar35 == (int *)0x10) {
        iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3ba0,0x10);
        if (iVar24 == 0) goto LAB_0c84fe12;
        piVar35 = piStack_258;
        if (-1 < (int)auStack_25c << 0x1f) {
          piVar35 = (int *)((uint)auStack_25c >> 1 & 0x7f);
        }
      }
    }
    if (piVar35 == (int *)0x5) {
      iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cb3ed34,5);
      if (iVar24 == 0) {
        piStack_288 = (int *)0x1;
        goto LAB_0c84e438;
      }
      piVar35 = piStack_258;
      if (-1 < (int)(((uint)auStack_25c & 0xff) << 0x1f)) {
        piVar35 = (int *)(((uint)auStack_25c & 0xff) >> 1);
      }
    }
    if ((piVar35 == (int *)0xb) &&
       (iVar24 = FUN_0c15da8c(auStack_25c,0,0xffffffff,0x2cca3bb4,0xb), iVar24 == 0)) {
      piStack_288 = (int *)0x5;
      goto LAB_0c84e438;
    }
    piStack_288 = (int *)FUN_0c8481f8(auStack_250);
    piVar38 = piStack_254;
    piVar35 = piStack_258;
    auVar2 = auStack_25c;
    if (piStack_288 != (int *)0x0) {
      auStack_120 = auStack_25c;
      piStack_11c = piStack_258;
      piStack_118 = piStack_254;
      auStack_25c = auStack_250;
      piStack_258 = piStack_24c;
      piStack_254 = piStack_248;
      auStack_250 = auVar2;
      piStack_24c = piVar35;
      piStack_248 = piVar38;
      switch(uVar44) {
      case 2:
        uVar44 = 4;
        break;
      case 3:
        uVar44 = 5;
        break;
      case 4:
        uVar44 = 2;
        break;
      case 5:
        uVar44 = 3;
      }
      goto LAB_0c84e438;
    }
    *pcVar17 = '\x04';
    FUN_0c15d974(pcVar17 + 4,0x2cca3d44);
LAB_0c84ff9c:
    if ((int)auStack_210 << 0x1f < 0) {
      FUN_0c847f5c(auStack_210);
    }
    if ((int)auStack_250 << 0x1f < 0) {
      FUN_0c847f5c(auStack_250);
    }
    if ((int)auStack_25c << 0x1f < 0) {
      FUN_0c847f5c(auStack_25c);
    }
    if (piStack_188 != (int *)0x0) goto LAB_0c84e2f4;
    FUN_0c150fa0(auStack_1a8);
  }
  FUN_0c688864(puStack_274,(int)puStack_284 - (int)puStack_274);
LAB_0c84dac0:
  if ((int)(uStack_268 << 0x1f) < 0) {
    FUN_0c688864(pcStack_260,uStack_268 & 0xfffffffe);
  }
  goto LAB_0c84d7ac;
LAB_0c84d66e:
  pcVar9 = pcVar7;
  uVar27 = uVar32;
  pcVar6 = pcVar7;
  pcVar8 = pcVar7;
  uVar45 = uVar32;
  uVar30 = uVar32;
  if ((int)uVar32 < 3) {
    if (uVar32 == 1) {
LAB_0c84e990:
      do {
        pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x2c,uVar45);
        if (pcVar6 == (char *)0x0) goto LAB_0c84dab2;
        if (*pcVar6 == ',') goto code_r0x0c84e9a2;
        uVar45 = (int)pcVar40 - (int)(pcVar6 + 1);
        pcVar6 = pcVar6 + 1;
        if ((int)uVar45 < 1) goto LAB_0c84dab2;
      } while( true );
    }
  }
  else {
    while (pcVar9 = (char *)func_0x0c4c8538(pcVar9,0x61,uVar27 - 2), pcVar9 != (char *)0x0) {
      if (((*pcVar9 == 'a') && (pcVar9[1] == 'n')) && (pcVar9[2] == 'd')) {
        if ((pcVar9 != pcVar40) && ((int)pcVar9 - (int)pcVar7 != -1)) goto LAB_0c84d6ba;
        break;
      }
      uVar27 = (int)pcVar40 - (int)(pcVar9 + 1);
      pcVar9 = pcVar9 + 1;
      if ((int)uVar27 < 3) break;
    }
  }
  do {
    pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar30 - 1);
    if (pcVar8 == (char *)0x0) goto LAB_0c84e990;
    if ((*pcVar8 == 'o') && (pcVar8[1] == 'r')) {
      if ((pcVar8 != pcVar40) && ((int)pcVar8 - (int)pcVar7 != -1)) goto LAB_0c84d6ba;
      goto LAB_0c84e990;
    }
    uVar30 = (int)pcVar40 - (int)(pcVar8 + 1);
    pcVar8 = pcVar8 + 1;
    if ((int)uVar30 < 2) goto LAB_0c84e990;
  } while( true );
code_r0x0c84e9a2:
  if ((pcVar6 == pcVar40) || ((int)pcVar6 - (int)pcVar7 == -1)) {
LAB_0c84dab2:
    *pcVar17 = '\x04';
    FUN_0c15d974(pcVar17 + 4,0x2cca3d80);
    goto LAB_0c84dac0;
  }
LAB_0c84d6ba:
  if (*pcVar17 != '\x02') {
    *pcVar17 = '\x04';
    FUN_0c15d974(pcVar17 + 4,0x2cca3d98);
    goto LAB_0c84dac0;
  }
  *pcVar17 = '\x03';
  uStack_27c = 2;
  pcVar6 = pcVar7;
  pcVar8 = pcVar7;
  uVar45 = uVar32;
  if (uVar32 != 1) {
    while (pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar45 - 1), pcVar8 != (char *)0x0) {
      if ((*pcVar8 == 'o') && (pcVar8[1] == 'r')) {
        if ((pcVar8 != pcVar40) && ((int)pcVar8 - (int)pcVar7 != -1)) goto joined_r0x0c84d990;
        break;
      }
      uVar45 = (int)pcVar40 - (int)(pcVar8 + 1);
      pcVar8 = pcVar8 + 1;
      if ((int)uVar45 < 2) break;
    }
  }
  do {
    pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x2c,uVar32);
    if (pcVar6 == (char *)0x0) break;
    if (*pcVar6 == ',') {
      if (pcVar6 != pcVar40) {
        if ((int)pcVar6 - (int)pcVar7 == -1) {
          uStack_27c = 1;
        }
        goto joined_r0x0c84d990;
      }
      break;
    }
    uVar32 = (int)pcVar40 - (int)(pcVar6 + 1);
    pcVar6 = pcVar6 + 1;
  } while (0 < (int)uVar32);
  uStack_27c = 1;
joined_r0x0c84d990:
  if (uVar26 == 0) {
    iVar24 = (int)piStack_d4 - (int)piVar35;
    piVar38 = piStack_d4;
  }
  else {
    FUN_0c688864(pcStack_260,uStack_268 & 0xfffffffe);
    iVar24 = (int)piStack_d4 - (int)piVar35;
    piVar38 = piStack_d4;
  }
  piStack_d4 = piVar38;
  if (iVar24 == 0) {
LAB_0c84d9b4:
    FUN_0c84887c(auStack_e8);
    goto LAB_0c84d7a0;
  }
  if (iVar24 < 0) goto LAB_0c85003c;
  piVar10 = (int *)FUN_0c689664(iVar24);
  if (piVar38 == piVar35) {
LAB_0c84d78a:
    FUN_0c84887c(auStack_e8);
    if (piVar10 == (int *)0x0) goto LAB_0c84d7a0;
  }
  else {
    piVar29 = piVar35 + 3;
    if (piVar10 == (int *)0x0) {
      if (piVar38 == piVar29) goto LAB_0c84d9b4;
      piVar36 = (int *)0xc;
LAB_0c84d778:
      do {
        iVar11 = *piVar29;
        iVar19 = piVar29[1];
        iVar28 = piVar29[2];
        piVar29 = piVar29 + 3;
        *piVar36 = iVar11;
        piVar36[1] = iVar19;
        piVar36[2] = iVar28;
        piVar36 = piVar36 + 3;
      } while (piVar38 != piVar29);
      goto LAB_0c84d78a;
    }
    piVar36 = piVar10 + 3;
    iVar11 = piVar35[1];
    iVar19 = piVar35[2];
    *piVar10 = *piVar35;
    piVar10[1] = iVar11;
    piVar10[2] = iVar19;
    if (piVar29 != piVar38) goto LAB_0c84d778;
    FUN_0c84887c(auStack_e8);
  }
  FUN_0c688864(piVar10,iVar24);
LAB_0c84d7a0:
  if (piStack_d4 == piStack_d8) goto LAB_0c84d7ac;
  goto LAB_0c84d548;
LAB_0c84d7ac:
  iVar11 = iStack_218;
  iVar24 = iStack_21c;
  if (*pcVar17 != '\x04') {
    uVar26 = iStack_218 - iStack_21c;
    *puVar5 = uStack_220;
    if ((char)puVar5[4] == '\0') {
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      if (uVar26 != 0) {
        if ((int)uVar26 < 0) goto LAB_0c85003c;
        puVar42 = (undefined2 *)FUN_0c689664(uVar26);
        puVar5[1] = (uint)puVar42;
        puVar5[2] = (uint)puVar42;
        puVar5[3] = (int)puVar42 + uVar26;
        if (iVar11 != iVar24) {
          iVar19 = iVar24 + 0x10;
          puVar37 = puVar42;
          if (puVar42 == (undefined2 *)0x0) {
            puVar42 = (undefined2 *)0x30;
            iVar19 = iVar24 + 0x40;
            puVar37 = puVar42;
            if (iVar11 == iVar24 + 0x30) goto LAB_0c84dc5c;
          }
          do {
            *puVar37 = *(undefined2 *)(iVar19 + -0x10);
            uVar34 = *(undefined1 *)(iVar19 + -8);
            *(undefined1 *)(puVar37 + 8) = 0;
            *(undefined1 *)(puVar37 + 4) = uVar34;
            *(undefined4 *)(puVar37 + 0x10) = 0xffffffff;
            if (*(int *)(iVar19 + 0x10) != -1) {
              auStack_120 = (undefined1  [4])piRam2cda9294;
              piStack_11c = piRam2cda9298;
              piStack_118 = piRam2cda929c;
              (**(code **)(auStack_120 + *(int *)(iVar19 + 0x10) * 4))
                        (auStack_158,puVar37 + 8,iVar19);
              *(undefined4 *)(puVar37 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
            }
            puVar42 = puVar37 + 0x18;
            *(undefined1 *)(puVar37 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
            iVar24 = iVar19 + 0x20;
            iVar19 = iVar19 + 0x30;
            puVar37 = puVar42;
          } while (iVar11 != iVar24);
        }
LAB_0c84dc5c:
        puVar5[2] = (uint)puVar42;
      }
LAB_0c84dc68:
      *(undefined1 *)(puVar5 + 4) = 1;
    }
    else {
      puVar37 = (undefined2 *)puVar5[1];
      uVar45 = puVar5[3] - (int)puVar37;
      if (uVar45 < uVar26) {
        if (puVar37 == (undefined2 *)0x0) {
          if ((int)uVar26 < 0) goto LAB_0c85003c;
          if (uVar45 < 0x7fffffb1) {
            uVar32 = ((int)uVar26 >> 4) * -0x55555555;
            uVar26 = ((int)uVar45 >> 4) * 0x55555556;
            if (uVar26 < uVar32) {
              uVar26 = uVar32;
            }
            uVar26 = uVar26 * 0x30;
          }
          else {
            uVar26 = 0xfffffff0;
          }
        }
        else {
          puVar42 = (undefined2 *)puVar5[2];
          if (puVar37 != puVar42) {
            do {
              while( true ) {
                puVar43 = puVar42 + -0x18;
                if (*(int *)(puVar42 + -8) == -1) break;
                auStack_120 = (undefined1  [4])piRam2cda9270;
                piStack_11c = piRam2cda9274;
                piStack_118 = piRam2cda9278;
                (**(code **)(auStack_120 + *(int *)(puVar42 + -8) * 4))(auStack_158,puVar42 + -0x10)
                ;
                puVar42 = puVar43;
                if (puVar37 == puVar43) goto LAB_0c84d820;
              }
              puVar42 = puVar43;
            } while (puVar37 != puVar43);
LAB_0c84d820:
            puVar42 = (undefined2 *)puVar5[1];
            uVar45 = puVar5[3] - (int)puVar42;
          }
          puVar5[2] = (uint)puVar37;
          FUN_0c688864(puVar42,uVar45);
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[1] = 0;
          if ((int)uVar26 < 0) {
LAB_0c85003c:
            puVar3 = (uint *)heapcheck();
            *puVar3 = 0x2cda9c20;
            puVar3[1] = 0;
            puVar3[2] = 0;
            puVar3[3] = 0;
            puVar3[4] = 0;
            return puVar3;
          }
        }
        puVar37 = (undefined2 *)FUN_0c689664(uVar26);
        puVar5[1] = (uint)puVar37;
        puVar5[2] = (uint)puVar37;
        puVar5[3] = (uint)((int)puVar37 + uVar26);
        if (iVar11 != iVar24) {
          iVar19 = iVar24 + 0x10;
          puVar42 = puVar37;
          if (puVar37 == (undefined2 *)0x0) {
            puVar37 = (undefined2 *)0x30;
            iVar19 = iVar24 + 0x40;
            puVar42 = puVar37;
            if (iVar11 == iVar24 + 0x30) goto LAB_0c84d8d6;
          }
          do {
            *puVar42 = *(undefined2 *)(iVar19 + -0x10);
            uVar34 = *(undefined1 *)(iVar19 + -8);
            *(undefined1 *)(puVar42 + 8) = 0;
            *(undefined1 *)(puVar42 + 4) = uVar34;
            *(undefined4 *)(puVar42 + 0x10) = 0xffffffff;
            if (*(int *)(iVar19 + 0x10) != -1) {
              auStack_120 = (undefined1  [4])piRam2cda9294;
              piStack_11c = piRam2cda9298;
              piStack_118 = piRam2cda929c;
              (**(code **)(auStack_120 + *(int *)(iVar19 + 0x10) * 4))
                        (auStack_158,puVar42 + 8,iVar19);
              *(undefined4 *)(puVar42 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
            }
            puVar37 = puVar42 + 0x18;
            *(undefined1 *)(puVar42 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
            iVar24 = iVar19 + 0x20;
            iVar19 = iVar19 + 0x30;
            puVar42 = puVar37;
          } while (iVar11 != iVar24);
        }
      }
      else {
        puVar42 = (undefined2 *)puVar5[2];
        if ((uint)((int)puVar42 - (int)puVar37) < uVar26) {
          iVar24 = iStack_21c + ((int)puVar42 - (int)puVar37);
          if (iVar24 != iStack_21c) {
            iVar19 = iStack_21c + 0x10;
            piVar35 = (int *)(puVar37 + 8);
            do {
              *(char *)(piVar35 + -4) = *(char *)(iVar19 + -0x10);
              *(char *)((int)piVar35 + -0xf) = *(char *)(iVar19 + -0xf);
              *(char *)(piVar35 + -2) = *(char *)(iVar19 + -8);
              iVar28 = *(int *)(iVar19 + 0x10);
              if (piVar35[4] == -1) {
                if (iVar28 != -1) {
LAB_0c84e662:
                  auStack_120 = (undefined1  [4])piRam2cda9288;
                  piStack_11c = piRam2cda928c;
                  piStack_118 = piRam2cda9290;
                  auStack_158 = (undefined1  [4])piVar35;
                  (**(code **)(auStack_120 + iVar28 * 4))(auStack_158,piVar35,iVar19);
                }
              }
              else {
                if (iVar28 != -1) goto LAB_0c84e662;
                auStack_120 = (undefined1  [4])piRam2cda9270;
                piStack_11c = piRam2cda9274;
                piStack_118 = piRam2cda9278;
                (**(code **)(auStack_120 + piVar35[4] * 4))(auStack_158,piVar35);
                piVar35[4] = -1;
              }
              *(char *)(piVar35 + 6) = *(char *)(iVar19 + 0x18);
              iVar28 = iVar19 + 0x20;
              iVar19 = iVar19 + 0x30;
              piVar35 = piVar35 + 0xc;
            } while (iVar24 != iVar28);
            puVar42 = (undefined2 *)puVar5[2];
          }
          if (iVar24 != iVar11) {
            iVar19 = iVar24 + 0x10;
            puVar37 = puVar42;
            if (puVar42 == (undefined2 *)0x0) {
              puVar42 = (undefined2 *)0x30;
              iVar19 = iVar24 + 0x40;
              puVar37 = puVar42;
              if (iVar11 == iVar24 + 0x30) goto LAB_0c84e76c;
            }
            do {
              *puVar37 = *(undefined2 *)(iVar19 + -0x10);
              uVar34 = *(undefined1 *)(iVar19 + -8);
              *(undefined1 *)(puVar37 + 8) = 0;
              *(undefined1 *)(puVar37 + 4) = uVar34;
              *(undefined4 *)(puVar37 + 0x10) = 0xffffffff;
              if (*(int *)(iVar19 + 0x10) != -1) {
                auStack_120 = (undefined1  [4])piRam2cda9294;
                piStack_11c = piRam2cda9298;
                piStack_118 = piRam2cda929c;
                (**(code **)(auStack_120 + *(int *)(iVar19 + 0x10) * 4))
                          (auStack_158,puVar37 + 8,iVar19);
                *(undefined4 *)(puVar37 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
              }
              puVar42 = puVar37 + 0x18;
              *(undefined1 *)(puVar37 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
              iVar24 = iVar19 + 0x20;
              iVar19 = iVar19 + 0x30;
              puVar37 = puVar42;
            } while (iVar11 != iVar24);
          }
LAB_0c84e76c:
          puVar5[2] = (uint)puVar42;
          goto LAB_0c84d8e0;
        }
        if (iStack_218 != iStack_21c) {
          iVar24 = iStack_21c + 0x10;
          puVar42 = puVar37;
          do {
            puVar37 = puVar42 + 0x18;
            *(undefined1 *)puVar42 = *(undefined1 *)(iVar24 + -0x10);
            *(undefined1 *)((int)puVar42 + 1) = *(undefined1 *)(iVar24 + -0xf);
            *(undefined1 *)(puVar42 + 4) = *(undefined1 *)(iVar24 + -8);
            iVar19 = *(int *)(iVar24 + 0x10);
            piVar35 = (int *)(puVar42 + 8);
            if (*(int *)(puVar42 + 0x10) == -1) {
              if (iVar19 != -1) {
LAB_0c84e36a:
                auStack_120 = (undefined1  [4])piRam2cda9288;
                piStack_11c = piRam2cda928c;
                piStack_118 = piRam2cda9290;
                auStack_158 = (undefined1  [4])piVar35;
                (**(code **)(auStack_120 + iVar19 * 4))(auStack_158,piVar35,iVar24);
              }
            }
            else {
              if (iVar19 != -1) goto LAB_0c84e36a;
              auStack_120 = (undefined1  [4])piRam2cda9270;
              piStack_11c = piRam2cda9274;
              piStack_118 = piRam2cda9278;
              (**(code **)(auStack_120 + *(int *)(puVar42 + 0x10) * 4))(auStack_158,piVar35);
              *(undefined4 *)(puVar42 + 0x10) = 0xffffffff;
            }
            *(undefined1 *)(puVar42 + 0x14) = *(undefined1 *)(iVar24 + 0x18);
            iVar19 = iVar24 + 0x20;
            iVar24 = iVar24 + 0x30;
            puVar42 = puVar37;
          } while (iVar11 != iVar19);
          puVar42 = (undefined2 *)puVar5[2];
        }
joined_r0x0c84db22:
        while (puVar37 != puVar42) {
          iVar24 = *(int *)(puVar42 + -8);
          puVar43 = puVar42;
          while (puVar42 = puVar43 + -0x18, iVar24 != -1) {
            auStack_120 = (undefined1  [4])piRam2cda9270;
            piStack_11c = piRam2cda9274;
            piStack_118 = piRam2cda9278;
            (**(code **)(auStack_120 + iVar24 * 4))(auStack_158,puVar43 + -0x10);
            if (puVar37 == puVar42) goto LAB_0c84d8d6;
            iVar24 = *(int *)(puVar43 + -0x20);
            puVar43 = puVar42;
          }
        }
      }
LAB_0c84d8d6:
      puVar5[2] = (uint)puVar37;
    }
  }
LAB_0c84d8e0:
  iVar24 = iStack_21c;
  iVar11 = iStack_218;
  if (iStack_21c != 0) {
    while (iVar19 = iVar11, iVar19 != iVar24) {
      while( true ) {
        iVar11 = iVar19 + -0x30;
        if (*(int *)(iVar19 + -0x10) == -1) break;
        auStack_120 = (undefined1  [4])piRam2cda9270;
        piStack_11c = piRam2cda9274;
        piStack_118 = piRam2cda9278;
        (**(code **)(auStack_120 + *(int *)(iVar19 + -0x10) * 4))(auStack_158,iVar19 + -0x20);
        iVar19 = iVar11;
        if (iVar11 == iVar24) goto LAB_0c84d924;
      }
    }
LAB_0c84d924:
    iStack_218 = iVar24;
    FUN_0c688864(iStack_21c,iStack_214 - iStack_21c);
  }
LAB_0c84d932:
  if (piStack_d8 != (int *)0x0) {
    FUN_0c688864(piStack_d8,iStack_d0 - (int)piStack_d8);
  }
  piVar35 = piStack_1b0;
  if ((piStack_1b0 != (int *)0x0) &&
     (iVar24 = piStack_1b0[1], piStack_1b0[1] = iVar24 + -1, iVar24 == 0)) {
    if (*(code **)(*piStack_1b0 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piStack_1b0[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_1b0[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_1b0 + 8))(piStack_1b0);
    }
    FUN_0c15ca60(piVar35);
  }
  FUN_0c150fa0(auStack_1d0);
  return puVar5;
}


