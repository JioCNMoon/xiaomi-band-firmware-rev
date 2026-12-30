// FUN_0c6fb570 @ 0xc6fb570  (thumb)

void FUN_0c6fb570(uint param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint unaff_r4;
  uint uVar2;
  uint unaff_r5;
  uint uVar3;
  uint unaff_r6;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  uint uVar9;
  
  uVar5 = (uint)*(byte *)(param_4 + (unaff_r4 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (unaff_r4 >> 0x18)) << 0x18;
  uVar6 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((unaff_r4 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(param_4 + ((unaff_r4 << 0x10) >> 0x18)) << 8;
  uVar7 = unaff_r6 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x5c) ^ param_1 ^ in_r12 ^ uVar7;
  uVar5 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar6 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar4 = unaff_r5 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  uVar6 = in_r12 ^ *(uint *)(param_3 + 0x60) ^ uVar7 ^ uVar4;
  uVar2 = (uint)*(byte *)(param_4 + (uVar6 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar6 >> 0x18)) << 0x18;
  uVar5 = uVar2 | uVar1 | (uint)*(byte *)(param_4 + ((uVar6 << 8) >> 0x18)) << 0x10;
  uVar6 = uVar5 | (uint)*(byte *)(param_4 + ((uVar6 << 0x10) >> 0x18)) << 8;
  uVar6 = param_1 ^ uVar6 ^ (uVar1 >> 0x1e | uVar6 << 2) ^ (uVar5 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar2 << 0x18);
  uVar2 = *(uint *)(param_3 + 100) ^ uVar7 ^ uVar4 ^ uVar6;
  uVar5 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar3 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar9 = in_r12 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar3 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x68) ^ uVar4 ^ uVar6 ^ uVar9;
  uVar5 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar3 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar3 = uVar7 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar3 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x6c) ^ uVar6 ^ uVar9 ^ uVar3;
  uVar5 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar7 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar7 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar4 ^ uVar2 ^ (uVar1 >> 0x1e | uVar2 << 2) ^ (uVar7 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  uVar4 = uVar9 ^ *(uint *)(param_3 + 0x70) ^ uVar3 ^ uVar8;
  uVar2 = (uint)*(byte *)(param_4 + (uVar4 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar4 >> 0x18)) << 0x18;
  uVar5 = uVar2 | uVar1 | (uint)*(byte *)(param_4 + ((uVar4 << 8) >> 0x18)) << 0x10;
  uVar4 = uVar5 | (uint)*(byte *)(param_4 + ((uVar4 << 0x10) >> 0x18)) << 8;
  uVar2 = uVar6 ^ uVar4 ^ (uVar1 >> 0x1e | uVar4 << 2) ^ (uVar5 >> 0x16 | uVar4 << 10) ^
          (uVar4 >> 0xe | uVar4 << 0x12) ^ (uVar4 >> 8 | uVar2 << 0x18);
  uVar5 = *(uint *)(param_3 + 0x74) ^ uVar3 ^ uVar8 ^ uVar2;
  uVar6 = (uint)*(byte *)(param_4 + (uVar5 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar5 >> 0x18)) << 0x18;
  uVar4 = uVar6 | uVar1 | (uint)*(byte *)(param_4 + ((uVar5 << 8) >> 0x18)) << 0x10;
  uVar5 = uVar4 | (uint)*(byte *)(param_4 + ((uVar5 << 0x10) >> 0x18)) << 8;
  uVar7 = uVar9 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar4 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar6 << 0x18);
  uVar4 = uVar8 ^ *(uint *)(param_3 + 0x78) ^ uVar2 ^ uVar7;
  uVar5 = (uint)*(byte *)(param_4 + (uVar4 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar4 >> 0x18)) << 0x18;
  uVar6 = uVar5 | uVar1 | (uint)*(byte *)(param_4 + ((uVar4 << 8) >> 0x18)) << 0x10;
  uVar4 = uVar6 | (uint)*(byte *)(param_4 + ((uVar4 << 0x10) >> 0x18)) << 8;
  uVar6 = uVar3 ^ uVar4 ^ (uVar1 >> 0x1e | uVar4 << 2) ^ (uVar6 >> 0x16 | uVar4 << 10) ^
          (uVar4 >> 0xe | uVar4 << 0x12) ^ (uVar4 >> 8 | uVar5 << 0x18);
  uVar5 = *(uint *)(param_3 + 0x7c) ^ uVar2 ^ uVar7 ^ uVar6;
  uVar3 = (uint)*(byte *)(param_4 + (uVar5 & 0xff));
  uVar1 = (uint)*(byte *)(param_4 + (uVar5 >> 0x18)) << 0x18;
  uVar4 = uVar3 | uVar1 | (uint)*(byte *)(param_4 + ((uVar5 << 8) >> 0x18)) << 0x10;
  uVar5 = uVar4 | (uint)*(byte *)(param_4 + ((uVar5 << 0x10) >> 0x18)) << 8;
  uVar1 = uVar8 ^ uVar5 ^ (uVar1 >> 0x1e | uVar5 << 2) ^ (uVar4 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar3 << 0x18);
  *param_2 = (char)(uVar1 >> 0x18);
  param_2[1] = (char)(uVar1 >> 0x10);
  param_2[3] = (char)uVar1;
  param_2[4] = (char)(uVar6 >> 0x18);
  param_2[5] = (char)(uVar6 >> 0x10);
  param_2[6] = (char)(uVar6 >> 8);
  param_2[8] = (char)(uVar7 >> 0x18);
  param_2[9] = (char)(uVar7 >> 0x10);
  param_2[10] = (char)(uVar7 >> 8);
  param_2[0xc] = (char)(uVar2 >> 0x18);
  param_2[0xd] = (char)(uVar2 >> 0x10);
  param_2[2] = (char)(uVar1 >> 8);
  param_2[7] = (char)uVar6;
  param_2[0xb] = (char)uVar7;
  param_2[0xe] = (char)(uVar2 >> 8);
  param_2[0xf] = (char)uVar2;
  return;
}


