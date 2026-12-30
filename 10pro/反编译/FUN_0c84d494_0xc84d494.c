// FUN_0c84d494 @ 0xc84d494  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c84d494(uint *param_1,char *param_2,byte *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [4];
  int iVar5;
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
  uint *puVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  undefined4 *puVar29;
  uint uVar30;
  undefined4 *puVar31;
  int *piVar32;
  int *piVar33;
  undefined2 *puVar34;
  undefined4 uVar35;
  int *piVar36;
  undefined4 *puVar37;
  char *pcVar38;
  undefined4 *puVar39;
  undefined2 *puVar40;
  undefined2 *puVar41;
  uint uVar42;
  int *piVar43;
  undefined4 *puStack_218;
  int **ppiStack_214;
  int *piStack_210;
  undefined4 *puStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_1fc;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  char *pcStack_1e8;
  undefined1 auStack_1e4 [4];
  int *piStack_1e0;
  int *piStack_1dc;
  undefined1 auStack_1d8 [4];
  int *piStack_1d4;
  int *piStack_1d0;
  undefined1 auStack_1cc [4];
  uint uStack_1c8;
  undefined4 *puStack_1c4;
  undefined1 auStack_1c0 [4];
  uint uStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1b4 [4];
  uint uStack_1b0;
  undefined4 *puStack_1ac;
  uint uStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 auStack_198 [4];
  uint uStack_194;
  undefined4 *apuStack_190 [4];
  int iStack_180;
  int *apiStack_178 [6];
  int iStack_160;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [4];
  int *piStack_12c;
  int *piStack_128;
  undefined2 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  int *apiStack_108 [2];
  int *piStack_100;
  uint3 uStack_ff;
  undefined2 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  int *piStack_dc;
  int *piStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  int *piStack_a4;
  int *piStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  
  *param_2 = '\x01';
  if ((param_2[4] & 1U) == 0) {
    *(ushort *)(param_2 + 4) = (byte)param_2[4] & 1;
  }
  else {
    **(undefined1 **)(param_2 + 0xc) = 0;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0c151d08(auStack_158);
  uStack_154 = FUN_0c151908(auStack_158,0x200f7174);
  uStack_150 = FUN_0c151908(auStack_158,0x200f6ef8);
  uStack_148 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  piStack_138 = (int *)0x0;
  uStack_134 = 0;
  uStack_14c = 0;
  iVar5 = FUN_0c311038(auStack_158,0x2cca3be0,0x2cca3c17);
  if (iVar5 != 0x2cca3c17) goto LAB_0c85003c;
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar24 = *(uint *)(param_3 + 4);
    pbVar18 = *(byte **)(param_3 + 8);
  }
  else {
    pbVar18 = param_3 + 1;
    uVar24 = (uint)(*param_3 >> 1);
  }
  FUN_0c848538(auStack_70,pbVar18,pbVar18 + uVar24,auStack_158,0);
  uStack_1a8 = 0;
  iStack_1a4 = 0;
  iStack_1a0 = 0;
  iStack_19c = 0;
  if (piStack_5c != piStack_60) {
    uStack_204 = 0;
    bVar3 = false;
LAB_0c84d548:
    piVar32 = piStack_60;
    if ((char)piStack_60[2] == '\0') {
      uStack_1f0 = 0;
      uStack_1ec = 0;
      pcStack_1e8 = (char *)0x0;
LAB_0c84d55c:
      pcVar6 = (char *)((int)&uStack_1f0 + 1);
      pcVar38 = pcVar6 + ((byte)uStack_1f0 >> 1);
      bVar2 = (byte)uStack_1f0 >> 1;
      uVar42 = (uint)bVar2;
      uVar30 = uVar42;
      if (0x13 < (byte)uStack_1f0) {
        uVar24 = 0;
        pcVar7 = pcVar6;
LAB_0c84d594:
        while (pcVar6 = (char *)func_0x0c4c8538(pcVar6,0x6e,uVar42 - 9), uVar28 = uVar30,
              pcVar8 = pcVar7, pcVar6 != (char *)0x0) {
          iVar5 = FUN_0c130b48(pcVar6,0x2cca3c18,10);
          if (iVar5 == 0) {
            if ((pcVar6 != pcVar38) && ((int)pcVar6 - (int)pcVar7 != -1)) {
              uStack_1a8 = uStack_1a8 | 1;
              goto LAB_0c84d988;
            }
            break;
          }
          uVar42 = (int)pcVar38 - (int)(pcVar6 + 1);
          pcVar6 = pcVar6 + 1;
          if ((int)uVar42 < 10) break;
        }
LAB_0c84d5be:
        do {
          pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x73,uVar30 - 5);
          if (pcVar7 == (char *)0x0) goto LAB_0c84d5cc;
          iVar5 = FUN_0c130b48(pcVar7,0x2cb34c5c,6);
          if (iVar5 == 0) {
            if ((pcVar7 != pcVar38) && ((int)pcVar7 - (int)pcVar8 != -1)) goto LAB_0c84d988;
            goto LAB_0c84d5cc;
          }
          uVar30 = (int)pcVar38 - (int)(pcVar7 + 1);
          pcVar7 = pcVar7 + 1;
          if ((int)uVar30 < 6) goto LAB_0c84d5cc;
        } while( true );
      }
      uVar28 = uVar42;
      if (uVar42 != 5 && 4 < bVar2) {
        uVar24 = 0;
        pcVar7 = (char *)((int)&uStack_1f0 + 1);
        pcVar8 = (char *)((int)&uStack_1f0 + 1);
        goto LAB_0c84d5be;
      }
      if (uVar42 != 2 && 1 < bVar2) {
        uVar24 = 0;
        pcVar8 = (char *)((int)&uStack_1f0 + 1);
        pcVar7 = (char *)((int)&uStack_1f0 + 1);
        goto LAB_0c84d616;
      }
      if (uVar42 != 0) {
        uVar24 = 0;
        pcVar7 = (char *)((int)&uStack_1f0 + 1);
        pcVar6 = (char *)((int)&uStack_1f0 + 1);
LAB_0c84d664:
        do {
          pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x28,uVar42);
          if (pcVar7 == (char *)0x0) goto LAB_0c84d66e;
          if (*pcVar7 == '(') {
            if ((pcVar7 != pcVar38) && ((int)pcVar7 - (int)pcVar6 != -1)) {
              *param_2 = '\x02';
              pcVar7 = pcVar6;
              goto LAB_0c84dc98;
            }
            goto LAB_0c84d66e;
          }
          uVar42 = (int)pcVar38 - (int)(pcVar7 + 1);
          pcVar7 = pcVar7 + 1;
          if ((int)uVar42 < 1) goto LAB_0c84d66e;
        } while( true );
      }
      goto LAB_0c84dab2;
    }
    puVar31 = (undefined4 *)*piStack_60;
    puVar39 = (undefined4 *)piStack_60[1];
    uVar24 = (int)puVar39 - (int)puVar31;
    if (0xffffffef < uVar24) goto LAB_0c85003c;
    if (uVar24 < 0xb) {
      uStack_1f0 = CONCAT31(uStack_1f0._1_3_,(char)uVar24 * '\x02');
      pcVar7 = (char *)((int)&uStack_1f0 + 1);
    }
    else {
      uVar42 = uVar24 + 0x10 & 0xfffffff0;
      pcVar7 = (char *)FUN_0c689664(uVar42);
      uStack_1f0 = uVar42 | 1;
      uStack_1ec = uVar24;
      pcStack_1e8 = pcVar7;
    }
    pcVar6 = pcVar7;
    if (puVar39 != puVar31) {
      if ((uVar24 - 1 < 6) || ((uint)((int)pcVar7 - ((int)puVar31 + 1)) < 3)) {
        pcVar38 = (char *)((int)puVar31 + -1);
        pcVar6 = pcVar7 + uVar24;
        do {
          pcVar38 = pcVar38 + 1;
          pcVar8 = pcVar7 + 1;
          *pcVar7 = *pcVar38;
          pcVar7 = pcVar8;
        } while (pcVar6 != pcVar8);
      }
      else {
        uVar42 = uVar24 & 0xfffffffc;
        pcVar38 = pcVar7 + uVar42;
        puVar13 = puVar31;
        do {
          pcVar8 = pcVar6 + 4;
          *(undefined4 *)pcVar6 = *puVar13;
          puVar13 = puVar13 + 1;
          pcVar6 = pcVar8;
        } while (pcVar38 != pcVar8);
        if (uVar42 == uVar24) {
          pcVar6 = pcVar7 + uVar42;
        }
        else {
          *pcVar38 = *(char *)((int)puVar31 + (uVar24 & 0xfffffffc));
          if ((puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 1)) ||
             (pcVar38[1] = *(char *)((int)puVar31 + uVar42 + 1),
             puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 2))) {
            pcVar6 = pcVar7 + uVar24;
          }
          else {
            pcVar6 = pcVar7 + uVar24;
            pcVar38[2] = *(char *)((int)puVar31 + uVar42 + 2);
          }
        }
      }
    }
    *pcVar6 = '\0';
    uVar24 = uStack_1f0 & 1;
    if ((uStack_1f0 & 1) == 0) goto LAB_0c84d55c;
    pcVar38 = pcStack_1e8 + uStack_1ec;
    pcVar6 = pcStack_1e8;
    uVar42 = uStack_1ec;
    uVar30 = uStack_1ec;
    pcVar7 = pcStack_1e8;
    if (9 < (int)uStack_1ec) goto LAB_0c84d594;
    uVar28 = uStack_1ec;
    pcVar8 = pcStack_1e8;
    if (5 < (int)uStack_1ec) goto LAB_0c84d5be;
    if (2 < (int)uStack_1ec) goto LAB_0c84d616;
    if (0 < (int)uStack_1ec) goto LAB_0c84d664;
    goto LAB_0c84dab2;
  }
  if (*param_2 == '\x04') goto LAB_0c84d932;
  if ((char)param_1[4] != '\0') {
    *param_1 = 0;
    puVar34 = (undefined2 *)param_1[1];
    puVar40 = (undefined2 *)param_1[2];
joined_r0x0c84db22:
    while (puVar34 != puVar40) {
      iVar5 = *(int *)(puVar40 + -8);
      puVar41 = puVar40;
      while (puVar40 = puVar41 + -0x18, iVar5 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cda9270;
        piStack_a4 = piRam2cda9274;
        piStack_a0 = piRam2cda9278;
        (**(code **)(auStack_a8 + iVar5 * 4))(auStack_e0,puVar41 + -0x10);
        if (puVar34 == puVar40) goto LAB_0c84d8d6;
        iVar5 = *(int *)(puVar41 + -0x20);
        puVar41 = puVar40;
      }
    }
    goto LAB_0c84d8d6;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
LAB_0c84dc68:
  *(undefined1 *)(param_1 + 4) = 1;
LAB_0c84d8e0:
  iVar5 = iStack_1a4;
  iVar11 = iStack_1a0;
  if (iStack_1a4 != 0) {
    while (iVar19 = iVar11, iVar19 != iVar5) {
      while( true ) {
        iVar11 = iVar19 + -0x30;
        if (*(int *)(iVar19 + -0x10) == -1) break;
        auStack_a8 = (undefined1  [4])piRam2cda9270;
        piStack_a4 = piRam2cda9274;
        piStack_a0 = piRam2cda9278;
        (**(code **)(auStack_a8 + *(int *)(iVar19 + -0x10) * 4))(auStack_e0,iVar19 + -0x20);
        iVar19 = iVar11;
        if (iVar11 == iVar5) goto LAB_0c84d924;
      }
    }
LAB_0c84d924:
    iStack_1a0 = iVar5;
    FUN_0c688864(iStack_1a4,iStack_19c - iStack_1a4);
  }
LAB_0c84d932:
  if (piStack_60 != (int *)0x0) {
    FUN_0c688864(piStack_60,iStack_58 - (int)piStack_60);
  }
  piVar32 = piStack_138;
  if ((piStack_138 != (int *)0x0) &&
     (iVar5 = piStack_138[1], piStack_138[1] = iVar5 + -1, iVar5 == 0)) {
    if (*(code **)(*piStack_138 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piStack_138[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_138[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_138 + 8))(piStack_138);
    }
    FUN_0c15ca60(piVar32);
  }
  FUN_0c150fa0(auStack_158);
  return param_1;
LAB_0c84d5cc:
  uVar42 = uVar28;
  pcVar7 = pcVar8;
  if ((10 < (int)uVar28) &&
     (pcVar6 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar28 - 10), pcVar6 != (char *)0x0)) {
    while (iVar5 = FUN_0c130b48(pcVar6,0x2cca3c24,0xb), iVar5 != 0) {
      iVar5 = (int)pcVar38 - (int)(pcVar6 + 1);
      if ((iVar5 < 0xb) ||
         (pcVar6 = (char *)func_0x0c4c8538(pcVar6 + 1,0x6f,iVar5 + -10), pcVar6 == (char *)0x0))
      goto LAB_0c84d616;
    }
    if ((pcVar6 != pcVar38) && ((int)pcVar6 - (int)pcVar8 != -1)) goto LAB_0c84d988;
  }
LAB_0c84d616:
  do {
    pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x61,uVar28 - 2);
    uVar30 = uVar42;
    pcVar6 = pcVar7;
    if (pcVar8 == (char *)0x0) goto LAB_0c84d664;
    if (((*pcVar8 == 'a') && (pcVar8[1] == 'n')) && (pcVar8[2] == 'd')) {
      if (((pcVar8 != pcVar38) && ((int)pcVar8 - (int)pcVar7 != -1)) &&
         ((bVar3 && (*param_2 == '\x01')))) {
        bVar3 = false;
        goto joined_r0x0c84d990;
      }
      goto LAB_0c84d664;
    }
    uVar28 = (int)pcVar38 - (int)(pcVar8 + 1);
    pcVar8 = pcVar8 + 1;
    if ((int)uVar28 < 3) goto LAB_0c84d664;
  } while( true );
