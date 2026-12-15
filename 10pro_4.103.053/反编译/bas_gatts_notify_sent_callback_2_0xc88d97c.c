// bas_gatts_notify_sent_callback_2 @ 0xc88d97c  (thumb)

void bas_gatts_notify_sent_callback_2(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = -(param_1 * 255.0) * 0.00390625 + 255.0;
  *(float *)(param_2 + 0x74) = param_1;
  *(float *)(param_2 + 0x78) = (float)((uint)(0.0 < fVar1) * (int)fVar1 & 0xff);
  if (*(int *)(param_2 + 0x84) != 0) {
    (*(code *)0x1c02b969)();
    return;
  }
  return;
}


