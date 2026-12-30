// FUN_0c188060 @ 0xc188060  (thumb)

void FUN_0c188060(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = *param_1 ^ *param_2;
  uVar1 = param_1[1] ^ param_2[1];
  uVar4 = (uint)*(byte *)((uVar1 >> 0x18) + 0x2ccdc2e0);
  uVar2 = (uint)*(byte *)((uVar1 & 0xff) + 0x2ccdc3e0) | uVar4 << 0x18 |
          (uint)*(byte *)(((uVar1 << 8) >> 0x18) + 0x2ccdc1e0) << 0x10 |
          (uint)*(byte *)(((uVar1 << 0x10) >> 0x18) + 0x2ccdc0e0) << 8;
  uVar1 = ((uint)*(byte *)((uVar3 & 0xff) + 0x2ccdc0e0) |
           (uint)*(byte *)((uVar3 >> 0x18) + 0x2ccdc3e0) << 0x18 |
           (uint)*(byte *)(((uVar3 << 8) >> 0x18) + 0x2ccdc2e0) << 0x10 |
          (uint)*(byte *)(((uVar3 << 0x10) >> 0x18) + 0x2ccdc1e0) << 8) ^ (uVar4 | uVar2 << 8);
  uVar2 = uVar2 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  uVar1 = uVar1 ^ (uVar2 >> 8 | uVar2 << 0x18);
  *param_3 = uVar2 ^ *param_3 ^ (uVar1 >> 8 | uVar1 << 0x18);
  param_3[1] = param_3[1] ^ uVar1;
  return;
}


