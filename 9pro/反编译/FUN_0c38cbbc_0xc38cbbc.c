// FUN_0c38cbbc @ 0xc38cbbc  (thumb)

void FUN_0c38cbbc(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0x40;
  uStack_2c = 0;
  iVar1 = apply_touchpad_gesture(param_1 + 0x13,&uStack_30);
  if (iVar1 != 0) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
    if (iRam200bf388 != 0) {
      uVar2 = (uint)(*(byte *)(iRam200bf388 + 0x40) >> 4);
      (**(code **)(*param_1 + 0x164))(param_1,uVar2);
      uStack_30 = 0x40;
      uStack_2c = 0;
      uStack_24 = 0;
      uStack_28 = uVar2;
      (**(code **)(iVar1 + 0x18))(param_1,&uStack_30);
    }
  }
  return;
}


