// FUN_0c0b6c28 @ 0xc0b6c28  (thumb)

void FUN_0c0b6c28(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(*param_1 + 100);
  if (*(code **)(param_1[3] + 8) != (code *)0x0) {
    (**(code **)(param_1[3] + 8))();
  }
  FUN_0c0b66ba(uVar1,param_1);
  return;
}


