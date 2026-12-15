// start_off_body_confirm_timer @ 0xc41ed0d  (thumb)

undefined4 start_off_body_confirm_timer(int param_1)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined8 *)(param_1 + 0x10);
  uStack_18 = 0;
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),&uStack_20);
  return 0;
}


