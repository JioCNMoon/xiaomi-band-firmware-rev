// FUN_0c1a8058 @ 0xc1a8058  (thumb)

void FUN_0c1a8058(int param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  
  func_0x0c4349f0(&uStack_110,param_1 + 0xbc,0xf4);
  FUN_0c4662dc(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0xb0),
               *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
  uStack_110._4_4_ = (uint)*(ushort *)(param_1 + 0x98);
  uStack_110._0_4_ = (uint)*(ushort *)(param_1 + 0x9a);
  FUN_0c06b0e8(7,0x2c67889a,0x2c676d30,*(undefined4 *)(param_1 + 0x9c));
  if (*(ushort *)(param_1 + 0x9a) == 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x9c);
  }
  else {
    uVar1 = (undefined1)(*(uint *)(param_1 + 0x9c) / (uint)*(ushort *)(param_1 + 0x9a));
  }
  FUN_0c46618c(*(undefined4 *)(param_1 + 0x28),uVar1,*(undefined2 *)(param_1 + 0x98));
  uVar2 = city_list_destory();
  uStack_108 = draw_today_report_point();
  uStack_f8 = (uint)*(ushort *)(param_1 + 0x98);
  uStack_fc = (uint)*(ushort *)(param_1 + 0x9a);
  uStack_100 = *(undefined4 *)(param_1 + 0x9c);
  uStack_110 = uVar2;
  sleep_setting_topic_push(param_1,0,0x2c6788ce);
  return;
}


