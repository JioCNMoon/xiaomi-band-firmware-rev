// FUN_0c352f6c @ 0xc352f6c  (thumb)

void FUN_0c352f6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if (param_1 != iVar3) {
    iVar2 = *(int *)(iVar3 + 4);
    while (iVar1 = iVar2, iVar3 != param_1) {
      if (iVar3 + 8 != *(int *)(iVar3 + 0xc)) {
        FUN_0c352f6c();
      }
      if (*(int *)(iVar3 + -0x14) != 0) {
        FUN_0c070790();
      }
      FUN_0c3526b2(iVar3);
      FUN_0c070790(iVar3 + -0x18);
      iVar2 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
  }
  return;
}


