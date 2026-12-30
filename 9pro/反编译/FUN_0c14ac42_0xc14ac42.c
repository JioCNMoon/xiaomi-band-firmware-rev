// FUN_0c14ac42 @ 0xc14ac42  (thumb)

void FUN_0c14ac42(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  if (iVar2 + 1 == 1) {
    uVar3 = FUN_0c14ac2e(param_2 + 2);
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = *(int *)(param_1 + 0x50);
    *(int *)(iVar1 + 4) = (int)uVar3;
    *(int *)(iVar2 + 8) = iVar1;
    *(int **)(iVar2 + 0xc) = (int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = (int)uVar3;
    *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) & 0xf;
  }
  return;
}


