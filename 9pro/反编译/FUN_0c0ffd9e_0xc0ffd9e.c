// FUN_0c0ffd9e @ 0xc0ffd9e  (thumb)

void FUN_0c0ffd9e(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = iVar1 + -0x10;
  if (0 < param_2) {
    iVar1 = **(int **)(param_1 + 0x14);
  }
  iVar1 = param_2 * 0x10 + iVar1;
  iVar2 = iVar1;
  if (param_3 + 1 != 0) {
    iVar2 = iVar3 + param_3 * -0x10;
  }
  FUN_0c44eae8(iVar1,iVar2,param_3,param_3 + 1,param_4);
  FUN_0c44eae8(iVar2 + 0x10,iVar3);
  FUN_0c44eae8(iVar1,iVar3);
  return;
}


