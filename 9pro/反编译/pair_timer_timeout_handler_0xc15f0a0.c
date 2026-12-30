// pair_timer_timeout_handler @ 0xc15f0a0  (thumb)

ulonglong pair_timer_timeout_handler
                    (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar5;
  int iVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000024;
  int in_stack_00000028;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = FUN_0c152346(param_3,param_4);
  uVar8 = load_sleeptime_data(param_1,&iStack_10);
  iVar6 = (int)(uVar8 >> 0x20);
  piVar2 = (int *)uVar8;
  if (iVar6 == 6) {
    uVar8 = 0x600000000;
  }
  else if (iVar1 == 0) {
    FUN_0c14d222(param_1,0x2c661ef8);
    uStack_18 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
    uVar9 = sport_set_algo_stop_args
                      (param_1,(int)((ulonglong)uStack_18 >> 0x20),iStack_8,iStack_4,0,3,1,
                       &uStack_18);
    uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
    FUN_0c14c0d0(param_1,uVar4,(undefined4)uStack_18,uStack_18._4_4_);
    FUN_0c14c0d0(param_1,extraout_r1,(int)uVar9,uVar4);
    FUN_0c14c0d0(param_1,extraout_r1_00,iStack_10,iStack_c);
    FUN_0c14c0d0(param_1,extraout_r1_01,iStack_8,iStack_4);
  }
  else {
    uVar9 = FUN_0c14e194(param_1,0x30);
    piVar3 = (int *)uVar9;
    if (piVar3 == (int *)0x0) {
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar9 >> 0x20),iStack_10,iStack_c);
      FUN_0c14c0d0(param_1,extraout_r1_02,iStack_8,iStack_4);
      FUN_0c14c0d0(param_1,extraout_r1_03,piVar2,iVar6);
      uVar8 = 0x600000000;
    }
    else {
      piVar3[2] = in_stack_00000028;
      piVar7 = (int *)*in_stack_00000024;
      uVar5 = in_stack_00000024[1];
      if (0xfffffff4 < uVar5) {
        *piVar7 = *piVar7 + 1;
      }
      piVar3[4] = (int)piVar7;
      piVar3[5] = uVar5;
      if (0xfffffff4ffffffff < uVar8) {
        *piVar2 = *piVar2 + 1;
      }
      piVar3[8] = iStack_10;
      piVar3[9] = iStack_c;
      piVar3[10] = iStack_8;
      piVar3[0xb] = iStack_4;
      *(ulonglong *)(piVar3 + 6) = uVar8;
      iVar6 = *(int *)(iVar1 + 0x48);
      *(int **)(iVar6 + 4) = piVar3;
      *piVar3 = iVar6;
      piVar3[1] = iVar1 + 0x48;
      *(int **)(iVar1 + 0x48) = piVar3;
      if (*(char *)(iVar1 + 4) != '\x03') {
        pair_continue_timer_refresh(param_1,iVar1);
      }
    }
  }
  return uVar8;
}


