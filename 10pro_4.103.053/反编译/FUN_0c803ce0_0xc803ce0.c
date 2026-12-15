// FUN_0c803ce0 @ 0xc803ce0  (thumb)

void FUN_0c803ce0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20114120 == 0) {
    FUN_0ca4ef40(3,0,0x2ccaa9bc,0x2cc85440,0x2cdea88c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccaab30,0x2cc85440,0x2cdea88c);
  uVar3 = *(undefined4 *)(iRam20114120 + 4);
  *(undefined4 *)(iRam20114120 + 4) = 0;
  func_0x0c597748(uVar3);
  iVar2 = iRam20116f3c;
  cVar1 = cRam20116f38;
  if (iRam20116f3c != 0) {
    if (cRam20116f38 == '\0') {
      cRam20116f38 = 1;
      uVar3 = FUN_0c8fcb48();
      func_0x0c596f08(iVar2,uVar3);
      func_0x0c5972e8(iRam20116f3c);
      FUN_0c8aaca4(iRam20116f3c,0);
      cRam20116f38 = cVar1;
      return;
    }
  }
  return;
}


