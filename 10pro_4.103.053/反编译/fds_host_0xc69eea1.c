// fds_host @ 0xc69eea1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fds_host(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = _DAT_0c69ef28;
  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)*_DAT_0c69ef28;
  if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
    *(undefined1 *)((int)piVar3 + 0xe) = 1;
    if (*(int *)(*piVar3 + 0x34) != 0) {
      func_0x0c597748();
      *(undefined4 *)(*(int *)*piVar1 + 0x34) = 0;
    }
    func_0x0c5972e8(param_1);
    func_0x0c595e00(*(undefined4 *)*piVar1,0,0x60);
    func_0x0c69e098(param_1,*(undefined4 *)*piVar1);
    func_0x0c69e8c8(4,1);
    iVar5 = *piVar1;
    if (*(int *)(iVar5 + 0x10) != 0) {
      if (*(int *)(iVar5 + 8) != 0) {
        func_0x0c596ec8();
        iVar5 = *piVar1;
        *(undefined4 *)(iVar5 + 8) = 0;
      }
      uVar2 = func_0x0c596ed8(_DAT_0c69ef2c,3000,0);
      iVar4 = *piVar1;
      *(undefined4 *)(iVar5 + 8) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c597040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c597044)(*(undefined4 *)(iVar4 + 8),1);
      return;
    }
  }
  return;
}


