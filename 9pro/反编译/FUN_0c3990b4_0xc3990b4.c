// FUN_0c3990b4 @ 0xc3990b4  (thumb)

void FUN_0c3990b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  
  if (param_2 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x248);
    }
    else {
      iVar1 = param_1 + 0x241;
    }
    FUN_0c398e48(2,0x2c744b65,0x2c744b50,iVar1);
    uVar2 = 0x100;
  }
  else {
    uVar2 = 0x80;
  }
  uStack_2c = 0;
  uStack_30 = uVar2;
  iVar1 = apply_touchpad_gesture(param_1 + 0x4c,&uStack_30);
  if (iVar1 != 0) {
    uStack_2c = 0;
    uStack_38 = param_3;
    uStack_34 = param_4;
    uStack_30 = uVar2;
    puStack_28 = (undefined1 *)&uStack_38;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_30);
  }
  return;
}


