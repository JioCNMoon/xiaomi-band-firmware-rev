// FUN_0cb2b0b8 @ 0xcb2b0b8  (thumb)

void FUN_0cb2b0b8(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = ((uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18 | (uint)param_1[2] << 8) ^
          (uint)param_1[3] ^ *param_3;
  uVar1 = ((uint)param_1[5] << 0x10 | (uint)param_1[4] << 0x18 | (uint)param_1[6] << 8) ^
          (uint)param_1[7] ^ param_3[1];
  uVar9 = ((uint)param_1[9] << 0x10 | (uint)param_1[8] << 0x18 | (uint)param_1[10] << 8) ^
          (uint)param_1[0xb] ^ param_3[2];
  uVar3 = ((uint)param_1[0xd] << 0x10 | (uint)param_1[0xc] << 0x18 | (uint)param_1[0xe] << 8) ^
          (uint)param_1[0xf] ^ param_3[3];
  iVar7 = (int)param_3[0x3c] >> 1;
  while( true ) {
    uVar5 = *(uint *)((uVar8 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar1 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar9 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar3 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[4];
    uVar6 = *(uint *)((uVar1 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar9 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar8 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[5];
    uVar4 = *(uint *)((uVar1 & 0xff) * 4 + 0x2ce94fc0) ^
            *(uint *)((uVar9 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^ param_3[6];
    uVar3 = *(uint *)((uVar3 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar1 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar9 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[7];
    puVar2 = param_3 + 8;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) break;
    uVar8 = *(uint *)((uVar5 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar3 & 0xff) * 4 + 0x2ce94fc0) ^ *puVar2;
    uVar1 = *(uint *)((uVar6 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar5 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[9];
    uVar9 = *(uint *)((uVar4 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar6 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[10];
    uVar3 = *(uint *)((uVar3 >> 0x18) * 4 + 0x2ce95bc0) ^
            *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce957c0) ^
            *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2ce953c0) ^
            *(uint *)((uVar4 & 0xff) * 4 + 0x2ce94fc0) ^ param_3[0xb];
    param_3 = puVar2;
  }
  uVar1 = (*(uint *)((uVar5 >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 |
          *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000) ^
          *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff00 ^
          (uint)*(byte *)((uVar3 & 0xff) * 4 + 0x2ce94bc0) ^ *puVar2;
  *param_2 = (char)(uVar1 >> 0x18);
  param_2[1] = (char)(uVar1 >> 0x10);
  param_2[2] = (char)(uVar1 >> 8);
  param_2[3] = (char)uVar1;
  uVar1 = (*(uint *)((uVar6 >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 |
          *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000) ^
          *(uint *)(((uVar3 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff00 ^
          (uint)*(byte *)((uVar5 & 0xff) * 4 + 0x2ce94bc0) ^ param_3[9];
  param_2[4] = (char)(uVar1 >> 0x18);
  param_2[5] = (char)(uVar1 >> 0x10);
  param_2[6] = (char)(uVar1 >> 8);
  param_2[7] = (char)uVar1;
  uVar1 = (*(uint *)((uVar4 >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 |
          *(uint *)(((uVar3 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000) ^
          *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff00 ^
          (uint)*(byte *)((uVar6 & 0xff) * 4 + 0x2ce94bc0) ^ param_3[10];
  param_2[8] = (char)(uVar1 >> 0x18);
  param_2[9] = (char)(uVar1 >> 0x10);
  param_2[10] = (char)(uVar1 >> 8);
  param_2[0xb] = (char)uVar1;
  uVar1 = (*(uint *)((uVar3 >> 0x18) * 4 + 0x2ce94bc0) & 0xff000000 |
          *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2ce94bc0) & 0xff0000) ^
          *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2ce94bc0) & 0xff00 ^
          (uint)*(byte *)((uVar4 & 0xff) * 4 + 0x2ce94bc0) ^ param_3[0xb];
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


