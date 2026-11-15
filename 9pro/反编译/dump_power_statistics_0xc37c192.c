// dump_power_statistics @ 0xc37c192  (thumb)

undefined4 dump_power_statistics(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_18 = 0x10000;
  uStack_14 = 0;
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_18);
  return 0;
}


