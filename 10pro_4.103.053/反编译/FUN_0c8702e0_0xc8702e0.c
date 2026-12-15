// FUN_0c8702e0 @ 0xc8702e0  (thumb)

void FUN_0c8702e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 8) != 0x27) {
    return;
  }
  iVar2 = func_0x0c5976f0();
  if ((iVar2 != 0) && (iVar2 = func_0x0c597788(), iVar2 != 0)) {
    func_0x0c595e08();
    iVar1 = iRam20116b48;
    if (iRam20116b44 == iVar2) {
      iRam20116b44 = 0;
      iRam20116b48 = 0;
      if ((iVar1 != 0) && (iVar3 = FUN_0c8fcb08(iVar1,4), iVar3 != 0)) {
        FUN_0c8fcaf8(iVar1);
        FUN_0c8fca8c(iVar1);
      }
      iRam20116b48 = iVar2;
      FUN_0c8fcaf8(iVar2);
      FUN_0c8fcae8(iVar2,4);
    }
    else {
      FUN_0c8fca8c(iVar2);
    }
    iVar2 = func_0x0c597408(param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
  }
  return;
}


