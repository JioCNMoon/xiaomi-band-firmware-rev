// FUN_0c3fcc20 @ 0xc3fcc20  (FUN_0c3a2658)

void FUN_0c3fcc20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c31ae94(0x2cb87134,0);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || (iVar1 == 2)) {
      func_0x0c130d20(6,0x2cb871bc,0x2cb86d14,0x2cd192c0);
      iVar2 = func_0x0c21bd2c(0x2010c638);
      if (iVar2 != 0) {
        func_0x0c2239dc(0x2010c638);
      }
      func_0x0c130d20(6,0x2cb871e0,0x2cb86d3c,0x2cd19464);
      if (iRam2010c6c4 == 0) {
        FUN_unresolved();
      }
    }
    else if (iVar1 == 1) {
      func_0x0c130d20(6,0x2cb871f4,0x2cb86d14,0x2cd192c0);
      func_0x0c130d20(6,0x2cb8721c,0x2cb86d14,0x2cd1930c);
      if (iRam2010c6c4 != 0) {
        func_0x0c9e5108();
        iRam2010c6c4 = 0;
      }
      if (iRam2010c6d8 != 0) {
        func_0x0c9b2acc();
        iRam2010c6d8 = 0;
      }
      func_0x0c130d20(6,0x2cb8719c,0x2cb87154,0x2cd193f4);
      if (iRam2010c6d4 != 0) {
        func_0x0c4c8c08();
        iRam2010c6d4 = 0;
      }
    }
    else {
      iVar2 = func_0x0c21bd2c(0x2010c638);
      if (iVar2 == 0) {
        func_0x0c21bd0c(uRam20125700);
        func_0x0c223b84(0x2010c638,&UNK_0c4bcd59,1000,0,0);
      }
    }
    func_0x0c130d20(6,0x2cb87238,0x2cb86d14,0x2cd192c0,iVar1);
  }
  return;
}


