// FUN_0c495d7c @ 0xc495d7c  (thumb)

void FUN_0c495d7c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0c495cfc();
  iVar2 = func_0x0c596478(*(undefined4 *)(param_1 + 0x124));
  if ((iVar1 < iVar2) && (0 < iVar2)) {
    iVar4 = 0;
    do {
      while (uVar3 = func_0x0c597210(*(undefined4 *)(param_1 + 0x124),iVar4), iVar1 == iVar4) {
        iVar4 = iVar1 + 1;
        func_0x0c596678(uVar3,1);
        if (iVar2 == iVar4) goto LAB_0c495dba;
      }
      iVar4 = iVar4 + 1;
      func_0x0c595f40();
    } while (iVar2 != iVar4);
  }
LAB_0c495dba:
  if (*(int *)(param_1 + 0xe0) != iVar1) {
    FUN_0c495848(param_1,iVar1);
    *(int *)(param_1 + 0xe0) = iVar1;
  }
  if (*(char *)(param_1 + 0x11b) == '\0') {
    FUN_0c4407a4(param_1,*(undefined4 *)(param_1 + 0xac));
    if ((*(char *)(param_1 + 0x120) == '\0') &&
       ((iVar1 = func_0x0c5960f0(*(undefined4 *)(param_1 + 0xac)), iVar1 == 0 ||
        (iVar1 = func_0x0c596c40(*(undefined4 *)(param_1 + 0xac)), iVar1 == 0)))) {
      (*(code *)0x1c029345)(*(undefined4 *)(param_1 + 0xac),0x100);
      return;
    }
    (*(code *)0x1c029299)(*(undefined4 *)(param_1 + 0xac),0x100);
    return;
  }
  return;
}


