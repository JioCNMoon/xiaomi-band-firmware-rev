// FUN_0c69a978 @ 0xc69a978  (thumb)

void FUN_0c69a978(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 200) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 200) + 0x50))();
    *(undefined1 *)(param_1 + 0x478) = uVar1;
    (*(code *)0x1c0658c5)(param_1 + 300,param_1 + 0x470,param_3,param_4);
    return;
  }
  return;
}


