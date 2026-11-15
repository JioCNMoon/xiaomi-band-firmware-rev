//  @ 0xc218c40  (thumb)

void FUN_0c218c40(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((iRam200cae3c == 0) || (*(short *)(iRam200cae3c + 8) == 0)) {
    func_0x0c06b0e8(3,0x2c69a213,0x2c69a05d,0x2c69bf7f);
  }
  else {
    uVar3 = *(undefined4 *)(iRam200cae38 + 0x10);
    func_0x0c1c2cf2();
    uVar1 = func_0x0c3bdbdc(param_1);
    uVar3 = func_0x0c4340b0(uVar1,uVar3,0);
    uVar2 = func_0x0c3b4534(3,&UNK_0c29713f,uVar3,0);
    func_0x0c1c1158(uVar3,&UNK_0c435cdd,0x23,uVar2);
    func_0x0c1f01a2(uVar3,0xffffffff);
    func_0x0c1baf58(uVar1,0x150,0x1e0);
    func_0x0c1bea14(uVar1,0xc);
    func_0x0c1c2eea(uVar1,0x44,0);
    func_0x0c1c2efa(uVar1,0x80,0);
    func_0x0c3bdbf8(uVar1,0x200a3750);
    func_0x0c3c1f72(uVar1,0);
    func_0x0c3c1ff2(uVar1);
    uRam200cae34 = uVar1;
  }
  return;
}


