// FUN_0c6fd4d8 @ 0xc6fd4d8  (thumb)

int FUN_0c6fd4d8(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  
  uVar2 = *param_2;
  uVar3 = uVar2 >> (param_4 & 0xff);
  puVar1 = param_2 + 1;
  iVar4 = param_3;
  puVar6 = param_1;
  while (iVar4 = iVar4 + -1, iVar4 != 0) {
    uVar5 = *puVar1;
    *puVar6 = uVar3 | uVar5 << (0x20 - param_4 & 0xff);
    uVar3 = uVar5 >> (param_4 & 0xff);
    puVar1 = puVar1 + 1;
    puVar6 = puVar6 + 1;
  }
  param_1[param_3 + -1] = uVar3;
  return uVar2 << (0x20 - param_4 & 0xff);
}


