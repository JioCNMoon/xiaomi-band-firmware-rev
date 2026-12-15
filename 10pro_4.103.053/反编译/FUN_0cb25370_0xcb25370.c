// FUN_0cb25370 @ 0xcb25370  (thumb)

void FUN_0cb25370(uint *param_1,int param_2,byte *param_3,uint param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  for (uVar5 = 0; uVar5 < param_4; uVar5 = uVar5 + 4) {
    *(uint *)((int)param_1 + uVar5) =
         (uint)param_3[2] << 0x10 | (uint)param_3[1] << 8 | (uint)*param_3 |
         (uint)param_3[3] << 0x18;
    param_3 = param_3 + 4;
  }
  if (param_2 == 0xc) {
    puVar3 = (uint *)(param_6 + -4);
    puVar1 = param_1;
    do {
      uVar5 = puVar1[5];
      puVar3 = puVar3 + 1;
      puVar2 = puVar1 + 6;
      uVar4 = (uint)*(byte *)(param_5 + ((uVar5 << 0x10) >> 0x18)) ^ *puVar1 ^ *puVar3 ^
              (uint)*(byte *)(param_5 + (uVar5 >> 0x18)) << 0x10 ^
              (uint)*(byte *)(param_5 + (uVar5 & 0xff)) << 0x18 ^
              (uint)*(byte *)(param_5 + ((uVar5 << 8) >> 0x18)) << 8;
      *puVar2 = uVar4;
      uVar4 = uVar4 ^ puVar1[1];
      puVar1[7] = uVar4;
      uVar4 = uVar4 ^ puVar1[2];
      puVar1[8] = uVar4;
      uVar4 = uVar4 ^ puVar1[3];
      puVar1[9] = uVar4;
      uVar4 = uVar4 ^ puVar1[4];
      puVar1[10] = uVar4;
      puVar1[0xb] = uVar5 ^ uVar4;
      puVar1 = puVar2;
    } while (puVar2 != param_1 + 0x30);
  }
  else if (param_2 == 0xe) {
    puVar3 = (uint *)(param_6 + -4);
    puVar1 = param_1;
    do {
      uVar4 = puVar1[7];
      puVar3 = puVar3 + 1;
      puVar2 = puVar1 + 8;
      uVar5 = (uint)*(byte *)(param_5 + ((uVar4 << 0x10) >> 0x18)) ^ *puVar1 ^ *puVar3 ^
              (uint)*(byte *)(param_5 + (uVar4 >> 0x18)) << 0x10 ^
              (uint)*(byte *)(param_5 + (uVar4 & 0xff)) << 0x18 ^
              (uint)*(byte *)(param_5 + ((uVar4 << 8) >> 0x18)) << 8;
      *puVar2 = uVar5;
      uVar5 = uVar5 ^ puVar1[1];
      puVar1[9] = uVar5;
      uVar5 = uVar5 ^ puVar1[2];
      puVar1[10] = uVar5;
      uVar5 = uVar5 ^ puVar1[3];
      puVar1[0xb] = uVar5;
      uVar5 = (uint)*(byte *)(param_5 + (uVar5 & 0xff)) ^ puVar1[4] ^
              (uint)*(byte *)(param_5 + (uVar5 >> 0x18)) << 0x18 ^
              (uint)*(byte *)(param_5 + ((uVar5 << 0x10) >> 0x18)) << 8 ^
              (uint)*(byte *)(param_5 + ((uVar5 << 8) >> 0x18)) << 0x10;
      puVar1[0xc] = uVar5;
      uVar5 = uVar5 ^ puVar1[5];
      puVar1[0xd] = uVar5;
      uVar5 = uVar5 ^ puVar1[6];
      puVar1[0xe] = uVar5;
      puVar1[0xf] = uVar4 ^ uVar5;
      puVar1 = puVar2;
    } while (puVar2 != param_1 + 0x38);
  }
  else if (param_2 == 10) {
    puVar3 = (uint *)(param_6 + -4);
    puVar1 = param_1;
    do {
      uVar5 = puVar1[3];
      puVar3 = puVar3 + 1;
      puVar2 = puVar1 + 4;
      uVar4 = (uint)*(byte *)(param_5 + ((uVar5 << 0x10) >> 0x18)) ^ *puVar1 ^ *puVar3 ^
              (uint)*(byte *)(param_5 + (uVar5 >> 0x18)) << 0x10 ^
              (uint)*(byte *)(param_5 + (uVar5 & 0xff)) << 0x18 ^
              (uint)*(byte *)(param_5 + ((uVar5 << 8) >> 0x18)) << 8;
      *puVar2 = uVar4;
      uVar4 = uVar4 ^ puVar1[1];
      puVar1[5] = uVar4;
      uVar4 = uVar4 ^ puVar1[2];
      puVar1[6] = uVar4;
      puVar1[7] = uVar5 ^ uVar4;
      puVar1 = puVar2;
    } while (puVar2 != param_1 + 0x28);
  }
  return;
}


