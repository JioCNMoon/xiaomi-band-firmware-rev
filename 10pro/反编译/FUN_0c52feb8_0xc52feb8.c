// FUN_0c52feb8 @ 0xc52feb8  (thumb)

void FUN_0c52feb8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbcb308,0x2cbcb2f4,0x2cd2ecdc);
  iVar1 = FUN_0c9e0c68();
  if ((-1 < iRam200d8ba8) || (iVar1 != 0)) {
    FUN_0c130d20(3,0x2cbcb324,0x2cbcb2f4,0x2cd2ed2c,iRam200d8ba8);
    FUN_0c9e0b78(iRam200d8ba8);
    iRam200d8ba8 = -1;
  }
  pad_hor();
  func_0x0c4c8a30(param_2);
  uRam201195c2 = 1;
  if (iRam201195bc != 0) {
    FUN_0c5337c0();
    iRam201195bc = 0;
  }
  uRam201195c8 = 0;
  return;
}


