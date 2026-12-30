// FUN_0c7da92c @ 0xc7da92c  (thumb)

undefined8 FUN_0c7da92c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  undefined4 extraout_r1_01;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int in_stack_00000000;
  undefined8 *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  uint uStack_34;
  undefined8 uStack_30;
  
  uVar7 = *in_stack_0000000c;
  uVar8 = in_stack_0000000c[1];
  puVar1 = (undefined4 *)execute_scene();
  if ((puVar1 == (undefined4 *)0x0) || (iVar2 = FUN_0c7d62a8(*puVar1,puVar1[1]), iVar2 != 0)) {
    return 0;
  }
  iVar2 = draw_guidance(param_1);
  uVar12 = FUN_0c7d6a38(param_1,0x2cb315d4,*puVar1,puVar1[1],0x2cb315d4);
  uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uVar13 = get_prop_vibration_on_arg(param_1,&uStack_34,(int)uVar12,uVar11);
  uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
  if ((int)uVar13 != 0) {
    uVar13 = FUN_0c7fe0d0(iVar2);
    uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (((int)uVar13 != 0) && (0 < *(int *)(iVar2 + 0x3c))) {
      uVar6 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
      iVar5 = *(int *)(*(int *)(iVar2 + 0x2c) + (uVar6 >> 9) * 4);
      uVar9 = FUN_0c7fea60(iVar2);
      FUN_0c7da3e0(puVar1,param_1,iVar5 + (uVar6 & 0x1ff) * 8,uVar9);
      uVar9 = extraout_r1_00;
      if (uStack_34 != 0) {
        uVar6 = 0;
        do {
          uVar9 = Aobj_excute_anims(param_1,uVar6);
          uVar4 = (*(int *)(iVar2 + 0x3c) + *(int *)(iVar2 + 0x38)) - 1;
          FUN_0c7da3e0(puVar1,param_1,
                       *(int *)(*(int *)(iVar2 + 0x2c) + (uVar4 >> 9) * 4) + (uVar4 & 0x1ff) * 8,
                       uVar9);
          bt_service_cleanup(param_1,uVar9);
          uVar6 = uVar6 + 1;
          uVar9 = extraout_r1_01;
        } while (uVar6 < uStack_34);
      }
    }
  }
  FUN_0c7d63f8(param_1,uVar9,(int)uVar12,uVar11);
  if (in_stack_00000000 == 1) {
    uVar12 = execute_alarm_callback
                       (*(undefined4 *)in_stack_00000004,*(undefined4 *)((int)in_stack_00000004 + 4)
                        ,uRam2013ce8c);
    puVar3 = (undefined4 *)uVar12;
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = common_settings_ecb(param_1,(int)((ulonglong)uVar12 >> 0x20),*puVar3,puVar3[1]);
      goto LAB_0c7da9ea;
    }
  }
  else if (1 < in_stack_00000000) {
    uVar12 = bes_dmareceive(param_1);
    iVar2 = 0;
    puVar10 = in_stack_00000004 + -1;
    do {
      uVar13 = execute_alarm_callback
                         (*(undefined4 *)(puVar10 + 1),*(undefined4 *)((int)puVar10 + 0xc),
                          uRam2013ce8c);
      puVar3 = (undefined4 *)uVar13;
      if (puVar3 != (undefined4 *)0x0) {
        common_settings_ecb(param_1,(int)((ulonglong)uVar13 >> 0x20),*puVar3,puVar3[1]);
        FUN_0c7d76b8(param_1,extraout_r1,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),iVar2);
      }
      iVar2 = iVar2 + 1;
      puVar10 = puVar10 + 1;
    } while (in_stack_00000000 != iVar2);
    goto LAB_0c7da9ea;
  }
  uVar12 = 0x200000000;
LAB_0c7da9ea:
  uVar9 = *puVar1;
  uVar11 = puVar1[1];
  uStack_30 = uVar12;
  iVar2 = FUN_0c7d62c0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  if (iVar2 == 0) {
    in_stack_00000004 = &uStack_30;
  }
  uVar12 = app_signal(param_1,in_stack_00000000,uVar7,uVar8,uVar9,uVar11,in_stack_00000000,
                      in_stack_00000004);
  FUN_0c7d63f8(param_1,(int)((ulonglong)uVar12 >> 0x20),(undefined4)uStack_30,uStack_30._4_4_);
  return uVar12;
}


