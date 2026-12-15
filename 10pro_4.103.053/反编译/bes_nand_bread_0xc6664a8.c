// bes_nand_bread @ 0xc6664a8  (thumb)

undefined4 bes_nand_bread(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_94 [37];
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c66644c(), iVar1 != 0)) {
    iVar2 = func_0x0c597140(param_1,0x2cc44640);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc5a278,0x2cc57734,0x2cdcc0dc,param_1);
      func_0x0c596e18(auStack_94,0,0x7c);
      (**(code **)(iVar1 + 0x4c))(auStack_94);
      uVar3 = FUN_0c20010c();
      uVar4 = FUN_0ca9d318(uStack_6f);
      FUN_0c1ffaf8(uVar4,uVar3,0x2cc44650);
      uVar4 = FUN_0ca9d318(uStack_6e);
      FUN_0c1ffaf8(uVar4,uVar3,0x2cc4465c);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,0x2cc5a294);
    if (iVar2 == 0) {
      uVar3 = FUN_0c20010c();
      uVar4 = (**(code **)(iVar1 + 0x20))();
      FUN_0c1ffa50(uVar3,0x2cc5a2a4,uVar4);
      return uVar3;
    }
  }
  return 0;
}