LAB_0c84d988:
  bVar3 = true;
  goto joined_r0x0c84d990;
LAB_0c84dc98:
  pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x29,uVar30);
  if (pcVar7 == (char *)0x0) goto LAB_0c84dca2;
  if (*pcVar7 == ')') goto LAB_0c84dcd8;
  pcVar7 = pcVar7 + 1;
  uVar30 = (int)pcVar38 - (int)pcVar7;
  if ((int)uVar30 < 1) goto LAB_0c84dca2;
  goto LAB_0c84dc98;
LAB_0c84dcd8:
  if ((pcVar7 == pcVar38) || ((int)pcVar7 - (int)pcVar6 == -1)) {
LAB_0c84dca2:
    *param_2 = '\x04';
    FUN_0c15d974(param_2 + 4,0x2cca3c30);
    goto LAB_0c84dac0;
  }
  FUN_0c151d08(auStack_130);
  piStack_12c = (int *)FUN_0c151908(auStack_130,0x200f7174);
  piStack_128 = (int *)FUN_0c151908(auStack_130,0x200f6ef8);
  uStack_120 = 0;
  uStack_11c = 0;
  iStack_118 = 0;
  uStack_114 = 0;
  piStack_110 = (int *)0x0;
  uStack_10c = 0;
  uStack_124 = 0;
  iVar5 = FUN_0c311038(auStack_130,0x2cca3c48,0x2cca3c95);
  if (iVar5 != 0x2cca3c95) goto LAB_0c85003c;
  uVar24 = uStack_1ec;
  pcVar7 = pcStack_1e8;
  if (-1 < (int)(uStack_1f0 << 0x1f)) {
    uVar24 = uStack_1f0 >> 1 & 0x7f;
    pcVar7 = (char *)((int)&uStack_1f0 + 1);
  }
  auStack_e0 = (undefined1  [4])0x0;
  piStack_dc = (int *)0x0;
  piStack_d8 = (int *)0x0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  iStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  iVar11 = FUN_0c30d084(auStack_130,pcVar7,pcVar7 + uVar24,auStack_e0,0x1040);
  iVar5 = iStack_c8;
  auVar4 = auStack_e0;
  uVar42 = (int)piStack_dc - (int)auStack_e0;
  uVar24 = uVar42;
  if (uVar42 == 0) {
    puStack_20c = (undefined4 *)0x0;
    puStack_1fc = (undefined4 *)0x0;
  }
  else {
    if ((int)uVar42 < 0) goto LAB_0c85003c;
    puStack_1fc = (undefined4 *)FUN_0c689664(uVar42);
    puStack_20c = (undefined4 *)((int)puStack_1fc + uVar42);
    for (puVar31 = puStack_1fc; puVar31 != puStack_20c; puVar31 = puVar31 + 3) {
      if (puVar31 != (undefined4 *)0x0) {
        *puVar31 = 0;
        puVar31[1] = 0;
        *(undefined1 *)(puVar31 + 2) = 0;
      }
    }
    if (uVar42 != 0) {
      uVar30 = 0;
      uVar24 = ((int)uVar42 >> 2) * -0x55555555;
      auVar12 = auVar4;
      puVar31 = puStack_1fc;
      do {
        uVar30 = uVar30 + 1;
        *puVar31 = pcVar7 + (*(int *)auVar12 - iVar5);
        puVar31[1] = pcVar7 + (*(int *)((int)auVar12 + 4) - iVar5);
        *(char *)(puVar31 + 2) = (char)*(int *)((int)auVar12 + 8);
        auVar12 = (undefined1  [4])((int)auVar12 + 0xc);
        puVar31 = puVar31 + 3;
      } while (uVar30 != uVar24);
    }
  }
  uVar30 = uStack_b4 & 0xff;
  if (auVar4 != (undefined1  [4])0x0) {
    FUN_0c688864(auVar4,(int)piStack_d8 - (int)auVar4);
  }
  if (iVar11 == 0) {
    puStack_218 = puStack_20c;
    uVar30 = uVar24;
    ppiStack_214 = (int **)uVar42;
LAB_0c84dfa0:
    FUN_0c151d08(apiStack_108);
    apiStack_108[1] = (int *)FUN_0c151908(apiStack_108,0x200f7174);
    piStack_100 = (int *)FUN_0c151908(apiStack_108,0x200f6ef8);
    uStack_f8 = 0;
    uStack_f4 = 0;
    iStack_f0 = 0;
    uStack_ec = 0;
    piStack_e8 = (int *)0x0;
    uStack_e4 = 0;
    uStack_fc = 0;
    iVar5 = FUN_0c311038(apiStack_108,0x2cca3c98,0x2cca3cf2);
    if (iVar5 != 0x2cca3cf2) goto LAB_0c85003c;
    FUN_0c1517e8(auStack_130,apiStack_108);
    piVar36 = piStack_e8;
    piVar32 = piStack_110;
    piStack_128 = piStack_100;
    uStack_114 = uStack_ec;
    piStack_12c = apiStack_108[1];
    uStack_124 = uStack_fc;
    uStack_ec = 0;
    uStack_11c = uStack_f4;
    piStack_e8 = (int *)0x0;
    uStack_120 = uStack_f8;
    piStack_110 = piVar36;
    iStack_118 = iStack_f0;
    if (piVar32 == (int *)0x0) {
      uStack_10c = uStack_e4;
    }
    else {
      iVar5 = piVar32[1];
      piVar32[1] = iVar5 + -1;
      if (iVar5 == 0) {
        if (*(code **)(*piVar32 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piVar32[3] != (int *)0x0) {
            (**(code **)(*(int *)piVar32[3] + 4))();
          }
        }
        else {
          (**(code **)(*piVar32 + 8))(piVar32);
        }
        FUN_0c15ca60(piVar32);
      }
      piVar32 = piStack_e8;
      uStack_10c = uStack_e4;
      if ((piStack_e8 != (int *)0x0) &&
         (iVar5 = piStack_e8[1], piStack_e8[1] = iVar5 + -1, iVar5 == 0)) {
        if (*(code **)(*piStack_e8 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piStack_e8[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_e8[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_e8 + 8))(piStack_e8);
        }
        FUN_0c15ca60(piVar32);
      }
    }
    FUN_0c150fa0(apiStack_108);
    uVar28 = uStack_1ec;
    pcVar7 = pcStack_1e8;
    if (-1 < (int)(uStack_1f0 << 0x1f)) {
      uVar28 = uStack_1f0 >> 1 & 0x7f;
      pcVar7 = (char *)((int)&uStack_1f0 + 1);
    }
    auStack_a8 = (undefined1  [4])0x0;
    piStack_a4 = (int *)0x0;
    piStack_a0 = (int *)0x0;
    iStack_9c = 0;
    iStack_98 = 0;
    uStack_94 = 0;
    iStack_90 = 0;
    uStack_8c = 0;
    iStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    piVar32 = (int *)FUN_0c30d084(auStack_130,pcVar7,pcVar7 + uVar28,auStack_a8,0x1040);
    iVar5 = iStack_90;
    auVar4 = auStack_a8;
    uVar28 = (int)piStack_a4 - (int)auStack_a8;
    uVar25 = ((int)uVar28 >> 2) * -0x55555555;
    if (ppiStack_214 < uVar28) {
      uVar30 = uVar25 - uVar30;
      if ((uint)(((int)puStack_20c - (int)puStack_218 >> 2) * -0x55555555) < uVar30) {
        if ((int)uVar28 < 0) goto LAB_0c85003c;
        if (uVar42 < 0x7fffffed) {
          if (uVar24 * 2 <= uVar25 && uVar25 + uVar24 * -2 != 0) goto LAB_0c84e882;
          if ((uVar24 & 0x7fffffff) != 0) {
            uVar28 = uVar24 * 0x18;
            goto LAB_0c84e882;
          }
          iVar11 = 0;
          puStack_20c = (undefined4 *)0x0;
        }
        else {
          uVar28 = 0xfffffffc;
LAB_0c84e882:
          iVar11 = FUN_0c689664(uVar28);
          puStack_20c = (undefined4 *)(iVar11 + uVar28);
        }
        puVar39 = (undefined4 *)(iVar11 + (int)ppiStack_214);
        puVar31 = puVar39;
        do {
          if (puVar31 != (undefined4 *)0x0) {
            *puVar31 = 0;
            puVar31[1] = 0;
            *(undefined1 *)(puVar31 + 2) = 0;
          }
          puVar31 = puVar31 + 3;
        } while (puVar39 + uVar30 * 3 != puVar31);
        puVar31 = puVar39;
        if (puStack_218 != puStack_1fc) {
          iVar11 = (((uint)((int)puStack_218 + (-0xc - (int)puStack_1fc)) >> 2) * 0x2aaaaaab &
                   0x3fffffff) + 1;
          func_0x0c4c8db0(puVar39 + iVar11 * -3,puStack_218 + iVar11 * -3,iVar11 * 0xc);
          puVar31 = puVar39 + iVar11 * -3;
        }
        if (puStack_1fc != (undefined4 *)0x0) {
          FUN_0c688864(puStack_1fc,uVar42);
        }
        ppiStack_214 = (int **)((int)puVar39 +
                               ((((uVar30 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc -
                               (int)puVar31));
        uVar30 = ((int)ppiStack_214 >> 2) * -0x55555555;
        puStack_1fc = puVar31;
      }
      else {
        puVar31 = puStack_218;
        if (puStack_218 == (undefined4 *)0x0) {
          if (puStack_218 + uVar30 * 3 != (undefined4 *)0xc) {
            puVar31 = (undefined4 *)0xc;
            goto LAB_0c84e3f8;
          }
        }
        else {
LAB_0c84e3f8:
          do {
            *(undefined1 *)(puVar31 + 2) = 0;
            *puVar31 = 0;
            puVar31[1] = 0;
            puVar31 = puVar31 + 3;
          } while (puStack_218 + uVar30 * 3 != puVar31);
        }
        ppiStack_214 = (int **)((int)puStack_218 +
                               ((((uVar30 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 0xc -
                               (int)puStack_1fc));
        uVar30 = ((int)ppiStack_214 >> 2) * -0x55555555;
      }
    }
    else if (uVar28 < ppiStack_214) {
      uVar30 = uVar25;
      ppiStack_214 = (int **)uVar28;
    }
    if (uVar30 != 0) {
      if (uVar25 != 0) {
        uVar24 = uVar25;
        if (uVar30 <= uVar25) {
          uVar24 = uVar30;
        }
        uVar25 = 0;
        auVar12 = auVar4;
        puVar31 = puStack_1fc;
        do {
          uVar25 = uVar25 + 1;
          *puVar31 = pcVar7 + (*(int *)auVar12 - iVar5);
          puVar31[1] = pcVar7 + (*(int *)((int)auVar12 + 4) - iVar5);
          *(char *)(puVar31 + 2) = (char)*(int *)((int)auVar12 + 8);
          auVar12 = (undefined1  [4])((int)auVar12 + 0xc);
          puVar31 = puVar31 + 3;
        } while (uVar25 < uVar24);
        if (uVar30 <= uVar25) goto LAB_0c84e230;
      }
      puVar31 = puStack_1fc + uVar25 * 3;
      do {
        uVar25 = uVar25 + 1;
        *puVar31 = pcVar7 + (iStack_9c - iVar5);
        puVar31[1] = pcVar7 + (iStack_98 - iVar5);
        *(undefined1 *)(puVar31 + 2) = (undefined1)uStack_94;
        puVar31 = puVar31 + 3;
      } while (uVar25 < uVar30);
    }
LAB_0c84e230:
    uVar24 = uStack_7c & 0xff;
    if (auVar4 != (undefined1  [4])0x0) {
      FUN_0c688864(auVar4,(int)piStack_a0 - (int)auVar4);
    }
    if ((piVar32 == (int *)0x0) || (uVar24 != 0)) {
LAB_0c84e2e0:
      *param_2 = '\x04';
      FUN_0c15d974(param_2 + 4,0x2cca3cf4);
    }
    else if (ppiStack_214 == (int **)0x48) {
      if (*(char *)(puStack_1fc + 8) == '\0') {
        auStack_1cc = (undefined1  [4])0x0;
        uStack_1c8 = 0;
        puStack_1c4 = (undefined4 *)0x0;
LAB_0c84e26a:
        uVar24 = (uint)auStack_1cc >> 1 & 0x7f;
      }
      else {
        puVar31 = (undefined4 *)puStack_1fc[6];
        puVar39 = (undefined4 *)puStack_1fc[7];
        uVar24 = (int)puVar39 - (int)puVar31;
        if (0xffffffef < uVar24) goto LAB_0c85003c;
        if (uVar24 < 0xb) {
          auStack_1cc[0] = (char)uVar24 * '\x02';
          puVar13 = (undefined4 *)(auStack_1cc + 1);
        }
        else {
          uVar42 = uVar24 + 0x10 & 0xfffffff0;
          puVar13 = (undefined4 *)FUN_0c689664(uVar42);
          auStack_1cc = (undefined1  [4])(uVar42 | 1);
          uStack_1c8 = uVar24;
          puStack_1c4 = puVar13;
        }
        puVar29 = puVar13;
        if (puVar31 != puVar39) {
          if ((uVar24 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar31 + 1)) < 3)) {
            puVar20 = (undefined1 *)((int)puVar31 + -1);
            puVar29 = (undefined4 *)((int)puVar13 + uVar24);
            do {
              puVar20 = puVar20 + 1;
              puVar31 = (undefined4 *)((int)puVar13 + 1);
              *(undefined1 *)puVar13 = *puVar20;
              puVar13 = puVar31;
            } while (puVar29 != puVar31);
          }
          else {
            uVar42 = uVar24 & 0xfffffffc;
            puVar14 = (undefined4 *)(uVar42 + (int)puVar13);
            puVar37 = puVar31;
            do {
              puVar21 = puVar29 + 1;
              *puVar29 = *puVar37;
              puVar29 = puVar21;
              puVar37 = puVar37 + 1;
            } while (puVar14 != puVar21);
            if (uVar42 == uVar24) {
              puVar29 = (undefined4 *)(uVar42 + (int)puVar13);
            }
            else {
              *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar31 + (uVar24 & 0xfffffffc));
              if ((puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 1)) ||
                 (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar31 + uVar42 + 1),
                 puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 2))) {
                puVar29 = (undefined4 *)((int)puVar13 + uVar24);
              }
              else {
                puVar29 = (undefined4 *)((int)puVar13 + uVar24);
                *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar31 + uVar42 + 2);
              }
            }
          }
        }
        *(undefined1 *)puVar29 = 0;
        uVar24 = uStack_1c8;
        if (-1 < (int)auStack_1cc << 0x1f) goto LAB_0c84e26a;
      }
      piStack_210 = piVar32;
      if ((uVar24 == 1) && (iVar5 = FUN_0c15da8c(auStack_1cc,0,0xffffffff,0x2cba4054,1), iVar5 == 0)
         ) {
        piVar36 = (int *)0x0;
LAB_0c84ecc8:
        if (*(char *)(puStack_1fc + 0xe) == '\0') {
          auStack_e0 = (undefined1  [4])0x0;
          piStack_dc = (int *)0x0;
          piStack_d8 = (int *)0x0;
LAB_0c84ecdc:
          piVar10 = (int *)((uint)auStack_e0 >> 1 & 0x7f);
        }
        else {
          piVar27 = (int *)puStack_1fc[0xc];
          piVar33 = (int *)puStack_1fc[0xd];
          piVar10 = (int *)((int)piVar33 - (int)piVar27);
          if ((int *)0xffffffef < piVar10) goto LAB_0c85003c;
          if (piVar10 < (int *)0xb) {
            auStack_e0[0] = (char)piVar10 * '\x02';
            piVar16 = (int *)(auStack_e0 + 1);
          }
          else {
            piVar16 = (int *)FUN_0c689664((uint)(piVar10 + 4) & 0xfffffff0);
            auStack_e0 = (undefined1  [4])((uint)(piVar10 + 4) & 0xfffffff0 | 1);
            piStack_dc = piVar10;
            piStack_d8 = piVar16;
          }
          piVar22 = piVar16;
          if (piVar33 != piVar27) {
            if (((char *)((int)piVar10 + -1) < (char *)0x6) ||
               ((uint)((int)piVar16 - (int)((int)piVar27 + 1)) < 3)) {
              pcVar7 = (char *)((int)piVar27 + -1);
              piVar22 = (int *)((int)piVar16 + (int)piVar10);
              do {
                pcVar7 = pcVar7 + 1;
                piVar10 = (int *)((int)piVar16 + 1);
                *(char *)piVar16 = *pcVar7;
                piVar16 = piVar10;
              } while (piVar10 != piVar22);
            }
            else {
              piVar22 = (int *)((uint)piVar10 & 0xfffffffc);
              piVar15 = piVar16;
              piVar43 = piVar27;
              do {
                piVar23 = piVar15;
                piVar15 = piVar23 + 1;
                *piVar23 = *piVar43;
                piVar43 = piVar43 + 1;
              } while (piVar15 != (int *)((int)piVar22 + (int)piVar16));
              pcVar7 = (char *)((int)piVar27 + (int)piVar22);
              if (piVar22 == piVar10) {
                piVar22 = (int *)((int)piVar22 + (int)piVar16);
              }
              else {
                *(char *)piVar15 = *(char *)((int)piVar27 + ((uint)piVar10 & 0xfffffffc));
                if ((piVar33 == (int *)(pcVar7 + 1)) ||
                   (*(char *)((int)piVar23 + 5) = pcVar7[1], piVar33 == (int *)(pcVar7 + 2))) {
                  piVar22 = (int *)((int)piVar16 + (int)piVar10);
                }
                else {
                  piVar22 = (int *)((int)piVar16 + (int)piVar10);
                  *(char *)((int)piVar23 + 6) = pcVar7[2];
                }
              }
            }
          }
          *(char *)piVar22 = '\0';
          piVar10 = piStack_dc;
          if (-1 < (int)auStack_e0 << 0x1f) goto LAB_0c84ecdc;
        }
        if ((piVar10 == (int *)0x1) &&
           (iVar5 = FUN_0c15da8c(auStack_e0,0,0xffffffff,0x2cba4054,1), iVar5 == 0)) {
          piStack_210 = (int *)0x0;
        }
        else if (*(char *)(puStack_1fc + 0xe) == '\0') {
          piStack_a4 = (int *)0x0;
          piStack_a0 = (int *)0x0;
          auStack_a8 = (undefined1  [4])0x0;
LAB_0c84ecfe:
          piStack_210 = piVar32;
          if (auStack_a8[0] >> 1 == 2) {
LAB_0c84f54c:
            piStack_210 = (int *)FUN_0c15da8c(auStack_a8,0,0xffffffff,0x2cb51580,2);
            if (piStack_210 != (int *)0x0) {
              piStack_210 = (int *)0x1;
            }
            if ((int)auStack_a8 << 0x1f < 0) goto LAB_0c84f570;
          }
        }
        else {
          FUN_0c848474(auStack_a8,puStack_1fc[0xc],puStack_1fc[0xd]);
          piStack_210 = (int *)((uint)auStack_a8 & 1);
          if (((uint)auStack_a8 & 1) == 0) goto LAB_0c84ecfe;
          if (piStack_a4 == (int *)0x2) goto LAB_0c84f54c;
LAB_0c84f570:
          FUN_0c688864(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
        }
        if ((int)auStack_e0 << 0x1f < 0) {
          FUN_0c688864(piStack_d8,(uint)auStack_e0 & 0xfffffffe);
        }
        if ((piVar36 != (int *)0x0) && ((int)auStack_1b4 << 0x1f < 0)) {
LAB_0c84ed26:
          FUN_0c688864(puStack_1ac,(uint)auStack_1b4 & 0xfffffffe);
        }
        if ((int)auStack_1cc << 0x1f < 0) {
LAB_0c84ed3a:
          FUN_0c688864(puStack_1c4,(uint)auStack_1cc & 0xfffffffe);
        }
        if (piStack_210 == (int *)0x0) {
          func_0x0c4c8980(auStack_198,0,0x20);
          auStack_198[0] = 2;
          if (*(char *)(puStack_1fc + 5) == '\0') {
            auStack_e0 = (undefined1  [4])piStack_210;
            piStack_dc = piStack_210;
            piStack_d8 = piStack_210;
LAB_0c84ed7a:
            uVar24 = 0;
            piVar32 = (int *)(auStack_e0 + 1);
          }
          else {
            piVar10 = (int *)puStack_1fc[3];
            piVar36 = (int *)puStack_1fc[4];
            piVar32 = (int *)((int)piVar36 - (int)piVar10);
            if ((int *)0xffffffef < piVar32) goto LAB_0c85003c;
            if (piVar32 < (int *)0xb) {
              auStack_e0[0] = (char)piVar32 * '\x02';
              piVar27 = (int *)(auStack_e0 + 1);
            }
            else {
              piVar27 = (int *)FUN_0c689664((uint)(piVar32 + 4) & 0xfffffff0);
              auStack_e0 = (undefined1  [4])((uint)(piVar32 + 4) & 0xfffffff0 | 1);
              piStack_dc = piVar32;
              piStack_d8 = piVar27;
            }
            piVar33 = piVar27;
            if (piVar36 != piVar10) {
              if (((char *)((int)piVar32 + -1) < (char *)0x6) ||
                 ((uint)((int)piVar27 - (int)((int)piVar10 + 1)) < 3)) {
                pcVar7 = (char *)((int)piVar10 + -1);
                piVar33 = (int *)((int)piVar32 + (int)piVar27);
                do {
                  pcVar7 = pcVar7 + 1;
                  piVar32 = (int *)((int)piVar27 + 1);
                  *(char *)piVar27 = *pcVar7;
                  piVar27 = piVar32;
                } while (piVar32 != piVar33);
              }
              else {
                piVar33 = (int *)((uint)piVar32 & 0xfffffffc);
                piVar15 = (int *)((int)piVar33 + (int)piVar27);
                piVar16 = piVar27;
                piVar22 = piVar10;
                do {
                  piVar43 = piVar16 + 1;
                  *piVar16 = *piVar22;
                  piVar16 = piVar43;
                  piVar22 = piVar22 + 1;
                } while (piVar15 != piVar43);
                if (piVar33 == piVar32) {
                  piVar33 = (int *)((int)piVar27 + (int)piVar33);
                }
                else {
                  pcVar7 = (char *)((int)piVar33 + (int)piVar10);
                  *(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar32 & 0xfffffffc));
                  if ((piVar36 == (int *)(pcVar7 + 1)) ||
                     (*(char *)((int)piVar15 + 1) = pcVar7[1], piVar36 == (int *)(pcVar7 + 2))) {
                    piVar33 = (int *)((int)piVar32 + (int)piVar27);
                  }
                  else {
                    piVar33 = (int *)((int)piVar32 + (int)piVar27);
                    *(char *)((int)piVar15 + 2) = pcVar7[2];
                  }
                }
              }
            }
            *(char *)piVar33 = '\0';
            uVar24 = (uint)auStack_e0 & 1;
            piVar32 = piStack_d8;
            if (((uint)auStack_e0 & 1) == 0) goto LAB_0c84ed7a;
          }
          piVar36 = (int *)func_0x0c4c85b0(piVar32);
          if (piVar36 < (int *)0xb) {
            auStack_a8[0] = (char)((int)piVar36 << 1);
            piVar10 = (int *)(auStack_a8 + 1);
            if (piVar36 != (int *)0x0) goto LAB_0c84f34a;
          }
          else {
            piVar10 = (int *)FUN_0c689664((uint)(piVar36 + 4) & 0xfffffff0);
            auStack_a8 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
            piStack_a4 = piVar36;
            piStack_a0 = piVar10;
LAB_0c84f34a:
            piVar10 = (int *)func_0x0c4c7d80(piVar10,piVar32,piVar36);
          }
          *(char *)((int)piVar10 + (int)piVar36) = '\0';
          apuStack_190[0] = (undefined4 *)FUN_0c15dfb4(auStack_a8,0,10);
          iStack_180 = 1;
          if ((int)auStack_a8 << 0x1f < 0) {
            FUN_0c688864(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
          }
          if (uVar24 != 0) {
            FUN_0c688864(piStack_d8,(uint)auStack_e0 & 0xfffffffe);
          }
          if (*(char *)(puStack_1fc + 8) == '\0') {
            auStack_1c0 = (undefined1  [4])0x0;
            uStack_1bc = 0;
            puStack_1b8 = (undefined4 *)0x0;
LAB_0c84edda:
            puVar31 = (undefined4 *)(auStack_1c0 + 1);
          }
          else {
            puVar39 = (undefined4 *)puStack_1fc[6];
            puVar31 = (undefined4 *)puStack_1fc[7];
            uVar24 = (int)puVar31 - (int)puVar39;
            if (0xffffffef < uVar24) goto LAB_0c85003c;
            if (uVar24 < 0xb) {
              auStack_1c0[0] = (char)uVar24 * '\x02';
              puVar13 = (undefined4 *)(auStack_1c0 + 1);
            }
            else {
              uVar42 = uVar24 + 0x10 & 0xfffffff0;
              puVar13 = (undefined4 *)FUN_0c689664(uVar42);
              auStack_1c0 = (undefined1  [4])(uVar42 | 1);
              uStack_1bc = uVar24;
              puStack_1b8 = puVar13;
            }
            if (puVar31 != puVar39) {
              if ((uVar24 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar39 + 1)) < 3)) {
                puVar20 = (undefined1 *)((int)puVar39 + -1);
                puVar31 = puVar13;
                do {
                  puVar20 = puVar20 + 1;
                  puVar39 = (undefined4 *)((int)puVar31 + 1);
                  *(undefined1 *)puVar31 = *puVar20;
                  puVar31 = puVar39;
                } while ((undefined4 *)(uVar24 + (int)puVar13) != puVar39);
              }
              else {
                uVar42 = uVar24 & 0xfffffffc;
                puVar29 = puVar39;
                puVar37 = puVar13;
                do {
                  puVar14 = puVar37;
                  puVar37 = puVar14 + 1;
                  *puVar14 = *puVar29;
                  puVar29 = puVar29 + 1;
                } while (puVar37 != (undefined4 *)((int)puVar13 + uVar42));
                if (((uVar24 != uVar42) &&
                    (*(undefined1 *)puVar37 = *(undefined1 *)((int)puVar39 + (uVar24 & 0xfffffffc)),
                    puVar31 != (undefined4 *)((int)puVar39 + uVar42 + 1))) &&
                   (*(undefined1 *)((int)puVar14 + 5) = *(undefined1 *)((int)puVar39 + uVar42 + 1),
                   puVar31 != (undefined4 *)((int)puVar39 + uVar42 + 2))) {
                  *(undefined1 *)((int)puVar14 + 6) = *(undefined1 *)((int)puVar39 + uVar42 + 2);
                }
              }
              puVar13 = (undefined4 *)(uVar24 + (int)puVar13);
            }
            *(undefined1 *)puVar13 = 0;
            puVar31 = puStack_1b8;
            if (-1 < (int)auStack_1c0 << 0x1f) goto LAB_0c84edda;
          }
          *(undefined1 *)puVar31 = 0x3e;
          if ((int)auStack_1c0 << 0x1f < 0) {
            if (uStack_1bc == 1) {
LAB_0c84f358:
              uVar35 = 1;
              iVar5 = FUN_0c15da8c(auStack_1c0,0,0xffffffff,0x2cb343d8,1);
              if (iVar5 != 0) {
                if ((int)auStack_1c0 << 0x1f < 0) {
                  if (uStack_1bc != 1) goto LAB_0c84edf4;
                }
                else {
                  uVar24 = (uint)auStack_1c0 >> 1 & 0x7f;
                  if (uVar24 != 1) goto LAB_0c84ee68;
                }
                iVar5 = FUN_0c15da8c(auStack_1c0,0,0xffffffff,0x2cba4054,1);
                if (iVar5 == 0) {
                  uVar35 = 2;
                }
                else {
                  if ((int)auStack_1c0 << 0x1f < 0) {
                    if (uStack_1bc == 2) goto LAB_0c84f5f2;
                    if (uStack_1bc != 1) goto LAB_0c84edfa;
                  }
                  else {
                    uVar24 = (uint)auStack_1c0 >> 1 & 0x7f;
                    if (uVar24 == 2) {
LAB_0c84f5f2:
                      iVar5 = FUN_0c15da8c(auStack_1c0,0,0xffffffff,0x2cb51580,2);
                      if (iVar5 == 0) {
                        uVar35 = 3;
                        goto LAB_0c84ee8a;
                      }
                      uVar24 = uStack_1bc;
                      if (-1 < (int)auStack_1c0 << 0x1f) {
                        uVar24 = (uint)auStack_1c0 >> 1 & 0x7f;
                      }
                    }
                    if (uVar24 != 1) goto LAB_0c84ee70;
                  }
                  iVar5 = FUN_0c15da8c(auStack_1c0,0,0xffffffff,0x2cc1ee70,1);
                  if (iVar5 != 0) {
                    uVar24 = uStack_1bc;
                    if (-1 < (int)(((uint)auStack_1c0 & 0xff) << 0x1f)) {
                      uVar24 = ((uint)auStack_1c0 & 0xff) >> 1;
                    }
                    goto LAB_0c84ee70;
                  }
                  uVar35 = 4;
                }
              }
              goto LAB_0c84ee8a;
            }
LAB_0c84edf4:
            if (uStack_1bc == 2) goto LAB_0c84f5f2;
          }
          else {
            uVar24 = (uint)auStack_1c0 >> 1 & 0x7f;
            if (uVar24 == 1) goto LAB_0c84f358;
LAB_0c84ee68:
            if (uVar24 == 2) goto LAB_0c84f5f2;
LAB_0c84ee70:
            if ((uVar24 == 2) &&
               (iVar5 = FUN_0c15da8c(auStack_1c0,0,0xffffffff,0x2cb51584,2), iVar5 == 0)) {
              uVar35 = 5;
LAB_0c84ee8a:
              if (*(char *)(puStack_1fc + 0xb) == '\0') {
                piStack_a4 = (int *)0x0;
                piStack_a0 = (int *)0x0;
                auStack_a8 = (undefined1  [4])0x0;
              }
              else {
                piVar10 = (int *)puStack_1fc[9];
                piVar32 = (int *)puStack_1fc[10];
                piVar36 = (int *)((int)piVar32 - (int)piVar10);
                if ((int *)0xffffffef < piVar36) goto LAB_0c85003c;
                if (piVar36 < (int *)0xb) {
                  auStack_a8[0] = (char)piVar36 * '\x02';
                  piVar27 = (int *)(auStack_a8 + 1);
                }
                else {
                  piVar27 = (int *)FUN_0c689664((uint)(piVar36 + 4) & 0xfffffff0);
                  auStack_a8 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
                  piStack_a4 = piVar36;
                  piStack_a0 = piVar27;
                }
                if (piVar32 != piVar10) {
                  if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
                     ((uint)((int)piVar27 - (int)((int)piVar10 + 1)) < 3)) {
                    pcVar7 = (char *)((int)piVar10 + -1);
                    piVar32 = piVar27;
                    do {
                      pcVar7 = pcVar7 + 1;
                      piVar10 = (int *)((int)piVar32 + 1);
                      *(char *)piVar32 = *pcVar7;
                      piVar32 = piVar10;
                    } while ((int *)((int)piVar36 + (int)piVar27) != piVar10);
                  }
                  else {
                    piVar22 = (int *)((uint)piVar36 & 0xfffffffc);
                    piVar15 = (int *)((int)piVar27 + (int)piVar22);
                    piVar33 = piVar27;
                    piVar16 = piVar10;
                    do {
                      piVar43 = piVar33 + 1;
                      *piVar33 = *piVar16;
                      piVar33 = piVar43;
                      piVar16 = piVar16 + 1;
                    } while (piVar15 != piVar43);
                    pcVar7 = (char *)((int)piVar10 + (int)piVar22);
                    if (((piVar36 != piVar22) &&
                        (*(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar36 & 0xfffffffc)),
                        piVar32 != (int *)(pcVar7 + 1))) &&
                       (*(char *)((int)piVar15 + 1) = pcVar7[1], piVar32 != (int *)(pcVar7 + 2))) {
                      *(char *)((int)piVar15 + 2) = pcVar7[2];
                    }
                  }
                  piVar27 = (int *)((int)piVar36 + (int)piVar27);
                }
                *(char *)piVar27 = '\0';
              }
              iVar5 = FUN_0c8481f8(auStack_a8);
              if ((int)auStack_a8 << 0x1f < 0) {
                FUN_0c688864(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
              }
              if (iVar5 != 0) {
                piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
                iStack_c8 = -1;
                auStack_e0[0] = auStack_198[0];
                if (iStack_180 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda927c;
                  piStack_a4 = piRam2cda9280;
                  piStack_a0 = piRam2cda9284;
                  (**(code **)(auStack_a8 + iStack_180 * 4))(apiStack_108,&piStack_d8,apuStack_190);
                  iStack_c8 = iStack_180;
                }
                FUN_0c847654(auStack_a8,iVar5,uVar35,auStack_e0);
                FUN_0c847894(&uStack_1a8,auStack_a8,uStack_204);
                if (iStack_88 != -1) {
                  apiStack_108[0] = piRam2cda9270;
                  apiStack_108[1] = piRam2cda9274;
                  piStack_100 = piRam2cda9278;
                  (*(code *)apiStack_108[iStack_88])(apiStack_178,&iStack_98);
                }
                if (iStack_c8 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda9270;
                  piStack_a4 = piRam2cda9274;
                  piStack_a0 = piRam2cda9278;
                  (**(code **)(auStack_a8 + iStack_c8 * 4))(apiStack_108,&piStack_d8);
                }
                func_0x0c4c8980(apiStack_178,0,0x20);
                apiStack_178[0] = (int *)CONCAT31(apiStack_178[0]._1_3_,2);
                if (*(char *)(puStack_1fc + 0x11) == '\0') {
                  piStack_a4 = (int *)0x0;
                  piStack_a0 = (int *)0x0;
                  auStack_a8 = (undefined1  [4])0x0;
LAB_0c84ef98:
                  piVar32 = (int *)(auStack_a8 + 1);
                }
                else {
                  piVar10 = (int *)puStack_1fc[0xf];
                  piVar32 = (int *)puStack_1fc[0x10];
                  piVar36 = (int *)((int)piVar32 - (int)piVar10);
                  if ((int *)0xffffffef < piVar36) goto LAB_0c85003c;
                  if (piVar36 < (int *)0xb) {
                    auStack_a8[0] = (char)piVar36 * '\x02';
                    piVar27 = (int *)(auStack_a8 + 1);
                  }
                  else {
                    piVar27 = (int *)FUN_0c689664((uint)(piVar36 + 4) & 0xfffffff0);
                    auStack_a8 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
                    piStack_a4 = piVar36;
                    piStack_a0 = piVar27;
                  }
                  piVar33 = piVar27;
                  if (piVar32 != piVar10) {
                    if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
                       ((uint)((int)piVar27 - (int)((int)piVar10 + 1)) < 3)) {
                      pcVar7 = (char *)((int)piVar10 + -1);
                      piVar33 = (int *)((int)piVar27 + (int)piVar36);
                      do {
                        pcVar7 = pcVar7 + 1;
                        piVar32 = (int *)((int)piVar27 + 1);
                        *(char *)piVar27 = *pcVar7;
                        piVar27 = piVar32;
                      } while (piVar33 != piVar32);
                    }
                    else {
                      piVar33 = (int *)((uint)piVar36 & 0xfffffffc);
                      piVar15 = (int *)((int)piVar33 + (int)piVar27);
                      piVar16 = piVar27;
                      piVar22 = piVar10;
                      do {
                        piVar43 = piVar16 + 1;
                        *piVar16 = *piVar22;
                        piVar16 = piVar43;
                        piVar22 = piVar22 + 1;
                      } while (piVar15 != piVar43);
                      pcVar7 = (char *)((int)piVar10 + (int)piVar33);
                      if (piVar33 == piVar36) {
                        piVar33 = (int *)((int)piVar33 + (int)piVar27);
                      }
                      else {
                        *(char *)piVar15 = *(char *)((int)piVar10 + ((uint)piVar36 & 0xfffffffc));
                        if ((piVar32 == (int *)(pcVar7 + 1)) ||
                           (*(char *)((int)piVar15 + 1) = pcVar7[1], piVar32 == (int *)(pcVar7 + 2))
                           ) {
                          piVar33 = (int *)((int)piVar27 + (int)piVar36);
                        }
                        else {
                          piVar33 = (int *)((int)piVar27 + (int)piVar36);
                          *(char *)((int)piVar15 + 2) = pcVar7[2];
                        }
                      }
                    }
                  }
                  *(char *)piVar33 = '\0';
                  piVar32 = piStack_a0;
                  if (-1 < (int)auStack_a8 << 0x1f) goto LAB_0c84ef98;
                }
                apiStack_178[2] = (int *)FUN_0c12bcd8(piVar32);
                iStack_160 = 1;
                if ((int)auStack_a8 << 0x1f < 0) {
                  FUN_0c688864(piStack_a0,(uint)auStack_a8 & 0xfffffffe);
                }
                if (*(char *)(puStack_1fc + 0xe) == '\0') {
                  auStack_1b4 = (undefined1  [4])0x0;
                  uStack_1b0 = 0;
                  puStack_1ac = (undefined4 *)0x0;
LAB_0c84efc6:
                  uVar24 = (uint)auStack_1b4 >> 1 & 0x7f;
                  if (uVar24 == 1) {
LAB_0c84f140:
                    uVar35 = 1;
                    iVar11 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cb343d8,1);
                    if (iVar11 != 0) {
                      if ((int)auStack_1b4 << 0x1f < 0) {
                        if (uStack_1b0 != 1) goto LAB_0c84f21a;
                      }
                      else {
                        uVar24 = (uint)auStack_1b4 >> 1 & 0x7f;
                        if (uVar24 != 1) goto LAB_0c84efd0;
                      }
                      iVar11 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cba4054,1);
                      if (iVar11 == 0) {
                        uVar35 = 2;
                      }
                      else {
                        if ((int)auStack_1b4 << 0x1f < 0) {
                          if (uStack_1b0 == 2) goto LAB_0c84f220;
                          if (uStack_1b0 != 1) goto LAB_0c84eff2;
                        }
                        else {
                          uVar24 = (uint)auStack_1b4 >> 1 & 0x7f;
                          if (uVar24 == 2) {
LAB_0c84f220:
                            iVar11 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cb51580,2);
                            if (iVar11 == 0) {
                              uVar35 = 3;
                              goto LAB_0c84eff4;
                            }
                            uVar24 = uStack_1b0;
                            if (-1 < (int)auStack_1b4 << 0x1f) {
                              uVar24 = (uint)auStack_1b4 >> 1 & 0x7f;
                            }
                          }
                          if (uVar24 != 1) goto LAB_0c84efd8;
                        }
                        iVar11 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cc1ee70,1);
                        if (iVar11 != 0) {
                          uVar24 = uStack_1b0;
                          if (-1 < (int)(((uint)auStack_1b4 & 0xff) << 0x1f)) {
                            uVar24 = ((uint)auStack_1b4 & 0xff) >> 1;
                          }
                          goto LAB_0c84efd8;
                        }
                        uVar35 = 4;
                      }
                    }
                  }
                  else {
LAB_0c84efd0:
                    if (uVar24 == 2) goto LAB_0c84f220;
LAB_0c84efd8:
                    if ((uVar24 != 2) ||
                       (iVar11 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cb51584,2), iVar11 != 0))
                    goto LAB_0c84eff2;
                    uVar35 = 5;
                  }
                }
                else {
                  puVar31 = (undefined4 *)puStack_1fc[0xc];
                  puVar39 = (undefined4 *)puStack_1fc[0xd];
                  uVar24 = (int)puVar39 - (int)puVar31;
                  if (0xffffffef < uVar24) goto LAB_0c85003c;
                  if (uVar24 < 0xb) {
                    auStack_1b4[0] = (char)uVar24 * '\x02';
                    puVar13 = (undefined4 *)(auStack_1b4 + 1);
                  }
                  else {
                    uVar42 = uVar24 + 0x10 & 0xfffffff0;
                    puVar13 = (undefined4 *)FUN_0c689664(uVar42);
                    auStack_1b4 = (undefined1  [4])(uVar42 | 1);
                    uStack_1b0 = uVar24;
                    puStack_1ac = puVar13;
                  }
                  if (puVar39 != puVar31) {
                    if ((uVar24 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar31 + 1)) < 3)) {
                      puVar20 = (undefined1 *)((int)puVar31 + -1);
                      puVar31 = puVar13;
                      do {
                        puVar20 = puVar20 + 1;
                        puVar39 = (undefined4 *)((int)puVar31 + 1);
                        *(undefined1 *)puVar31 = *puVar20;
                        puVar31 = puVar39;
                      } while (puVar39 != (undefined4 *)(uVar24 + (int)puVar13));
                    }
                    else {
                      uVar42 = uVar24 & 0xfffffffc;
                      puVar29 = puVar31;
                      puVar37 = puVar13;
                      do {
                        puVar14 = puVar37;
                        puVar37 = puVar14 + 1;
                        *puVar14 = *puVar29;
                        puVar29 = puVar29 + 1;
                      } while (puVar37 != (undefined4 *)((int)puVar13 + uVar42));
                      if (((uVar24 != uVar42) &&
                          (*(undefined1 *)puVar37 =
                                *(undefined1 *)((int)puVar31 + (uVar24 & 0xfffffffc)),
                          puVar39 != (undefined4 *)((int)puVar31 + uVar42 + 1))) &&
                         (*(undefined1 *)((int)puVar14 + 5) =
                               *(undefined1 *)((int)puVar31 + uVar42 + 1),
                         puVar39 != (undefined4 *)((int)puVar31 + uVar42 + 2))) {
                        *(undefined1 *)((int)puVar14 + 6) =
                             *(undefined1 *)((int)puVar31 + uVar42 + 2);
                      }
                    }
                    puVar13 = (undefined4 *)(uVar24 + (int)puVar13);
                  }
                  *(undefined1 *)puVar13 = 0;
                  if (-1 < (int)auStack_1b4 << 0x1f) goto LAB_0c84efc6;
                  if (uStack_1b0 == 1) goto LAB_0c84f140;
