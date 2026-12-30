// FUN_0c6f7844 @ 0xc6f7844  (thumb)

uint FUN_0c6f7844(uint param_1)

{
  int iVar1;
  undefined1 auStack_120 [260];
  
  if (iRam20138b50 == 0) {
    iVar1 = 0x2ccd2c6c;
FUN_0c4227b0:
    if (iVar1 != 0) {
      func_0x0c4c8980(auStack_120,0,0x100);
      FUN_0c12a8bc(auStack_120,0x100,iVar1);
      FUN_0c130d20(4,0x2cb92a18,0x2cb91c34,0x2cd1d740,auStack_120);
    }
    return (uint)(iVar1 != 0);
  }
  if ((iRam201389c0 == 0) || (iRam20138a44 == 0)) {
    iRam201389c0 = 0x7f;
    iRam20138a44 = 0x7f;
    param_1 = FUN_0c4226b4(0x201389c4,0x20138a44);
    if (param_1 == 0) {
      iVar1 = 0x2ccd2c9d;
      iRam201389c0 = 0;
      iRam20138a44 = 0;
      goto FUN_0c4227b0;
    }
  }
  return param_1;
}


