// FUN_0c37e054 @ 0xc37e054  (thumb)

void FUN_0c37e054(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  iVar3 = param_2[1];
  if (param_1 == 1) {
    uVar2 = 0x4000000;
  }
  else if (param_1 == 2) {
    uVar2 = 0x8000000;
  }
  else {
    if (param_1 != 3) {
      return;
    }
    uVar2 = 0x10000000;
  }
  uStack_2c = *param_2;
  uStack_24 = 0;
  uStack_28 = uVar2;
  iVar1 = apply_touchpad_gesture(iVar3 + 0x4c,&uStack_28);
  if (iVar1 != 0) {
    uStack_24 = 0;
    puStack_20 = &uStack_2c;
    uStack_28 = uVar2;
    (**(code **)(iVar1 + 0x18))(iVar3,&uStack_28);
  }
  return;
}