LAB_0c84f21a:
                  if (uStack_1b0 == 2) goto LAB_0c84f220;
LAB_0c84eff2:
                  uVar35 = 0;
                }
LAB_0c84eff4:
                piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
                iStack_c8 = -1;
                auStack_e0[0] = apiStack_178[0]._0_1_;
                if (iStack_160 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda927c;
                  piStack_a4 = piRam2cda9280;
                  piStack_a0 = piRam2cda9284;
                  (**(code **)(auStack_a8 + iStack_160 * 4))
                            (apiStack_108,&piStack_d8,apiStack_178 + 2);
                  iStack_c8 = iStack_160;
                }
                FUN_0c847654(auStack_a8,iVar5,uVar35,auStack_e0);
                FUN_0c847894(&uStack_1a8,auStack_a8,1);
                if (iStack_88 != -1) {
                  apiStack_108[0] = piRam2cda9270;
                  apiStack_108[1] = piRam2cda9274;
                  piStack_100 = piRam2cda9278;
                  (*(code *)apiStack_108[iStack_88])(auStack_1cc,&iStack_98);
                }
                if (iStack_c8 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda9270;
                  piStack_a4 = piRam2cda9274;
                  piStack_a0 = piRam2cda9278;
                  (**(code **)(auStack_a8 + iStack_c8 * 4))(apiStack_108,&piStack_d8);
                }
                if ((int)auStack_1b4 << 0x1f < 0) {
                  FUN_0c688864(puStack_1ac,(uint)auStack_1b4 & 0xfffffffe);
                }
                if (iStack_160 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda9270;
                  piStack_a4 = piRam2cda9274;
                  piStack_a0 = piRam2cda9278;
                  (**(code **)(auStack_a8 + iStack_160 * 4))(auStack_e0,apiStack_178 + 2);
                }
                if ((int)auStack_1c0 << 0x1f < 0) {
                  FUN_0c688864(puStack_1b8,(uint)auStack_1c0 & 0xfffffffe);
                }
                if (iStack_180 != -1) {
                  auStack_a8 = (undefined1  [4])piRam2cda9270;
                  piStack_a4 = piRam2cda9274;
                  piStack_a0 = piRam2cda9278;
                  (**(code **)(auStack_a8 + iStack_180 * 4))(auStack_e0,apuStack_190);
                }
                uStack_204 = 1;
                piVar32 = piStack_110;
                goto joined_r0x0c84f10a;
              }
            }
          }
