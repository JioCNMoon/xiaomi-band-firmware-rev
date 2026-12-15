// FUN_0c4acda4 @ 0xc4acda4  (thumb)

uint * FUN_0c4acda4(undefined4 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 in_stack_00000198;
  uint auStack_1b4 [2];
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [4];
  char *pcStack_194;
  char *pcStack_190;
  char *pcStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 auStack_17c [2];
  char *pcStack_174;
  char *pcStack_16c;
  char *pcStack_168;
  char *pcStack_164;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  char *pcStack_150;
  uint uStack_14c;
  undefined4 auStack_148 [18];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f4;
  uint *puStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  char *pcStack_cc;
  char *pcStack_c8;
  char *pcStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 auStack_b4 [2];
  char *pcStack_ac;
  char *pcStack_a4;
  char *pcStack_a0;
  char *pcStack_9c;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *pcStack_88;
  uint uStack_84;
  undefined4 auStack_80 [2];
  int iStack_78;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  auStack_80[0] = 0x2cda9d54;
  uStack_c0 = 0x2cda9d40;
  uStack_bc = 0;
  FUN_0c9b2158(auStack_80,auStack_b4);
  uStack_38 = 0;
  uStack_34 = 0xffffffff;
  uStack_c0 = 0x2cda9dcc;
  auStack_80[0] = 0x2cda9df4;
  uStack_b8 = 0x2cda9de0;
  FUN_0c9b2530(auStack_b4);
  uStack_84 = 0x18;
  if (0 < param_3) {
    iStack_78 = param_3;
  }
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  pcStack_88 = (char *)0x0;
  auStack_b4[0] = 0x2cda430c;
  FUN_0c9b2db8(param_1,&uStack_b8);
  if ((int)(uStack_84 << 0x1b) < 0) {
    pcVar11 = pcStack_88;
    if (pcStack_88 < pcStack_9c) {
      pcVar11 = pcStack_9c;
    }
    uVar8 = (int)pcVar11 - (int)pcStack_a0;
    if (pcStack_88 < pcStack_9c) {
      pcStack_88 = pcStack_9c;
    }
    pcVar6 = pcStack_a0;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        pcVar6 = (char *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar8 * '\x02';
      }
      else {
        pcStack_c4 = (char *)(uVar8 + 0x10 & 0xfffffff0);
        pcStack_c8 = pcVar11;
        pcVar6 = (char *)FUN_0c9c1e5c(pcStack_c4);
        param_2[1] = uVar8;
        param_2[2] = (uint)pcVar6;
        *param_2 = (uint)pcStack_c4 | 1;
        pcVar11 = pcStack_c8;
      }
      if (pcStack_a0 != pcVar11) {
        if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_a0 + 1)) < 3)) {
          pcStack_a0 = pcStack_a0 + -1;
          pcVar11 = pcVar6;
          do {
            pcStack_a0 = pcStack_a0 + 1;
            pcVar7 = pcVar11 + 1;
            *pcVar11 = *pcStack_a0;
            pcVar11 = pcVar7;
          } while (pcVar7 != pcVar6 + uVar8);
        }
        else {
          pcStack_c4 = (char *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          pcVar7 = pcVar6;
          pcVar2 = pcStack_a0;
          do {
            pcVar4 = pcVar2;
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
            pcVar7 = pcVar7 + 4;
            pcVar2 = pcVar4 + 4;
          } while (pcVar4 + 4 != pcStack_a0 + uVar9);
          pcStack_cc = pcVar11;
          pcStack_c8 = pcVar6;
          if (uVar8 != uVar9) {
            pcVar6[(int)pcStack_c4 * 4] = pcStack_a0[(int)pcStack_c4 * 4];
            if ((pcVar11 != pcVar4 + 5) && (pcVar6[uVar9 + 1] = pcVar4[5], pcVar11 != pcVar4 + 6)) {
              pcVar6[uVar9 + 2] = pcVar4[6];
            }
          }
        }
        pcVar6 = pcVar6 + uVar8;
      }
      *pcVar6 = '\0';
      goto LAB_0c4ace86;
    }
  }
  else {
    if ((uStack_84 & 8) == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
LAB_0c4ace86:
      uStack_b8 = 0x2cda9de0;
      auStack_b4[0] = 0x2cda430c;
      uStack_c0 = 0x2cda9dcc;
      auStack_80[0] = 0x2cda9df4;
      if ((int)(uStack_94 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_b4);
      FUN_0c9b30c8(&uStack_c0,0x2cda9d9c);
      FUN_0c9b2284(auStack_80);
      return param_2;
    }
    uVar8 = (int)pcStack_a4 - (int)pcStack_ac;
    pcVar6 = pcStack_ac;
    if (uVar8 < 0xfffffff0) {
      if (uVar8 < 0xb) {
        pcVar6 = (char *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar8 * '\x02';
      }
      else {
        pcStack_c4 = (char *)(uVar8 + 0x10 & 0xfffffff0);
        pcStack_c8 = pcStack_a4;
        pcVar6 = (char *)FUN_0c9c1e5c(pcStack_c4);
        *param_2 = (uint)pcStack_c4 | 1;
        param_2[1] = uVar8;
        param_2[2] = (uint)pcVar6;
        pcStack_a4 = pcStack_c8;
      }
      pcVar11 = pcVar6;
      if (pcStack_ac != pcStack_a4) {
        if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_ac + 1)) < 3)) {
          pcStack_ac = pcStack_ac + -1;
          pcVar7 = pcVar6;
          do {
            pcStack_ac = pcStack_ac + 1;
            pcVar2 = pcVar7 + 1;
            *pcVar7 = *pcStack_ac;
            pcVar7 = pcVar2;
            pcVar11 = pcVar6 + uVar8;
          } while (pcVar6 + uVar8 != pcVar2);
        }
        else {
          pcStack_cc = (char *)(uVar8 >> 2);
          uVar9 = uVar8 & 0xfffffffc;
          pcStack_c8 = pcStack_ac;
          pcVar7 = pcStack_ac;
          do {
            pcVar2 = pcVar7;
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
            pcVar11 = pcVar11 + 4;
            pcVar7 = pcVar2 + 4;
          } while (pcVar2 + 4 != pcStack_ac + uVar9);
          pcVar11 = pcVar6 + uVar9;
          pcStack_c4 = pcVar6;
          if (uVar9 != uVar8) {
            pcVar6[(int)pcStack_cc * 4] = pcStack_ac[(int)pcStack_cc * 4];
            if ((pcStack_a4 == pcVar2 + 5) || (pcVar11[1] = pcVar2[5], pcStack_a4 == pcVar2 + 6)) {
              pcVar11 = pcVar6 + uVar8;
            }
            else {
              pcVar11[2] = pcVar2[6];
              pcVar11 = pcVar6 + uVar8;
              pcStack_c8 = pcStack_ac;
            }
          }
        }
      }
      *pcVar11 = '\0';
      goto LAB_0c4ace86;
    }
  }
  uVar10 = 0xc4ad007;
  uVar12 = FUN_0ca47fd4();
  uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
  puVar1 = (uint *)uVar12;
  uStack_f4 = (uint)pcVar6 | uVar8;
  uStack_d8 = 0x2cda430c;
  uStack_dc = 0x2cda9df4;
  uStack_e0 = 0x2cda9de0;
  uStack_e4 = 0x2cda9dcc;
  auStack_148[0] = 0x2cda9d54;
  uStack_188 = 0x2cda9d40;
  uStack_184 = 0;
  puStack_ec = param_2;
  puStack_e8 = auStack_d0;
  uStack_d4 = uVar10;
  FUN_0c9b2158(auStack_148,auStack_17c);
  uStack_100 = 0;
  uStack_fc = 0xffffffff;
  uStack_188 = 0x2cda9dcc;
  auStack_148[0] = 0x2cda9df4;
  uStack_180 = 0x2cda9de0;
  FUN_0c9b2530(auStack_17c);
  uStack_14c = 0x18;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_15c = 0;
  pcStack_150 = (char *)0x0;
  auStack_17c[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_180,uVar8);
  if ((int)(uStack_14c << 0x1b) < 0) {
    pcVar11 = pcStack_150;
    if (pcStack_150 < pcStack_164) {
      pcVar11 = pcStack_164;
    }
    uVar8 = (int)pcVar11 - (int)pcStack_168;
    if (pcStack_150 < pcStack_164) {
      pcStack_150 = pcStack_164;
    }
    pcVar6 = pcStack_168;
    if (0xffffffef < uVar8) {
LAB_0c4ad260:
      uVar10 = 0xc4ad265;
      uVar12 = FUN_0ca47fd4();
      puVar1 = (uint *)uVar12;
      uStack_1a8 = (uint)pcVar6 | (uint)((ulonglong)uVar12 >> 0x20);
      uStack_1a4 = in_stack_00000198;
      puStack_1a0 = auStack_198;
      uStack_19c = uVar10;
      FUN_0c4ad018(auStack_1b4);
      puVar3 = (uint *)FUN_0c9c303c(auStack_1b4,0x2cc1ce28);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      uVar5 = puVar3[2];
      *puVar3 = 0;
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1[2] = uVar5;
      puVar3[1] = 0;
      puVar3[2] = 0;
      if ((int)(auStack_1b4[0] << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_1ac,auStack_1b4[0] & 0xfffffffe);
        return puVar1;
      }
      return puVar1;
    }
    if (uVar8 < 0xb) {
      pcVar6 = (char *)((int)puVar1 + 1);
      *(char *)puVar1 = (char)uVar8 * '\x02';
    }
    else {
      pcStack_18c = (char *)(uVar8 + 0x10 & 0xfffffff0);
      pcStack_190 = pcVar11;
      pcVar6 = (char *)FUN_0c9c1e5c(pcStack_18c);
      puVar1[1] = uVar8;
      puVar1[2] = (uint)pcVar6;
      *puVar1 = (uint)pcStack_18c | 1;
      pcVar11 = pcStack_190;
    }
    if (pcStack_168 != pcVar11) {
      if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_168 + 1)) < 3)) {
        pcStack_168 = pcStack_168 + -1;
        pcVar11 = pcVar6;
        do {
          pcStack_168 = pcStack_168 + 1;
          pcVar7 = pcVar11 + 1;
          *pcVar11 = *pcStack_168;
          pcVar11 = pcVar7;
        } while (pcVar7 != pcVar6 + uVar8);
      }
      else {
        pcStack_18c = (char *)(uVar8 >> 2);
        uVar9 = uVar8 & 0xfffffffc;
        pcVar7 = pcVar6;
        pcVar2 = pcStack_168;
        do {
          pcVar4 = pcVar2;
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
          pcVar7 = pcVar7 + 4;
          pcVar2 = pcVar4 + 4;
        } while (pcVar4 + 4 != pcStack_168 + uVar9);
        pcStack_194 = pcVar11;
        pcStack_190 = pcVar6;
        if (uVar8 != uVar9) {
          pcVar6[(int)pcStack_18c * 4] = pcStack_168[(int)pcStack_18c * 4];
          if ((pcVar11 != pcVar4 + 5) && (pcVar6[uVar9 + 1] = pcVar4[5], pcVar11 != pcVar4 + 6)) {
            pcVar6[uVar9 + 2] = pcVar4[6];
          }
        }
      }
      pcVar6 = pcVar6 + uVar8;
    }
    *pcVar6 = '\0';
  }
  else if ((uStack_14c & 8) == 0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  else {
    uVar8 = (int)pcStack_16c - (int)pcStack_174;
    pcVar6 = pcStack_174;
    if (0xffffffef < uVar8) goto LAB_0c4ad260;
    if (uVar8 < 0xb) {
      pcVar6 = (char *)((int)puVar1 + 1);
      *(char *)puVar1 = (char)uVar8 * '\x02';
    }
    else {
      pcStack_18c = (char *)(uVar8 + 0x10 & 0xfffffff0);
      pcStack_190 = pcStack_16c;
      pcVar6 = (char *)FUN_0c9c1e5c(pcStack_18c);
      *puVar1 = (uint)pcStack_18c | 1;
      puVar1[1] = uVar8;
      puVar1[2] = (uint)pcVar6;
      pcStack_16c = pcStack_190;
    }
    pcVar11 = pcVar6;
    if (pcStack_174 != pcStack_16c) {
      if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_174 + 1)) < 3)) {
        pcStack_174 = pcStack_174 + -1;
        pcVar7 = pcVar6;
        do {
          pcStack_174 = pcStack_174 + 1;
          pcVar2 = pcVar7 + 1;
          *pcVar7 = *pcStack_174;
          pcVar7 = pcVar2;
          pcVar11 = pcVar6 + uVar8;
        } while (pcVar6 + uVar8 != pcVar2);
      }
      else {
        pcStack_194 = (char *)(uVar8 >> 2);
        uVar9 = uVar8 & 0xfffffffc;
        pcStack_190 = pcStack_174;
        pcVar7 = pcStack_174;
        do {
          pcVar2 = pcVar7;
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
          pcVar11 = pcVar11 + 4;
          pcVar7 = pcVar2 + 4;
        } while (pcVar2 + 4 != pcStack_174 + uVar9);
        pcVar11 = pcVar6 + uVar9;
        pcStack_18c = pcVar6;
        if (uVar9 != uVar8) {
          pcVar6[(int)pcStack_194 * 4] = pcStack_174[(int)pcStack_194 * 4];
          if ((pcStack_16c == pcVar2 + 5) || (pcVar11[1] = pcVar2[5], pcStack_16c == pcVar2 + 6)) {
            pcVar11 = pcVar6 + uVar8;
          }
          else {
            pcVar11[2] = pcVar2[6];
            pcVar11 = pcVar6 + uVar8;
            pcStack_190 = pcStack_174;
          }
        }
      }
    }
    *pcVar11 = '\0';
  }
  uStack_180 = 0x2cda9de0;
  auStack_17c[0] = 0x2cda430c;
  uStack_188 = 0x2cda9dcc;
  auStack_148[0] = 0x2cda9df4;
  if ((int)(uStack_15c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_154,uStack_15c & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_17c);
  FUN_0c9b30c8(&uStack_188,0x2cda9d9c);
  FUN_0c9b2284(auStack_148);
  return puVar1;
}


