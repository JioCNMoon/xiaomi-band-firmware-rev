// FUN_0c3211ec @ 0xc3211ec  (thumb)

void FUN_0c3211ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar1 = iVar2, iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    if ((param_2 == 0) || (*(int *)(iVar1 + 4) == param_2)) {
      FUN_0c30ea04((int *)(param_1 + 0x18),iVar1);
      FUN_0c070790(iVar1 + -4);
    }
  }
  return;
}


