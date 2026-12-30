// FUN_0c5b040a @ 0xc5b040a  (thumb)

void FUN_0c5b040a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iStack_14 = param_4;
  if (param_3 != 0) {
    iVar1 = FUN_0c1306b4(param_3);
    if (iVar1 == 0) {
      YUV_TILED_INPUT(0x393939f6,0x2cbe9950,param_3);
    }
    else {
      iVar2 = FUN_0c5b18c8(&iStack_14);
      if (iVar2 == -1) {
        YUV_TILED_INPUT(0x393939f6,0x2cbe996c,iVar1);
      }
      else if ((iStack_14 == 0) || (iVar2 = func_0x0c4c9518(iStack_14,iVar1), iVar2 != 0)) {
        FUN_0c5b7764(iVar1,2);
      }
      else {
        FUN_0c130d20(4,0x2cbe9990,0x2cbe9948,0x2cd3ef70);
      }
    }
    if (iStack_14 != 0) {
      aod_alarm_cb();
    }
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ef70,0x2cbda394);
  return;
}


