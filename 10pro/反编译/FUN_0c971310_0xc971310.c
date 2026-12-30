// FUN_0c971310 @ 0xc971310  (thumb)

uint * FUN_0c971310(undefined4 param_1,uint *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uint auStack_1b4 [2];
  undefined4 uStack_1ac;
  undefined *puStack_1a8;
  undefined *puStack_1a4;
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
  undefined *puStack_f4;
  undefined *puStack_f0;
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
  
  auStack_80[0] = 0x2ccca53c;
  uStack_c0 = 0x2ccca528;
  uStack_bc = 0;
  FUN_0c14bdb0(auStack_80,auStack_b4);
  uStack_38 = 0;
  uStack_34 = 0xffffffff;
  uStack_c0 = 0x2ccca5b4;
  auStack_80[0] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_b4);
  uStack_84 = 0x18;
  if (0 < param_3) {
    iStack_78 = param_3;
  }
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  pcStack_88 = (char *)0x0;
  auStack_b4[0] = 0x2ccca4bc;
  FUN_0c14de48(param_1,&uStack_b8);
  if ((int)(uStack_84 << 0x1b) < 0) {
    pcVar1 = pcStack_88;
    if (pcStack_88 < pcStack_9c) {
      pcVar1 = pcStack_9c;
    }
    uVar9 = (int)pcVar1 - (int)pcStack_a0;
    if (pcStack_88 < pcStack_9c) {
      pcStack_88 = pcStack_9c;
    }
    if (uVar9 < 0xfffffff0) {
      if (uVar9 < 0xb) {
        pcVar7 = (char *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar9 * '\x02';
      }
      else {
        pcStack_c4 = (char *)(uVar9 + 0x10 & 0xfffffff0);
        pcStack_c8 = pcVar1;
        pcVar7 = (char *)FUN_0c689664(pcStack_c4);
        param_2[1] = uVar9;
        param_2[2] = (uint)pcVar7;
        *param_2 = (uint)pcStack_c4 | 1;
        pcVar1 = pcStack_c8;
      }
      if (pcStack_a0 != pcVar1) {
        if ((uVar9 - 1 < 6) || ((uint)((int)pcVar7 - (int)(pcStack_a0 + 1)) < 3)) {
          pcStack_a0 = pcStack_a0 + -1;
          pcVar1 = pcVar7;
          do {
            pcStack_a0 = pcStack_a0 + 1;
            pcVar8 = pcVar1 + 1;
            *pcVar1 = *pcStack_a0;
            pcVar1 = pcVar8;
          } while (pcVar8 != pcVar7 + uVar9);
        }
        else {
          pcStack_c4 = (char *)(uVar9 >> 2);
          uVar10 = uVar9 & 0xfffffffc;
          pcVar8 = pcVar7;
          pcVar2 = pcStack_a0;
          do {
            pcVar5 = pcVar2;
            *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
            pcVar8 = pcVar8 + 4;
            pcVar2 = pcVar5 + 4;
          } while (pcVar5 + 4 != pcStack_a0 + uVar10);
          pcStack_cc = pcVar1;
          pcStack_c8 = pcVar7;
          if (uVar9 != uVar10) {
            pcVar7[(int)pcStack_c4 * 4] = pcStack_a0[(int)pcStack_c4 * 4];
            if ((pcVar1 != pcVar5 + 5) && (pcVar7[uVar10 + 1] = pcVar5[5], pcVar1 != pcVar5 + 6)) {
              pcVar7[uVar10 + 2] = pcVar5[6];
            }
          }
        }
        pcVar7 = pcVar7 + uVar9;
      }
      *pcVar7 = '\0';
      goto LAB_0c9713f2;
    }
  }
  else {
    if ((uStack_84 & 8) == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
LAB_0c9713f2:
      uStack_b8 = 0x2ccca5c8;
      auStack_b4[0] = 0x2ccca4bc;
      uStack_c0 = 0x2ccca5b4;
      auStack_80[0] = 0x2ccca5dc;
      if ((int)(uStack_94 << 0x1f) < 0) {
        FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
      }
      clearGlobalTimeout(auStack_b4);
      FUN_0c14e034(&uStack_c0,0x2ccca584);
      iIK(auStack_80);
      return param_2;
    }
    uVar9 = (int)pcStack_a4 - (int)pcStack_ac;
    if (uVar9 < 0xfffffff0) {
      if (uVar9 < 0xb) {
        pcVar1 = (char *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar9 * '\x02';
      }
      else {
        pcStack_c4 = (char *)(uVar9 + 0x10 & 0xfffffff0);
        pcStack_c8 = pcStack_a4;
        pcVar1 = (char *)FUN_0c689664(pcStack_c4);
        *param_2 = (uint)pcStack_c4 | 1;
        param_2[1] = uVar9;
        param_2[2] = (uint)pcVar1;
        pcStack_a4 = pcStack_c8;
      }
      pcVar7 = pcVar1;
      if (pcStack_ac != pcStack_a4) {
        if ((uVar9 - 1 < 6) || ((uint)((int)pcVar1 - (int)(pcStack_ac + 1)) < 3)) {
          pcStack_ac = pcStack_ac + -1;
          pcVar8 = pcVar1;
          do {
            pcStack_ac = pcStack_ac + 1;
            pcVar2 = pcVar8 + 1;
            *pcVar8 = *pcStack_ac;
            pcVar8 = pcVar2;
            pcVar7 = pcVar1 + uVar9;
          } while (pcVar1 + uVar9 != pcVar2);
        }
        else {
          pcStack_cc = (char *)(uVar9 >> 2);
          uVar10 = uVar9 & 0xfffffffc;
          pcStack_c8 = pcStack_ac;
          pcVar8 = pcStack_ac;
          do {
            pcVar2 = pcVar8;
            *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
            pcVar7 = pcVar7 + 4;
            pcVar8 = pcVar2 + 4;
          } while (pcVar2 + 4 != pcStack_ac + uVar10);
          pcVar7 = pcVar1 + uVar10;
          pcStack_c4 = pcVar1;
          if (uVar10 != uVar9) {
            pcVar1[(int)pcStack_cc * 4] = pcStack_ac[(int)pcStack_cc * 4];
            if ((pcStack_a4 == pcVar2 + 5) || (pcVar7[1] = pcVar2[5], pcStack_a4 == pcVar2 + 6)) {
              pcVar7 = pcVar1 + uVar9;
            }
            else {
              pcVar7[2] = pcVar2[6];
              pcVar7 = pcVar1 + uVar9;
              pcStack_c8 = pcStack_ac;
            }
          }
        }
      }
      *pcVar7 = '\0';
      goto LAB_0c9713f2;
    }
  }
  uVar11 = 0xc971573;
  uVar12 = heapcheck();
  puVar3 = (uint *)uVar12;
  uStack_d8 = 0x2ccca4bc;
  uStack_dc = 0x2ccca5dc;
  uStack_e0 = 0x2ccca5c8;
  uStack_e4 = 0x2ccca5b4;
  puStack_f0 = &UNK_0c971850;
  puStack_f4 = &UNK_0c971874;
  auStack_148[0] = 0x2ccca53c;
  uStack_188 = 0x2ccca528;
  uStack_184 = 0;
  puStack_ec = param_2;
  puStack_e8 = auStack_d0;
  uStack_d4 = uVar11;
  FUN_0c14bdb0(auStack_148,auStack_17c);
  uStack_100 = 0;
  uStack_fc = 0xffffffff;
  uStack_188 = 0x2ccca5b4;
  auStack_148[0] = 0x2ccca5dc;
  uStack_180 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_17c);
  uStack_14c = 0x18;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_15c = 0;
  pcStack_150 = (char *)0x0;
  auStack_17c[0] = 0x2ccca4bc;
  FUN_0c14dd80(&uStack_180,(int)((ulonglong)uVar12 >> 0x20));
  if ((int)(uStack_14c << 0x1b) < 0) {
    pcVar1 = pcStack_150;
    if (pcStack_150 < pcStack_164) {
      pcVar1 = pcStack_164;
    }
    uVar9 = (int)pcVar1 - (int)pcStack_168;
    if (pcStack_150 < pcStack_164) {
      pcStack_150 = pcStack_164;
    }
    if (0xffffffef < uVar9) {
LAB_0c9717cc:
      uVar11 = 0xc9717d1;
      puVar3 = (uint *)heapcheck();
      puStack_1a4 = &UNK_0c971aac;
      puStack_1a8 = &UNK_0c971ad0;
      puStack_1a0 = auStack_198;
      uStack_19c = uVar11;
      FUN_0c971584(auStack_1b4);
      puVar4 = (uint *)FUN_0c15dc40(auStack_1b4,0x2cca72fc);
      uVar9 = *puVar4;
      uVar10 = puVar4[1];
      uVar6 = puVar4[2];
      *puVar4 = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar10;
      puVar3[2] = uVar6;
      puVar4[1] = 0;
      puVar4[2] = 0;
      if ((int)(auStack_1b4[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_1ac,auStack_1b4[0] & 0xfffffffe);
        return puVar3;
      }
      return puVar3;
    }
    if (uVar9 < 0xb) {
      pcVar7 = (char *)((int)puVar3 + 1);
      *(char *)puVar3 = (char)uVar9 * '\x02';
    }
    else {
      pcStack_18c = (char *)(uVar9 + 0x10 & 0xfffffff0);
      pcStack_190 = pcVar1;
      pcVar7 = (char *)FUN_0c689664(pcStack_18c);
      puVar3[1] = uVar9;
      puVar3[2] = (uint)pcVar7;
      *puVar3 = (uint)pcStack_18c | 1;
      pcVar1 = pcStack_190;
    }
    if (pcStack_168 != pcVar1) {
      if ((uVar9 - 1 < 6) || ((uint)((int)pcVar7 - (int)(pcStack_168 + 1)) < 3)) {
        pcStack_168 = pcStack_168 + -1;
        pcVar1 = pcVar7;
        do {
          pcStack_168 = pcStack_168 + 1;
          pcVar8 = pcVar1 + 1;
          *pcVar1 = *pcStack_168;
          pcVar1 = pcVar8;
        } while (pcVar8 != pcVar7 + uVar9);
      }
      else {
        pcStack_18c = (char *)(uVar9 >> 2);
        uVar10 = uVar9 & 0xfffffffc;
        pcVar8 = pcVar7;
        pcVar2 = pcStack_168;
        do {
          pcVar5 = pcVar2;
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
          pcVar8 = pcVar8 + 4;
          pcVar2 = pcVar5 + 4;
        } while (pcVar5 + 4 != pcStack_168 + uVar10);
        pcStack_194 = pcVar1;
        pcStack_190 = pcVar7;
        if (uVar9 != uVar10) {
          pcVar7[(int)pcStack_18c * 4] = pcStack_168[(int)pcStack_18c * 4];
          if ((pcVar1 != pcVar5 + 5) && (pcVar7[uVar10 + 1] = pcVar5[5], pcVar1 != pcVar5 + 6)) {
            pcVar7[uVar10 + 2] = pcVar5[6];
          }
        }
      }
      pcVar7 = pcVar7 + uVar9;
    }
    *pcVar7 = '\0';
  }
  else if ((uStack_14c & 8) == 0) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  else {
    uVar9 = (int)pcStack_16c - (int)pcStack_174;
    if (0xffffffef < uVar9) goto LAB_0c9717cc;
    if (uVar9 < 0xb) {
      pcVar1 = (char *)((int)puVar3 + 1);
      *(char *)puVar3 = (char)uVar9 * '\x02';
    }
    else {
      pcStack_18c = (char *)(uVar9 + 0x10 & 0xfffffff0);
      pcStack_190 = pcStack_16c;
      pcVar1 = (char *)FUN_0c689664(pcStack_18c);
      *puVar3 = (uint)pcStack_18c | 1;
      puVar3[1] = uVar9;
      puVar3[2] = (uint)pcVar1;
      pcStack_16c = pcStack_190;
    }
    pcVar7 = pcVar1;
    if (pcStack_174 != pcStack_16c) {
      if ((uVar9 - 1 < 6) || ((uint)((int)pcVar1 - (int)(pcStack_174 + 1)) < 3)) {
        pcStack_174 = pcStack_174 + -1;
        pcVar8 = pcVar1;
        do {
          pcStack_174 = pcStack_174 + 1;
          pcVar2 = pcVar8 + 1;
          *pcVar8 = *pcStack_174;
          pcVar8 = pcVar2;
          pcVar7 = pcVar1 + uVar9;
        } while (pcVar1 + uVar9 != pcVar2);
      }
      else {
        pcStack_194 = (char *)(uVar9 >> 2);
        uVar10 = uVar9 & 0xfffffffc;
        pcStack_190 = pcStack_174;
        pcVar8 = pcStack_174;
        do {
          pcVar2 = pcVar8;
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar2 + 4;
        } while (pcVar2 + 4 != pcStack_174 + uVar10);
        pcVar7 = pcVar1 + uVar10;
        pcStack_18c = pcVar1;
        if (uVar10 != uVar9) {
          pcVar1[(int)pcStack_194 * 4] = pcStack_174[(int)pcStack_194 * 4];
          if ((pcStack_16c == pcVar2 + 5) || (pcVar7[1] = pcVar2[5], pcStack_16c == pcVar2 + 6)) {
            pcVar7 = pcVar1 + uVar9;
          }
          else {
            pcVar7[2] = pcVar2[6];
            pcVar7 = pcVar1 + uVar9;
            pcStack_190 = pcStack_174;
          }
        }
      }
    }
    *pcVar7 = '\0';
  }
  uStack_180 = 0x2ccca5c8;
  auStack_17c[0] = 0x2ccca4bc;
  uStack_188 = 0x2ccca5b4;
  auStack_148[0] = 0x2ccca5dc;
  if ((int)(uStack_15c << 0x1f) < 0) {
    FUN_0c688864(uStack_154,uStack_15c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_17c);
  FUN_0c14e034(&uStack_188,0x2ccca584);
  iIK(auStack_148);
  return puVar3;
}