LAB_0c84edfa:
          FUN_0c15d974(param_2 + 4,0x2cca3d20);
          *param_2 = '\x04';
          if ((int)auStack_1c0 << 0x1f < 0) {
            FUN_0c847f5c(auStack_1c0);
          }
          if (iStack_180 != -1) {
            auStack_a8 = (undefined1  [4])piRam2cda9270;
            piStack_a4 = piRam2cda9274;
            piStack_a0 = piRam2cda9278;
            (**(code **)(auStack_a8 + iStack_180 * 4))(auStack_e0,apuStack_190);
          }
          goto LAB_0c84e2ee;
        }
      }
      else {
        if (*(char *)(puStack_1fc + 8) != '\0') {
          puVar31 = (undefined4 *)puStack_1fc[6];
          puVar39 = (undefined4 *)puStack_1fc[7];
          uVar24 = (int)puVar39 - (int)puVar31;
          if (0xffffffef < uVar24) goto LAB_0c85003c;
          if (uVar24 < 0xb) {
            auStack_1b4[0] = (char)uVar24 * '\x02';
            puVar13 = (undefined4 *)(auStack_1b4 + 1);
          }
          else {
            uVar42 = uVar24 + 0x10 & 0xfffffff0;
            puVar13 = (undefined4 *)FUN_0c689664(uVar42);
            auStack_1b4 = (undefined1  [4])(uVar42 | 1);
            uStack_1b0 = uVar24;
            puStack_1ac = puVar13;
          }
          puVar29 = puVar13;
          if (puVar39 != puVar31) {
            if ((uVar24 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar31 + 1)) < 3)) {
              puVar20 = (undefined1 *)((int)puVar31 + -1);
              puVar29 = (undefined4 *)(uVar24 + (int)puVar13);
              do {
                puVar20 = puVar20 + 1;
                puVar31 = (undefined4 *)((int)puVar13 + 1);
                *(undefined1 *)puVar13 = *puVar20;
                puVar13 = puVar31;
              } while (puVar29 != puVar31);
            }
            else {
              uVar42 = uVar24 & 0xfffffffc;
              puVar14 = (undefined4 *)(uVar42 + (int)puVar13);
              puVar37 = puVar31;
              do {
                puVar21 = puVar29 + 1;
                *puVar29 = *puVar37;
                puVar29 = puVar21;
                puVar37 = puVar37 + 1;
              } while (puVar14 != puVar21);
              if (uVar42 == uVar24) {
                puVar29 = (undefined4 *)((int)puVar13 + uVar42);
              }
              else {
                *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar31 + (uVar24 & 0xfffffffc));
                if ((puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 1)) ||
                   (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar31 + uVar42 + 1),
                   puVar39 == (undefined4 *)((int)puVar31 + uVar42 + 2))) {
                  puVar29 = (undefined4 *)(uVar24 + (int)puVar13);
                }
                else {
                  puVar29 = (undefined4 *)(uVar24 + (int)puVar13);
                  *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar31 + uVar42 + 2);
                }
              }
            }
          }
          *(undefined1 *)puVar29 = 0;
          if (-1 < (int)auStack_1b4 << 0x1f) goto LAB_0c84e28c;
          if (uStack_1b0 == 2) goto LAB_0c84f67e;
          goto LAB_0c84ed26;
        }
        auStack_1b4 = (undefined1  [4])0x0;
        uStack_1b0 = 0;
        puStack_1ac = (undefined4 *)0x0;
