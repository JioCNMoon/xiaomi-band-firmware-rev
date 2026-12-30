// FUN_0c44c934 @ 0xc44c934  (thumb)

void FUN_0c44c934(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = iRam20110190;
  if (8 < param_2) {
    FUN_0c130d20(4,0x2cb98a1c,0x2cb98d18,0x2cd1f6d0);
    return;
  }
  iVar3 = param_2 << 3;
  if ((iRam2011018c != param_2) || (iVar1 = FUN_0c130b48(iRam20110190,param_1,iVar3), iVar1 != 0)) {
    iVar2 = func_0x0c4c8478(iVar2,iVar3);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f6d0,0x2cb249ec);
      return;
    }
    iRam20110190 = iVar2;
    func_0x0c4c89d0(iVar2,param_1,iVar3);
    iRam2011018c = param_2;
    if (iRam20110190 == 0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f7b4,0x2cb98960);
    }
    else if (param_2 != 0) {
      FUN_0c44c5bc();
    }
    FUN_0c981584(0x100005,0,1);
    if (iRam2011018c != 0) {
      FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,iRam20110190,iRam2011018c << 3);
      return;
    }
    FUN_0c9fe9b4(0x2cb98980,0x2cb989d0);
  }
  return;
}


