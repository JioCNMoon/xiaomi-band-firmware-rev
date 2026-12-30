// FUN_0c530250 @ 0xc530250  (thumb)

void FUN_0c530250(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbcb48c,0x2cbcb2f4,0x2cd2ed40);
  iVar1 = FUN_0c9e0c68();
  if ((iRam200d8ba8 < 0) && (iVar1 == 0)) {
    FUN_0c9d9860(0x20001);
    return;
  }
  iVar1 = FUN_0c9e0c68();
  if ((-1 < iRam200d8ba8) || (iVar1 != 0)) {
    FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c,iRam200d8ba8);
    FUN_0c9e0b78(iRam200d8ba8);
    iRam200d8ba8 = -1;
  }
  pad_hor();
  FUN_0c9d9860(0x20001);
  return;
}


