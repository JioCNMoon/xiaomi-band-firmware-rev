// FUN_0caee3c4 @ 0xcaee3c4  (thumb)

int FUN_0caee3c4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = iRam2013f280;
  if (param_1 != 0) {
    param_1 = func_0x0cbbb510(param_1 + iRam2013f280,0,param_2 * 8);
    iRam2013f280 = iVar1 + param_2 * 8;
  }
  return param_1;
}


