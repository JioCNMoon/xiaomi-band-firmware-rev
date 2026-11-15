// data_item_cfg @ 0xc38c1e0  (thumb)

undefined4 data_item_cfg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = *(undefined4 *)(param_1 + 0xc);
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&stack0x00000000);
  return 0;
}


