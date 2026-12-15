// FUN_0cb2b3e4 @ 0xcb2b3e4  (thumb)

void FUN_0cb2b3e4(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[2] << 8) ^
          (uint)param_1[3] ^ *param_3;
  uVar2 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18 | (uint)param_1[6] << 8) ^
          (uint)param_1[7] ^ param_3[1];
  uVar9 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18 | (uint)param_1[10] << 8) ^
          (uint)param_1[0xb] ^ param_3[2];
  uVar4 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18 | (uint)param_1[0xe] << 8) ^
          (uint)param_1[0xf] ^ param_3[3];
  iVar7 = (int)param_3[0x3c] >> 1;
  while( true ) {
    uVar6 = *(uint *)((uVar8 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar9 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar2 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[4];
    uVar1 = *(uint *)((uVar2 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar9 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[5];
    uVar5 = *(uint *)((uVar4 & 0xff) * 4 + 0x2ce93bc0) ^
            *(uint *)((uVar9 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar2 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^ param_3[6];
    uVar4 = *(uint *)((uVar4 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar9 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar2 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar8 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[7];
    puVar3 = param_3 + 8;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) break;
    uVar8 = *(uint *)((uVar6 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar1 & 0xff) * 4 + 0x2ce93bc0) ^ *puVar3;
    uVar2 = *(uint *)((uVar1 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar5 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[9];
    uVar9 = *(uint *)((uVar5 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar1 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar4 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[10];
    uVar4 = *(uint *)((uVar4 >> 0x18) * 4 + 0x2ce947c0) ^
            *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce943c0) ^
            *(uint *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2ce93fc0) ^
            *(uint *)((uVar6 & 0xff) * 4 + 0x2ce93bc0) ^ param_3[0xb];
    param_3 = puVar3;
  }
  uVar2 = (*(uint *)((uVar6 >> 0x18) * 4 + 0x2ce937c0) & 0xff000000 |
          *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce937c0) & 0xff0000) ^
          *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce937c0) & 0xff00 ^
          (uint)*(byte *)((uVar1 & 0xff) * 4 + 0x2ce937c0) ^ *puVar3;
  *param_2 = (char)(uVar2 >> 0x18);
  param_2[1] = (char)(uVar2 >> 0x10);
  param_2[2] = (char)(uVar2 >> 8);
  param_2[3] = (char)uVar2;
  uVar2 = (*(uint *)((uVar1 >> 0x18) * 4 + 0x2ce937c0) & 0xff000000 |
          *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2ce937c0) & 0xff0000) ^
          *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce937c0) & 0xff00 ^
          (uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce937c0) ^ param_3[9];
  param_2[4] = (char)(uVar2 >> 0x18);
  param_2[5] = (char)(uVar2 >> 0x10);
  param_2[6] = (char)(uVar2 >> 8);
  param_2[7] = (char)uVar2;
  uVar2 = (*(uint *)((uVar5 >> 0x18) * 4 + 0x2ce937c0) & 0xff000000 |
          *(uint *)(((uVar1 << 8) >> 0x18) * 4 + 0x2ce937c0) & 0xff0000) ^
          *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2ce937c0) & 0xff00 ^
          (uint)*(byte *)((uVar4 & 0xff) * 4 + 0x2ce937c0) ^ param_3[10];
  param_2[8] = (char)(uVar2 >> 0x18);
  param_2[9] = (char)(uVar2 >> 0x10);
  param_2[10] = (char)(uVar2 >> 8);
  param_2[0xb] = (char)uVar2;
  uVar2 = (*(uint *)((uVar4 >> 0x18) * 4 + 0x2ce937c0) & 0xff000000 |
          *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce937c0) & 0xff0000) ^
          *(uint *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2ce937c0) & 0xff00 ^
          (uint)*(byte *)((uVar6 & 0xff) * 4 + 0x2ce937c0) ^ param_3[0xb];
  param_2[0xc] = (char)(uVar2 >> 0x18);
  param_2[0xd] = (char)(uVar2 >> 0x10);
  param_2[0xe] = (char)(uVar2 >> 8);
  param_2[0xf] = (char)uVar2;
  return;
}


