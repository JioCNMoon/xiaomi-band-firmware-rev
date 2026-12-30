// FUN_0c1a4d64 @ 0xc1a4d64  (thumb)

void FUN_0c1a4d64(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 200);
  iVar1 = iVar2 + 3;
  if (*(char *)(param_3 + 5) == '\x01') {
    iVar3 = iVar2 + 0xb;
    *(int *)(param_1 + 0xcc) = iVar3;
    *(int *)(param_1 + 0xd0) = iVar3;
    *(int *)(param_1 + 0xc4) = iVar1;
    if (param_2 == 0) {
      *(int *)(param_1 + 0xd4) = iVar2 + 0xd;
      *(int *)(param_1 + 0xd8) = iVar2 + 0xd;
      return;
    }
    iVar3 = iVar3 + (uint)*(byte *)(param_2 + 0xdd);
    iVar2 = iVar3 + 2;
    *(int *)(param_1 + 0xd0) = iVar3;
    *(int *)(param_1 + 0xd4) = iVar2;
    *(int *)(param_1 + 0xd8) = iVar2;
  }
  else {
    iVar2 = iVar2 + 5;
    *(int *)(param_1 + 0xcc) = iVar1;
    *(int *)(param_1 + 0xd0) = iVar1;
    *(int *)(param_1 + 0xd4) = iVar2;
    *(int *)(param_1 + 0xd8) = iVar2;
    if (param_2 == 0) {
      return;
    }
  }
  *(int *)(param_1 + 0xd8) = iVar2 + (*(int *)(param_2 + 4) - *(int *)(param_2 + 8));
  return;
}


