// FUN_0c6d9750 @ 0xc6d9750  (thumb)

undefined4 FUN_0c6d9750(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    if (iRam2010988c == 0) {
      uVar1 = FUN_0c9141f0(0x2cc7350c,0x2cc73504,param_3,param_4,param_4);
      if (((uVar1 != 0) && (uVar1 < param_2)) &&
         (uVar2 = FUN_0c914678(0x2cc7350c,0x2cc73504,param_1,uVar1), uVar2 == uVar1)) {
        *(undefined1 *)(param_1 + uVar2) = 0;
        return 0;
      }
    }
    else {
      FUN_0ca4584c(iRam2010988c + 0x3e28);
      if (*(char *)(iRam2010988c + 0x3e24) == '\0') {
        FUN_0ca458a8(iRam2010988c + 0x3e28);
      }
      else {
        uVar1 = func_0x0c5975d8(iRam2010988c + 0x3de4);
        if (uVar1 < param_2) {
          func_0x0c595e30(param_1,iRam2010988c + 0x3de4,uVar1 + 1);
          FUN_0ca458a8(iRam2010988c + 0x3e28);
          return 0;
        }
        FUN_0ca458a8(iRam2010988c + 0x3e28);
      }
    }
  }
  return 0xffffffff;
}


