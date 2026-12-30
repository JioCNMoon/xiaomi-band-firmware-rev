// FUN_0c418e80 @ 0xc418e80  (thumb)

void FUN_0c418e80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1cc70,param_4);
  if (param_1 != 0) {
    if (iRam2010e718 != 0) {
      FUN_0c130d20(3,0x2cb90310,0x2cb8e884,0x2cd1cc70,param_4);
      FUN_0c99fb74(iRam2010e718);
      iRam2010e718 = 0;
    }
    if ((iRam2010e714 == 0) || (iVar1 = func_0x0c4c8fb0(), iVar1 == 0)) {
      iRam2010e718 = FUN_0c99fb18(param_1,0xf);
    }
    else {
      func_0x0c4c8de8(iRam2010e714);
      iRam2010e714 = 0;
      iRam2010e718 = FUN_0c99fb18(param_1,0xf);
    }
    if (iRam2010e718 != 0) {
      FUN_0c130d20(4,0x2cb90328,0x2cb8e884,0x2cd1cc70);
      uVar2 = func_0x0c4c9578(param_1);
      iRam2010e714 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(iRam2010e714,iRam2010e718);
      func_0x0c4c9188(iRam2010e714,9,0);
      func_0x0c4c8960(iRam2010e714,1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb902f0,0x2cb8e884,0x2cd1cc70,param_4);
  return;
}


