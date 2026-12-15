// bes_nand_bread_2 @ 0xc666570  (thumb)

undefined4 bes_nand_bread_2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_0c66644c();
  if (((param_1 != 0) && (iVar1 != 0)) && (iVar2 = func_0x0c597140(param_1,0x2cc5a294), iVar2 == 0))
  {
    uVar3 = FUN_0c1ff808(param_2,0x2cc5a2a4);
    iVar2 = FUN_0c200264();
    if ((iVar2 != 0) && (iVar2 = FUN_0c200248(uVar3), iVar2 != 0)) {
      iVar2 = 1;
    }
    (**(code **)(iVar1 + 0x28))(iVar2);
    return 1;
  }
  return 0;
}


