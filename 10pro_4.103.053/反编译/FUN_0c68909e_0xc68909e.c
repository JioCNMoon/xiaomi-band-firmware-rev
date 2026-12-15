// FUN_0c68909e @ 0xc68909e  (thumb)

void FUN_0c68909e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_0c895cec(uRam201081cc);
  FUN_0c895248(uRam201081cc);
  FUN_0c688c48();
  FUN_0c897cbc(uRam201081cc,uVar3,0);
  if (iRam201081bc == 0) {
    return;
  }
  uVar3 = FUN_0c68919c();
  iVar1 = FUN_0c6891b4();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60cc4,0x2cc606bc,0x2cdcdfd4);
  }
  else {
    if (iRam201081bc != 0) {
      func_0x0c597748();
      iRam201081bc = 0;
    }
    uVar2 = FUN_0ca41974(0x2cc60cf4);
    iVar1 = FUN_0c65e848(iVar1,uVar3,0xc68737d,0xc6873b9,uVar2);
    if (iVar1 != 0) {
      iRam201081bc = iVar1;
      (*(code *)0x2c6c0d)(iVar1,0xc68739d,0x27,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc60d08,0x2cc606bc,0x2cdcdfd4);
  }
  return;
}


