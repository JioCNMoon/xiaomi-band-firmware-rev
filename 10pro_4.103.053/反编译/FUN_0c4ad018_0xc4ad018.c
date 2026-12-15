// FUN_0c4ad018 @ 0xc4ad018  (thumb)

uint * FUN_0c4ad018(uint *param_1,undefined4 param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  uint auStack_e4 [2];
  undefined4 uStack_dc;
  uint uStack_d8;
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
  
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  uStack_b0 = 0x2cda9de0;
  FUN_0c9b2530(auStack_ac);
  uStack_7c = 0x18;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  pcStack_80 = (char *)0x0;
  auStack_ac[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_b0,param_2);
  if ((int)(uStack_7c << 0x1b) < 0) {
    pcVar10 = pcStack_80;
    if (pcStack_80 < pcStack_94) {
      pcVar10 = pcStack_94;
    }
    uVar8 = (int)pcVar10 - (int)pcStack_98;
    if (pcStack_80 < pcStack_94) {
      pcStack_80 = pcStack_94;
    }
    pcVar6 = pcStack_98;
    if (0xffffffef < uVar8) {
LAB_0c4ad260:
      uVar11 = 0xc4ad265;
      uVar12 = FUN_0ca47fd4();
      puVar2 = (uint *)uVar12;
      uStack_d8 = (uint)pcVar6 | (uint)((ulonglong)uVar12 >> 0x20);
      puStack_d0 = auStack_c8;
      uStack_cc = uVar11;
      FUN_0c4ad018(auStack_e4);
      puVar3 = (uint *)FUN_0c9c303c(auStack_e4,0x2cc1ce28);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      uVar5 = puVar3[2];
      *puVar3 = 0;
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2[2] = uVar5;
      puVar3[1] = 0;
      puVar3[2] = 0;
      if ((int)(auStack_e4[0] << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_dc,auStack_e4[0] & 0xfffffffe);
        return puVar2;
      }
      return puVar2;
    }
    if (uVar8 < 0xb) {
      pcVar6 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar8 * '\x02';
    }
    else {
      pcStack_bc = (char *)(uVar8 + 0x10 & 0xfffffff0);
      pcStack_c0 = pcVar10;
      pcVar6 = (char *)FUN_0c9c1e5c(pcStack_bc);
      param_1[1] = uVar8;
      param_1[2] = (uint)pcVar6;
      *param_1 = (uint)pcStack_bc | 1;
      pcVar10 = pcStack_c0;
    }
    if (pcStack_98 != pcVar10) {
      if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_98 + 1)) < 3)) {
        pcStack_98 = pcStack_98 + -1;
        pcVar10 = pcVar6;
        do {
          pcStack_98 = pcStack_98 + 1;
          pcVar7 = pcVar10 + 1;
          *pcVar10 = *pcStack_98;
          pcVar10 = pcVar7;
        } while (pcVar7 != pcVar6 + uVar8);
      }
      else {
        pcStack_bc = (char *)(uVar8 >> 2);
        uVar9 = uVar8 & 0xfffffffc;
        pcVar7 = pcVar6;
        pcVar1 = pcStack_98;
        do {
          pcVar4 = pcVar1;
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
          pcVar7 = pcVar7 + 4;
          pcVar1 = pcVar4 + 4;
        } while (pcVar4 + 4 != pcStack_98 + uVar9);
        pcStack_c4 = pcVar10;
        pcStack_c0 = pcVar6;
        if (uVar8 != uVar9) {
          pcVar6[(int)pcStack_bc * 4] = pcStack_98[(int)pcStack_bc * 4];
          if ((pcVar10 != pcVar4 + 5) && (pcVar6[uVar9 + 1] = pcVar4[5], pcVar10 != pcVar4 + 6)) {
            pcVar6[uVar9 + 2] = pcVar4[6];
          }
        }
      }
      pcVar6 = pcVar6 + uVar8;
    }
    *pcVar6 = '\0';
  }
  else if ((uStack_7c & 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar8 = (int)pcStack_9c - (int)pcStack_a4;
    pcVar6 = pcStack_a4;
    if (0xffffffef < uVar8) goto LAB_0c4ad260;
    if (uVar8 < 0xb) {
      pcVar6 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar8 * '\x02';
    }
    else {
      pcStack_bc = (char *)(uVar8 + 0x10 & 0xfffffff0);
      pcStack_c0 = pcStack_9c;
      pcVar6 = (char *)FUN_0c9c1e5c(pcStack_bc);
      *param_1 = (uint)pcStack_bc | 1;
      param_1[1] = uVar8;
      param_1[2] = (uint)pcVar6;
      pcStack_9c = pcStack_c0;
    }
    pcVar10 = pcVar6;
    if (pcStack_a4 != pcStack_9c) {
      if ((uVar8 - 1 < 6) || ((uint)((int)pcVar6 - (int)(pcStack_a4 + 1)) < 3)) {
        pcStack_a4 = pcStack_a4 + -1;
        pcVar7 = pcVar6;
        do {
          pcStack_a4 = pcStack_a4 + 1;
          pcVar1 = pcVar7 + 1;
          *pcVar7 = *pcStack_a4;
          pcVar7 = pcVar1;
          pcVar10 = pcVar6 + uVar8;
        } while (pcVar6 + uVar8 != pcVar1);
      }
      else {
        pcStack_c4 = (char *)(uVar8 >> 2);
        uVar9 = uVar8 & 0xfffffffc;
        pcStack_c0 = pcStack_a4;
        pcVar7 = pcStack_a4;
        do {
          pcVar1 = pcVar7;
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar1;
          pcVar10 = pcVar10 + 4;
          pcVar7 = pcVar1 + 4;
        } while (pcVar1 + 4 != pcStack_a4 + uVar9);
        pcVar10 = pcVar6 + uVar9;
        pcStack_bc = pcVar6;
        if (uVar9 != uVar8) {
          pcVar6[(int)pcStack_c4 * 4] = pcStack_a4[(int)pcStack_c4 * 4];
          if ((pcStack_9c == pcVar1 + 5) || (pcVar10[1] = pcVar1[5], pcStack_9c == pcVar1 + 6)) {
            pcVar10 = pcVar6 + uVar8;
          }
          else {
            pcVar10[2] = pcVar1[6];
            pcVar10 = pcVar6 + uVar8;
            pcStack_c0 = pcStack_a4;
          }
        }
      }
    }
    *pcVar10 = '\0';
  }
  uStack_b0 = 0x2cda9de0;
  auStack_ac[0] = 0x2cda430c;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_ac);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  return param_1;
}


