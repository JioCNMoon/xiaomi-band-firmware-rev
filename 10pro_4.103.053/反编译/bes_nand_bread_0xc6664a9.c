// bes_nand_bread @ 0xc6664a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bread(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_94 [37];
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  
  if ((param_1 != 0) && (iVar1 = func_0x0c66644c(), iVar1 != 0)) {
    iVar2 = func_0x0c597140(param_1,_DAT_0c666550);
    if (iVar2 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c666560,_DAT_0c66655c,_DAT_0c666558,param_1);
      func_0x0c596e18(auStack_94,0,0x7c);
      (**(code **)(iVar1 + 0x4c))(auStack_94);
      uVar3 = func_0x0c20010c();
      uVar4 = func_0x0ca9d318(uStack_6f);
      func_0x0c1ffaf8(uVar4,uVar3,_DAT_0c666564);
      uVar4 = func_0x0ca9d318(uStack_6e);
      func_0x0c1ffaf8(uVar4,uVar3,_DAT_0c666568);
      return uVar3;
    }
    iVar2 = func_0x0c597140(param_1,_DAT_0c666554);
    if (iVar2 == 0) {
      uVar3 = func_0x0c20010c();
      uVar4 = (**(code **)(iVar1 + 0x20))();
      func_0x0c1ffa50(uVar3,_DAT_0c66656c,uVar4);
      return uVar3;
    }
  }
  return 0;
}


