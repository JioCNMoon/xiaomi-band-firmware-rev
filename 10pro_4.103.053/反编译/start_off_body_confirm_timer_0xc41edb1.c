// start_off_body_confirm_timer @ 0xc41edb1  (thumb)

undefined4 start_off_body_confirm_timer(int param_1)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  
  puStack_18 = &uStack_2c;
  uStack_2c = *(undefined4 *)(param_1 + 0xc);
  uStack_28 = *(undefined4 *)(param_1 + 0x10);
  uStack_24 = *(undefined4 *)(param_1 + 0x14);
  uStack_20 = uRam0c41ede0;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_20);
  return 0;
}


