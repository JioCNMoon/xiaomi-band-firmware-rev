// bes_nand_bread @ 0xc666571  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bes_nand_bread(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = func_0x0c66644c();
  if (((param_1 == 0) || (iVar1 == 0)) ||
     (iVar2 = func_0x0c597140(param_1,_DAT_0c6665bc), iVar2 != 0)) {
    return 0;
  }
  uVar3 = func_0x0c1ff808(param_2,_DAT_0c6665c0);
  iVar2 = func_0x0c200264();
  bVar4 = false;
  if (iVar2 != 0) {
    iVar2 = func_0x0c200248(uVar3);
    bVar4 = iVar2 != 0;
  }
  (**(code **)(iVar1 + 0x28))(bVar4);
  return 1;
}


