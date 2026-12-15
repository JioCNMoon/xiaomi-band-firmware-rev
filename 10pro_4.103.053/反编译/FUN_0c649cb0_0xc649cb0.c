// FUN_0c649cb0 @ 0xc649cb0  (thumb)

void FUN_0c649cb0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = func_0x0c597408();
  if (iVar2 != 0) {
    uRam20106a8c = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_0c8a6348();
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    FUN_0c8a9ea4(0x2cc53b64);
    if ((iRam20106a90 != 0) && (*(code **)(iRam20106a90 + 0x10) != (code *)0x0)) {
      (**(code **)(iRam20106a90 + 0x10))(iRam20106a90,1);
    }
    FUN_0c86fe98(0x2cc53b64);
    FUN_0c870080(0x2cc53b64);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    iVar3 = func_0x0c596d60(0xc649ca1,iVar2);
    if (iVar3 != 1) {
      iVar2 = func_0x0c596ed8(0xc649c91,1,iVar2);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc53b7c,0x2cc53114,0x2cdc9e24);
      }
      else {
        func_0x0c597040(iVar2,1);
      }
    }
  }
  iVar2 = iRam20116f3c;
  cVar1 = cRam20116f38;
  if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
    cRam20116f38 = 1;
    uVar4 = FUN_0c8fcb48();
    func_0x0c596f08(iVar2,uVar4);
    func_0x0c5972e8(iRam20116f3c);
    FUN_0c8aaca4(iRam20116f3c,0);
    cRam20116f38 = cVar1;
    return;
  }
  return;
}


