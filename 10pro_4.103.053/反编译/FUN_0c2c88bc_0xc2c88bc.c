// FUN_0c2c88bc @ 0xc2c88bc  (thumb)

void FUN_0c2c88bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  *param_5 = 0;
  (**(code **)(iRam200d31b8 + 0x70))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar1;
  return;
}


