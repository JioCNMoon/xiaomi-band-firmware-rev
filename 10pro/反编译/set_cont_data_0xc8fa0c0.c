// set_cont_data @ 0xc8fa0c0  (FUN_0c3a2658)

undefined4 set_cont_data(int param_1)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined8 *)(param_1 + 0x10);
  uStack_18 = 0;
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),&uStack_20);
  return 0;
}


