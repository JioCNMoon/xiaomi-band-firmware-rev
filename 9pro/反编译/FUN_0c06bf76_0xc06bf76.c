// FUN_0c06bf76 @ 0xc06bf76  (thumb)

uint * FUN_0c06bf76(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar4 = (uint *)&UNK_0c5d8c40;
  puVar1 = param_4;
  while (puVar3 = puVar4, puVar1 < puVar3) {
    iVar6 = (int)puVar3 - (int)puVar1 >> 4;
    puVar4 = puVar1 + iVar6 * 2;
    if (0x3fffffff < puVar1[iVar6 * 2]) {
      puVar1 = puVar1 + iVar6 * 2 + 2;
      puVar4 = puVar3;
    }
  }
  if (param_1 < param_4) {
    puVar4 = puVar3;
    puVar3 = (uint *)&UNK_0c5b1638;
  }
  else {
    puVar4 = (uint *)&UNK_0c5d8c40;
  }
  uVar2 = (int)param_1 - (int)puVar3 & 0x7fffffff;
  while (uVar5 = uVar2, puVar1 = puVar3, puVar1 < puVar4 + -2) {
    iVar6 = (int)puVar4 - (int)puVar1 >> 4;
    uVar2 = uVar5 + iVar6 * -8;
    puVar3 = puVar1 + iVar6 * 2;
    if (uVar2 < puVar1[iVar6 * 2]) {
      puVar4 = puVar1 + iVar6 * 2;
      puVar3 = puVar1;
      uVar2 = uVar5;
    }
  }
  if (uVar5 < *puVar1) {
    puVar1 = (uint *)0x0;
  }
  return puVar1;
}


