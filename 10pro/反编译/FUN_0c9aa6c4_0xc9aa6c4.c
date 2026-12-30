// FUN_0c9aa6c4 @ 0xc9aa6c4  (thumb)

void FUN_0c9aa6c4(code *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(iRam200eb684 + 0x44);
  iVar3 = iRam200eb684;
  while (iVar1 = iVar2, iVar1 != 0) {
    if (*(byte *)(iVar3 + 0x2a) == param_2) {
      (*param_1)(iVar3);
      iVar3 = *(int *)(iVar3 + 0x44);
      iVar2 = *(int *)(iVar3 + 0x44);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x44);
      iVar3 = iVar1;
    }
  }
  return;
}


