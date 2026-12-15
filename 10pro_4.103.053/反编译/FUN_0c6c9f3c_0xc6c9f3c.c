// FUN_0c6c9f3c @ 0xc6c9f3c  (thumb)

undefined4 FUN_0c6c9f3c(int param_1,short *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = param_3;
  if (param_3 == 0) {
    param_3 = *(uint *)(param_1 + 0x8c0);
    uVar7 = param_3 & 0xffff;
  }
  uVar1 = func_0x0c5965a8();
  FUN_0c6cf80c();
  func_0x0c5963e8(uVar1,*(undefined4 *)(param_2 + 6));
  FUN_0c6cf8b8(uVar1,0x96);
  func_0x0c597338(0);
  func_0x0c596040(uVar1,0);
  func_0x0c596cf0(uVar1,0x4000);
  func_0x0c596cf0(uVar1,2);
  func_0x0c596cf0(uVar1,0x100000);
  func_0x0c5964b8(uVar1,0x10);
  if (uVar7 == 2) {
    uVar5 = 2;
  }
  else if (uVar7 == 3) {
    uVar5 = 1;
  }
  else {
    if (uVar7 != 1) {
      func_0x0c596c78(2,0x2cc6d244,0x39d,0x2cdd1fe4,0x2cc6d290,param_3);
    }
    uVar5 = 0;
  }
  func_0x0c595e50(uVar1,0xc6c9e9d,0x19,uVar5);
  func_0x0c596f88(uVar1,1);
  func_0x0c595e50(uVar1,0xc6c9979,4,*param_2);
  FUN_0c6cf8a4(uVar1,0);
  FUN_0c6cf8b8(uVar1,1);
  if ((-1 < (int)((uint)*(byte *)(param_2 + 10) << 0x1e)) && (*param_2 != 0x16)) {
    FUN_0c6cf8dc(uVar1,1);
    FUN_0c6cf8fc(uVar1,1);
  }
  if (param_3 == 2) {
    uVar5 = FUN_0c5f9f98(uVar1);
    FUN_0c6cf80c();
    uVar3 = func_0x0c597170(uVar1);
    func_0x0c595c20(uVar3,*(undefined4 *)(param_2 + 2));
    iVar2 = FUN_0c909348(0x20119f2c);
    iVar4 = *(int *)(iVar2 + 0xc);
    iVar6 = *(int *)(iVar2 + 0x10);
    func_0x0c596ca0(uVar3,1);
    func_0x0c595d58(uVar3,iVar2,0);
    func_0x0c595b38(uVar3,2,0);
    iVar2 = (iVar6 + iVar4) * 2 + 3;
    func_0x0c596cf0(uVar3,2);
    func_0x0c596248(uVar3,100,iVar2);
    func_0x0c596cf0(uVar3,0x4000);
    func_0x0c597290(uVar3,2,0,0x6e);
    func_0x0c597100(uVar3,0xfffffffb,0);
    FUN_0c6cf8b8(uVar5,0x6c,iVar2);
    FUN_0c6cf8cc(uVar5,2);
    FUN_0c6cf8a4(uVar5,0,0x6e);
    func_0x0c5964b8(uVar5,0x10);
  }
  else {
    if (param_3 != 3) goto LAB_0c6ca024;
    uVar5 = func_0x0c597170(uVar1);
    FUN_0c6cf80c();
    func_0x0c595c20(uVar5,*(undefined4 *)(param_2 + 2));
    iVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c596ca0(uVar5,3);
    func_0x0c595d58(uVar5,iVar2,0);
    func_0x0c595b38(uVar5,1,0);
    FUN_0c6cf8b8(uVar5,0xda,*(int *)(iVar2 + 0x10) + *(int *)(iVar2 + 0xc));
    FUN_0c6cf8cc(uVar5,8);
    FUN_0c6cf8a4(uVar5,0x10,5);
  }
  func_0x0c596cf0(uVar5,2);
  func_0x0c596cf0(uVar5,0x4000);
LAB_0c6ca024:
  func_0x0c597338(1);
  return uVar1;
}


