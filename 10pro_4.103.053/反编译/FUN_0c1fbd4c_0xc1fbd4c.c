// FUN_0c1fbd4c @ 0xc1fbd4c  (thumb)

int FUN_0c1fbd4c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c1fb750(0x2cbd7258);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd7f108,0x2cbd7258);
  }
  else {
    uVar2 = FUN_0c94b914(3);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar3 = FUN_0c1fb7a8(0,0x2cbd7258);
    if (iVar3 != 0) {
      iVar1 = FUN_0c95d4f0(0x2cbd3c64,iVar1,iVar3);
      if (-1 < iVar1) {
        FUN_0ca4ef40(6,0,0x2cbd7494,0x2cd7f108,0x2cbd7258);
        return iVar1;
      }
      FUN_0ca4ef40(3,0,0x2cbd7598,0x2cd7f108,0x2cbd7258,iVar1);
      goto LAB_0c1fbda4;
    }
    FUN_0ca4ef40(3,0,0x2cbd745c,0x2cd7f108,0x2cbd7258);
  }
  iVar1 = -0x13;
LAB_0c1fbda4:
  FUN_0ca4ef40(6,0,0x2cbd74ac,0x2cd7f108,0x2cbd7258);
  return iVar1;
}


