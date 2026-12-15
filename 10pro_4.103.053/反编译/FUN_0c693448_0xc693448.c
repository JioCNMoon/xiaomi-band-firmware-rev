// FUN_0c693448 @ 0xc693448  (thumb)

void FUN_0c693448(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_68;
  undefined1 auStack_60 [64];
  
  if ((param_3 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc63140,0x2cc61a9c,0x2cdce7a8);
    return;
  }
  func_0x0c595d88(param_2,4,0);
  iVar1 = func_0x0c5965a8(param_2);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c5963e8(iVar1,0x2cc63160);
  func_0x0c597290(iVar1,2,0,0x18);
  iVar1 = func_0x0c595bb0(param_2);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c596248(iVar1,0x144,0x200007d1);
  func_0x0c596f60(iVar1,0);
  func_0x0c597288(iVar1,0);
  func_0x0c597238(iVar1,0);
  func_0x0c5975c0(iVar1,0);
  func_0x0c595bc8(iVar1,0);
  func_0x0c596568(iVar1,0);
  func_0x0c595d88(iVar1,0);
  iVar2 = func_0x0c597170(iVar1);
  if (iVar2 == 0) goto LAB_0c6935f0;
  uVar3 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(iVar2,uVar3,0);
  func_0x0c596288(iVar2,0x144,0);
  func_0x0c596ca0(iVar2,0);
  func_0x0c597290(iVar2,2,0);
  func_0x0c595b38(iVar2,1,0);
  iVar4 = func_0x0c597170(iVar1);
  if (iVar4 == 0) goto LAB_0c6935f0;
  uVar3 = FUN_0c909348(0x2011a148);
  func_0x0c595d58(iVar4,uVar3,0);
  func_0x0c5966a0(iVar4,0xff4074,0);
  func_0x0c596248(iVar4,0x144,0x4a);
  iVar5 = *(int *)(param_3 + 0x10);
  if (iVar5 == 1) {
    uVar3 = FUN_0ca41974(0x2cc63190);
    func_0x0c595c20(iVar4,uVar3);
  }
  else if (iVar5 == 2) {
    uVar3 = FUN_0ca41974(0x2cc6319c);
    func_0x0c595c20(iVar4,uVar3);
  }
  else if (2 < iVar5) {
    iVar5 = FUN_0ca41990(0x2cc631c4,0x2cc631b4);
    if (iVar5 == 0) goto LAB_0c6935f0;
    func_0x0c5973b8(iVar4,iVar5,*(undefined4 *)(param_3 + 0x10));
  }
  func_0x0c595b38(iVar4,2,0);
  iVar5 = func_0x0c597170(iVar1);
  if (iVar5 == 0) goto LAB_0c6935f0;
  uVar3 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(iVar5,uVar3,0);
  func_0x0c596248(iVar5,0x144,0x200007d1);
  func_0x0c596ca0(iVar5,0);
  iVar6 = *(int *)(param_3 + 4);
  if (iVar6 == 1) {
    uVar3 = FUN_0ca41974(0x2cc631d4);
    func_0x0c595c20(iVar2,uVar3);
    uVar3 = 0x2cc631ec;
LAB_0c693746:
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c5973b8(iVar5,uVar3,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x18));
  }
  else {
    if (iVar6 == 2) {
      uVar3 = FUN_0ca41974(0x2cc63204);
      func_0x0c595c20(iVar2,uVar3);
      uVar3 = 0x2cc63218;
      goto LAB_0c693746;
    }
    if (iVar6 == 3) {
      uVar3 = FUN_0ca41974(0x2cc6322c);
      func_0x0c595c20(iVar2,uVar3);
      uVar3 = 0x2cc63240;
      goto LAB_0c693746;
    }
  }
  func_0x0c596ac8(iVar4,iVar2,0xe,0,8);
  func_0x0c596ac8(iVar5,iVar4,0xe,0,8);
  func_0x0c595b38(iVar5,1,0);
LAB_0c6935f0:
  func_0x0c596cf0(iVar1,2);
  func_0x0c595e50(iVar1,0xc693425,7,0);
  func_0x0c597290(iVar1,2,0,0x80);
  iVar2 = func_0x0c597170(param_2);
  if (iVar2 != 0) {
    func_0x0c5964c0(iVar2,0x144);
    func_0x0c596ca0(iVar2,3);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar2,uVar3,0);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x990000);
    uStack_68 = CONCAT22(uStack_68._2_2_,0x9999);
    func_0x0c5966a0(iVar2,uStack_68,0);
    func_0x0c595b38(iVar2,2,0);
    func_0x0c596e18(auStack_60,0,0x40);
    FUN_0c65e898(uRam20108700,uRam20108704,auStack_60,0x40);
    func_0x0c595c20(iVar2,auStack_60);
    func_0x0c596ac8(iVar2,iVar1,0xe,0,0x10);
    iVar1 = FUN_0c8753e0(param_2);
    if (iVar1 != 0) {
      uVar3 = FUN_0ca41974(0x2cc63258);
      FUN_0c8755f8(iVar1,uVar3);
      func_0x0c5964d0(iVar1,0xffffff,0);
      func_0x0c596f60(iVar1,0x19,0);
      uVar3 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(iVar1,uVar3,0);
      func_0x0c596248(iVar1,0x148,0x58);
      func_0x0c596ac8(iVar1,iVar2,0xe,0,0x18);
      func_0x0c595e50(iVar1,0xc6933f9,7,0);
    }
  }
  return;
}


