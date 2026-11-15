// on_destroy @ 0xc1c13b2  (thumb)

void on_destroy(int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
               short param_6)

{
  if (((2 < *(byte *)(param_2 + 0x10)) && (*(short *)(param_2 + 4) != 0)) && (param_5 != param_6)) {
    (**(code **)(param_1 + 0x14))();
  }
  return;
}


