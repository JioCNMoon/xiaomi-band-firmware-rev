// FUN_0c6394f0 @ 0xc6394f0  (thumb)

int FUN_0c6394f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c313318(param_1,0x2cc87dd4);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_0c313318(param_1,0x2cca7fb0);
  iVar4 = 0x2cb42b3c;
  if (iVar3 != 0) {
    iVar4 = iVar3;
  }
  iVar1 = FUN_0c314480(0xb,iVar1,iVar2,0,iVar4);
  if (-1 < iVar1) {
    return 0;
  }
  FUN_0c12ab30(0x2cc0d468);
  return iVar1;
}


