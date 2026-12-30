// FUN_0c5b3b08 @ 0xc5b3b08  (thumb)

void FUN_0c5b3b08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (iRam20120068 != 0) {
    uRam20120048 = 1;
    FUN_0c9a0c8c();
    iVar1 = FUN_0c9a38a0(iRam20120068);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c9a3914(iRam20120068,iVar3);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 0xc) = 0;
      } while (iVar1 != iVar3);
    }
    uRam20120041 = 1;
    return;
  }
  FUN_0c130d20(3,0x2cbec9f8,0x2cbe9948,0x2cd3f840);
  return;
}


