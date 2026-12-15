// FUN_0c6873ec @ 0xc6873ec  (thumb)

void FUN_0c6873ec(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c68919c();
  iVar2 = FUN_0c6891b4();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60cc4,0x2cc606bc,0x2cdcdfd4);
  }
  else {
    if (iRam201081bc != 0) {
      func_0x0c597748();
      iRam201081bc = 0;
    }
    uVar3 = FUN_0ca41974(0x2cc60cf4);
    iVar2 = FUN_0c65e848(iVar2,uVar1,0xc68737d,0xc6873b9,uVar3);
    if (iVar2 != 0) {
      iRam201081bc = iVar2;
      (*(code *)0x2c6c0d)(iVar2,0xc68739d,0x27,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc60d08,0x2cc606bc,0x2cdcdfd4);
  }
  return;
}


