// FUN_0c99d658 @ 0xc99d658  (thumb)

int FUN_0c99d658(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  uRam2011e68c = param_2;
  iVar1 = iRam2011e69c;
  if ((param_1 != 0) && (iVar1 = iRam2011e690, param_1 != 2)) {
    return param_1;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0ca46318();
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)FUN_0ca40254(0);
      iVar1 = 0xf1;
      FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar2);
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}


