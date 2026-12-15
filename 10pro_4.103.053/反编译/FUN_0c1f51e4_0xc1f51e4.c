// FUN_0c1f51e4 @ 0xc1f51e4  (thumb)

int FUN_0c1f51e4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  
  FUN_0ca4ef40(6,0,0x2cbd55d4,in_r3,in_r3);
  FUN_0c1f5340(0x200feb74);
  iVar1 = FUN_0ca465ec(2,0xc1f51cd);
  if (iVar1 != -1) {
    iVar1 = FUN_0c1f5354(0x200cf984,0x200feb74);
    if ((((iVar1 < 0) || (iVar1 = FUN_0c1f5354(0x200cf9b8,0x200feb74), iVar1 < 0)) ||
        (iVar1 = FUN_0c1f5354(0x200cf9ec,0x200feb74), iVar1 < 0)) ||
       ((iVar1 = FUN_0c1f5354(0x200cfa20,0x200feb74), iVar1 < 0 ||
        (iVar1 = FUN_0c1f5354(0x200cfa54,0x200feb74), iVar1 < 0)))) {
      FUN_0ca4ef40(3,0,0x2cbd55f0,iVar1);
    }
    else {
      iVar1 = FUN_0c1f53b0(0x200feb74);
      if (-1 < iVar1) {
        FUN_0c1f53f8(0x200feb74);
        FUN_0ca4ef40(6,0,0x2cbd560c);
        FUN_0c1f5908(0x200feb74);
      }
    }
    FUN_0c1f5968();
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