LAB_0c84e28c:
        if (auStack_1b4[0] >> 1 != 2) {
          piStack_210 = (int *)((uint)auStack_1cc & 1);
          if (((uint)auStack_1cc & 1) == 0) goto LAB_0c84e2a4;
          goto LAB_0c84ed3a;
        }
LAB_0c84f67e:
        iVar5 = FUN_0c15da8c(auStack_1b4,0,0xffffffff,0x2cb51580,2);
        piVar36 = piVar32;
        if (iVar5 == 0) goto LAB_0c84ecc8;
        if ((int)auStack_1b4 << 0x1f < 0) goto LAB_0c84ed26;
        if ((int)auStack_1cc << 0x1f < 0) {
          FUN_0c688864(puStack_1c4,(uint)auStack_1cc & 0xfffffffe);
        }
      }
LAB_0c84e2a4:
      *param_2 = '\x04';
      FUN_0c15d974(param_2 + 4,0x2cca3d64);
    }
    else {
      *param_2 = '\x04';
    }
LAB_0c84e2ee:
    if (piStack_110 != (int *)0x0) {
LAB_0c84e2f4:
      piVar32 = piStack_110;
      iVar5 = piStack_110[1];
      piStack_110[1] = iVar5 + -1;
      if (iVar5 == 0) {
        if (*(code **)(*piStack_110 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piStack_110[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_110[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_110 + 8))(piStack_110);
        }
        FUN_0c15ca60(piVar32);
      }
    }
    FUN_0c150fa0(auStack_130);
    if (puStack_1fc == (undefined4 *)0x0) goto LAB_0c84dac0;
  }
  else {
    if (uVar30 != 0) {
      puStack_218 = puStack_1fc;
      ppiStack_214 = (int **)0x0;
      uVar30 = 0;
      goto LAB_0c84dfa0;
    }
    if (uVar42 != 0x30) goto LAB_0c84e2e0;
    if (*(char *)(puStack_1fc + 5) == '\0') {
      auStack_1e4 = (undefined1  [4])0x0;
      piStack_1e0 = (int *)0x0;
      piStack_1dc = (int *)0x0;
    }
    else {
      piVar32 = (int *)puStack_1fc[3];
      piVar10 = (int *)puStack_1fc[4];
      piVar36 = (int *)((int)piVar10 - (int)piVar32);
      if ((int *)0xffffffef < piVar36) goto LAB_0c85003c;
      if (piVar36 < (int *)0xb) {
        auStack_1e4[0] = (char)piVar36 * '\x02';
        piVar27 = (int *)(auStack_1e4 + 1);
      }
      else {
        piVar27 = (int *)FUN_0c689664((uint)(piVar36 + 4) & 0xfffffff0);
        auStack_1e4 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
        piStack_1e0 = piVar36;
        piStack_1dc = piVar27;
      }
      piVar33 = piVar27;
      if (piVar10 != piVar32) {
        if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
           ((uint)((int)piVar27 - (int)((int)piVar32 + 1)) < 3)) {
          pcVar7 = (char *)((int)piVar32 + -1);
          piVar33 = (int *)((int)piVar27 + (int)piVar36);
          do {
            pcVar7 = pcVar7 + 1;
            piVar32 = (int *)((int)piVar27 + 1);
            *(char *)piVar27 = *pcVar7;
            piVar27 = piVar32;
          } while (piVar33 != piVar32);
        }
        else {
          piVar33 = (int *)((uint)piVar36 & 0xfffffffc);
          piVar15 = (int *)((int)piVar33 + (int)piVar27);
          piVar16 = piVar27;
          piVar22 = piVar32;
          do {
            piVar43 = piVar16 + 1;
            *piVar16 = *piVar22;
            piVar16 = piVar43;
            piVar22 = piVar22 + 1;
          } while (piVar15 != piVar43);
          pcVar7 = (char *)((int)piVar32 + (int)piVar33);
          if (piVar33 == piVar36) {
            piVar33 = (int *)((int)piVar33 + (int)piVar27);
          }
          else {
            *(char *)piVar15 = *(char *)((int)piVar32 + ((uint)piVar36 & 0xfffffffc));
            if ((piVar10 == (int *)(pcVar7 + 1)) ||
               (*(char *)((int)piVar15 + 1) = pcVar7[1], piVar10 == (int *)(pcVar7 + 2))) {
              piVar33 = (int *)((int)piVar27 + (int)piVar36);
            }
            else {
              piVar33 = (int *)((int)piVar27 + (int)piVar36);
              *(char *)((int)piVar15 + 2) = pcVar7[2];
            }
          }
        }
      }
      *(char *)piVar33 = '\0';
    }
    if (*(char *)(puStack_1fc + 0xb) == '\0') {
      auStack_1d8 = (undefined1  [4])0x0;
      piStack_1d4 = (int *)0x0;
      piStack_1d0 = (int *)0x0;
    }
    else {
      piVar32 = (int *)puStack_1fc[9];
      piVar10 = (int *)puStack_1fc[10];
      piVar36 = (int *)((int)piVar10 - (int)piVar32);
      if ((int *)0xffffffef < piVar36) goto LAB_0c85003c;
      if (piVar36 < (int *)0xb) {
        auStack_1d8[0] = (char)piVar36 * '\x02';
        piVar27 = (int *)(auStack_1d8 + 1);
      }
      else {
        piVar27 = (int *)FUN_0c689664((uint)(piVar36 + 4) & 0xfffffff0);
        auStack_1d8 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
        piStack_1d4 = piVar36;
        piStack_1d0 = piVar27;
      }
      piVar33 = piVar27;
      if (piVar10 != piVar32) {
        if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
           ((uint)((int)piVar27 - (int)((int)piVar32 + 1)) < 3)) {
          pcVar7 = (char *)((int)piVar32 + -1);
          piVar33 = (int *)((int)piVar27 + (int)piVar36);
          do {
            pcVar7 = pcVar7 + 1;
            piVar32 = (int *)((int)piVar27 + 1);
            *(char *)piVar27 = *pcVar7;
            piVar27 = piVar32;
          } while (piVar33 != piVar32);
        }
        else {
          piVar33 = (int *)((uint)piVar36 & 0xfffffffc);
          piVar15 = (int *)((int)piVar33 + (int)piVar27);
          piVar16 = piVar27;
          piVar22 = piVar32;
          do {
            piVar43 = piVar16 + 1;
            *piVar16 = *piVar22;
            piVar16 = piVar43;
            piVar22 = piVar22 + 1;
          } while (piVar15 != piVar43);
          pcVar7 = (char *)((int)piVar32 + (int)piVar33);
          if (piVar33 == piVar36) {
            piVar33 = (int *)((int)piVar33 + (int)piVar27);
          }
          else {
            *(char *)piVar15 = *(char *)((int)piVar32 + ((uint)piVar36 & 0xfffffffc));
            if ((piVar10 == (int *)(pcVar7 + 1)) ||
               (*(char *)((int)piVar15 + 1) = pcVar7[1], piVar10 == (int *)(pcVar7 + 2))) {
              piVar33 = (int *)((int)piVar27 + (int)piVar36);
            }
            else {
              piVar33 = (int *)((int)piVar27 + (int)piVar36);
              *(char *)((int)piVar15 + 2) = pcVar7[2];
            }
          }
        }
      }
      *(char *)piVar33 = '\0';
    }
    if (*(char *)(puStack_1fc + 8) == '\0') {
      auStack_198 = (undefined1  [4])0x0;
      uStack_194 = 0;
      apuStack_190[0] = (undefined4 *)0x0;
    }
    else {
      puVar39 = (undefined4 *)puStack_1fc[6];
      puVar31 = (undefined4 *)puStack_1fc[7];
      uVar24 = (int)puVar31 - (int)puVar39;
      if (0xffffffef < uVar24) goto LAB_0c85003c;
      if (uVar24 < 0xb) {
        auStack_198[0] = (char)uVar24 * '\x02';
        puVar13 = (undefined4 *)(auStack_198 + 1);
      }
      else {
        uVar42 = uVar24 + 0x10 & 0xfffffff0;
        puVar13 = (undefined4 *)FUN_0c689664(uVar42);
        auStack_198 = (undefined1  [4])(uVar42 | 1);
        uStack_194 = uVar24;
        apuStack_190[0] = puVar13;
      }
      puVar29 = puVar13;
      if (puVar39 != puVar31) {
        if ((uVar24 - 1 < 6) || ((uint)((int)puVar13 - ((int)puVar39 + 1)) < 3)) {
          puVar20 = (undefined1 *)((int)puVar39 + -1);
          puVar29 = (undefined4 *)((int)puVar13 + uVar24);
          do {
            puVar20 = puVar20 + 1;
            puVar31 = (undefined4 *)((int)puVar13 + 1);
            *(undefined1 *)puVar13 = *puVar20;
            puVar13 = puVar31;
          } while (puVar29 != puVar31);
        }
        else {
          uVar42 = uVar24 & 0xfffffffc;
          puVar14 = (undefined4 *)(uVar42 + (int)puVar13);
          puVar37 = puVar39;
          do {
            puVar21 = puVar29 + 1;
            *puVar29 = *puVar37;
            puVar29 = puVar21;
            puVar37 = puVar37 + 1;
          } while (puVar14 != puVar21);
          if (uVar42 == uVar24) {
            puVar29 = (undefined4 *)(uVar42 + (int)puVar13);
          }
          else {
            *(undefined1 *)puVar14 = *(undefined1 *)((int)puVar39 + (uVar24 & 0xfffffffc));
            if ((puVar31 == (undefined4 *)((int)puVar39 + uVar42 + 1)) ||
               (*(undefined1 *)((int)puVar14 + 1) = *(undefined1 *)((int)puVar39 + uVar42 + 1),
               puVar31 == (undefined4 *)((int)puVar39 + uVar42 + 2))) {
              puVar29 = (undefined4 *)((int)puVar13 + uVar24);
            }
            else {
              puVar29 = (undefined4 *)((int)puVar13 + uVar24);
              *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)puVar39 + uVar42 + 2);
            }
          }
        }
      }
      *(undefined1 *)puVar29 = 0;
    }
    uVar24 = (uint)auStack_1e4 & 1;
    piVar32 = piStack_1e0;
    piVar36 = piStack_1dc;
    if (((uint)auStack_1e4 & 1) == 0) {
      piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
      piVar36 = (int *)(auStack_1e4 + 1);
    }
    if (3 < (int)piVar32) {
      piVar33 = (int *)((int)piVar36 + (int)piVar32);
      piVar10 = piVar36;
      piVar27 = piVar32;
      while (piVar10 = (int *)func_0x0c4c8538(piVar10,0x6d,(char *)((int)piVar27 + -3)),
            piVar16 = piVar36, piVar10 != (int *)0x0) {
        if (((((char)*piVar10 == 'm') && (*(char *)((int)piVar10 + 1) == 'i')) &&
            (*(char *)((int)piVar10 + 2) == 'n')) && (*(char *)((int)piVar10 + 3) == '-')) {
          if ((piVar33 != piVar10) && (piVar10 == piVar36)) {
            uVar35 = 5;
            goto LAB_0c84ded2;
          }
          break;
        }
        piVar10 = (int *)((int)piVar10 + 1);
        piVar27 = (int *)((int)piVar33 - (int)piVar10);
        if ((int)piVar27 < 4) break;
      }
      do {
        piVar10 = (int *)func_0x0c4c8538(piVar16,0x6d,(char *)((int)piVar32 + -3));
        if (piVar10 == (int *)0x0) break;
        if ((((char)*piVar10 == 'm') && (*(char *)((int)piVar10 + 1) == 'a')) &&
           ((*(char *)((int)piVar10 + 2) == 'x' && (*(char *)((int)piVar10 + 3) == '-')))) {
          if ((piVar33 != piVar10) && (piVar10 == piVar36)) {
            uVar35 = 3;
            goto LAB_0c84ded2;
          }
          break;
        }
        piVar32 = (int *)((int)piVar33 - ((int)piVar10 + 1));
        piVar16 = (int *)((int)piVar10 + 1);
        if ((int)piVar32 < 4) break;
      } while( true );
    }
    if ((int)auStack_198 << 0x1f < 0) {
      if (uStack_194 != 1) {
LAB_0c84eb5e:
        if (uStack_194 == 2) goto LAB_0c84eb62;
        goto LAB_0c84ebcc;
      }
LAB_0c84fc30:
      uVar35 = 1;
      iVar5 = FUN_0c15da8c(auStack_198,0,0xffffffff,0x2cb343d8,1);
      if (iVar5 == 0) {
        uVar24 = (uint)auStack_1e4 & 1;
      }
      else {
        if ((int)auStack_198 << 0x1f < 0) {
          if (uStack_194 != 1) goto LAB_0c84eb5e;
        }
        else {
          uVar24 = (uint)auStack_198 >> 1 & 0x7f;
          if (uVar24 != 1) goto LAB_0c84f750;
        }
        iVar5 = FUN_0c15da8c(auStack_198,0,0xffffffff,0x2cba4054,1);
        if (iVar5 == 0) {
          uVar35 = 2;
          uVar24 = (uint)auStack_1e4 & 1;
        }
        else {
          if ((int)auStack_198 << 0x1f < 0) {
            if (uStack_194 == 2) goto LAB_0c84eb62;
            if (uStack_194 != 1) goto LAB_0c84ebcc;
          }
          else {
            uVar24 = (uint)auStack_198 >> 1 & 0x7f;
            if (uVar24 == 2) {
LAB_0c84eb62:
              iVar5 = FUN_0c15da8c(auStack_198,0,0xffffffff,0x2cb51580,2);
              if (iVar5 == 0) {
                uVar35 = 3;
                uVar24 = (uint)auStack_1e4 & 1;
                goto LAB_0c84ded2;
              }
              uVar24 = uStack_194;
              if (-1 < (int)auStack_198 << 0x1f) {
                uVar24 = (uint)auStack_198 >> 1 & 0x7f;
              }
            }
            if (uVar24 != 1) goto LAB_0c84ebb2;
          }
          iVar5 = FUN_0c15da8c(auStack_198,0,0xffffffff,0x2cc1ee70,1);
          if (iVar5 != 0) {
            uVar24 = uStack_194;
            if (-1 < (int)(((uint)auStack_198 & 0xff) << 0x1f)) {
              uVar24 = ((uint)auStack_198 & 0xff) >> 1;
            }
            goto LAB_0c84ebb2;
          }
          uVar35 = 4;
          uVar24 = (uint)auStack_1e4 & 1;
        }
      }
    }
    else {
      uVar24 = (uint)auStack_198 >> 1 & 0x7f;
      if (uVar24 == 1) goto LAB_0c84fc30;
LAB_0c84f750:
      if (uVar24 == 2) goto LAB_0c84eb62;
LAB_0c84ebb2:
      if ((uVar24 == 2) && (iVar5 = FUN_0c15da8c(auStack_198,0,0xffffffff,0x2cb51584,2), iVar5 == 0)
         ) {
        uVar35 = 5;
        uVar24 = (uint)auStack_1e4 & 1;
      }
      else {
LAB_0c84ebcc:
        *param_2 = '\x04';
        FUN_0c15d974(param_2 + 4,0x2cca3d20);
        uVar35 = 0;
        uVar24 = (uint)auStack_1e4 & 1;
      }
    }
