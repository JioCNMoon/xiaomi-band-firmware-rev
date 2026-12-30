// FUN_0c971584 @ 0xc971584  (thumb)

uint * FUN_0c971584(uint *param_1,undefined4 param_2)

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
  uint auStack_e4 [2];
  undefined4 uStack_dc;
  undefined *puStack_d8;
  undefined *puStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [4];
  char *pcStack_c4;
  char *pcStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [2];
  char *pcStack_a4;
  char *pcStack_9c;
  char *pcStack_98;
  char *pcStack_94;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *pcStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auStack_78[0] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
  FUN_0c14bdb0(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
  uStack_7c = 0x18;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  pcStack_80 = (char *)0x0;
  auStack_ac[0] = 0x2ccca4bc;
  FUN_0c14dd80(&uStack_b0,param_2);
  if ((int)(uStack_7c << 0x1b) < 0) {
    pcVar1 = pcStack_80;
    if (pcStack_80 < pcStack_94) {
      pcVar1 = pcStack_94;
    }
    uVar9 = (int)pcVar1 - (int)pcStack_98;
    if (pcStack_80 < pcStack_94) {
      pcStack_80 = pcStack_94;
    }
    if (0xffffffef < uVar9) {
LAB_0c9717cc:
      uVar11 = 0xc9717d1;
      puVar3 = (uint *)heapcheck();
      puStack_d4 = &UNK_0c971aac;
      puStack_d8 = &UNK_0c971ad0;
      puStack_d0 = auStack_c8;
      uStack_cc = uVar11;
      FUN_0c971584(auStack_e4);
      puVar4 = (uint *)FUN_0c15dc40(auStack_e4,0x2cca72fc);
      uVar9 = *puVar4;
      uVar10 = puVar4[1];
      uVar6 = puVar4[2];
      *puVar4 = 0;
      *puVar3 = uVar9;
      puVar3[1] = uVar10;
      puVar3[2] = uVar6;
      puVar4[1] = 0;
      puVar4[2] = 0;
      if ((int)(auStack_e4[0] << 0x1f) < 0) {
        FUN_0c688864(uStack_dc,auStack_e4[0] & 0xfffffffe);
        return puVar3;
      }
      return puVar3;
    }
    if (uVar9 < 0xb) {
      pcVar7 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar9 * '\x02';
    }
    else {
      pcStack_bc = (char *)(uVar9 + 0x10 & 0xfffffff0);
      pcStack_c0 = pcVar1;
      pcVar7 = (char *)FUN_0c689664(pcStack_bc);
      param_1[1] = uVar9;
      param_1[2] = (uint)pcVar7;
      *param_1 = (uint)pcStack_bc | 1;
      pcVar1 = pcStack_c0;
    }
    if (pcStack_98 != pcVar1) {
      if ((uVar9 - 1 < 6) || ((uint)((int)pcVar7 - (int)(pcStack_98 + 1)) < 3)) {
        pcStack_98 = pcStack_98 + -1;
        pcVar1 = pcVar7;
        do {
          pcStack_98 = pcStack_98 + 1;
          pcVar8 = pcVar1 + 1;
          *pcVar1 = *pcStack_98;
          pcVar1 = pcVar8;
        } while (pcVar8 != pcVar7 + uVar9);
      }
      else {
        pcStack_bc = (char *)(uVar9 >> 2);
        uVar10 = uVar9 & 0xfffffffc;
        pcVar8 = pcVar7;
        pcVar2 = pcStack_98;
        do {
          pcVar5 = pcVar2;
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
          pcVar8 = pcVar8 + 4;
          pcVar2 = pcVar5 + 4;
        } while (pcVar5 + 4 != pcStack_98 + uVar10);
        pcStack_c4 = pcVar1;
        pcStack_c0 = pcVar7;
        if (uVar9 != uVar10) {
          pcVar7[(int)pcStack_bc * 4] = pcStack_98[(int)pcStack_bc * 4];
          if ((pcVar1 != pcVar5 + 5) && (pcVar7[uVar10 + 1] = pcVar5[5], pcVar1 != pcVar5 + 6)) {
            pcVar7[uVar10 + 2] = pcVar5[6];
          }
        }
      }
      pcVar7 = pcVar7 + uVar9;
    }
    *pcVar7 = '\0';
  }
  else if ((uStack_7c & 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar9 = (int)pcStack_9c - (int)pcStack_a4;
    if (0xffffffef < uVar9) goto LAB_0c9717cc;
    if (uVar9 < 0xb) {
      pcVar1 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar9 * '\x02';
    }
    else {
      pcStack_bc = (char *)(uVar9 + 0x10 & 0xfffffff0);
      pcStack_c0 = pcStack_9c;
      pcVar1 = (char *)FUN_0c689664(pcStack_bc);
      *param_1 = (uint)pcStack_bc | 1;
      param_1[1] = uVar9;
      param_1[2] = (uint)pcVar1;
      pcStack_9c = pcStack_c0;
    }
    pcVar7 = pcVar1;
    if (pcStack_a4 != pcStack_9c) {
      if ((uVar9 - 1 < 6) || ((uint)((int)pcVar1 - (int)(pcStack_a4 + 1)) < 3)) {
        pcStack_a4 = pcStack_a4 + -1;
        pcVar8 = pcVar1;
        do {
          pcStack_a4 = pcStack_a4 + 1;
          pcVar2 = pcVar8 + 1;
          *pcVar8 = *pcStack_a4;
          pcVar8 = pcVar2;
          pcVar7 = pcVar1 + uVar9;
        } while (pcVar1 + uVar9 != pcVar2);
      }
      else {
        pcStack_c4 = (char *)(uVar9 >> 2);
        uVar10 = uVar9 & 0xfffffffc;
        pcStack_c0 = pcStack_a4;
        pcVar8 = pcStack_a4;
        do {
          pcVar2 = pcVar8;
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar2;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar2 + 4;
        } while (pcVar2 + 4 != pcStack_a4 + uVar10);
        pcVar7 = pcVar1 + uVar10;
        pcStack_bc = pcVar1;
        if (uVar10 != uVar9) {
          pcVar1[(int)pcStack_c4 * 4] = pcStack_a4[(int)pcStack_c4 * 4];
          if ((pcStack_9c == pcVar2 + 5) || (pcVar7[1] = pcVar2[5], pcStack_9c == pcVar2 + 6)) {
            pcVar7 = pcVar1 + uVar9;
          }
          else {
            pcVar7[2] = pcVar2[6];
            pcVar7 = pcVar1 + uVar9;
            pcStack_c0 = pcStack_a4;
          }
        }
      }
    }
    *pcVar7 = '\0';
  }
  uStack_b0 = 0x2ccca5c8;
  auStack_ac[0] = 0x2ccca4bc;
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(auStack_78);
  return param_1;
}


