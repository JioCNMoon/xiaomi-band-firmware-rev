// FUN_0c1fbea4 @ 0xc1fbea4  (thumb)

int FUN_0c1fbea4(void)

{
  int iVar1;
  
  iVar1 = FUN_0c1fbfb0(0x2cbd75b8);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd7f120,0x2cbd75b8);
  }
  else {
    iVar1 = FUN_0c9576e8(iVar1 + 0x10,0x2cbd75c4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd75cc,0x2cd7f120,0x2cbd75b8);
    }
    else {
      iVar1 = FUN_0c957390();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd75ec,0x2cd7f120,0x2cbd75b8,iVar1);
        goto LAB_0c1fbf12;
      }
      FUN_0c1fc2fc();
      iVar1 = FUN_0c9570cc();
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd7610,0x2cd7f120,0x2cbd75b8,iVar1);
      }
      FUN_0c1fc2e8();
      iVar1 = FUN_0c95fb10();
      if (iVar1 != 0) {
        iVar1 = FUN_0c9f2c54(0x2cbd3cb0,iVar1);
        if (-1 < iVar1) {
          FUN_0ca4ef40(6,0,0x2cbd7678,0x2cd7f120,0x2cbd75b8);
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2cbd7658,0x2cd7f120,0x2cbd75b8,iVar1);
        goto LAB_0c1fbf12;
      }
      FUN_0ca4ef40(3,0,0x2cbd7638,0x2cd7f120,0x2cbd75b8);
    }
  }
  iVar1 = -0x13;
LAB_0c1fbf12:
  FUN_0ca4ef40(3,0,0x2cbd769c,0x2cd7f120,0x2cbd75b8);
  return iVar1;
}


