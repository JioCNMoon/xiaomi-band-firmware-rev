// temperature_termination_voltage_table @ 0xc4a75b0  (thumb)

void temperature_termination_voltage_table(undefined4 param_1,undefined4 param_2)

{
  iRam201130fc = func_0x0c4c7a40(0x14);
  if (iRam201130fc != 0) {
    func_0x0c4c9520(iRam201130fc,0,0x14);
    uRam201130d8 = param_2;
    uRam201130e0 = FUN_0c9a7244(param_2);
    uRam201130dc = FUN_0c9a7244(param_2);
    uRam201130f8 = FUN_0c125c38(0x2cbad674);
    uRam201130ec = FUN_0c125c38(0x2cbad698);
    uRam201130f0 = FUN_0c125c38(0x2cbad6b0);
    uRam201130f4 = FUN_0c125c38(0x2cbad6cc);
    uRam201130e4 = FUN_0c125c38(0x2cbad6e4);
    uRam201130e8 = FUN_0c125c38(0x2cbad6f4);
    FUN_0c4a6d18(param_2);
    nfc_msg_down();
    uRam201130d4 = FUN_0c981450(0x160014,&UNK_0c567445,0,param_2);
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,0x2cb95de8,0x2cb96350,0x2cd25930);
  return;
}


