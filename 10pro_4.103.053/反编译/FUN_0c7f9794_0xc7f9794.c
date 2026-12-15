// FUN_0c7f9794 @ 0xc7f9794  (thumb)

void FUN_0c7f9794(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [4];
  undefined2 uStack_28;
  ushort uStack_26;
  
  FUN_0ca4ef40(6,0,0x2cca8760,0x2cc85440,0x2cde9f10);
  iVar4 = iRam20113e74;
  *(undefined1 *)(iRam20113e74 + 0x30) = 1;
  uVar3 = func_0x0c5965a8(param_1);
  *(undefined4 *)(iVar4 + 0x18) = uVar3;
  iVar4 = func_0x0c596000(0x2cca8794,auStack_2c);
  if (iVar4 != 1) {
    FUN_0ca4ef40(3,0,0x2cca87bc,0x2cc85440,0x2cde9f10,0x2cca8794);
    return;
  }
  func_0x0c5963e8(*(undefined4 *)(iRam20113e74 + 0x18),0x2cca8794);
  func_0x0c596248(*(undefined4 *)(iRam20113e74 + 0x18),uStack_28,uStack_26);
  if (uStack_26 != 0) {
    func_0x0c597708(*(undefined4 *)(iRam20113e74 + 0x18),0x5000 / uStack_26);
  }
  func_0x0c597290(*(undefined4 *)(iRam20113e74 + 0x18),2,0,8);
  iVar4 = iRam20113e74;
  uVar3 = func_0x0c597170(param_1);
  iVar2 = iRam20113e74;
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  uVar5 = *(undefined4 *)(iVar2 + 0x1c);
  uVar3 = FUN_0ca41974(0x2cca87e0);
  func_0x0c595c20(uVar5,uVar3);
  func_0x0c5966a0(*(undefined4 *)(iRam20113e74 + 0x1c),0xffffff,0);
  FUN_0c909364(*(undefined4 *)(iRam20113e74 + 0x1c),0x20119f74,0xff,0);
  func_0x0c596248(*(undefined4 *)(iRam20113e74 + 0x1c),0x172,0x200007d1);
  func_0x0c5966a0(*(undefined4 *)(iRam20113e74 + 0x1c),0xffffff,0);
  func_0x0c596730(*(undefined4 *)(iRam20113e74 + 0x1c),0x50,0);
  func_0x0c596ca0(*(undefined4 *)(iRam20113e74 + 0x1c),0);
  func_0x0c5974f0(*(undefined4 *)(iRam20113e74 + 0x1c));
  iVar4 = func_0x0c596fa0(*(undefined4 *)(iRam20113e74 + 0x1c));
  FUN_0ca4ef40(6,0,0x2cca87fc,0x2cc85440,0x2cde9f10,iVar4);
  if (iVar4 - 0x59U < 0x2e) {
    func_0x0c597290(*(undefined4 *)(iRam20113e74 + 0x1c),2,0,0x78);
  }
  else if (iVar4 < 0x88) {
    func_0x0c597290(*(undefined4 *)(iRam20113e74 + 0x1c),2,0,0xa4);
  }
  else {
    func_0x0c596ac8(*(undefined4 *)(iRam20113e74 + 0x1c),*(undefined4 *)(iRam20113e74 + 0x18),0xe,0,
                    0);
  }
  func_0x0c595b38(*(undefined4 *)(iRam20113e74 + 0x1c),2,0);
  iVar4 = iRam20113e74;
  uVar3 = func_0x0c596e88(param_1);
  iVar2 = iRam20113e74;
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  uVar5 = *(undefined4 *)(iVar2 + 0x20);
  uVar3 = FUN_0ca41974(0x2cca8814);
  func_0x0c596f80(uVar5,uVar3);
  func_0x0c596f60(*(undefined4 *)(iRam20113e74 + 0x20),0);
  func_0x0c596f60(*(undefined4 *)(iRam20113e74 + 0x20),0,0x20);
  iVar4 = iRam20113e74;
  cVar1 = cRam20113e58;
  *(undefined4 *)(iRam20113e74 + 0x28) = 0x20113e5c;
  *(undefined4 *)(iVar4 + 0x2c) = 0x20113e68;
  if (cVar1 == '\0') {
    cRam20113e58 = '\x01';
    func_0x0c5960a0();
    func_0x0c597358(*(undefined4 *)(iRam20113e74 + 0x28),0x7fff);
    func_0x0c596de0(*(undefined4 *)(iRam20113e74 + 0x28),0xffffff);
    func_0x0c597088(*(undefined4 *)(iRam20113e74 + 0x28),0x33);
    func_0x0c595e90(*(undefined4 *)(iRam20113e74 + 0x28),0xfffffffb);
    func_0x0c596448(*(undefined4 *)(iRam20113e74 + 0x28),0xfffffffb);
    func_0x0c5970a0(*(undefined4 *)(iRam20113e74 + 0x28),0xfffffffb);
    func_0x0c596990(*(undefined4 *)(iRam20113e74 + 0x28),0xfffffffb);
    func_0x0c597218(*(undefined4 *)(iRam20113e74 + 0x28),0);
    func_0x0c5960a0(*(undefined4 *)(iRam20113e74 + 0x2c));
    func_0x0c596de0(*(undefined4 *)(iRam20113e74 + 0x2c),0xd84ff);
    func_0x0c597088(*(undefined4 *)(iRam20113e74 + 0x2c),0x4c);
    func_0x0c597218(*(undefined4 *)(iRam20113e74 + 0x2c),0);
    func_0x0c596fc0(*(undefined4 *)(iRam20113e74 + 0x2c),0xd84ff);
    iVar4 = iRam20113e74;
  }
  uVar3 = *(undefined4 *)(iVar4 + 0x20);
  func_0x0c5966a0(uVar3,0xffffff,0);
  FUN_0c909364(uVar3,0x2011a0c4,0x99,0);
  func_0x0c596930(*(undefined4 *)(iRam20113e74 + 0x20),*(undefined4 *)(iRam20113e74 + 0x28),0x20000)
  ;
  func_0x0c596930(*(undefined4 *)(iRam20113e74 + 0x20),*(undefined4 *)(iRam20113e74 + 0x2c),0x20001)
  ;
  func_0x0c596ac8(*(undefined4 *)(iRam20113e74 + 0x20),*(undefined4 *)(iRam20113e74 + 0x1c),0xe,0,
                  0x18);
  func_0x0c595e50(*(undefined4 *)(iRam20113e74 + 0x20),&UNK_0c7f9c0d,7,0);
  iVar4 = iRam20113e74;
  uVar3 = func_0x0c5965a8(param_1);
  iVar2 = iRam20113e74;
  *(undefined4 *)(iVar4 + 0x24) = uVar3;
  FUN_0c7f9714(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x20),0x39,0x2cca882c,0xc7f96d9
              );
  func_0x0c597290(*(undefined4 *)(iRam20113e74 + 0x24),5,0,0xfffffff8);
  func_0x0c595d88(param_1,3,0);
  return;
}


