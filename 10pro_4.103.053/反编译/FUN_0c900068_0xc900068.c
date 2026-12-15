// FUN_0c900068 @ 0xc900068  (thumb)

undefined4 FUN_0c900068(int param_1)

{
  int iVar1;
  
  if (param_1 < 0) {
    return 0xffffffff;
  }
  if (param_1 == iRam2011937c) {
    iVar1 = 0;
  }
  else if (param_1 == iRam20119384) {
    iVar1 = 1;
  }
  else if (param_1 == iRam2011938c) {
    iVar1 = 2;
  }
  else {
    if (iRam20119394 != param_1) {
      return 0xffffffff;
    }
    iVar1 = 3;
  }
  return *(undefined4 *)(iVar1 * 8 + 0x20119378);
}


