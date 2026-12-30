// FUN_0c418040 @ 0xc418040  (thumb)

void FUN_0c418040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  uStack_2c = 0;
  uStack_28 = param_3;
  uStack_24 = param_4;
  iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_28);
  if (iVar1 != 0) {
    puStack_20 = &uStack_2c;
    uStack_28 = param_3;
    uStack_24 = param_4;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_28);
  }
  return;
}


