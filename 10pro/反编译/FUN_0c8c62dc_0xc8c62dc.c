// FUN_0c8c62dc @ 0xc8c62dc  (thumb)

void FUN_0c8c62dc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0ca00b80();
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar3 = *(int *)(iVar2 + 0x270);
  iVar2 = *(int *)(iVar2 + 0x274);
  if (iVar3 < iVar2) {
    iVar3 = iVar2;
  }
  if (iVar3 < *piVar1) {
    iVar3 = *piVar1;
  }
  *piVar1 = iVar3;
  return;
}


