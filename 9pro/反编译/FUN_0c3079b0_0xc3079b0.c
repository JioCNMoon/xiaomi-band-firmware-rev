// FUN_0c3079b0 @ 0xc3079b0  (thumb)

void FUN_0c3079b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xdc), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x78) == 3)) {
    if (((*(int *)(param_1 + 0xe0) == 0) || (iVar1 + 0x80 == *(int *)(iVar1 + 0x80))) ||
       (iVar2 = *(int *)(*(int *)(param_1 + 0xe0) + 0x20), iVar1 + 0x80 == iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x20;
    }
    *(int *)(param_1 + 0xe0) = iVar2;
  }
  return;
}


