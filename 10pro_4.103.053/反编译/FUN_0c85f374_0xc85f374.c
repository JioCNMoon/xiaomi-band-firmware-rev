// FUN_0c85f374 @ 0xc85f374  (thumb)

void FUN_0c85f374(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  FUN_0ca4ef40(6,0,0x2ccbf384,0x2ccbf344,0x2cdf8834,param_2);
  if (param_2 == 4) {
    if (cRam201166a0 != '\x04') {
      FUN_0ca4ef40(6,0,0x2ccbf39c,0x2ccbf344,0x2cdf8808,iVar1);
      iRam20116698 = FUN_0c8ee498(0x2ce0684c,&UNK_0c85f4c1,0);
      cRam201166a0 = (char)param_2;
      return;
    }
  }
  else if ((param_2 == 0) && (cRam201166a0 != '\0')) {
    FUN_0ca4ef40(6,0,0x2ccbf39c,0x2ccbf344,0x2cdf881c,iVar1);
    if (iRam20116698 != 0) {
      FUN_0c8ee588();
      iRam20116698 = 0;
    }
  }
  cRam201166a0 = (char)param_2;
  return;
}


