// FUN_0c932500 @ 0xc932500  (thumb)

void FUN_0c932500(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  
  iVar2 = func_0x0c5975d8(0x2cce1314);
  if ((iVar2 < param_2) && (iVar3 = FUN_0ca4eea8(param_1,0x2cce1314,iVar2), iVar3 == 0)) {
    cVar1 = *(char *)(param_1 + iVar2 + 1);
    FUN_0ca61a5c(1,&uStack_28);
    if (cVar1 == '1') {
      FUN_0ca4ef40(6,0,0x2cce133c);
      uRam2011b04c = uRam2011b04c | 5;
      uRam2011b040 = uStack_28;
      iRam2011b044 = iStack_24;
    }
    else if (cVar1 == '2') {
      FUN_0ca4ef40(6,0,0x2cce1358);
      uRam2011b04c = uRam2011b04c | 2;
    }
    else if ((cVar1 == '0') &&
            ((int)(uint)(uStack_28 - uRam2011b040 < 0xb) <=
             (int)((iStack_24 - iRam2011b044) - (uint)(uStack_28 < uRam2011b040)))) {
      FUN_0ca4ef40(6,0,0x2cce1320);
      uRam2011b04c = uRam2011b04c | 4;
      uRam2011b040 = uStack_28;
      iRam2011b044 = iStack_24;
    }
  }
  return;
}


