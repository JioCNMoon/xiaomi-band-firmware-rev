// FUN_0c382eb4 @ 0xc382eb4  (thumb)

void FUN_0c382eb4(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar2 = *(int *)(iVar4 + 0x1bc);
  iVar4 = *(int *)(iVar4 + 0x1c0);
  sVar3 = **(short **)(param_1 + 0x10);
  if (iVar4 < iVar2) {
    sVar1 = (short)iVar2;
    if (sVar3 < sVar1) {
      sVar3 = sVar1;
    }
  }
  else {
    sVar1 = (short)iVar4;
    if (sVar3 < sVar1) {
      sVar3 = sVar1;
    }
  }
  **(short **)(param_1 + 0x10) = sVar3;
  return;
}


