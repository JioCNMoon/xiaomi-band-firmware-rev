// FUN_0c6de3c6 @ 0xc6de3c6  (thumb)

int FUN_0c6de3c6(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  char acStack_650 [4];
  int iStack_64c;
  int iStack_648;
  ushort uStack_614;
  int iStack_610;
  short *psStack_60c;
  undefined1 auStack_608 [128];
  undefined1 auStack_588 [264];
  undefined4 uStack_480;
  undefined1 uStack_47c;
  undefined1 auStack_3f8 [968];
  undefined1 auStack_30 [32];
  
  func_0x0c595e30(acStack_650,param_2 + 4,0x48);
  FUN_0c6dc040(acStack_650);
  if ((iStack_64c != 0) && (iStack_648 != 0)) {
    iVar2 = func_0x0c597140(iStack_64c,0x2cc6fb04);
    if (((iVar2 == 0) || (iVar2 = func_0x0c597140(iStack_64c,0x2cc6fa54), iVar2 == 0)) &&
       (psStack_60c != (short *)0x0)) {
      sVar3 = *psStack_60c;
      if (sVar3 != 0x14) {
        FUN_0ca4ef40(4,0,0x2cc70fa0,0x2cc6f468,0x2cdd3288,sVar3);
        sVar3 = *psStack_60c;
      }
      FUN_0ca42cbc(0x2cc70fd0,psStack_60c + 1,sVar3);
    }
    FUN_0c6dcc80(auStack_608,acStack_650);
    if ((uStack_614 < 2) || (**(char **)(iStack_610 + 4) == '\0')) {
      iVar2 = func_0x0c597140(iStack_64c,0x2cc6fb04);
    }
    else {
      uStack_47c = FUN_0c6d9fc4();
      iVar2 = func_0x0c597140(iStack_64c,0x2cc6fb04);
    }
    if ((iVar2 == 0) || (iVar2 = func_0x0c597140(iStack_64c,0x2cc6fa54), iVar2 == 0)) {
      FUN_0c6e2088(auStack_608);
    }
    else {
      FUN_0c6e1ec8(iStack_64c,auStack_608);
    }
    if (acStack_650[0] == '\x01') {
      FUN_0c6dc3c8(auStack_3f8,acStack_650);
      FUN_0c6e29e4(iStack_64c,auStack_3f8);
    }
    iVar2 = FUN_0c6db514(iStack_64c);
    if ((iVar2 == 0) && (iVar2 = FUN_0c6e28ec(), iVar2 == 0)) {
      FUN_0c6dcb58();
    }
    FUN_0c6d99a8(0);
    if (cRam20109571 == '\0') {
      FUN_0c6d9b48(auStack_588,uStack_480);
    }
    else {
      FUN_0c6d9b14();
    }
    iVar2 = bRam200dda34 - 0xff;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uRam20109581 = 0;
    if (iRam20109420 != iVar2 * 2) {
      iRam20109420 = iVar2 << 1;
      FUN_0c54c84c(0x2cc70664);
    }
    iVar2 = FUN_0c6dcbe0(1,uStack_480);
    return iVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc70d2c,0x2cc6f468,0x2cdd3264);
  iVar2 = bRam200dda34 - 0xff;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  uRam20109581 = 0;
  if (iRam20109420 != iVar2 * 2) {
    iRam20109420 = iVar2 << 1;
    FUN_0ca46938(auStack_30,0x20,0x2ccb3144,iVar2 << 1);
    iVar2 = FUN_0ca3ffd0(0x2cc70664);
    if (iVar2 == 0) {
      iVar2 = func_0x0c5975d8(auStack_30);
      iVar2 = FUN_0c54bd98(0x2cc70664,auStack_30,iVar2 + 1,0);
      return iVar2;
    }
    iVar2 = FUN_0ca40044(0x2cc70664,auStack_30,1);
    if (iVar2 < 0) {
      piVar1 = (int *)FUN_0ca40254();
      return -*piVar1;
    }
    return iVar2;
  }
  uRam20109581 = 0;
  return iRam20109420;
}


