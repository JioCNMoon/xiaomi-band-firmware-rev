// FUN_0c18b278 @ 0xc18b278  (thumb)

void FUN_0c18b278(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_28 [2];
  int iStack_20;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x5a);
  aiStack_28[0] = iVar1;
  aiStack_28[0] = func_0x0c195d2c(param_1,0x40000,0x5a);
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar2 = *(int *)(aiStack_28[0] + 0xc);
  aiStack_28[0] = func_0x0c195d2c(param_1,0,0x5c);
  iVar3 = *(int *)(param_1 + 0x20);
  iVar2 = aiStack_28[0] + (iVar2 + iVar1) / 2;
  iVar1 = FUN_0c13f4dc(param_1);
  iVar1 = (iVar3 + iVar1 / 2) - iVar2 / 2;
  param_2[1] = iVar1;
  param_2[3] = iVar2 + iVar1;
  FUN_0c13f2ec(param_1,aiStack_28);
  *param_2 = aiStack_28[0];
  param_2[2] = iStack_20;
  return;
}


