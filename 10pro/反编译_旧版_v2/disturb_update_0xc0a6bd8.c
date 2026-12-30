// disturb_update @ 0xc0a6bd8  (FUN_0c3a2658)

int disturb_update(undefined4 param_1)

{
  int iVar1;
  
  if (iRam201032a0 != 0) {
    return 1;
  }
  iRam201032a0 = func_0x0c0a6648(0x2cce571c,0x18,param_1,uRam2cce57d4,uRam2cce57d8,uRam2cce57dc);
  func_0x0c0a68ec(iRam201032a0,0x2cb3936c);
  iVar1 = iRam201032a0;
  if (iRam201032a0 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


