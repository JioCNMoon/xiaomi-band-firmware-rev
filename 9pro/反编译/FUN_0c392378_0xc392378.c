// FUN_0c392378 @ 0xc392378  (thumb)

void FUN_0c392378(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uStack_40 = 0x20;
  uStack_3c = 0;
  iVar1 = apply_touchpad_gesture(param_1 + 0x13,&uStack_40);
  if (iVar1 != 0) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
    FUN_0c391fe8(param_1,&uStack_40);
    (**(code **)(*param_1 + 0x160))(param_1,&uStack_40);
    uStack_44 = 0;
    uStack_50 = 0x20;
    uStack_4c = 0;
    puStack_48 = &uStack_40;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_50);
  }
  return;
}


