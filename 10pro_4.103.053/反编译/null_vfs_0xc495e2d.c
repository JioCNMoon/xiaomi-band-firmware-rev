// null_vfs @ 0xc495e2d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void null_vfs(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  iVar1 = func_0x0c495cfc();
  iVar2 = func_0x0c596478(*(undefined4 *)(iVar4 + 0x124));
  if ((iVar1 < iVar2) && (0 < iVar2)) {
    iVar5 = 0;
    do {
      while (uVar3 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x124),iVar5), iVar1 == iVar5) {
        iVar5 = iVar1 + 1;
        func_0x0c596678(uVar3,1);
        if (iVar2 == iVar5) goto LAB_0c495dba;
      }
      iVar5 = iVar5 + 1;
      func_0x0c595f40();
    } while (iVar2 != iVar5);
  }
LAB_0c495dba:
  if (*(int *)(iVar4 + 0xe0) != iVar1) {
    func_0x0c495848(iVar4,iVar1);
    *(int *)(iVar4 + 0xe0) = iVar1;
  }
  if (*(char *)(iVar4 + 0x11b) != '\0') {
    return;
  }
  func_0x0c4407a4(iVar4,*(undefined4 *)(iVar4 + 0xac));
  if ((*(char *)(iVar4 + 0x120) == '\0') &&
     ((iVar1 = func_0x0c5960f0(*(undefined4 *)(iVar4 + 0xac)), iVar1 == 0 ||
      (iVar1 = func_0x0c596c40(*(undefined4 *)(iVar4 + 0xac)), iVar1 == 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5964bc)(*(undefined4 *)(iVar4 + 0xac),0x100);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(*(undefined4 *)(iVar4 + 0xac),0x100);
  return;
}


