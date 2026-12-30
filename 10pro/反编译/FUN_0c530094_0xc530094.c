// FUN_0c530094 @ 0xc530094  (thumb)

void FUN_0c530094(void)

{
  int iVar1;
  
  iVar1 = FUN_0c9e0c68();
  if ((iRam200d8ba8 < 0) && (iVar1 == 0)) {
    return;
  }
  iVar1 = FUN_0c9e0c68();
  if ((-1 < iRam200d8ba8) || (iVar1 != 0)) {
    FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c,iRam200d8ba8);
    FUN_0c9e0b78(iRam200d8ba8);
    iRam200d8ba8 = -1;
  }
  pad_hor();
  FUN_0c130d20(3,0x2cbcb418,0x2cbcb2f4,0x2cd2ecf0);
  uRam201195c4 = uRam201195c4 + 1;
  FUN_0c31af80(0x2cbcb354);
  if ((uRam201195c4 < 4) && (cRam201195c1 == '\0')) {
    FUN_0c52fb5c();
    return;
  }
  FUN_0c130d20(6,0x2cbcb438,0x2cbcb2f4,0x2cd2ecf0);
  FUN_0c9d9860(0x20001);
  return;
}


