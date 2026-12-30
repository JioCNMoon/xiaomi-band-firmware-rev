// FUN_0c3c6a3a @ 0xc3c6a3a  (thumb)

void FUN_0c3c6a3a(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = *(int *)(param_1 + 8); iVar2 != 0;
      iVar2 = *(int *)(iVar2 + *(int *)(param_1 + 4) + 4)) {
    for (iVar1 = *(int *)(iVar2 + 0x10); iVar1 != 0;
        iVar1 = *(int *)(iVar1 + *(int *)(iVar2 + 0xc) + 4)) {
    }
  }
  return;
}


