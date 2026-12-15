// FUN_0c803d3c @ 0xc803d3c  (thumb)

void FUN_0c803d3c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (piRam20114120 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccaa9bc,0x2cc85440,0x2cdea860);
    return;
  }
  iVar2 = *piRam20114120;
  *(undefined1 *)(piRam20114120 + 0x24) = 0;
  (**(code **)(iVar2 + 0x40))();
  (**(code **)(*piRam20114120 + 0x48))();
  FUN_0c803988();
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


