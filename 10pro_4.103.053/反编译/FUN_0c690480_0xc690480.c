// FUN_0c690480 @ 0xc690480  (thumb)

void FUN_0c690480(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    return;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    uVar1 = 0;
    *(undefined4 *)(param_3 + 0x54) = 0;
    *(undefined4 *)(param_3 + 0x58) = 0;
    *(undefined1 *)(param_3 + 0x5c) = 0;
  }
  else {
    uVar2 = (**(code **)(*(int *)(param_3 + 0x30) + 0x24))();
    *(undefined4 *)(param_3 + 0x54) = uVar2;
    uVar2 = (**(code **)(*(int *)(param_3 + 0x30) + 0x28))();
    *(undefined4 *)(param_3 + 0x58) = uVar2;
    uVar1 = (**(code **)(*(int *)(param_3 + 0x30) + 0x1c))();
    *(undefined1 *)(param_3 + 0x5c) = uVar1;
    uVar1 = (**(code **)(*(int *)(param_3 + 0x30) + 0x20))();
  }
  *(undefined1 *)(param_3 + 0x5d) = uVar1;
  (*(code *)0x1c0658c5)(param_3 + 0x34,param_3 + 0x54);
  return;
}


