// FUN_0c281bf2 @ 0xc281bf2  (thumb)

void FUN_0c281bf2(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
    (**(code **)(param_1[1] + 0xc))();
  }
  FUN_0c2812cc(uVar1,param_1);
  return;
}


