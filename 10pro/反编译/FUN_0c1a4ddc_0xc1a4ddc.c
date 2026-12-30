// FUN_0c1a4ddc @ 0xc1a4ddc  (thumb)

void FUN_0c1a4ddc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(param_1 + 0x68) = param_3;
  *(int *)(param_1 + 200) = param_4 + 8;
  if (*(char *)(param_2 + 5) == '\x01') {
    iVar3 = param_4 + 0x13;
    *(int *)(param_1 + 0xc4) = param_4 + 0xb;
    iVar2 = param_4 + 0x15;
  }
  else {
    iVar2 = param_4 + 0xd;
    iVar3 = param_4 + 0xb;
  }
  *(int *)(param_1 + 0xd4) = iVar2;
  *(int *)(param_1 + 0xd8) = iVar2;
  *(int *)(param_1 + 0xcc) = iVar3;
  *(int *)(param_1 + 0xd0) = iVar3;
  if (*(char *)(param_2 + 5) == '\x01') {
    iVar2 = param_3 + 0xb;
    iVar1 = param_3 + 0xd;
    iVar3 = param_3 + 3;
  }
  else {
    iVar1 = param_3 + 5;
    iVar3 = param_3 + -8;
    iVar2 = param_3 + 3;
  }
  *(int *)(param_1 + 0x6c) = iVar2;
  *(int *)(param_1 + 0x70) = iVar2;
  *(int *)(param_1 + 0x74) = iVar1;
  *(int *)(param_1 + 0x78) = iVar1;
  *(int *)(param_1 + 100) = iVar3;
  return;
}


