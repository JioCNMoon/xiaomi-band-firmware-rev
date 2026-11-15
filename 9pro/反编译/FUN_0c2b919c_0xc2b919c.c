//  @ 0xc2b919c  (thumb)

void FUN_0c2b919c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  undefined1 auStack_3c [32];
  
  func_0x0c06b0e8(6,0x2c6d654b,0x2c6c1982,0x2c6d7345);
  iVar1 = FUN_0c2b737c(param_2);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c6d5d9f,0x2c6c1982,0x2c6d7334);
  }
  else {
    func_0x0c1c2efa(iVar1,4,0);
    uVar2 = func_0x0c1deba0(iVar1);
    func_0x0c1e17d8(uVar2,0x2c6d6564);
    func_0x0c1bafe2(uVar2,2,0,0x18);
    uVar2 = FUN_0c2b732c(iVar1);
    func_0x0c1baf58(uVar2,0x130,0x27d1);
    func_0x0c1c96c0(uVar2,1);
    func_0x0c1c96dc(uVar2,0,2);
    func_0x0c1bafe2(uVar2,2,0,0x88);
    uVar3 = func_0x0c1debbc(uVar2);
    uStack_40 = 0;
    func_0x0c4349c0(auStack_3c,0,0x1c);
    uVar4 = FUN_0c2b48a4(&uStack_40,0x20);
    func_0x0c1e3e08(uVar3,uVar4);
    uVar4 = func_0x0c2f3b20(0x200cba94);
    func_0x0c1c305a(uVar3,uVar4,0);
    uVar2 = func_0x0c1debbc(uVar2);
    uVar3 = func_0x0c0645e0(0x2c6d658d);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1b913a(uVar2,0x130);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar2,uVar3,0);
    uVar2 = FUN_0c2b732c(iVar1);
    func_0x0c1baf58(uVar2,0x27d1);
    func_0x0c434f40(uVar2,8);
    func_0x0c1c96c0(uVar2,1);
    func_0x0c1c96dc(uVar2,0,2);
    func_0x0c1bafe2(uVar2,2,0,0x173);
    uVar3 = func_0x0c0645e0(0x2c6d65a4);
    uVar3 = FUN_0c2b754c(uVar2,0xff6a5dff,uVar3);
    func_0x0c1c1158(uVar3,&UNK_0c3373ad,7,param_2);
    uVar3 = func_0x0c0645e0(0x2c6d65b5);
    uVar3 = FUN_0c2b754c(uVar2,0xff6a5dff,uVar3);
    func_0x0c1c1158(uVar3,&UNK_0c33745d,7,param_2);
    uVar3 = func_0x0c1c13ec();
    uVar4 = func_0x0c0645e0(0x2c6d65c8);
    uVar2 = FUN_0c2b754c(uVar2,uVar3,uVar4);
    func_0x0c1c1158(uVar2,&UNK_0c333d73,7,0);
  }
  return;
}


