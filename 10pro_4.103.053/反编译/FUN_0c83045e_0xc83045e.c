// FUN_0c83045e @ 0xc83045e  (thumb)

void FUN_0c83045e(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_20;
  
  func_0x0c5975c0(param_1,param_3);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  if (*param_2 == '\0') {
    iVar7 = *(int *)(param_2 + 0xc);
    iVar1 = 0;
    if (iVar7 != 0) {
LAB_0c8304a0:
      bVar4 = iRam200ea000 == *(int *)(iVar7 + 4);
      goto LAB_0c8304b0;
    }
    iVar7 = FUN_0c82fb94(param_1,0,200);
    func_0x0c5975c0(iVar7,0x14,0);
    func_0x0c595bc8(iVar7,0x14,0);
    func_0x0c596568(iVar7,0x10,0);
    func_0x0c595d88(iVar7,0x10,0);
    *(char **)(iVar7 + 0x18) = param_2 + 0xc;
    func_0x0c595e50(iVar7,0xc82f9dd,4,0);
  }
  else {
    iVar1 = func_0x0c597170(param_1);
    func_0x0c596288(iVar1,0x20000050,0);
    func_0x0c596568(iVar1,0x14,0);
    func_0x0c595d88(iVar1,0x14,0);
    func_0x0c596ca0(iVar1,3);
    func_0x0c595c20(iVar1,*(undefined4 *)(param_2 + 4));
    uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
    func_0x0c5966a0(iVar1,uStack_20,0);
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar1,uVar2,0);
    func_0x0c597290(iVar1,2,0,(uint)(*param_2 == '\x02') << 4);
    iVar7 = *(int *)(param_2 + 0xc);
    if (iVar7 != 0) goto LAB_0c8304a0;
    bVar4 = false;
LAB_0c8304b0:
    iVar7 = FUN_0c82fb94(param_1,bVar4,200);
    func_0x0c5975c0(iVar7,0x14,0);
    func_0x0c595bc8(iVar7,0x14,0);
    func_0x0c596568(iVar7,0x10,0);
    func_0x0c595d88(iVar7,0x10,0);
    *(char **)(iVar7 + 0x18) = param_2 + 0xc;
    func_0x0c595e50(iVar7,0xc82f9dd,4,0);
    if (iVar1 != 0) {
      func_0x0c596ac8(iVar7,iVar1,0xe,0,0);
      goto LAB_0c830504;
    }
  }
  func_0x0c597290(iVar7,2,0);
LAB_0c830504:
  iVar1 = func_0x0c5965a8(iVar7);
  func_0x0c596248(iVar1,0xaa);
  func_0x0c596cf0(iVar1,0x4000);
  func_0x0c5963e8(iVar1,*(undefined4 *)(param_2 + 0x18));
  if ((*(int *)(iVar1 + 0x48) != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
    func_0x0c596f88(iVar1,1);
    uVar5 = 0xaa00 / *(int *)(iVar1 + 0x44) & 0xffff;
    uVar6 = 0xaa00 / *(int *)(iVar1 + 0x48) & 0xffff;
    if (uVar6 <= uVar5) {
      uVar5 = uVar6;
    }
    func_0x0c597708(iVar1,uVar5);
    func_0x0c596c28(iVar1);
  }
  func_0x0c597290(iVar1,7,0);
  uVar2 = func_0x0c597170(iVar7);
  func_0x0c595c20(uVar2,*(undefined4 *)(param_2 + 0x14));
  func_0x0c596288(uVar2,0xc6,0);
  func_0x0c596ca0(uVar2,3);
  func_0x0c5966a0(uVar2,0xffffff,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c596ac8(uVar2,iVar1,0x14,0x10,0);
  return;
}


