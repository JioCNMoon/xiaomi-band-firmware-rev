// stop_alarm_internal @ 0xc41b2cc  (thumb)

void stop_alarm_internal(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1cc0c);
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
    func_0x0c4c8090(param_1);
    func_0x0c4c8090(param_1);
    uVar1 = func_0x0c4c81e0(param_1,0);
    chartDataSetsParse();
    uVar2 = func_0x0c4c8100(param_1);
    uVar3 = func_0x0c4c79b0(param_1);
    func_0x0c4c8628(uVar1,uVar2,uVar3);
    uVar2 = FUN_0c125c38(0x2cb90aac);
    uRam2010e724 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
    FUN_0c40a9a4(uRam2010e724,0xffffff);
    uRam2010e6dc = FUN_0c9a0594(uVar1);
    FUN_0c9a141c(uRam2010e6dc,1);
    FUN_0c9a13dc(uRam2010e6dc,0);
    FUN_0c9a38b0(uRam2010e6dc,1);
    puRam2010e6ac = &UNK_0c4d93fd;
    puRam2010e6b0 = &UNK_0c4d9349;
    puRam2010e6b4 = &UNK_0c4dac25;
    uRam2010e6d0 = 0;
    FUN_0c9a05b0(uRam2010e6dc);
    puRam2010e67c = &UNK_0c4daed9;
    puRam2010e680 = &UNK_0c4d9391;
    puRam2010e684 = &UNK_0c4dae69;
    uRam2010e6a0 = 0;
    FUN_0c9a05b0(uRam2010e6dc);
    FUN_0c9a0754(uRam2010e6dc);
    uVar1 = FUN_0c9a0d28(uRam2010e6dc);
    func_0x0c4c9188(uVar1,5,0,0xfffffffc);
    uv_topic_activity_manager_cb(uVar1,0xc);
    FUN_0c998768(uVar1,0);
    func_0x0c4c83f0(uRam2010e6dc,&UNK_0c4d9685,0);
    FUN_0c130d20(4,0x2cb90bb4,0x2cb8e884,0x2cd1cc0c);
    return;
  }
  FUN_0c130d20(3,0x2cb8d530,0x2cb8e884,0x2cd1cc0c);
  return;
}


