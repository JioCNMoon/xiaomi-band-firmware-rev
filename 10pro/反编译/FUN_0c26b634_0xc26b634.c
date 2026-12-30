// FUN_0c26b634 @ 0xc26b634  (thumb)

void FUN_0c26b634(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  *param_5 = 0;
  (**(code **)(iRam200c9c74 + 0x70))();
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar1;
  return;
}


