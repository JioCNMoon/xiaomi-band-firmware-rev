// FUN_0c999818 @ 0xc999818  (thumb)

undefined4 FUN_0c999818(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  if (param_1 == iRam2011e450) {
    iVar1 = 0;
  }
  else if (param_1 == iRam2011e454) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam2011e458) {
      FUN_0ca4ef40(3,0,0x2ccf2e0c);
      return 0;
    }
    iVar1 = 2;
  }
  *(undefined4 *)(iVar1 * 4 + 0x2011e450) = 0;
  FUN_0ca4ef40(3,0,0x2ccf2e40);
  return 0;
}


