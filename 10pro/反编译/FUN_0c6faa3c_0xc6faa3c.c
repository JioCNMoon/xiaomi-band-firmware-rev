// FUN_0c6faa3c @ 0xc6faa3c  (thumb)

void FUN_0c6faa3c(undefined4 param_1,uint param_2,uint *param_3,uint param_4,undefined4 param_5,
                 uint *param_6,undefined4 param_7,uint param_8,uint param_9,uint param_10,
                 int param_11,uint param_12,uint param_13,uint param_14,uint param_15,uint param_16,
                 uint param_17,uint param_18,uint param_19,uint param_20,uint param_21,uint param_22
                 ,uint param_23,uint param_24,uint param_25,uint param_26)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar8;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar9;
  uint in_r12;
  uint in_lr;
  uint uVar10;
  
  while( true ) {
    param_4 = param_4 ^ (param_2 >> 0x11 | param_2 << 0xf);
    uVar5 = param_3[0xc] ^ (param_3[5] >> 0x19 | param_3[5] << 7) ^ param_4 ^
            (param_4 >> 0x11 | param_4 << 0xf) ^ (param_4 >> 9 | param_4 << 0x17);
    uVar8 = unaff_r9 ^ unaff_r11 ^ (unaff_r9 >> 0x17 | unaff_r9 << 9);
    uVar9 = in_lr ^ (param_8 >> 0xd | param_8 << 0x13);
    uVar1 = *(int *)(param_11 + 0x38) + (unaff_r8 >> 0x14 | unaff_r8 << 0xc) + uVar8;
    uVar1 = uVar1 >> 0x19 | uVar1 * 0x80;
    param_3[0x12] = uVar5;
    uVar5 = uVar5 ^ unaff_r6;
    if (param_10 < 0xe) {
      iVar3 = uVar5 + in_r12 + (unaff_r10 ^ unaff_r4 ^ unaff_r8);
      uVar5 = uVar1 + (uVar8 ^ uVar9) + unaff_r6 + param_9;
    }
    else {
      iVar3 = ((unaff_r10 | unaff_r4) & unaff_r8 | unaff_r10 & unaff_r4) + in_r12 + uVar5;
      uVar5 = uVar1 + unaff_r6 + param_9 + (uVar8 & uVar9 ^ param_15);
    }
    uVar4 = iVar3 + (uVar1 ^ (unaff_r8 >> 0x14 | unaff_r8 << 0xc));
    uVar1 = in_lr >> 0xd | in_lr << 0x13;
    uVar5 = (uVar5 >> 0xf | uVar5 << 0x11) ^ (uVar5 >> 0x17 | uVar5 << 9) ^ uVar5;
    uVar9 = unaff_r10 >> 0x17 | unaff_r10 << 9;
    uVar2 = param_16 ^ param_17 ^ (param_13 >> 0x11 | param_13 << 0xf);
    uVar10 = uVar8 ^ (in_lr >> 0xd | in_lr << 0x13);
    uVar7 = param_12 ^ (param_3[6] >> 0x19 | param_3[6] << 7) ^ uVar2 ^
            (uVar2 >> 0x11 | uVar2 << 0xf) ^ (uVar2 >> 9 | uVar2 << 0x17);
    uVar2 = *(int *)(param_11 + 0x3c) + (uVar4 >> 0x14 | uVar4 * 0x1000) + uVar5;
    param_8 = uVar2 >> 0x19 | uVar2 * 0x80;
    param_3[0x13] = uVar7;
    uVar2 = param_8 ^ (uVar4 >> 0x14 | uVar4 * 0x1000);
    if (param_10 == 0xc) {
      iVar3 = (uVar7 ^ param_18) + unaff_r4 + (unaff_r8 ^ uVar9 ^ uVar4);
      uVar7 = (uVar5 ^ uVar10) + param_15 + param_18;
    }
    else {
      iVar3 = (unaff_r8 & uVar9 | (unaff_r8 | uVar9) & uVar4) + (uVar7 ^ param_14) + unaff_r4;
      param_8 = param_8 + param_15 + param_14;
      uVar7 = uVar5 & uVar10 ^ uVar1;
    }
    uVar2 = uVar2 + iVar3;
    param_8 = param_8 + uVar7;
    param_8 = param_8 ^ (param_8 >> 0xf | param_8 * 0x20000) ^ (param_8 >> 0x17 | param_8 * 0x200);
    uVar7 = unaff_r8 >> 0x17 | unaff_r8 << 9;
    param_10 = param_10 + 4;
    uVar8 = uVar8 >> 0xd | uVar8 << 0x13;
    if (param_10 == 0x40) break;
    param_12 = param_3[0x11];
    uVar10 = param_3[4] ^ param_3[0xb] ^ (param_12 >> 0x11 | param_12 << 0xf);
    param_16 = param_3[7];
    param_17 = param_3[0xe];
    param_13 = param_17 ^ (param_16 >> 0x19 | param_16 << 7) ^ uVar10 ^
               (uVar10 >> 0x11 | uVar10 << 0xf) ^ (uVar10 >> 9 | uVar10 << 0x17);
    param_3[0x14] = param_13;
    uVar10 = *(int *)(param_11 + 0x40) + param_8 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar10 = uVar10 >> 0x19 | uVar10 * 0x80;
    uVar6 = uVar10 ^ (uVar2 >> 0x14 | uVar2 * 0x1000);
    if (param_10 < 0x10) {
      unaff_r10 = (param_13 ^ param_3[0x10]) + uVar6 + uVar9 + (uVar2 ^ uVar4 ^ uVar7);
      iVar3 = (param_8 ^ uVar5 ^ uVar8) + param_3[0x10] + uVar1;
    }
    else {
      unaff_r10 = (param_13 ^ param_3[0x10]) +
                  uVar6 + uVar9 + ((uVar4 | uVar7) & uVar2 | uVar4 & uVar7);
      iVar3 = ((uVar5 ^ uVar8) & param_8 ^ uVar8) + param_3[0x10] + uVar1;
    }
    uVar10 = uVar10 + iVar3;
    in_lr = uVar10 ^ (uVar10 >> 0xf | uVar10 * 0x20000) ^ (uVar10 >> 0x17 | uVar10 * 0x200);
    in_r12 = uVar4 >> 0x17 | uVar4 * 0x200;
    unaff_r6 = param_3[0x12];
    param_9 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar1 = param_3[5] ^ param_3[0xc] ^ (unaff_r6 >> 0x11 | unaff_r6 << 0xf);
    uVar9 = param_3[0xf] ^ (param_3[8] >> 0x19 | param_3[8] << 7) ^ uVar1 ^
            (uVar1 >> 0x11 | uVar1 << 0xf) ^ (uVar1 >> 9 | uVar1 << 0x17);
    param_3[0x15] = uVar9;
    uVar4 = param_8 ^ (uVar5 >> 0xd | uVar5 << 0x13);
    uVar1 = *(int *)(param_11 + 0x44) + (unaff_r10 >> 0x14 | unaff_r10 << 0xc) + in_lr;
    uVar1 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar5 = uVar1 ^ (unaff_r10 >> 0x14 | unaff_r10 << 0xc);
    uVar9 = uVar9 ^ param_12;
    if (param_10 < 0xf) {
      iVar3 = uVar7 + uVar9 + (in_r12 ^ uVar2 ^ unaff_r10);
      uVar9 = uVar1;
      uVar1 = in_lr ^ uVar4;
    }
    else {
      iVar3 = uVar7 + uVar9 + ((in_r12 | uVar2) & unaff_r10 | in_r12 & uVar2);
      uVar9 = in_lr & uVar4 ^ param_9;
    }
    unaff_r8 = iVar3 + uVar5;
    param_15 = param_8 >> 0xd | param_8 << 0x13;
    param_2 = param_3[0x13];
    unaff_r4 = uVar2 >> 0x17 | uVar2 * 0x200;
    unaff_r9 = param_12 + uVar8 + uVar1 + uVar9;
    param_4 = param_3[6] ^ param_3[0xd];
    unaff_r11 = unaff_r9 >> 0xf | unaff_r9 * 0x20000;
    param_3 = param_3 + 4;
    param_11 = param_11 + 0x10;
    param_14 = param_2;
  }
  *param_6 = uVar2 ^ param_19;
  param_6[1] = uVar4 ^ param_20;
  param_6[2] = param_21 ^ uVar7;
  param_6[3] = param_22 ^ uVar9;
  param_6[4] = param_23 ^ param_8;
  param_6[5] = param_24 ^ uVar5;
  param_6[6] = param_25 ^ uVar8;
  param_6[7] = param_26 ^ uVar1;
  return;
}


