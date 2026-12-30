// FUN_0c6fb0d0 @ 0xc6fb0d0  (thumb)

void FUN_0c6fb0d0(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r7;
  uint uVar7;
  uint in_r12;
  uint uVar8;
  uint uVar9;
  
  uVar1 = (uint)*(byte *)(param_4 + (unaff_r6 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (unaff_r6 >> 0x18)) << 0x18;
  uVar2 = uVar1 | uVar3 | (uint)*(byte *)(param_4 + ((unaff_r6 << 8) >> 0x18)) << 0x10;
  uVar4 = uVar2 | (uint)*(byte *)(param_4 + ((unaff_r6 << 0x10) >> 0x18)) << 8;
  uVar1 = unaff_r4 ^ uVar4 ^ (uVar3 >> 0x1e | uVar4 << 2) ^ (uVar2 >> 0x16 | uVar4 << 10) ^
          (uVar4 >> 0xe | uVar4 << 0x12) ^ (uVar4 >> 8 | uVar1 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x14) ^ unaff_r5 ^ unaff_r7 ^ uVar1;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar5 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar8 = in_r12 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x18) ^ unaff_r7 ^ uVar1 ^ uVar8;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar5 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar6 = unaff_r5 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x1c) ^ uVar1 ^ uVar8 ^ uVar6;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar5 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar5 = unaff_r7 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar7 = uVar8 ^ *(uint *)(param_3 + 0x20) ^ uVar6 ^ uVar5;
  uVar2 = (uint)*(byte *)(param_4 + (uVar7 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar7 >> 0x18)) << 0x18;
  uVar4 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar7 << 8) >> 0x18)) << 0x10;
  uVar7 = uVar4 | (uint)*(byte *)(param_4 + ((uVar7 << 0x10) >> 0x18)) << 8;
  uVar4 = uVar1 ^ uVar7 ^ (uVar3 >> 0x1e | uVar7 << 2) ^ (uVar4 >> 0x16 | uVar7 << 10) ^
          (uVar7 >> 0xe | uVar7 << 0x12) ^ (uVar7 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x24) ^ uVar6 ^ uVar5 ^ uVar4;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar7 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar7 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar8 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar7 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x28) ^ uVar5 ^ uVar4 ^ uVar8;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar7 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar7 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar7 = uVar6 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar7 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x2c) ^ uVar4 ^ uVar8 ^ uVar7;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar6 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar6 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar6 = uVar5 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar6 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar5 = uVar8 ^ *(uint *)(param_3 + 0x30) ^ uVar7 ^ uVar6;
  uVar1 = (uint)*(byte *)(param_4 + (uVar5 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar5 >> 0x18)) << 0x18;
  uVar2 = uVar1 | uVar3 | (uint)*(byte *)(param_4 + ((uVar5 << 8) >> 0x18)) << 0x10;
  uVar5 = uVar2 | (uint)*(byte *)(param_4 + ((uVar5 << 0x10) >> 0x18)) << 8;
  uVar1 = uVar4 ^ uVar5 ^ (uVar3 >> 0x1e | uVar5 << 2) ^ (uVar2 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar1 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x34) ^ uVar7 ^ uVar6 ^ uVar1;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar5 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar8 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x38) ^ uVar6 ^ uVar1 ^ uVar8;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar5 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar5 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar5 = uVar7 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar5 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x3c) ^ uVar1 ^ uVar8 ^ uVar5;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar7 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar7 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar7 = uVar6 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar7 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar6 = uVar8 ^ *(uint *)(param_3 + 0x40) ^ uVar5 ^ uVar7;
  uVar2 = (uint)*(byte *)(param_4 + (uVar6 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar6 >> 0x18)) << 0x18;
  uVar4 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar6 << 8) >> 0x18)) << 0x10;
  uVar6 = uVar4 | (uint)*(byte *)(param_4 + ((uVar6 << 0x10) >> 0x18)) << 8;
  uVar4 = uVar1 ^ uVar6 ^ (uVar3 >> 0x1e | uVar6 << 2) ^ (uVar4 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x44) ^ uVar5 ^ uVar7 ^ uVar4;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar6 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar6 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar8 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar6 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x48) ^ uVar7 ^ uVar4 ^ uVar8;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar6 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar6 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar6 = uVar5 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar6 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x4c) ^ uVar4 ^ uVar8 ^ uVar6;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar5 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar5 = uVar7 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar5 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar7 = uVar8 ^ *(uint *)(param_3 + 0x50) ^ uVar6 ^ uVar5;
  uVar1 = (uint)*(byte *)(param_4 + (uVar7 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar7 >> 0x18)) << 0x18;
  uVar2 = uVar1 | uVar3 | (uint)*(byte *)(param_4 + ((uVar7 << 8) >> 0x18)) << 0x10;
  uVar7 = uVar2 | (uint)*(byte *)(param_4 + ((uVar7 << 0x10) >> 0x18)) << 8;
  uVar1 = uVar4 ^ uVar7 ^ (uVar3 >> 0x1e | uVar7 << 2) ^ (uVar2 >> 0x16 | uVar7 << 10) ^
          (uVar7 >> 0xe | uVar7 << 0x12) ^ (uVar7 >> 8 | uVar1 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x54) ^ uVar6 ^ uVar5 ^ uVar1;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar7 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar7 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar8 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar7 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x58) ^ uVar5 ^ uVar1 ^ uVar8;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar7 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar7 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar7 = uVar6 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar7 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x5c) ^ uVar1 ^ uVar8 ^ uVar7;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar6 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar6 = uVar5 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar5 = uVar8 ^ *(uint *)(param_3 + 0x60) ^ uVar7 ^ uVar6;
  uVar2 = (uint)*(byte *)(param_4 + (uVar5 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar5 >> 0x18)) << 0x18;
  uVar4 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar5 << 8) >> 0x18)) << 0x10;
  uVar5 = uVar4 | (uint)*(byte *)(param_4 + ((uVar5 << 0x10) >> 0x18)) << 8;
  uVar4 = uVar1 ^ uVar5 ^ (uVar3 >> 0x1e | uVar5 << 2) ^ (uVar4 >> 0x16 | uVar5 << 10) ^
          (uVar5 >> 0xe | uVar5 << 0x12) ^ (uVar5 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 100) ^ uVar7 ^ uVar6 ^ uVar4;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar5 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar9 = uVar8 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar5 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x68) ^ uVar6 ^ uVar4 ^ uVar9;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar5 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar5 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar5 = uVar7 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar5 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar1 = *(uint *)(param_3 + 0x6c) ^ uVar4 ^ uVar9 ^ uVar5;
  uVar2 = (uint)*(byte *)(param_4 + (uVar1 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar1 >> 0x18)) << 0x18;
  uVar7 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar1 << 8) >> 0x18)) << 0x10;
  uVar1 = uVar7 | (uint)*(byte *)(param_4 + ((uVar1 << 0x10) >> 0x18)) << 8;
  uVar8 = uVar6 ^ uVar1 ^ (uVar3 >> 0x1e | uVar1 << 2) ^ (uVar7 >> 0x16 | uVar1 << 10) ^
          (uVar1 >> 0xe | uVar1 << 0x12) ^ (uVar1 >> 8 | uVar2 << 0x18);
  uVar6 = uVar9 ^ *(uint *)(param_3 + 0x70) ^ uVar5 ^ uVar8;
  uVar1 = (uint)*(byte *)(param_4 + (uVar6 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar6 >> 0x18)) << 0x18;
  uVar2 = uVar1 | uVar3 | (uint)*(byte *)(param_4 + ((uVar6 << 8) >> 0x18)) << 0x10;
  uVar6 = uVar2 | (uint)*(byte *)(param_4 + ((uVar6 << 0x10) >> 0x18)) << 8;
  uVar1 = uVar4 ^ uVar6 ^ (uVar3 >> 0x1e | uVar6 << 2) ^ (uVar2 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar1 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x74) ^ uVar5 ^ uVar8 ^ uVar1;
  uVar4 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar6 = uVar4 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar7 = uVar9 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar4 << 0x18);
  uVar6 = uVar8 ^ *(uint *)(param_3 + 0x78) ^ uVar1 ^ uVar7;
  uVar2 = (uint)*(byte *)(param_4 + (uVar6 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar6 >> 0x18)) << 0x18;
  uVar4 = uVar2 | uVar3 | (uint)*(byte *)(param_4 + ((uVar6 << 8) >> 0x18)) << 0x10;
  uVar6 = uVar4 | (uint)*(byte *)(param_4 + ((uVar6 << 0x10) >> 0x18)) << 8;
  uVar4 = uVar5 ^ uVar6 ^ (uVar3 >> 0x1e | uVar6 << 2) ^ (uVar4 >> 0x16 | uVar6 << 10) ^
          (uVar6 >> 0xe | uVar6 << 0x12) ^ (uVar6 >> 8 | uVar2 << 0x18);
  uVar2 = *(uint *)(param_3 + 0x7c) ^ uVar1 ^ uVar7 ^ uVar4;
  uVar5 = (uint)*(byte *)(param_4 + (uVar2 & 0xff));
  uVar3 = (uint)*(byte *)(param_4 + (uVar2 >> 0x18)) << 0x18;
  uVar6 = uVar5 | uVar3 | (uint)*(byte *)(param_4 + ((uVar2 << 8) >> 0x18)) << 0x10;
  uVar2 = uVar6 | (uint)*(byte *)(param_4 + ((uVar2 << 0x10) >> 0x18)) << 8;
  uVar3 = uVar8 ^ uVar2 ^ (uVar3 >> 0x1e | uVar2 << 2) ^ (uVar6 >> 0x16 | uVar2 << 10) ^
          (uVar2 >> 0xe | uVar2 << 0x12) ^ (uVar2 >> 8 | uVar5 << 0x18);
  *param_2 = (char)(uVar3 >> 0x18);
  param_2[1] = (char)(uVar3 >> 0x10);
  param_2[3] = (char)uVar3;
  param_2[4] = (char)(uVar4 >> 0x18);
  param_2[5] = (char)(uVar4 >> 0x10);
  param_2[6] = (char)(uVar4 >> 8);
  param_2[8] = (char)(uVar7 >> 0x18);
  param_2[9] = (char)(uVar7 >> 0x10);
  param_2[10] = (char)(uVar7 >> 8);
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[2] = (char)(uVar3 >> 8);
  param_2[7] = (char)uVar4;
  param_2[0xb] = (char)uVar7;
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


