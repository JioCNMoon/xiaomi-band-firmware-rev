// FUN_0c0c6f48 @ 0xc0c6f48  (thumb)

void FUN_0c0c6f48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam2013ddd4;
  if ((iRam2013ddd4 == 0) && (iVar1 = param_1, param_1 == 0)) {
    uVar2 = 0xe7;
    uVar3 = 0x2cca9eb8;
  }
  else {
    iRam2013ddd4 = iVar1;
    if (cRam2013de7c != '\0') {
      FUN_0c0a9fa0(2,0x2cca9e50,0xec,0x2cdb9620,0x2cca9ea4);
      return;
    }
    iVar1 = func_0x0c0c78c8(iRam2013ddd4,0x2013de80,0x2ccf2f8c,0x1c079c35);
    if (-1 < iVar1) {
      cRam2013de7c = 1;
      return;
    }
    uVar2 = 0xf2;
    uVar3 = 0x2cc841d0;
  }
  FUN_0c0a9fa0(3,0x2cca9e50,uVar2,0x2cdb9620,uVar3);
  return;
}