LAB_0c84ded2:
    if (uVar24 == 0) {
      piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
      if (piVar32 != (int *)0x5) goto joined_r0x0c84dee4;
LAB_0c84ea20:
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cb34fd4,5);
      if (iVar5 != 0) {
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
        goto joined_r0x0c84dee4;
      }
LAB_0c84fd6c:
      piStack_210 = (int *)0x2;
LAB_0c84e438:
      puStack_208 = auStack_a8;
      FUN_0c84cb58(puStack_208,param_2,piStack_210,auStack_1d8,param_2 + 4);
      func_0x0c4c8980(auStack_e0,0,0x20);
      iStack_c8 = 1;
      if ((char)iStack_88 == '\0') {
        apiStack_108[0] = (int *)((uint)apiStack_108[0]._1_3_ << 8);
        piStack_100 = (int *)((uint)uStack_ff << 8);
        iStack_f0 = 0xffffffff;
        FUN_0c847100(apiStack_178,&stack0xffffff00,&piStack_d8);
        iStack_f0 = 1;
LAB_0c84e804:
        iVar5 = 1;
LAB_0c84e80c:
        ppiStack_214 = &piStack_d8;
        apiStack_178[0] = piRam2cda9270;
        apiStack_178[1] = piRam2cda9274;
        apiStack_178[2] = piRam2cda9278;
        (*(code *)apiStack_178[iVar5])(auStack_1b4,ppiStack_214);
      }
      else {
        piStack_100 = (int *)((uint)uStack_ff << 8);
        iStack_f0 = -1;
        apiStack_108[0] = (int *)CONCAT31(apiStack_108[0]._1_3_,auStack_a8[0]);
        if (iStack_90 == -1) goto LAB_0c84e804;
        apiStack_178[0] = piRam2cda927c;
        apiStack_178[1] = piRam2cda9280;
        apiStack_178[2] = piRam2cda9284;
        (*(code *)apiStack_178[iStack_90])(auStack_1b4,&stack0xffffff00,&piStack_a0);
        iStack_f0 = iStack_90;
        iVar5 = iStack_c8;
        if (iStack_c8 != -1) goto LAB_0c84e80c;
      }
      if (((char)iStack_88 != '\0') && (iStack_90 != -1)) {
        auStack_e0 = (undefined1  [4])piRam2cda9270;
        piStack_dc = piRam2cda9274;
        piStack_d8 = piRam2cda9278;
        (**(code **)(auStack_e0 + iStack_90 * 4))(apiStack_178,&piStack_a0);
      }
      if ((char)apiStack_108[0] == '\0') {
        *param_2 = '\x04';
        FUN_0c84843c(&stack0xffffff00);
        goto LAB_0c84ff9c;
      }
      auStack_e0[0] = (char)apiStack_108[0];
      piStack_d8 = (int *)((uint)piStack_d8 & 0xffffff00);
      iStack_c8 = -1;
      if (iStack_f0 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cda927c;
        piStack_a4 = piRam2cda9280;
        piStack_a0 = piRam2cda9284;
        (**(code **)(auStack_a8 + iStack_f0 * 4))(apiStack_178,&piStack_d8,&stack0xffffff00);
        iStack_c8 = iStack_f0;
      }
      FUN_0c847654(puStack_208,piStack_210,uVar35,auStack_e0);
      FUN_0c847894(&uStack_1a8,puStack_208,uStack_204);
      if (iStack_88 != -1) {
        apiStack_178[0] = piRam2cda9270;
        apiStack_178[1] = piRam2cda9274;
        apiStack_178[2] = piRam2cda9278;
        (*(code *)apiStack_178[iStack_88])(auStack_1b4,&iStack_98);
      }
      if (iStack_c8 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cda9270;
        piStack_a4 = piRam2cda9274;
        piStack_a0 = piRam2cda9278;
        (**(code **)(auStack_a8 + iStack_c8 * 4))(apiStack_178,&piStack_d8);
      }
      if (iStack_f0 != -1) {
        auStack_a8 = (undefined1  [4])piRam2cda9270;
        piStack_a4 = piRam2cda9274;
        piStack_a0 = piRam2cda9278;
        (**(code **)(auStack_a8 + iStack_f0 * 4))(auStack_e0,&stack0xffffff00);
      }
      if ((int)auStack_198 << 0x1f < 0) {
        FUN_0c688864(apuStack_190[0],(uint)auStack_198 & 0xfffffffe);
      }
      if ((int)auStack_1d8 << 0x1f < 0) {
        FUN_0c688864(piStack_1d0,(uint)auStack_1d8 & 0xfffffffe);
      }
      piVar32 = piStack_110;
      if ((int)auStack_1e4 << 0x1f < 0) {
        FUN_0c688864(piStack_1dc,(uint)auStack_1e4 & 0xfffffffe);
        piVar32 = piStack_110;
      }
