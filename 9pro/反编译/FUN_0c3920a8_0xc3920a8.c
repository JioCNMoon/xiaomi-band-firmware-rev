// FUN_0c3920a8 @ 0xc3920a8  (thumb)

void FUN_0c3920a8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_38 = param_3;
  uStack_34 = param_4;
  iVar1 = apply_touchpad_gesture(param_1 + 0x13,&uStack_38);
  if ((iVar1 != 0) &&
     ((iRam200bf388 == 0 || (-1 < (int)((uint)*(byte *)(iRam200bf388 + 0x41) << 0x1f))))) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
    FUN_0c391fe8(param_1,&uStack_38);
    (**(code **)(*param_1 + 0x14c))(param_1,&uStack_38);
    uStack_3c = 0;
    uStack_48 = 1;
    uStack_44 = 0;
    puStack_40 = &uStack_38;
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_48);
  }
  return;
}


