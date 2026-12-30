// MIWEAR_COMPANION_DEVICE_UNKNOWN @ 0xc6391d0  (thumb)

int MIWEAR_COMPANION_DEVICE_UNKNOWN(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c313318(param_1,0x2ccbbda8);
  if (iVar1 == 0) {
    FUN_0c12ab30(0x2cc0d324);
    iVar1 = -0x16;
  }
  else {
    iVar2 = FUN_0c313318(param_1,0x2cca7fb0);
    if (iVar2 == 0) {
      iVar2 = 0x2cb42b3c;
    }
    iVar3 = func_0x0c4c85b0(iVar1);
    iVar2 = FUN_0c314480(2,iVar1,iVar3 + 1,0,iVar2);
    if (iVar2 < 0) {
      FUN_0c12a810(0x2cc0d350,iVar1);
      return iVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


