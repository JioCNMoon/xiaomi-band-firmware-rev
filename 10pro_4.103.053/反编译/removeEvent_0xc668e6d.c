// removeEvent @ 0xc668e6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void removeEvent(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = _DAT_0c668ebc;
  iVar3 = *_DAT_0c668ebc;
  if ((iVar3 != 0) && (param_1 != 0)) {
    iVar2 = *(int *)(iVar3 + 0x14);
    bVar4 = iVar2 == param_1;
    if (bVar4) {
      iVar2 = 0;
    }
    if (bVar4) {
      *(int *)(iVar3 + 0x14) = iVar2;
    }
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 8),0x10);
      iVar3 = *piVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x18);
    if (iVar3 != 0) {
      func_0x0c5f7a48(iVar3,1);
    }
    func_0x0c597748(param_1);
    iVar2 = *piVar1;
    iVar3 = *(int *)(iVar2 + 0xc);
    if ((iVar3 != 0) && (*(char *)(iVar2 + 0x10) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c668eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0xc))(iVar3,1);
      return;
    }
  }
  return;
}


