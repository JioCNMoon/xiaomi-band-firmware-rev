// FUN_0c6e2934 @ 0xc6e2934  (thumb)

undefined4 FUN_0c6e2934(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = func_0x0c5975d8();
  iVar2 = FUN_0c914580(0x2cc7350c,0x2cc73504,param_1,iVar1,param_4);
  if (iVar2 == iVar1) {
    if (iRam2010988c != 0) {
      FUN_0ca4584c(iRam2010988c + 0x3e28);
      FUN_0ca4ecfc(iRam2010988c + 0x3de4,param_1,0x40);
      iVar1 = iRam2010988c;
      *(undefined1 *)(iRam2010988c + 0x3e24) = 1;
      FUN_0ca458a8(iVar1 + 0x3e28);
    }
    return 0;
  }
  return 0xffffffff;
}


