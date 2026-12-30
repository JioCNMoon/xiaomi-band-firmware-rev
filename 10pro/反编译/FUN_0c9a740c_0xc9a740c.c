// FUN_0c9a740c @ 0xc9a740c  (thumb)

void FUN_0c9a740c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0ca013c8();
  iVar2 = func_0x0ca004b0(param_1);
  if (iVar1 == iVar2) {
    iVar2 = *(int *)(iVar1 + 0x538);
    if (*(int *)(iVar1 + 0x94) < iVar2) {
      iVar2 = *(int *)(iVar1 + 0x94) + iVar2;
      *(int *)(iVar1 + 0x94) = iVar2;
      *(uint *)(iVar1 + 0x98) = (uint)*(ushort *)(iVar1 + 0xc0) + iVar2 + -1;
      return;
    }
    iVar3 = *(int *)(iVar1 + 0x98);
    if (iVar3 != iVar2 * 4 && iVar3 + iVar2 * -4 < 0 == SBORROW4(iVar3,iVar2 * 4)) {
      *(uint *)(iVar1 + 0x94) = ((iVar3 - iVar2) - (uint)*(ushort *)(iVar1 + 0xc0)) + 1;
      *(int *)(iVar1 + 0x98) = iVar3 - iVar2;
      return;
    }
  }
  return;
}


