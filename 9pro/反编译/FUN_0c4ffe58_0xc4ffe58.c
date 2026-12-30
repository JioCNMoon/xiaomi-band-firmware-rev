// FUN_0c4ffe58 @ 0xc4ffe58  (thumb)

uint FUN_0c4ffe58(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  
  puVar3 = (uint *)(param_1 + param_3 * 4);
  param_2 = param_2 + param_3 * 4;
  puVar7 = (uint *)(param_2 + -4);
  uVar1 = *(uint *)(param_2 + -4);
  uVar2 = uVar1 << (param_4 & 0xff);
  iVar4 = param_3;
  puVar5 = puVar3;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
    puVar7 = puVar7 + -1;
    uVar6 = *puVar7;
    puVar5 = puVar5 + -1;
    *puVar5 = uVar2 | uVar6 >> (0x20 - param_4 & 0xff);
    uVar2 = uVar6 << (param_4 & 0xff);
  }
  puVar3[-1 - (param_3 + -1)] = uVar2;
  return uVar1 >> (0x20 - param_4 & 0xff);
}


