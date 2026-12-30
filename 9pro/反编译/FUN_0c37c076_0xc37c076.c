// FUN_0c37c076 @ 0xc37c076  (thumb)

undefined4 FUN_0c37c076(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  uStack_18 = *(undefined4 *)(param_1 + 0x18);
  uStack_14 = *(undefined4 *)(param_1 + 0x1c);
  iStack_10 = param_1 + 0x10;
  (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 8),&uStack_18);
  return 0;
}


