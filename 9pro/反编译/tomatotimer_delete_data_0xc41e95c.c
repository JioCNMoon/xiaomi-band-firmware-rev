// tomatotimer_delete_data @ 0xc41e95c  (thumb)

undefined4 tomatotimer_delete_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c34f874();
  if (iVar1 != 0) {
    iVar1 = transitionTimingFunction(param_1,param_2);
    if ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x1a) < 0) {
      transitionTimingFunction(param_1,param_2);
      param_3 = textOverflow();
    }
    else {
      iVar1 = transitionTimingFunction(param_1,param_2);
      if ((int)((uint)*(ushort *)(iVar1 + 0xe) << 0x15) < 0) {
        transitionTimingFunction(param_1,param_2);
        FUN_0c34f43c();
        param_3 = FUN_0c065b16();
      }
      else {
        FUN_0c35e5e0(3,0x2c76a87a,0x2c711f91,0x34f,param_2);
      }
    }
  }
  return param_3;
}


