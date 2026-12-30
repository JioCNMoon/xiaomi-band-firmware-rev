// FUN_0c39de76 @ 0xc39de76  (thumb)

void FUN_0c39de76(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x240);
  bVar2 = param_2 == iVar1;
  if (bVar2) {
    iVar1 = 0;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x240) = iVar1;
  }
  FUN_0c38613c();
  return;
}


