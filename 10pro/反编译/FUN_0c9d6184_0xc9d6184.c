// FUN_0c9d6184 @ 0xc9d6184  (thumb)

void FUN_0c9d6184(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20140110;
  if (param_1 == 0) {
    return;
  }
  if ((iRam20140110 != 0) && (iVar2 = func_0x0ca00a48(param_1,iRam20140110), iVar2 == 0)) {
    FUN_0c130d20(6,0x2ccb49bc,0x2cb8991c,0x2cdbf0e0,iVar1);
    FUN_0c9c1300(*(undefined4 *)(iVar1 + 0x50));
    if (iRam20140110 != 0) {
      FUN_0c9d59bc();
    }
    iRam20140110 = 0;
    return;
  }
  return;
}


