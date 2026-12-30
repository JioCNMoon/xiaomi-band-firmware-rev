// FUN_0c3a7ec4 @ 0xc3a7ec4  (thumb)

void FUN_0c3a7ec4(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x1000000;
  uStack_24 = 0;
  iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_28);
  if (iVar1 != 0) {
    uStack_30 = *(undefined4 *)(param_1 + 0x24c);
    uStack_28 = 0x1000000;
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_2c = param_2;
    puStack_20 = (undefined1 *)&uStack_30;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_28);
  }
  return;
}


