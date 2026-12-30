// FUN_0c382b56 @ 0xc382b56  (thumb)

undefined4 FUN_0c382b56(int param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  uStack_1c = *(undefined4 *)(param_1 + 0x14);
  uStack_18 = 0;
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),&uStack_20);
  return 0;
}


