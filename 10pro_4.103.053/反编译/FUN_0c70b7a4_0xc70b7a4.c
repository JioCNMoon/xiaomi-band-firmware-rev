// FUN_0c70b7a4 @ 0xc70b7a4  (thumb)

void FUN_0c70b7a4(undefined4 param_1)

{
  int iVar1;
  
  if (iRam2010a084 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5b04,0x2cc4dcb0);
    return;
  }
  if (cRam2010a090 == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc79d10,0x2cc797a8,0x2cdd5b04,iRam2010a08c);
  iVar1 = func_0x0c596998(param_1);
  if (iVar1 != 7) {
    return;
  }
  if (iRam2010a08c == 0xa65) {
    if (iRam2010a088 == 0) {
      FUN_0c89594c(iRam2010a084);
      goto SUB_0c5974f0;
    }
  }
  else if ((iRam2010a08c == 0) && (iRam2010a088 == 0xa65)) {
    FUN_0c895670(iRam2010a084,0);
    goto SUB_0c5974f0;
  }
  FUN_0c897cbc(iRam2010a084,iRam2010a088,0);
SUB_0c5974f0:
  (*(code *)0x1c02cdb5)(iRam2010a084);
  return;
}


