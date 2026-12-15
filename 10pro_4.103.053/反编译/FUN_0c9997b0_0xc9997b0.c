// FUN_0c9997b0 @ 0xc9997b0  (thumb)

undefined4 FUN_0c9997b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  if (((param_1 == iRam2011e450) || (param_1 == iRam2011e454)) || (param_1 == iRam2011e458)) {
    FUN_0ca4ef40(3,0,0x2ccf2d70,iRam2011e450,param_4);
  }
  else {
    iVar1 = iRam2011e450;
    if (iRam2011e450 != 0) {
      if (iRam2011e454 == 0) {
        iVar1 = 1;
      }
      else {
        if (iRam2011e458 != 0) {
          FUN_0ca4ef40(3,0,0x2ccf2d98,3,param_4);
          return 3;
        }
        iVar1 = 2;
      }
    }
    *(int *)(iVar1 * 4 + 0x2011e450) = param_1;
    FUN_0ca4ef40(3,0,0x2ccf2dd8,iVar1,param_4);
  }
  return 0;
}


