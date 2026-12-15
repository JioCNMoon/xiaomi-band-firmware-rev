// FUN_0c90e2b4 @ 0xc90e2b4  (thumb)

void FUN_0c90e2b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce065b4,0x2ccd9aac);
    return;
  }
  if ((*(int *)(param_1 + 8) == 0xb) && (iRam200eb6cc != 0)) {
    func_0x0c596ec8();
    iRam200eb6cc = 0;
    if (cRam200eb6d4 == '\0') goto LAB_0c90e2d6;
  }
  else if (cRam200eb6d4 == '\0') goto LAB_0c90e2d6;
  FUN_0ca4ef40(6,0,0x2ccd9ccc,0x2ccd9a68,0x2ce065b4);
  FUN_0c90e078();
LAB_0c90e2d6:
  FUN_0ca4ef40(6,0,0x2ccd9ce4,0x2ccd9a68,0x2ce065b4,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8));
  FUN_0c911d58(param_1);
  FUN_0c91201c(param_1);
  if (((iRam200eb6bc != 0) && (*(char *)(param_1 + 0x28) != '\0')) &&
     (iVar3 = func_0x0c597308(0x200eb6ec), iVar3 != 0)) {
    iVar4 = 0;
    do {
      if (*(char *)(iVar3 + 0x28) != '\0') {
        iVar4 = iVar3;
      }
      iVar3 = func_0x0c597628(0x200eb6ec,iVar3);
      iVar1 = iRam200eb6bc;
    } while (iVar3 != 0);
    if (param_1 == iVar4) {
      *(undefined1 *)(param_1 + 0x28) = 0;
      if (iVar1 != 0) {
        func_0x0c596cf0(iVar1,1);
        func_0x0c597748(iRam200eb6bc);
        iRam200eb6bc = 0;
      }
    }
  }
  iVar3 = iRam200eb6c4;
  func_0x0c597188(0x200eb6ec,param_1);
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))
              (param_1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0xc));
  }
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar4 != 0) {
    func_0x0c5964a8(iVar4,0xc90d765);
    func_0x0c596cf0(iVar4,1);
    if (iRam200eb6b8 != 0) {
      func_0x0c596038();
    }
    func_0x0c5966d8(iVar4);
  }
  func_0x0c596b38(param_1);
  if (iVar3 == param_1) {
    iRam200eb6c4 = 0;
    iVar3 = FUN_0c8a68b8();
    if (iVar3 == 0) {
      FUN_0c90df1c();
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
    }
  }
  iStack_24 = func_0x0c595b18(0x200eb6ec);
  uVar2 = uRam2011a9c4;
  iVar3 = iRam2011a9c0;
  if (iStack_24 != 0) {
    return;
  }
  iStack_20 = iStack_24;
  iVar4 = FUN_0ca4fa14();
  FUN_0c8fa7bc(0x94ed6,3,iVar3,uVar2,iVar4 - iRam2011a9c0,&iStack_24,3);
  return;
}


