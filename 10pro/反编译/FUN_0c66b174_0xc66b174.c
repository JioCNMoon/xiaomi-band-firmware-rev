// FUN_0c66b174 @ 0xc66b174  (thumb)

void FUN_0c66b174(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0x4001) {
    if (iRam20128514 == 2) {
      FUN_0c669910(0x21,0x2012851c,param_3,2,param_4);
      iRam20128514 = 0;
    }
    else {
      FUN_0c669910(0x11,0x2012851c,param_3,iRam20128514,param_4);
    }
    if (iRam20128524 != 0) {
      FUN_0c6608d8();
      iRam20128524 = 0;
      return;
    }
  }
  return;
}


