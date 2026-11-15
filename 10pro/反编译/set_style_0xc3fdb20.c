// set_style @ 0xc3fdb20  (FUN_0c3a2658)

bool set_style(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(iRam200eb658 + 4))(param_1 & 0xffff);
  if (iVar2 == 0) {
    func_0x0c130d20(3,0x2cb877fc,0x2cb877e8,0x2cd197e0,param_1);
  }
  else {
    iVar2 = func_0x0c9a98b4(iVar2,1);
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cb8781c,0x2cb877e8,0x2cd197e0,param_1);
    }
    else {
      iVar3 = func_0x0c4c9518(0x2010c9b8,iVar2);
      if (iVar3 != 0) {
        func_0x0c130d20(6,0x2cb87864,0x2cb877e8,0x2cd197e0,param_1,iVar2);
        cVar1 = func_0x0c4c85b0(iVar2);
        iVar3 = func_0x0c31ad64(0x2cb8787c,iVar2);
        func_0x0c130bd8(0x2010c9b8,iVar2,cVar1 + '\x01');
        return iVar3 == 0;
      }
      func_0x0c130d20(6,0x2cb87844,0x2cb877e8,0x2cd197e0,iVar2);
    }
  }
  return false;
}


