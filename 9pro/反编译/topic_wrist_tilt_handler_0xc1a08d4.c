// topic_wrist_tilt_handler @ 0xc1a08d4  (thumb)

undefined4 topic_wrist_tilt_handler(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x17) {
    func_0x0c06b0e8(6,0x2c676834,0x2c6767cd,param_4,param_4);
    if (*(int *)(param_1 + 0x1c) != 0) {
      widget_enable(param_1);
    }
  }
  return 0;
}


