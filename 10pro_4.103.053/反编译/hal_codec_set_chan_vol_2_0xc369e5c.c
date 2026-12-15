// hal_codec_set_chan_vol_2 @ 0xc369e5c  (thumb)

void hal_codec_set_chan_vol_2(int param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (iRam20102ee8 == param_1) {
LAB_0c369ea8:
    iVar1 = 0;
LAB_0c369eaa:
    if (param_2 != 0) goto LAB_0c369eb2;
  }
  else {
    if (param_1 == iRam20102ef8) {
      iVar1 = 1;
    }
    else if (param_1 == iRam20102f08) {
      iVar1 = 2;
    }
    else if (param_1 == iRam20102f18) {
      iVar1 = 3;
    }
    else if (param_1 == iRam20102f28) {
      iVar1 = 4;
    }
    else if (param_1 == iRam20102f38) {
      iVar1 = 5;
    }
    else {
      if (param_1 != iRam20102f48) {
        if (param_1 != iRam20102f58) {
          FUN_0ca3dfe4(0x2cc028c4,0x28d,0);
          goto LAB_0c369ea8;
        }
        iVar1 = 7;
        goto LAB_0c369eaa;
      }
      iVar1 = 6;
    }
    if (param_2 != 0) goto LAB_0c369eb2;
  }
  *(undefined2 *)(iVar1 * 0x10 + 0x20102ef4) = param_3;
LAB_0c369eb2:
  FUN_0ca4ef40(6,0,0x2cc02900);
  return;
}


