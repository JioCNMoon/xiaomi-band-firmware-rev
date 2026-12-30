// FUN_0c392118 @ 0xc392118  (thumb)

void FUN_0c392118(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 2;
  uStack_2c = 0;
  iVar1 = apply_touchpad_gesture(param_1 + 0x13,&uStack_30);
  if (iVar1 != 0) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    resource_manager_get_theme_fg(&uStack_4c,1);
    FUN_0c391fe8(param_1,uStack_4c);
    uStack_2c = 1;
    uStack_24 = 1;
    uStack_30 = uStack_4c;
    uStack_28 = uStack_4c;
    (**(code **)(*param_1 + 0x150))(param_1,&uStack_30);
    uStack_40 = 2;
    uStack_3c = 0;
    uStack_34 = 0;
    puStack_38 = &uStack_30;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_40);
    FUN_0c187518(&uStack_4c);
  }
  return;
}


