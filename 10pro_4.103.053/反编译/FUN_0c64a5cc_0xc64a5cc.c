// FUN_0c64a5cc @ 0xc64a5cc  (thumb)

void FUN_0c64a5cc(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam20106a8c == '\0') {
    return;
  }
  if ((iRam20106a90 != 0) && (*(code **)(iRam20106a90 + 0x10) != (code *)0x0)) {
    (**(code **)(iRam20106a90 + 0x10))(iRam20106a90,3);
  }
  iVar2 = iRam20116f3c;
  cVar1 = cRam20116f38;
  if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
    cRam20116f38 = 1;
    uVar3 = FUN_0c8fcb48();
    func_0x0c596f08(iVar2,uVar3);
    func_0x0c5972e8(iRam20116f3c);
    FUN_0c8aaca4(iRam20116f3c,0);
    cRam20116f38 = cVar1;
    return;
  }
  return;
}


