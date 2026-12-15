// FUN_0c71cedc @ 0xc71cedc  (thumb)

int FUN_0c71cedc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010bd24;
  if (iRam2010bd24 == 0) {
    return 0;
  }
  iVar2 = (int)*(char *)(iRam2010bd24 + 0x7d);
  if (iVar2 != -1) {
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  iVar2 = FUN_0c54c764(0x2cc7f094,0,param_3,0,param_4);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(char *)(iVar1 + 0x7d) = (char)iVar2;
  return iVar2;
}


