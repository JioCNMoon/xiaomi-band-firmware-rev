// updateStatusBar @ 0xc668ec1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateStatusBar(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  piVar2 = _LAB_0c668f08;
  iVar4 = *_LAB_0c668f08;
  if ((iVar4 == 0) || (param_1 == 0)) {
    return;
  }
  iVar3 = *(int *)(iVar4 + 0x14);
  bVar5 = iVar3 == param_1;
  if (bVar5) {
    iVar3 = 0;
  }
  if (bVar5) {
    *(int *)(iVar4 + 0x14) = iVar3;
  }
  if (*(int *)(iVar4 + 8) != 0) {
    func_0x0c596cf0(*(int *)(iVar4 + 8),0x10);
    iVar4 = *piVar2;
  }
  iVar3 = *(int *)(*(int *)(iVar4 + 4) + 0x18);
  if (iVar3 != 0) {
    if (*(char *)(iVar4 + 0x18) == '\0') {
      uVar1 = *(undefined1 *)(iVar4 + 0x10);
    }
    else {
      uVar1 = *(undefined1 *)(iVar4 + 0x11);
    }
    func_0x0c5f7a48(iVar3,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c597748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59774c)(param_1);
  return;
}