joined_r0x0c84f10a:
      piStack_110 = piVar32;
      if ((piVar32 != (int *)0x0) && (iVar5 = piVar32[1], piVar32[1] = iVar5 + -1, iVar5 == 0)) {
        if (*(code **)(*piVar32 + 8) == (code *)&UNK_0c3c9229) {
          if ((int *)piVar32[3] != (int *)0x0) {
            (**(code **)(*(int *)piVar32[3] + 4))();
          }
        }
        else {
          (**(code **)(*piVar32 + 8))(piVar32);
        }
        FUN_0c15ca60(piVar32);
      }
      FUN_0c150fa0(auStack_130);
      FUN_0c688864(puStack_1fc,(int)puStack_20c - (int)puStack_1fc);
      uVar24 = uStack_1f0 & 1;
      piVar32 = piStack_60;
      goto joined_r0x0c84d990;
    }
    piVar32 = piStack_1e0;
    if (piStack_1e0 == (int *)0x5) goto LAB_0c84ea20;
joined_r0x0c84dee4:
    if (piVar32 == (int *)0x9) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3b5c,9);
      if (iVar5 == 0) goto LAB_0c84fd6c;
      piVar32 = piStack_1e0;
      if (-1 < (int)auStack_1e4 << 0x1f) {
        piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
      }
      if (piVar32 == (int *)0x9) {
        iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3b68,9);
        if (iVar5 == 0) goto LAB_0c84fd6c;
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
      }
    }
    if (piVar32 == (int *)0x6) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cb397b4,6);
      if (iVar5 != 0) {
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
        goto joined_r0x0c84e83e;
      }
LAB_0c84fdc0:
      piStack_210 = (int *)0x3;
      goto LAB_0c84e438;
    }
joined_r0x0c84e83e:
    if (piVar32 == (int *)0xa) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3b74,10);
      if (iVar5 == 0) goto LAB_0c84fdc0;
      piVar32 = piStack_1e0;
      if (-1 < (int)auStack_1e4 << 0x1f) {
        piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
      }
      if (piVar32 == (int *)0xa) {
        iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3b80,10);
        if (iVar5 == 0) goto LAB_0c84fdc0;
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
      }
    }
    if (piVar32 == (int *)0xc) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3ba4,0xc);
      if (iVar5 != 0) {
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
        goto joined_r0x0c84defc;
      }
LAB_0c84fe12:
      piStack_210 = (int *)0x4;
      goto LAB_0c84e438;
    }
joined_r0x0c84defc:
    if (piVar32 == (int *)0x10) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3b8c,0x10);
      if (iVar5 == 0) goto LAB_0c84fe12;
      piVar32 = piStack_1e0;
      if (-1 < (int)auStack_1e4 << 0x1f) {
        piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
      }
      if (piVar32 == (int *)0x10) {
        iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3ba0,0x10);
        if (iVar5 == 0) goto LAB_0c84fe12;
        piVar32 = piStack_1e0;
        if (-1 < (int)auStack_1e4 << 0x1f) {
          piVar32 = (int *)((uint)auStack_1e4 >> 1 & 0x7f);
        }
      }
    }
    if (piVar32 == (int *)0x5) {
      iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cb3ed34,5);
      if (iVar5 == 0) {
        piStack_210 = (int *)0x1;
        goto LAB_0c84e438;
      }
      piVar32 = piStack_1e0;
      if (-1 < (int)(((uint)auStack_1e4 & 0xff) << 0x1f)) {
        piVar32 = (int *)(((uint)auStack_1e4 & 0xff) >> 1);
      }
    }
    if ((piVar32 == (int *)0xb) &&
       (iVar5 = FUN_0c15da8c(auStack_1e4,0,0xffffffff,0x2cca3bb4,0xb), iVar5 == 0)) {
      piStack_210 = (int *)0x5;
      goto LAB_0c84e438;
    }
    piStack_210 = (int *)FUN_0c8481f8(auStack_1d8);
    piVar36 = piStack_1dc;
    piVar32 = piStack_1e0;
    auVar4 = auStack_1e4;
    if (piStack_210 != (int *)0x0) {
      auStack_a8 = auStack_1e4;
      piStack_a4 = piStack_1e0;
      piStack_a0 = piStack_1dc;
      auStack_1e4 = auStack_1d8;
      piStack_1e0 = piStack_1d4;
      piStack_1dc = piStack_1d0;
      auStack_1d8 = auVar4;
      piStack_1d4 = piVar32;
      piStack_1d0 = piVar36;
      switch(uVar35) {
      case 2:
        uVar35 = 4;
        break;
      case 3:
        uVar35 = 5;
        break;
      case 4:
        uVar35 = 2;
        break;
      case 5:
        uVar35 = 3;
      }
      goto LAB_0c84e438;
    }
    *param_2 = '\x04';
    FUN_0c15d974(param_2 + 4,0x2cca3d44);
LAB_0c84ff9c:
    if ((int)auStack_198 << 0x1f < 0) {
      FUN_0c847f5c(auStack_198);
    }
    if ((int)auStack_1d8 << 0x1f < 0) {
      FUN_0c847f5c(auStack_1d8);
    }
    if ((int)auStack_1e4 << 0x1f < 0) {
      FUN_0c847f5c(auStack_1e4);
    }
    if (piStack_110 != (int *)0x0) goto LAB_0c84e2f4;
    FUN_0c150fa0(auStack_130);
  }
  FUN_0c688864(puStack_1fc,(int)puStack_20c - (int)puStack_1fc);
LAB_0c84dac0:
  if ((int)(uStack_1f0 << 0x1f) < 0) {
    FUN_0c688864(pcStack_1e8,uStack_1f0 & 0xfffffffe);
  }
  goto LAB_0c84d7ac;
LAB_0c84d66e:
  pcVar9 = pcVar6;
  uVar25 = uVar30;
  pcVar7 = pcVar6;
  pcVar8 = pcVar6;
  uVar42 = uVar30;
  uVar28 = uVar30;
  if ((int)uVar30 < 3) {
    if (uVar30 == 1) {
LAB_0c84e990:
      do {
        pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x2c,uVar42);
        if (pcVar7 == (char *)0x0) goto LAB_0c84dab2;
        if (*pcVar7 == ',') goto code_r0x0c84e9a2;
        uVar42 = (int)pcVar38 - (int)(pcVar7 + 1);
        pcVar7 = pcVar7 + 1;
        if ((int)uVar42 < 1) goto LAB_0c84dab2;
      } while( true );
    }
  }
  else {
    while (pcVar9 = (char *)func_0x0c4c8538(pcVar9,0x61,uVar25 - 2), pcVar9 != (char *)0x0) {
      if (((*pcVar9 == 'a') && (pcVar9[1] == 'n')) && (pcVar9[2] == 'd')) {
        if ((pcVar9 != pcVar38) && ((int)pcVar9 - (int)pcVar6 != -1)) goto LAB_0c84d6ba;
        break;
      }
      uVar25 = (int)pcVar38 - (int)(pcVar9 + 1);
      pcVar9 = pcVar9 + 1;
      if ((int)uVar25 < 3) break;
    }
  }
  do {
    pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar28 - 1);
    if (pcVar8 == (char *)0x0) goto LAB_0c84e990;
    if ((*pcVar8 == 'o') && (pcVar8[1] == 'r')) {
      if ((pcVar8 != pcVar38) && ((int)pcVar8 - (int)pcVar6 != -1)) goto LAB_0c84d6ba;
      goto LAB_0c84e990;
    }
    uVar28 = (int)pcVar38 - (int)(pcVar8 + 1);
    pcVar8 = pcVar8 + 1;
    if ((int)uVar28 < 2) goto LAB_0c84e990;
  } while( true );
code_r0x0c84e9a2:
  if ((pcVar7 == pcVar38) || ((int)pcVar7 - (int)pcVar6 == -1)) {
LAB_0c84dab2:
    *param_2 = '\x04';
    FUN_0c15d974(param_2 + 4,0x2cca3d80);
    goto LAB_0c84dac0;
  }
LAB_0c84d6ba:
  if (*param_2 != '\x02') {
    *param_2 = '\x04';
    FUN_0c15d974(param_2 + 4,0x2cca3d98);
    goto LAB_0c84dac0;
  }
  *param_2 = '\x03';
  uStack_204 = 2;
  pcVar7 = pcVar6;
  pcVar8 = pcVar6;
  uVar42 = uVar30;
  if (uVar30 != 1) {
    while (pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x6f,uVar42 - 1), pcVar8 != (char *)0x0) {
      if ((*pcVar8 == 'o') && (pcVar8[1] == 'r')) {
        if ((pcVar8 != pcVar38) && ((int)pcVar8 - (int)pcVar6 != -1)) goto joined_r0x0c84d990;
        break;
      }
      uVar42 = (int)pcVar38 - (int)(pcVar8 + 1);
      pcVar8 = pcVar8 + 1;
      if ((int)uVar42 < 2) break;
    }
  }
  do {
    pcVar7 = (char *)func_0x0c4c8538(pcVar7,0x2c,uVar30);
    if (pcVar7 == (char *)0x0) break;
    if (*pcVar7 == ',') {
      if (pcVar7 != pcVar38) {
        if ((int)pcVar7 - (int)pcVar6 == -1) {
          uStack_204 = 1;
        }
        goto joined_r0x0c84d990;
      }
      break;
    }
    uVar30 = (int)pcVar38 - (int)(pcVar7 + 1);
    pcVar7 = pcVar7 + 1;
  } while (0 < (int)uVar30);
  uStack_204 = 1;
