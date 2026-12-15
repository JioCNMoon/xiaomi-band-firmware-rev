// alipay_gatt_notify_2 @ 0xc88d944  (thumb)

void alipay_gatt_notify_2(float param_1,int param_2)

{
  *(float *)(param_2 + 0x70) = (float)((uint)(0.0 < param_1) * (int)param_1 & 0xff);
  if (param_1 <= 0.0) {
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
  }
  (*(code *)0x1c02b969)();
  return;
}


