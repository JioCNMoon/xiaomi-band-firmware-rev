// hal_codec_rs_enable_2 @ 0xc369d28  (thumb)

undefined4
hal_codec_rs_enable_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_4;
  iVar2 = iRam20102ee8;
  if (iRam20102ee8 != 0) {
    if (iRam20102ef8 == 0) {
      iVar2 = 1;
      iVar1 = 0;
    }
    else if (iRam20102f08 == 0) {
      iVar2 = 2;
      iVar1 = 0;
    }
    else if (iRam20102f18 == 0) {
      iVar2 = 3;
      iVar1 = 0;
    }
    else if (iRam20102f28 == 0) {
      iVar2 = 4;
      iVar1 = 0;
    }
    else if (iRam20102f38 == 0) {
      iVar2 = 5;
      iVar1 = 0;
    }
    else if (iRam20102f48 == 0) {
      iVar2 = 6;
      iVar1 = 0;
    }
    else {
      iVar2 = 7;
      iVar1 = iRam20102f58;
      if (iRam20102f58 != 0) {
        FUN_0ca4ef40(6,0,0x2cc02750);
        return 0;
      }
    }
  }
  iVar1 = FUN_0c34e738(param_1,iVar2 * 0x10 + 0x20102ee8,0x200d37b0,iVar1,param_4);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc02774,iVar2);
    return 0;
  }
  return 0xfffffff7;
}


