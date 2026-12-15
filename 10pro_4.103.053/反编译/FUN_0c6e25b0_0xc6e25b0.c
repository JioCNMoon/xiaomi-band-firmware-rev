// FUN_0c6e25b0 @ 0xc6e25b0  (thumb)

undefined4 FUN_0c6e25b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam2010988c == 0) {
    iVar1 = FUN_0c6e17cc();
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc734f4);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x18);
        FUN_0c1feff0(iVar1);
        return uVar3;
      }
      FUN_0c1feff0(iVar1);
    }
    uVar3 = 0;
  }
  else {
    FUN_0ca4584c(iRam2010988c + 0x3e28);
    uVar3 = *(undefined4 *)(iRam2010988c + 0x3de0);
    FUN_0ca458a8(iRam2010988c + 0x3e28);
  }
  return uVar3;
}


