// reg_total_num @ 0xc634e9c  (FUN_0c3a2658)

undefined4 reg_total_num(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c2ef1a8();
  if (iVar1 == 0) {
    func_0x0c12ab30(0x2cc0b160);
  }
  else {
    func_0x0c12ab30(0x2cc0b178);
    iRam20125664 = func_0x0c2ef3e8(iVar1,0x2cd48914);
    if (iRam20125664 != 0) {
      func_0x0c12ab30(0x2cc0b1a8);
      uVar2 = func_0x0c2ef4f4(iVar1);
      func_0x0c12a810(0x2cc0b1c4,uVar2);
      func_0x0c135c14(10);
      iVar3 = func_0x0c2ef450(iVar1,iRam20125664);
      if (iVar3 == 0) {
        func_0x0c12ab30(0x2cc0b1d8);
      }
      else {
        func_0x0c12ab30(0x2cc0b1f4);
      }
      func_0x0c2ef24c(iVar1);
      func_0x0c12ab30(0x2cc0b210);
      return 0;
    }
    func_0x0c2ef24c(iVar1);
    func_0x0c12ab30(0x2cc0b190);
  }
  return 0xffffffff;
}


