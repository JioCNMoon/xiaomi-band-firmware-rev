// FUN_0c18bb9c @ 0xc18bb9c  (thumb)

uint FUN_0c18bb9c(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  if (param_3 != 0) {
    uVar5 = 0;
    puVar4 = (uint *)(param_1 + param_3 * 4);
    uVar1 = 0;
    puVar6 = param_2 + param_3;
    do {
      puVar6 = puVar6 + -1;
      uVar3 = *puVar6;
      puVar4 = puVar4 + -1;
      uVar2 = *puVar4;
      uVar5 = uVar5 | ((uVar2 ^ uVar3 - uVar2) & (uVar3 ^ uVar2) ^ uVar3 - uVar2) >> 0x1f;
      uVar2 = (uVar3 ^ uVar2 - uVar3) & (uVar3 ^ uVar2) ^ uVar2 - uVar3;
      uVar1 = uVar1 | (uVar5 ^ 1) & uVar2 >> 0x1f;
      uVar5 = uVar5 | uVar2 >> 0x1f;
    } while (param_2 != puVar6);
    return uVar1;
  }
  return 0;
}


