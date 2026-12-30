// FUN_0c0beade @ 0xc0beade  (thumb)

void FUN_0c0beade(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x184) + param_2 * 4);
  uVar1 = FUN_0c0bea70();
  iVar2 = FUN_0c0b5594(param_3,uVar1);
  *(int *)(*(int *)(param_1 + 0x184) + param_2 * 4) = iVar2 + iVar3;
  return;
}


