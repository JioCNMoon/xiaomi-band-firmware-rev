// FUN_0c63932c @ 0xc63932c  (FUN_0c3a2658)

int FUN_0c63932c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c313318(param_1,0x2ccbbda8);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = iVar2 + 1;
  }
  iVar3 = func_0x0c313318(param_1,0x2cca7fb0);
  iVar4 = 0x2cb42b3c;
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
  iVar2 = func_0x0c314480(4,iVar1,iVar2,0,iVar4);
  if (-1 < iVar2) {
    return 0;
  }
  func_0x0c12a810(0x2cc0d3b0,iVar1);
  return iVar2;
}


