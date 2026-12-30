// FUN_0c4e3114 @ 0xc4e3114  (thumb)

void FUN_0c4e3114(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c4e19fc();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbbb060,0x2cbb0238,0x2cd2ac78);
    return;
  }
  if (iRam20114c44 != 0) {
    iVar1 = FUN_0c4e1a24();
    iVar2 = FUN_0c4e1a38();
    FUN_0c130d20(6,0x2cbbb0a8,0x2cbb0238,0x2cd2ac78,iVar1,iVar2);
    if (iVar1 == iVar2) {
      return;
    }
    FUN_0c4e29b8(iRam20114c44);
    return;
  }
  FUN_0c130d20(3,0x2cbbb084,0x2cbb0238,0x2cd2ac78);
  return;
}


