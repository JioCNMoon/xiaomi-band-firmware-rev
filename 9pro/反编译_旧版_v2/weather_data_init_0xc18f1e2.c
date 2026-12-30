// weather_data_init @ 0xc18f1e2  (thumb)

undefined4 weather_data_init(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x40))();
  FUN_0c18aaa4(param_1 + 0xb,(int)((ulonglong)uVar1 >> 0x20),(short)param_1[0x24],0,0);
  return (int)uVar1;
}


