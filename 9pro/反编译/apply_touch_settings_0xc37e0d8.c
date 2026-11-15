// apply_touch_settings @ 0xc37e0d8  (thumb)

void apply_touch_settings(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar1 = *(int **)(param_1 + 0x254);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))(piVar1,0xaa,0x2c75d26e);
    uStack_28 = 0x40000000;
    uStack_24 = 0;
    iVar2 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_28);
    if (iVar2 != 0) {
      uStack_28 = 0x40000000;
      uStack_24 = 0;
      uStack_20 = 0;
      (**(code **)(iVar2 + 0x18))(param_1,&uStack_28);
    }
  }
  return;
}


