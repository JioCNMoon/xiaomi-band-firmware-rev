// FUN_0c7fc720 @ 0xc7fc720  (thumb)

void FUN_0c7fc720(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c596998();
  iVar2 = iRam20116f3c;
  cVar1 = cRam20116f38;
  if ((iVar3 == 7) && (iRam20113f84 != 0)) {
    if (iRam20116f3c != 0) {
      if (cRam20116f38 == '\0') {
        cRam20116f38 = 1;
        uVar4 = FUN_0c8fcb48();
        func_0x0c596f08(iVar2,uVar4);
        func_0x0c5972e8(iRam20116f3c);
        FUN_0c8aaca4(iRam20116f3c,0);
        cRam20116f38 = cVar1;
        return;
      }
    }
    return;
  }
  return;
}


