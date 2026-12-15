// FUN_0c8abb04 @ 0xc8abb04  (thumb)

int FUN_0c8abb04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam20116f30 != 0) {
    func_0x0c596f08(iRam20116f30,0,param_3,param_4,param_4);
    FUN_0c8aaca4(iRam20116f30,1);
    iVar2 = iRam20116f3c;
    cVar1 = cRam20116f38;
    cRam20116f38 = cVar1;
    if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
      cRam20116f38 = 1;
      uVar3 = FUN_0c8fcb48();
      func_0x0c596f08(iVar2,uVar3);
      func_0x0c5972e8(iRam20116f3c);
      FUN_0c8aaca4(iRam20116f3c,0);
      cRam20116f38 = cVar1;
    }
  }
  return iRam20116f30;
}


