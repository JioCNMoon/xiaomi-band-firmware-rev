// FUN_0c8307ee @ 0xc8307ee  (thumb)

/* WARNING: Possible PIC construction at 0x0c8308e2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8308e6) */
/* WARNING: Removing unreachable block (ram,0x0c830884) */

void FUN_0c8307ee(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c5975c0(param_1,param_3);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  if (*param_2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x1e;
  }
  func_0x0c596568(param_1,uVar3);
  if (*param_2 == '\0') {
    uVar3 = *(undefined4 *)(param_2 + 0x18);
    iVar1 = func_0x0c5965a8(param_1);
    func_0x0c596cf0(iVar1,2);
    func_0x0c595e50(iVar1,0xc82f9dd,4,0);
    func_0x0c5963e8(iVar1,uVar3);
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c596f88(iVar1,1);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x0c597708(iVar1,0xb000 / *(int *)(iVar1 + 0x48));
      }
      func_0x0c596c28(iVar1);
    }
    *(char **)(iVar1 + 0x18) = param_2 + 0xc;
    iVar2 = func_0x0c597210(iVar1,0xffffffff);
    if (iVar2 != 0) {
      func_0x0c597748();
    }
    if (*(char *)(*(int *)(param_2 + 0xc) + 1) == '\x10') {
      FUN_0c82f8d4(iVar1,param_2 + 0xc,0x100);
    }
  }
  else {
    iVar1 = func_0x0c597170(param_1);
    func_0x0c596288(iVar1,0x20000050,0);
    func_0x0c596ca0(iVar1,3);
    func_0x0c595c20(iVar1,*(undefined4 *)(param_2 + 0x14));
    FUN_0c909364(iVar1,0x20119f68,0x99,0);
  }
  (*(code *)0x1c02afdd)(iVar1,2,0,0);
  return;
}


