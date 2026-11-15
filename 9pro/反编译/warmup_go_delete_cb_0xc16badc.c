// warmup_go_delete_cb @ 0xc16badc  (thumb)

undefined8 warmup_go_delete_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int aiStack_48 [2];
  int *piStack_40;
  uint uStack_3c;
  int *piStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  piVar7 = (int *)*in_stack_00000004;
  if (in_stack_00000008 == 0) {
    uVar10 = sport_record_list_data_release(param_1,param_2,piVar7,in_stack_00000004[1]);
    iVar6 = (int)(uVar10 >> 0x20);
    if (iVar6 == 6) {
      return CONCAT44(6,(int)uVar10);
    }
  }
  else {
    if (in_stack_00000004[1] != -1) {
      uVar9 = FUN_0c14d2cc();
      return uVar9;
    }
    *piVar7 = *piVar7 + 1;
    uVar10 = ZEXT48(piVar7);
    iVar6 = -1;
  }
  uVar8 = (undefined4)uVar10;
  iVar1 = on_language_changed(param_1,(int)(uVar10 >> 0x20),in_stack_00000004[2],
                              in_stack_00000004[3]);
  if (iVar1 == 0) goto LAB_0c16bc90;
  if (iVar6 == -1) {
    iVar2 = FUN_0c14d7a0(param_1,aiStack_48,uVar8,iVar1);
    if (iVar2 < 0) goto LAB_0c16bc90;
    if (iVar2 != 0) {
      uVar9 = FUN_0c14dd80(param_1);
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      uVar3 = (undefined4)uVar9;
      if (iVar2 != 6) {
        if (aiStack_48[0] << 0x1b < 0) {
          if (0xfffffff4 < uStack_34) {
            *piStack_38 = *piStack_38 + 1;
          }
          iVar4 = on_signal(param_1,uStack_34,uVar3,iVar2,0x43);
          if (-1 < iVar4) {
            if (0xfffffff4 < uStack_2c) {
              *piStack_30 = *piStack_30 + 1;
            }
            uVar5 = 0x44;
LAB_0c16bbca:
            uVar11 = on_signal(param_1,uStack_2c,uVar3,iVar2,uVar5);
            if (-1 < (int)uVar11) {
              uVar11 = on_signal(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar3,iVar2,0x41);
              if ((-1 < (int)uVar11) &&
                 (iVar4 = on_signal(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar3,iVar2,0x3f),
                 -1 < iVar4)) {
                on_language_changed(param_1,aiStack_48);
                goto LAB_0c16bb2c;
              }
            }
          }
        }
        else {
          if (0xfffffff4 < uStack_3c) {
            *piStack_40 = *piStack_40 + 1;
          }
          iVar4 = on_signal(param_1,uStack_3c,uVar3,iVar2,0x42);
          if (-1 < iVar4) {
            uStack_2c = 0x4007;
            uVar5 = 0x40;
            goto LAB_0c16bbca;
          }
        }
      }
      on_language_changed(param_1,aiStack_48);
      FUN_0c14c0d0(param_1,extraout_r1_00,uVar3,iVar2);
LAB_0c16bc90:
      FUN_0c14ae90(param_1,iVar1);
      FUN_0c14c0d0(param_1,extraout_r1_01,uVar8,iVar6);
      return 0x600000000;
    }
  }
  uVar9 = 0x300000000;
LAB_0c16bb2c:
  FUN_0c14ae90(param_1,iVar1);
  FUN_0c14c0d0(param_1,extraout_r1,uVar8,iVar6);
  return uVar9;
}


