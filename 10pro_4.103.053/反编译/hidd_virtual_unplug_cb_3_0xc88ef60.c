// hidd_virtual_unplug_cb_3 @ 0xc88ef60  (thumb)

void hidd_virtual_unplug_cb_3(float param_1,int param_2)

{
  float fVar1;
  
  fVar1 = -(param_1 * 255.0) * 0.00390625 + 255.0;
  *(float *)(param_2 + 0x50) = param_1;
  *(float *)(param_2 + 0x54) = (float)((uint)(0.0 < fVar1) * (int)fVar1 & 0xff);
  if (*(int *)(param_2 + 0x60) != 0) {
    (*(code *)0x1c02b969)();
    return;
  }
  return;
}


