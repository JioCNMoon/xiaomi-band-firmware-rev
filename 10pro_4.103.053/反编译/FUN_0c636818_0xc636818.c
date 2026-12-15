// FUN_0c636818 @ 0xc636818  (thumb)

void FUN_0c636818(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_24;
  char acStack_20 [8];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8a44);
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8a44);
    return;
  }
  FUN_0c9005fc(acStack_20,10);
  uVar2 = FUN_0c89bdac(param_2,0);
  func_0x0c596248(uVar2,0x140,0x50);
  if (acStack_20[0] == '\x01') {
    uVar5 = 0x2cc50af8;
  }
  else {
    uVar5 = 0x2cc45054;
  }
  FUN_0c89bdd0(uVar2,uVar5);
  uVar5 = FUN_0c909348(0x2011a178);
  FUN_0c89c2a4(uVar2,uVar5);
  func_0x0c597290(uVar2,9,0);
  func_0x0c597290(uVar2,2,0,0x48);
  uVar2 = func_0x0c597170(param_2);
  uRam20106748 = uVar2;
  uVar5 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar2,uVar5,0);
  func_0x0c597290(uVar2,9,0);
  iVar3 = FUN_0c637950();
  if (iVar3 == 0) {
    uVar5 = FUN_0ca41974(0x2cc50b1c);
    func_0x0c595c20(uVar2,uVar5);
  }
  else {
    uVar5 = FUN_0ca41974(0x2cc50b00);
    func_0x0c595c20(uVar2,uVar5);
  }
  func_0x0c597290(uVar2,2,0,0xa0);
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0x144,0x60);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c597290(uVar2,2,0,0xea);
  uVar5 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar5,0x20119f80,0xff,0);
  func_0x0c597290(uVar5,9,0);
  uVar4 = FUN_0ca41990(0x2cc50b58,0x2cc50b40,*(undefined4 *)(iVar1 + 0x114));
  func_0x0c5973b8(uVar5,uVar4,*(undefined4 *)(iVar1 + 0x114));
  func_0x0c595e50(uVar2,&UNK_0c636b49,7,0);
  uVar2 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar2,0x144,0x60);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c597290(uVar2,2,0,0x152);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x1a0000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x1a1a);
  func_0x0c5964d0(uVar2,uStack_24,0);
  uVar5 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar5,0x20119f80,0xff,0);
  func_0x0c597290(uVar5,9,0);
  uVar4 = FUN_0ca41974(0x2cc50a7c);
  func_0x0c595c20(uVar5,uVar4);
  func_0x0c595e50(uVar2,&UNK_0c636b49,7,1);
  if (iRam200d9b68 == 0) {
    iRam200d9b68 = func_0x0c596ed8(&UNK_0c637145,60000,0);
    func_0x0c595e68(iRam200d9b68,0);
  }
  else {
    func_0x0c596470(iRam200d9b68);
    func_0x0c596148(iRam200d9b68);
  }
  func_0x0c597040(iRam200d9b68,1);
  FUN_0ca4ef40(6,0,0x2cc4fb40,0x2cc4e0d8);
  return;
}


