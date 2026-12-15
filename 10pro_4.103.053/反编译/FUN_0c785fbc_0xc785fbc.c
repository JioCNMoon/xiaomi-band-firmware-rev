// FUN_0c785fbc @ 0xc785fbc  (thumb)

void FUN_0c785fbc(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  bVar2 = iVar1 == param_2;
  if (bVar2) {
    iVar1 = 0;
  }
  if (bVar2) {
    *(int *)(param_1 + 0xe0) = iVar1;
  }
  return;
}


