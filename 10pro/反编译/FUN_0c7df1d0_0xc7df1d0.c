// FUN_0c7df1d0 @ 0xc7df1d0  (thumb)

undefined4 FUN_0c7df1d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar8 = execute_scene();
  iVar1 = (int)uVar8;
  if (iVar1 == 0) {
    return 0;
  }
  if ((in_stack_00000000 < 1) ||
     (iVar2 = FUN_0c7e0f74(param_1,(int)((ulonglong)uVar8 >> 0x20),*in_stack_00000004,
                           in_stack_00000004[1],&uStack_48), iVar2 == 0)) {
    uVar3 = FUN_0c1cfd50(param_1,0x2cb62a90);
    return uVar3;
  }
  *(undefined4 *)(iVar1 + 0x198) = uStack_48;
  *(undefined4 *)(iVar1 + 0x19c) = uStack_44;
  *(undefined4 *)(iVar1 + 0x1a0) = uStack_40;
  *(undefined4 *)(iVar1 + 0x1a4) = uStack_3c;
  *(undefined4 *)(iVar1 + 0x1a8) = uStack_38;
  *(undefined4 *)(iVar1 + 0x1b4) = uStack_2c;
  *(undefined4 *)(iVar1 + 0x1ac) = uStack_34;
  *(undefined4 *)(iVar1 + 0x1b0) = uStack_30;
  uVar8 = app_flashlight_subscribe_task
                    (param_1,uStack_34,*in_stack_00000004,in_stack_00000004[1],0x2cc97030);
  uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = (undefined4)uVar8;
  uVar8 = FUN_0c7d6290();
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    FUN_0c7d63f8(param_1,uVar6,uVar3,uVar7);
    uVar3 = FUN_0c1cfd50(param_1,0x2cc97028);
    return uVar3;
  }
  uVar8 = app_flashlight_subscribe_task
                    (param_1,uVar6,*in_stack_00000004,in_stack_00000004[1],0x2cc0b188);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar9 = FUN_0c7d63b8(param_1,uVar6,(int)uVar8,uVar6);
  if ((int)uVar9 != 0) {
    uVar9 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar7);
    iVar1 = (int)uVar9;
    if (iVar1 == 0) {
      FUN_0c7d63f8(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar7);
      uVar3 = FUN_0c1cfd50(param_1,0x2cc96c30);
      return uVar3;
    }
    uVar9 = screen_init(iVar1 * 0xc0);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    piVar4 = (int *)uVar9;
    if (piVar4 != (int *)0x0) {
      if (0 < iVar1) {
        iVar2 = 0;
        do {
          iStack_4c = -1;
          iVar5 = FUN_0c7d7788(param_1,uVar6,uVar3,uVar7,iVar2,0);
          free_watchface_resource(param_1,&iStack_4c,iVar5,iVar5 >> 0x1f);
          *piVar4 = iStack_4c;
          *(undefined8 *)(piVar4 + 0x2c) = uVar8;
          piVar4[0x2e] = param_1;
          uVar6 = FUN_0c858040(param_1);
          uVar9 = FUN_0c2265f8(uVar6,piVar4 + 1,*(undefined4 *)(iStack_4c * 4 + 0x2cda6b68),
                               &UNK_0c89f385);
          uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar2 = iVar2 + 1;
          if ((int)uVar9 != 0) {
            aod_alarm_cb(piVar4);
            uVar3 = FUN_0c7d6b50(param_1,(int)uVar9);
            return uVar3;
          }
        } while (iVar1 != iVar2);
      }
      return 1;
    }
    uVar3 = FUN_0c1cfd50(param_1,0x2cb59ae4);
    return uVar3;
  }
  uVar3 = FUN_0c1cfd50(param_1,0x2cc96c60);
  return uVar3;
}


