// FUN_0c6f7e90 @ 0xc6f7e90  (thumb)

undefined4 FUN_0c6f7e90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_78;
  undefined1 auStack_68 [4];
  ushort uStack_64;
  
  FUN_0ca4ef40(6,0,0x2cc77cb4,0x2cc0608c,0x2cdd51e0);
  uVar1 = func_0x0c596010(param_1);
  func_0x0c597388();
  func_0x0c597110(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c595d88(uVar1,0x14,0);
  func_0x0c596f60(uVar1,0xff,0);
  uStack_78 = CONCAT13(uStack_78._3_1_,0x1f0000);
  uStack_78 = CONCAT22(uStack_78._2_2_,0x1f1f);
  func_0x0c5964d0(uVar1,uStack_78,0);
  func_0x0c596248(uVar1,0x140,0x200007d1);
  func_0x0c597238(uVar1,0x20,0);
  func_0x0c5964b8(uVar1,4);
  iVar2 = func_0x0c5965a8(uVar1);
  func_0x0c596f88(iVar2,1);
  uVar9 = *(undefined4 *)(param_2 + 0x24);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50e4);
  }
  else {
    func_0x0c5963e8(iVar2,uVar9);
    func_0x0c596000(uVar9,auStack_68);
    if (uStack_64 == 0) {
      uVar6 = 0x100;
    }
    else {
      uVar6 = 0x4800 / uStack_64;
    }
    func_0x0c597708(iVar2,uVar6);
    func_0x0c596248(iVar2,0x48);
  }
  func_0x0c597238(iVar2,0x10,0);
  func_0x0c597290(iVar2,1,0x10,0x14);
  uVar9 = FUN_0c89d658(uVar1);
  func_0x0c597290(uVar9,1,100,0x10);
  func_0x0c596248(uVar9,0xcc,0x2a);
  func_0x0c596ca0(uVar9,1);
  FUN_0c909364(uVar9,0x20119f74,0xff,0);
  func_0x0c5966a0(uVar9,0xffffff,0);
  if (*(int *)(param_2 + 0x10) == 0) {
    func_0x0c596cf0(uVar9,1);
  }
  else {
    func_0x0c595c20(uVar9);
  }
  uVar3 = FUN_0c89d658(uVar1);
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar7 = 0x10;
  }
  else {
    uVar7 = 0x3c;
  }
  func_0x0c597290(uVar3,1,100,uVar7);
  func_0x0c596248(uVar3,0xcc,0x2a);
  func_0x0c596ca0(uVar3,1);
  func_0x0c596180(uVar3,1);
  FUN_0c909364(uVar3,0x20119f5c,0xff,0);
  func_0x0c5966a0(uVar3,0x999999,0);
  iVar2 = *(int *)(param_2 + 0x14);
  if ((iVar2 == 0) && (iVar2 = *(int *)(param_2 + 0xc), iVar2 == 0)) {
    iVar2 = 0x2ccef414;
  }
  func_0x0c595c20(uVar3,iVar2);
  uVar7 = FUN_0c89d658(uVar1);
  func_0x0c5964c0(uVar7,0x120);
  func_0x0c597290(uVar7,1,0x10,0x70);
  func_0x0c596ca0(uVar7,1);
  uVar4 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar7,uVar4,0);
  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 == 0) {
    iVar8 = *(int *)(param_2 + 0x18);
    iVar5 = FUN_0c909348(0x20119ec0);
    if (iVar8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd5204,0x2cc12864);
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + 0xc);
      }
    }
    else {
      iVar2 = FUN_0c7003a8(iVar8,iVar5,0x120);
    }
    *(int *)(param_2 + 0x38) = iVar2;
  }
  iVar5 = FUN_0c909348(0x20119ecc);
  if (*(int *)(iVar5 + 0xc) < iVar2) {
    iVar2 = FUN_0c909348(0x20119ecc);
    func_0x0c596670(uVar7,*(int *)(iVar2 + 0xc) << 1);
  }
  else {
    iVar2 = FUN_0c909348(0x20119ecc);
    func_0x0c596670(uVar7,*(undefined4 *)(iVar2 + 0xc));
  }
  func_0x0c595c20(uVar7,*(undefined4 *)(param_2 + 0x18));
  uVar4 = FUN_0c89d658(uVar1);
  FUN_0c5f3980(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),auStack_68,0x40);
  func_0x0c595c20(uVar4,auStack_68);
  func_0x0c596ac8(uVar4,uVar7,0xd,0,6);
  FUN_0c909364(uVar4,0x20119f5c,0xff,0);
  func_0x0c5966a0(uVar4,0x999999,0);
  iVar2 = func_0x0c596490(uVar9,1);
  if (iVar2 == 0) {
    FUN_0c89d674(uVar9);
  }
  FUN_0c89d674(uVar3);
  FUN_0c89d674(uVar7);
  FUN_0c89d674(uVar4);
  return uVar1;
}


