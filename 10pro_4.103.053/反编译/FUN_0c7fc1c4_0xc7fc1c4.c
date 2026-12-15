// FUN_0c7fc1c4 @ 0xc7fc1c4  (thumb)

void FUN_0c7fc1c4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((piRam20113f84 != (int *)0x0) &&
     ((*piRam20113f84 == 0 || ((**(code **)(*piRam20113f84 + 0x2c))(), piRam20113f84 != (int *)0x0))
     )) {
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
  return;
}


