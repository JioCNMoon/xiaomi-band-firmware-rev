// btn_number_event_handler @ 0xc7a275c  (thumb)

undefined4 *
btn_number_event_handler(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc888fc,0x1b9,param_4);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  if (*(code **)(*param_2 + 0xc) == (code *)&UNK_0c861959) {
    TurningOn(param_1,param_2[2]);
    return param_1;
  }
  (**(code **)(*param_2 + 0xc))();
  return param_1;
}


