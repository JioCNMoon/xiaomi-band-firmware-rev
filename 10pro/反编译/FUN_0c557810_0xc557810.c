// FUN_0c557810 @ 0xc557810  (thumb)

void FUN_0c557810(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd5730,0x2cbd4ddc,0x2cd369d8);
    return;
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  iVar1 = aKz(0x2cbd4e14,0x2cbcbba8);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd369d8,param_1 + 4);
    FUN_0c12b54c(param_1,0xa0,1,iVar1);
    FUN_0c12aea0(iVar1);
    if (iRam2011cbb4 != 0) {
      func_0x0c4c7aa8();
      iRam2011cbb4 = 0;
    }
    FUN_0c557478();
    FUN_0c130d20(6,0x2cbd5774,0x2cbd4ddc,0x2cd369d8,param_1 + 4);
    return;
  }
  FUN_0c130d20(6,0x2cbd5750,0x2cbd4ddc,0x2cd369d8);
  return;
}


