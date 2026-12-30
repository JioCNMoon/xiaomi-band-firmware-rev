// FUN_0c54fa00 @ 0xc54fa00  (thumb)

void FUN_0c54fa00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cb8d778,0x2cbd229c,0x2cd35ec0);
  if (param_2 != 0) {
    iRam2011ad7c = param_2;
    iRam2011ad74 = async_complete_screen_state_change(0x3fc,1);
    if (iRam2011ad74 == 0) {
      FUN_0c130d20(6,0x2cbd2800,0x2cbd229c,0x2cd35ec0);
    }
    else {
      FUN_0c549568(0);
      chartDataSetsParse(param_2);
      func_0x0c4c8ed0(param_2,0xffffff,0x10000);
      func_0x0c4c8160(param_2,0x40,0x10000);
      uVar1 = FUN_0c125c38(0x2cbd2824);
      uVar1 = FUN_0c9a7260(param_2,uVar1,0,0,0);
      FUN_0c40a9a4(uVar1,0xffffff);
      func_0x0c4c91b0(uVar1,0x10);
      FUN_0c54f1dc(param_2);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb8d794,0x2cbd229c,0x2cd35ec0);
  return;
}


