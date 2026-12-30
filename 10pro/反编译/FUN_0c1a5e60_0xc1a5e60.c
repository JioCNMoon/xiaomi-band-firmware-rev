// FUN_0c1a5e60 @ 0xc1a5e60  (thumb)

void FUN_0c1a5e60(int param_1,int param_2)

{
  FUN_0c1a20f0(param_1,0);
  FUN_0c1a4dc4(param_1);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x8c) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x88) = 0;
    func_0x0c4c8980(*(undefined4 *)(param_1 + 0x60),0,0x417d);
  }
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  func_0x0c4c8980(*(undefined4 *)(param_1 + 0xc0),0,0x417d);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_0c1a384c(param_1);
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c1a5288();
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}


