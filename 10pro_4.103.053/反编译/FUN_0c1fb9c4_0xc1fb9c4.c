// FUN_0c1fb9c4 @ 0xc1fb9c4  (thumb)

int FUN_0c1fb9c4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c958258(0x200d2788);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd738c,0x2cd7f05c,0x2cbd73a8);
    iVar1 = -0xc;
  }
  else {
    iVar1 = FUN_0c9f2590(0x2cbd73b0,iVar1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbd73c4,0x2cd7f05c,0x2cbd73a8,iVar1);
      return iVar1;
    }
    FUN_0ca4ef40(6,0,0x2cbd73e4,0x2cd7f05c,0x2cbd73a8);
    iVar1 = 0;
  }
  return iVar1;
}


