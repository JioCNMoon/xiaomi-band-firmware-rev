// FUN_0c06bf74 @ 0xc06bf74  (thumb)

uint * FUN_0c06bf74(undefined *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  puVar4 = (uint *)&UNK_0c5b1638;
  puVar3 = (uint *)&UNK_0c5d8c40;
  while (puVar2 = puVar3, puVar4 < puVar2) {
    iVar6 = (int)puVar2 - (int)puVar4 >> 4;
    puVar3 = puVar4 + iVar6 * 2;
    if (0x3fffffff < puVar4[iVar6 * 2]) {
      puVar4 = puVar4 + iVar6 * 2 + 2;
      puVar3 = puVar2;
    }
  }
  if (&UNK_0c5b1637 < param_1) {
    puVar3 = (uint *)&UNK_0c5d8c40;
  }
  else {
    puVar3 = puVar2;
    puVar2 = (uint *)&UNK_0c5b1638;
  }
  uVar1 = (int)param_1 - (int)puVar2 & 0x7fffffff;
  while (uVar5 = uVar1, puVar4 = puVar2, puVar4 < puVar3 + -2) {
    iVar6 = (int)puVar3 - (int)puVar4 >> 4;
    uVar1 = uVar5 + iVar6 * -8;
    puVar2 = puVar4 + iVar6 * 2;
    if (uVar1 < puVar4[iVar6 * 2]) {
      puVar3 = puVar4 + iVar6 * 2;
      puVar2 = puVar4;
      uVar1 = uVar5;
    }
  }
  if (uVar5 < *puVar4) {
    puVar4 = (uint *)0x0;
  }
  return puVar4;
}


