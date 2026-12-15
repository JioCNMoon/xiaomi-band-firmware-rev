// FUN_0c830192 @ 0xc830192  (thumb)

void FUN_0c830192(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_20;
  
  func_0x0c5975c0(param_1,param_3);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  if (*param_2 == '\0') {
    iVar1 = FUN_0c82fb94(param_1,*(int *)(*(int *)(param_2 + 0xc) + 4) == iRam200ea000,0xee);
    func_0x0c5975c0(iVar1,0x14,0);
    func_0x0c595bc8(iVar1,0x14,0);
    func_0x0c596568(iVar1,0x16,0);
    func_0x0c595d88(iVar1,0x16,0);
    *(char **)(iVar1 + 0x18) = param_2 + 0xc;
    func_0x0c595e50(iVar1,0xc82f9dd,4,0);
  }
  else {
    iVar2 = func_0x0c597170(param_1);
    func_0x0c596670(iVar2,0x25);
    func_0x0c596288(iVar2,0x20000050,0);
    iVar1 = FUN_0c909348(0x20119f5c);
    iVar1 = (0x25 - *(int *)(iVar1 + 0xc)) / 2;
    func_0x0c596568(iVar2,iVar1,0);
    func_0x0c595d88(iVar2,iVar1,0);
    func_0x0c596ca0(iVar2,3);
    func_0x0c595c20(iVar2,*(undefined4 *)(param_2 + 4));
    uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
    func_0x0c5966a0(iVar2,uStack_20,0);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c597290(iVar2,2,0,(uint)(*param_2 == '\x02') << 4);
    iVar1 = FUN_0c82fb94(param_1,*(int *)(*(int *)(param_2 + 0xc) + 4) == iRam200ea000,0xee);
    func_0x0c5975c0(iVar1,0x14,0);
    func_0x0c595bc8(iVar1,0x14,0);
    func_0x0c596568(iVar1,0x16,0);
    func_0x0c595d88(iVar1,0x16,0);
    *(char **)(iVar1 + 0x18) = param_2 + 0xc;
    func_0x0c595e50(iVar1,0xc82f9dd,4,0);
    if (iVar2 != 0) {
      func_0x0c596ac8(iVar1,iVar2,0xe,0,0);
      goto LAB_0c830228;
    }
  }
  func_0x0c597290(iVar1,2,0);
LAB_0c830228:
  iVar2 = func_0x0c5965a8(iVar1);
  func_0x0c596248(iVar2,0x120,0x94);
  func_0x0c596cf0(iVar2,0x4000);
  func_0x0c5963e8(iVar2,*(undefined4 *)(param_2 + 0x18));
  if ((*(int *)(iVar2 + 0x48) != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
    func_0x0c596f88(iVar2,1);
    uVar5 = 0x12000 / *(int *)(iVar2 + 0x44) & 0xffff;
    uVar6 = 0x9400 / *(int *)(iVar2 + 0x48) & 0xffff;
    if (uVar6 <= uVar5) {
      uVar5 = uVar6;
    }
    func_0x0c597708(iVar2,uVar5);
    func_0x0c596c28(iVar2);
  }
  func_0x0c597290(iVar2,2,0);
  uVar3 = func_0x0c597170(iVar1);
  func_0x0c595c20(uVar3,*(undefined4 *)(param_2 + 0x14));
  func_0x0c596288(uVar3,0x20000050,0);
  func_0x0c596ca0(uVar3,3);
  func_0x0c5966a0(uVar3,0xffffff,0);
  uVar4 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar4,0);
  func_0x0c596ac8(uVar3,iVar2,0xe,0,4);
  return;
}


