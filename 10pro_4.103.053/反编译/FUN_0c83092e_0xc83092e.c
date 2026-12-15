// FUN_0c83092e @ 0xc83092e  (thumb)

void FUN_0c83092e(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  func_0x0c5975c0(param_1,param_3);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  if (*param_2 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x1e;
  }
  func_0x0c596568(param_1,uVar5);
  if (*param_2 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = func_0x0c597170(param_1);
    func_0x0c596288(iVar4,0x20000050,0);
    func_0x0c596ca0(iVar4,3);
    func_0x0c595c20(iVar4,*(undefined4 *)(param_2 + 0x14));
    FUN_0c909364(iVar4,0x20119f68,0x99,0);
    func_0x0c597290(iVar4,2,0);
    func_0x0c5974f0(param_1);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x18);
  iVar2 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(iVar2,2);
  func_0x0c595e50(iVar2,0xc82f9dd,4,0);
  func_0x0c5963e8(iVar2,uVar5);
  if (*(int *)(iVar2 + 0x48) != 0) {
    func_0x0c596f88(iVar2,1);
    if (*(int *)(iVar2 + 0x48) != 0) {
      func_0x0c597708(iVar2,0xb000 / *(int *)(iVar2 + 0x48));
    }
    func_0x0c596c28(iVar2);
  }
  *(char **)(iVar2 + 0x18) = param_2 + 0xc;
  iVar3 = func_0x0c597210(iVar2,0xffffffff);
  if (iVar3 != 0) {
    func_0x0c597748();
  }
  if (*(char *)(*(int *)(param_2 + 0xc) + 1) == '\x10') {
    FUN_0c82f8d4(iVar2,param_2 + 0xc,0x100);
  }
  iVar3 = -*(int *)(iVar2 + 0x44) / 2 + -5;
  if (iVar4 == 0) {
    func_0x0c597290(iVar2,2,iVar3,0);
    cVar1 = param_2[8];
  }
  else {
    func_0x0c596ac8(iVar2,iVar4,0xe,iVar3,0x14);
    cVar1 = param_2[8];
  }
  if (cVar1 != '\x01') {
    return;
  }
  uVar5 = *(undefined4 *)(param_2 + 0x28);
  iVar4 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(iVar4,2);
  func_0x0c595e50(iVar4,0xc82f9dd,4,0);
  func_0x0c5963e8(iVar4,uVar5);
  if (*(int *)(iVar4 + 0x48) != 0) {
    func_0x0c596f88(iVar4,1);
    if (*(int *)(iVar4 + 0x48) != 0) {
      func_0x0c597708(iVar4,0xb000 / *(int *)(iVar4 + 0x48));
    }
    func_0x0c596c28(iVar4);
  }
  *(char **)(iVar4 + 0x18) = param_2 + 0x1c;
  iVar3 = func_0x0c597210(iVar4,0xffffffff);
  if (iVar3 != 0) {
    func_0x0c597748();
  }
  if (*(char *)(*(int *)(param_2 + 0x1c) + 1) == '\x10') {
    FUN_0c82f8d4(iVar4,param_2 + 0x1c,0x100);
  }
  func_0x0c596ac8(iVar4,iVar2,0x13,10,0);
  return;
}


