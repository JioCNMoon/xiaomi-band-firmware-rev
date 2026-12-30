// FUN_0c2ff04c @ 0xc2ff04c  (thumb)

void FUN_0c2ff04c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = param_4;
  while (iVar3 < *(int *)(iVar2 + 0xdb8)) {
    iVar1 = iVar3 * 0x1c;
    iVar4 = *(int *)(iVar2 + 0xdb4);
    iVar3 = iVar3 + 1;
    if (*(int *)(iVar4 + iVar1) == param_1) {
      *(int *)(iVar4 + iVar1) = param_4;
    }
  }
  return;
}


