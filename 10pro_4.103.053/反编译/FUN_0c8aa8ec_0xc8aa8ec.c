// FUN_0c8aa8ec @ 0xc8aa8ec  (thumb)

void FUN_0c8aa8ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c597408();
  iVar2 = func_0x0c5971f8(param_1);
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x98), iVar3 == iVar2)) {
    iVar2 = func_0x0c596998(param_1);
    if (iVar2 == 0x27) {
      iVar3 = 0;
    }
    if (iVar2 == 0x27) {
      *(int *)(iVar1 + 0x98) = iVar3;
    }
    return;
  }
  return;
}


