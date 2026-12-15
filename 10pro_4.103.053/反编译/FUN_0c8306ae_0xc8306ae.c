// FUN_0c8306ae @ 0xc8306ae  (thumb)

/* WARNING: Possible PIC construction at 0x0c830794: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c830798) */
/* WARNING: Removing unreachable block (ram,0x0c8307cc) */
/* WARNING: Removing unreachable block (ram,0x0c830738) */

void FUN_0c8306ae(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c5975c0(param_1,param_3);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  if (*param_2 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x14;
  }
  func_0x0c596568(param_1,uVar2);
  if (*param_2 == '\0') {
    uVar2 = *(undefined4 *)(param_2 + 0x18);
    iVar1 = func_0x0c5965a8();
    func_0x0c596cf0(iVar1,2);
    func_0x0c595e50(iVar1,0xc82f9dd,4,0);
    func_0x0c5963e8(iVar1,uVar2);
    if (*(int *)(iVar1 + 0x48) == 0) {
      *(char **)(iVar1 + 0x18) = param_2 + 0xc;
    }
    else {
      func_0x0c596f88(iVar1,1);
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x0c597708(iVar1,0x11400 / *(int *)(iVar1 + 0x48));
      }
      func_0x0c596c28(iVar1);
      *(char **)(iVar1 + 0x18) = param_2 + 0xc;
    }
  }
  else {
    iVar1 = func_0x0c597170(param_1);
    func_0x0c596288(iVar1,0x20000050,0);
    func_0x0c596ca0(iVar1,3);
    func_0x0c595c20(iVar1,*(undefined4 *)(param_2 + 0x14));
    FUN_0c909364(iVar1,0x20119f68,0x99,0);
  }
  (*(code *)0x1c02afdd)(iVar1,2,0);
  return;
}


