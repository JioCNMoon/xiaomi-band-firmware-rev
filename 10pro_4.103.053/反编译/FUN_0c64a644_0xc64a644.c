// FUN_0c64a644 @ 0xc64a644  (thumb)

void FUN_0c64a644(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c597408();
  if (iVar2 != 0) {
    iVar3 = func_0x0c596998(param_1);
    if (iVar3 == 7) {
      if (cRam20106a8c != '\0') {
        if ((iRam20106a90 != 0) && (*(code **)(iRam20106a90 + 0x10) != (code *)0x0)) {
          (**(code **)(iRam20106a90 + 0x10))(iRam20106a90,3);
        }
        iVar2 = iRam20116f3c;
        cVar1 = cRam20116f38;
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
    }
    else if (iVar3 == 8) {
      if (*(int *)(iVar2 + 4) != 0) {
        func_0x0c596470();
        (*(code *)0x1c064fed)(*(undefined4 *)(iVar2 + 4));
        return;
      }
    }
    else if ((iVar3 == 1) && (*(int *)(iVar2 + 4) != 0)) {
      (*(code *)0x1c064fd9)();
      return;
    }
  }
  return;
}


