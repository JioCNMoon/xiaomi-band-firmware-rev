// FUN_0c433024 @ 0xc433024  (thumb)

void FUN_0c433024(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c596908();
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar3 = *(int *)(iVar2 + 0x218);
  iVar2 = *(int *)(iVar2 + 0x21c);
  if (iVar3 < iVar2) {
    iVar3 = iVar2;
  }
  if (iVar3 < *piVar1) {
    iVar3 = *piVar1;
  }
  *piVar1 = iVar3;
  return;
}


