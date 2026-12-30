// FUN_0c3921a0 @ 0xc3921a0  (thumb)

void FUN_0c3921a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_54 [3];
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 8;
  iVar2 = apply_touchpad_gesture(param_1 + 0x13,&uStack_38);
  if (iVar2 != 0) {
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
    aiStack_54[0] = 0;
    aiStack_54[1] = 0;
    aiStack_54[2] = 0;
    resource_manager_get_theme_fg(aiStack_54,2);
    iVar1 = aiStack_54[0];
    iVar4 = iRam200bf388;
    *(undefined4 *)(aiStack_54[0] + 0x1c) = 0;
    if (iVar4 != 0) {
      uVar3 = FUN_0c46913a(param_1[1],(int)*(short *)(iVar4 + 0x14));
      *(undefined4 *)(iVar1 + 0x30) = uVar3;
      iVar4 = FUN_0c46913a(param_1[1],(int)*(short *)(iVar4 + 0x16));
      iVar5 = *(int *)(iVar1 + 0x30);
      *(int *)(iVar1 + 0x34) = iVar4;
      if (iVar4 != 0 || iVar5 != 0) {
        *(int *)(iVar1 + 0x28) = iVar5;
        *(int *)(iVar1 + 0x2c) = iVar4;
        *(int *)(iVar1 + 0x20) = iVar5;
        *(int *)(iVar1 + 0x24) = iVar4;
        FUN_0c391fe8(param_1,aiStack_54[0]);
        uStack_2c = 1;
        uStack_38 = CONCAT44(1,aiStack_54[0]);
        iStack_30 = aiStack_54[0];
        (**(code **)(*param_1 + 0x154))(param_1,&uStack_38);
        uStack_48 = 8;
        uStack_3c = 0;
        puStack_40 = &uStack_38;
        (**(code **)(iVar2 + 0x18))(param_1,&uStack_48);
      }
    }
    FUN_0c187518(aiStack_54);
  }
  return;
}


