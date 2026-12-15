// FUN_0c76320c @ 0xc76320c  (thumb)

void FUN_0c76320c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack_50;
  undefined1 auStack_48 [31];
  undefined1 uStack_29;
  
  uVar2 = func_0x0c5975d8(0x2010df20);
  if (iRam2010e00c != 0) {
    func_0x0c597748(iRam2010e00c);
    iRam2010e00c = 0;
  }
  func_0x0c5972e8(uRam2010e010);
  func_0x0c596798(uRam2010e010,0x2cc8abc4,0);
  uVar3 = FUN_0c89e6c8(uRam2010e010);
  func_0x0c596248(uVar3,0x150,0x1e0);
  func_0x0c596f60(uVar3,0);
  uVar1 = uRam2010e014;
  uVar4 = FUN_0ca41974(0x2cc8abec);
  iRam2010e00c = FUN_0c5f96d8(uVar1,uVar4,2,0,0);
  func_0x0c597290(iRam2010e00c,1,0,0);
  func_0x0c596f60(iRam2010e00c,0,0);
  func_0x0c5964b8(iRam2010e00c,2);
  uStack_50 = uStack_50 & 0xff000000;
  FUN_0c5f9860(iRam2010e00c,uStack_50);
  FUN_0c763a4c(uVar3,0x2010df20,uVar2);
  func_0x0c596e18(auStack_48,0,0x20);
  FUN_0c9081b0(auStack_48);
  uStack_29 = 0;
  uVar2 = func_0x0c597170(uVar3);
  func_0x0c5964c0(uVar2,0x144);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5966a0(uVar2,0x1f1f1f,0);
  func_0x0c595c20(uVar2,param_1);
  iVar5 = func_0x0c597140(auStack_48,0x2cc1869c);
  if (((iVar5 == 0) || (iVar5 = func_0x0c597140(auStack_48,0x2cc44124), iVar5 == 0)) ||
     (iVar5 = func_0x0c597140(auStack_48,0x2cc4411c), iVar5 == 0)) {
    FUN_0c909364(uVar2,0x20119f8c,0xff,0);
  }
  else {
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
  }
  func_0x0c597290(uVar2,2,0,300);
  uVar2 = func_0x0c5965a8(uRam2010e010);
  func_0x0c597388();
  func_0x0c596f60(uVar2,0);
  func_0x0c5963e8(uVar2,0x2cc8ac04);
  func_0x0c597290(uVar2,5,0,0x14);
  func_0x0c596cf0(uVar2,2);
  func_0x0c595e50(uVar2,0xc762779,7,0);
  if (cRam2010dff8 != '\0') {
    return;
  }
  uVar2 = func_0x0c595bb0(uRam2010e010);
  func_0x0c596248(uVar2,0xb4,0x46);
  func_0x0c596f60(uVar2,0,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596cf0(uVar2,2);
  func_0x0c595e50(uVar2,0xc762e91,4,0);
  func_0x0c597290(uVar2,2,0,0);
  return;
}


