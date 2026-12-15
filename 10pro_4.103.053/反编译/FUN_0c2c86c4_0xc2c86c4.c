// FUN_0c2c86c4 @ 0xc2c86c4  (thumb)

bool FUN_0c2c86c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iRam20101760 = (*pcRam200d3008)(0x38,1,param_3,pcRam200d3008,param_4);
  if ((iRam20101760 != 0) && (iVar1 = FUN_0ca457f4(iRam20101760,0), iVar1 == 0)) {
    iVar1 = FUN_0ca457f4(iRam20101760 + 0x1c,0);
    return iVar1 == 0;
  }
  return false;
}


