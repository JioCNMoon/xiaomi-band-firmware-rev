// FUN_0c65da34 @ 0xc65da34  (thumb)

undefined4 FUN_0c65da34(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_4 != 0) && (param_3 != 0)) {
    uRam201279b8 = 1;
    if (cRam201279c5 != '\x01') {
      iRam201279bc = param_3;
      iRam201279c0 = param_4;
      uVar1 = FUN_0c65ccb8();
      iRam201279c0 = 0;
      iRam201279bc = 0;
      return uVar1;
    }
    iRam201279c0 = 0;
    iRam201279bc = 0;
    return 0;
  }
  return 9;
}


