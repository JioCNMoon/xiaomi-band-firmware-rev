// FUN_0c11c468 @ 0xc11c468  (FUN_0c3a2658)

uint FUN_0c11c468(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0xd70);
  iVar4 = *(int *)(param_1 + 0xdd0);
  iVar1 = func_0x0c114ee4();
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = func_0x0c11f784(param_1);
  uVar3 = (((iVar6 + iVar4) - iVar1) - (iVar5 * iVar7 + iVar7)) - *(int *)(param_1 + 0xc) * iVar2;
  return uVar3 & ~((int)uVar3 >> 0x1f);
}


