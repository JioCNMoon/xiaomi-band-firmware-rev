// FUN_0c4b1dec @ 0xc4b1dec  (FUN_0c3a2658)

void FUN_0c4b1dec(void)

{
  int iVar1;
  undefined4 in_r3;
  
  func_0x0c4c8a30(uRam20113518);
  if (iRam20113510 == 0) {
    if (iRam20113514 == 0) {
      uRam20113518 = 0;
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c8980(iRam20113510,0,0x58,iRam20113510,in_r3);
    if (iRam20113514 == 0) goto LAB_0c4b1e1c;
  }
  func_0x0c99f498();
  iRam20113514 = 0;
  iVar1 = iRam20113510;
  if (iRam20113510 == 0) {
    iRam20113514 = 0;
    uRam20113518 = 0;
    return;
  }
LAB_0c4b1e1c:
  func_0x0c4c7aa8(iVar1);
  iRam20113510 = 0;
  uRam20113518 = 0;
  return;
}