joined_r0x0c84d990:
  if (uVar24 == 0) {
    iVar5 = (int)piStack_5c - (int)piVar32;
    piVar36 = piStack_5c;
  }
  else {
    FUN_0c688864(pcStack_1e8,uStack_1f0 & 0xfffffffe);
    iVar5 = (int)piStack_5c - (int)piVar32;
    piVar36 = piStack_5c;
  }
  piStack_5c = piVar36;
  if (iVar5 == 0) {
LAB_0c84d9b4:
    FUN_0c84887c(auStack_70);
    goto LAB_0c84d7a0;
  }
  if (iVar5 < 0) goto LAB_0c85003c;
  piVar10 = (int *)FUN_0c689664(iVar5);
  if (piVar36 == piVar32) {
LAB_0c84d78a:
    FUN_0c84887c(auStack_70);
    if (piVar10 == (int *)0x0) goto LAB_0c84d7a0;
  }
  else {
    piVar27 = piVar32 + 3;
    if (piVar10 == (int *)0x0) {
      if (piVar36 == piVar27) goto LAB_0c84d9b4;
      piVar33 = (int *)0xc;
LAB_0c84d778:
      do {
        iVar11 = *piVar27;
        iVar19 = piVar27[1];
        iVar26 = piVar27[2];
        piVar27 = piVar27 + 3;
        *piVar33 = iVar11;
        piVar33[1] = iVar19;
        piVar33[2] = iVar26;
        piVar33 = piVar33 + 3;
      } while (piVar36 != piVar27);
      goto LAB_0c84d78a;
    }
    piVar33 = piVar10 + 3;
    iVar11 = piVar32[1];
    iVar19 = piVar32[2];
    *piVar10 = *piVar32;
    piVar10[1] = iVar11;
    piVar10[2] = iVar19;
    if (piVar27 != piVar36) goto LAB_0c84d778;
    FUN_0c84887c(auStack_70);
  }
  FUN_0c688864(piVar10,iVar5);
LAB_0c84d7a0:
  if (piStack_5c == piStack_60) goto LAB_0c84d7ac;
  goto LAB_0c84d548;
LAB_0c84d7ac:
  iVar11 = iStack_1a0;
  iVar5 = iStack_1a4;
  if (*param_2 != '\x04') {
    uVar24 = iStack_1a0 - iStack_1a4;
    *param_1 = uStack_1a8;
    if ((char)param_1[4] == '\0') {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (uVar24 == 0) goto LAB_0c84dc68;
      if ((int)uVar24 < 0) goto LAB_0c85003c;
      puVar34 = (undefined2 *)FUN_0c689664(uVar24);
      param_1[1] = (uint)puVar34;
      param_1[2] = (uint)puVar34;
      param_1[3] = (int)puVar34 + uVar24;
      if (iVar11 != iVar5) {
        iVar19 = iVar5 + 0x10;
        puVar40 = puVar34;
        if (puVar34 == (undefined2 *)0x0) {
          puVar34 = (undefined2 *)0x30;
          iVar19 = iVar5 + 0x40;
          puVar40 = puVar34;
          if (iVar11 == iVar5 + 0x30) goto LAB_0c84dc5c;
        }
        do {
          *puVar40 = *(undefined2 *)(iVar19 + -0x10);
          uVar1 = *(undefined1 *)(iVar19 + -8);
          *(undefined1 *)(puVar40 + 8) = 0;
          *(undefined1 *)(puVar40 + 4) = uVar1;
          *(undefined4 *)(puVar40 + 0x10) = 0xffffffff;
          if (*(int *)(iVar19 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cda9294;
            piStack_a4 = piRam2cda9298;
            piStack_a0 = piRam2cda929c;
            (**(code **)(auStack_a8 + *(int *)(iVar19 + 0x10) * 4))(auStack_e0,puVar40 + 8,iVar19);
            *(undefined4 *)(puVar40 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
          }
          puVar34 = puVar40 + 0x18;
          *(undefined1 *)(puVar40 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
          iVar5 = iVar19 + 0x20;
          iVar19 = iVar19 + 0x30;
          puVar40 = puVar34;
        } while (iVar11 != iVar5);
      }
LAB_0c84dc5c:
      param_1[2] = (uint)puVar34;
      goto LAB_0c84dc68;
    }
    puVar34 = (undefined2 *)param_1[1];
    uVar42 = param_1[3] - (int)puVar34;
    if (uVar42 < uVar24) {
      if (puVar34 == (undefined2 *)0x0) {
        if ((int)uVar24 < 0) goto LAB_0c85003c;
        if (uVar42 < 0x7fffffb1) {
          uVar30 = ((int)uVar24 >> 4) * -0x55555555;
          uVar24 = ((int)uVar42 >> 4) * 0x55555556;
          if (uVar24 < uVar30) {
            uVar24 = uVar30;
          }
          uVar24 = uVar24 * 0x30;
        }
        else {
          uVar24 = 0xfffffff0;
        }
      }
      else {
        puVar40 = (undefined2 *)param_1[2];
        if (puVar34 != puVar40) {
          do {
            while( true ) {
              puVar41 = puVar40 + -0x18;
              if (*(int *)(puVar40 + -8) == -1) break;
              auStack_a8 = (undefined1  [4])piRam2cda9270;
              piStack_a4 = piRam2cda9274;
              piStack_a0 = piRam2cda9278;
              (**(code **)(auStack_a8 + *(int *)(puVar40 + -8) * 4))(auStack_e0,puVar40 + -0x10);
              puVar40 = puVar41;
              if (puVar34 == puVar41) goto LAB_0c84d820;
            }
            puVar40 = puVar41;
          } while (puVar34 != puVar41);
LAB_0c84d820:
          puVar40 = (undefined2 *)param_1[1];
          uVar42 = param_1[3] - (int)puVar40;
        }
        param_1[2] = (uint)puVar34;
        FUN_0c688864(puVar40,uVar42);
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[1] = 0;
        if ((int)uVar24 < 0) {
LAB_0c85003c:
          puVar17 = (uint *)heapcheck();
          *puVar17 = 0x2cda9c20;
          puVar17[1] = 0;
          puVar17[2] = 0;
          puVar17[3] = 0;
          puVar17[4] = 0;
          return puVar17;
        }
      }
      puVar34 = (undefined2 *)FUN_0c689664(uVar24);
      param_1[1] = (uint)puVar34;
      param_1[2] = (uint)puVar34;
      param_1[3] = (uint)((int)puVar34 + uVar24);
      if (iVar11 != iVar5) {
        iVar19 = iVar5 + 0x10;
        puVar40 = puVar34;
        if (puVar34 == (undefined2 *)0x0) {
          puVar34 = (undefined2 *)0x30;
          iVar19 = iVar5 + 0x40;
          puVar40 = puVar34;
          if (iVar11 == iVar5 + 0x30) goto LAB_0c84d8d6;
        }
        do {
          *puVar40 = *(undefined2 *)(iVar19 + -0x10);
          uVar1 = *(undefined1 *)(iVar19 + -8);
          *(undefined1 *)(puVar40 + 8) = 0;
          *(undefined1 *)(puVar40 + 4) = uVar1;
          *(undefined4 *)(puVar40 + 0x10) = 0xffffffff;
          if (*(int *)(iVar19 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cda9294;
            piStack_a4 = piRam2cda9298;
            piStack_a0 = piRam2cda929c;
            (**(code **)(auStack_a8 + *(int *)(iVar19 + 0x10) * 4))(auStack_e0,puVar40 + 8,iVar19);
            *(undefined4 *)(puVar40 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
          }
          puVar34 = puVar40 + 0x18;
          *(undefined1 *)(puVar40 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
          iVar5 = iVar19 + 0x20;
          iVar19 = iVar19 + 0x30;
          puVar40 = puVar34;
        } while (iVar11 != iVar5);
      }
LAB_0c84d8d6:
      param_1[2] = (uint)puVar34;
    }
    else {
      puVar40 = (undefined2 *)param_1[2];
      if (uVar24 <= (uint)((int)puVar40 - (int)puVar34)) {
        if (iStack_1a0 != iStack_1a4) {
          iVar5 = iStack_1a4 + 0x10;
          puVar40 = puVar34;
          do {
            puVar34 = puVar40 + 0x18;
            *(undefined1 *)puVar40 = *(undefined1 *)(iVar5 + -0x10);
            *(undefined1 *)((int)puVar40 + 1) = *(undefined1 *)(iVar5 + -0xf);
            *(undefined1 *)(puVar40 + 4) = *(undefined1 *)(iVar5 + -8);
            iVar19 = *(int *)(iVar5 + 0x10);
            piVar32 = (int *)(puVar40 + 8);
            if (*(int *)(puVar40 + 0x10) == -1) {
              if (iVar19 != -1) {
LAB_0c84e36a:
                auStack_a8 = (undefined1  [4])piRam2cda9288;
                piStack_a4 = piRam2cda928c;
                piStack_a0 = piRam2cda9290;
                auStack_e0 = (undefined1  [4])piVar32;
                (**(code **)(auStack_a8 + iVar19 * 4))(auStack_e0,piVar32,iVar5);
              }
            }
            else {
              if (iVar19 != -1) goto LAB_0c84e36a;
              auStack_a8 = (undefined1  [4])piRam2cda9270;
              piStack_a4 = piRam2cda9274;
              piStack_a0 = piRam2cda9278;
              (**(code **)(auStack_a8 + *(int *)(puVar40 + 0x10) * 4))(auStack_e0,piVar32);
              *(undefined4 *)(puVar40 + 0x10) = 0xffffffff;
            }
            *(undefined1 *)(puVar40 + 0x14) = *(undefined1 *)(iVar5 + 0x18);
            iVar19 = iVar5 + 0x20;
            iVar5 = iVar5 + 0x30;
            puVar40 = puVar34;
          } while (iVar11 != iVar19);
          puVar40 = (undefined2 *)param_1[2];
        }
        goto joined_r0x0c84db22;
      }
      iVar5 = iStack_1a4 + ((int)puVar40 - (int)puVar34);
      if (iVar5 != iStack_1a4) {
        iVar19 = iStack_1a4 + 0x10;
        piVar32 = (int *)(puVar34 + 8);
        do {
          *(char *)(piVar32 + -4) = *(char *)(iVar19 + -0x10);
          *(char *)((int)piVar32 + -0xf) = *(char *)(iVar19 + -0xf);
          *(char *)(piVar32 + -2) = *(char *)(iVar19 + -8);
          iVar26 = *(int *)(iVar19 + 0x10);
          if (piVar32[4] == -1) {
            if (iVar26 != -1) {
LAB_0c84e662:
              auStack_a8 = (undefined1  [4])piRam2cda9288;
              piStack_a4 = piRam2cda928c;
              piStack_a0 = piRam2cda9290;
              auStack_e0 = (undefined1  [4])piVar32;
              (**(code **)(auStack_a8 + iVar26 * 4))(auStack_e0,piVar32,iVar19);
            }
          }
          else {
            if (iVar26 != -1) goto LAB_0c84e662;
            auStack_a8 = (undefined1  [4])piRam2cda9270;
            piStack_a4 = piRam2cda9274;
            piStack_a0 = piRam2cda9278;
            (**(code **)(auStack_a8 + piVar32[4] * 4))(auStack_e0,piVar32);
            piVar32[4] = -1;
          }
          *(char *)(piVar32 + 6) = *(char *)(iVar19 + 0x18);
          iVar26 = iVar19 + 0x20;
          iVar19 = iVar19 + 0x30;
          piVar32 = piVar32 + 0xc;
        } while (iVar5 != iVar26);
        puVar40 = (undefined2 *)param_1[2];
      }
      if (iVar5 != iVar11) {
        iVar19 = iVar5 + 0x10;
        puVar34 = puVar40;
        if (puVar40 == (undefined2 *)0x0) {
          puVar40 = (undefined2 *)0x30;
          iVar19 = iVar5 + 0x40;
          puVar34 = puVar40;
          if (iVar11 == iVar5 + 0x30) goto LAB_0c84e76c;
        }
        do {
          *puVar34 = *(undefined2 *)(iVar19 + -0x10);
          uVar1 = *(undefined1 *)(iVar19 + -8);
          *(undefined1 *)(puVar34 + 8) = 0;
          *(undefined1 *)(puVar34 + 4) = uVar1;
          *(undefined4 *)(puVar34 + 0x10) = 0xffffffff;
          if (*(int *)(iVar19 + 0x10) != -1) {
            auStack_a8 = (undefined1  [4])piRam2cda9294;
            piStack_a4 = piRam2cda9298;
            piStack_a0 = piRam2cda929c;
            (**(code **)(auStack_a8 + *(int *)(iVar19 + 0x10) * 4))(auStack_e0,puVar34 + 8,iVar19);
            *(undefined4 *)(puVar34 + 0x10) = *(undefined4 *)(iVar19 + 0x10);
          }
          puVar40 = puVar34 + 0x18;
          *(undefined1 *)(puVar34 + 0x14) = *(undefined1 *)(iVar19 + 0x18);
          iVar5 = iVar19 + 0x20;
          iVar19 = iVar19 + 0x30;
          puVar34 = puVar40;
        } while (iVar11 != iVar5);
      }
LAB_0c84e76c:
      param_1[2] = (uint)puVar40;
    }
  }
  goto LAB_0c84d8e0;
}


