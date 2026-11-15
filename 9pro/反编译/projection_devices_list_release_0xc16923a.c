// projection_devices_list_release @ 0xc16923a  (thumb)

undefined8 projection_devices_list_release(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar6;
  int extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *in_stack_00000004;
  int iVar13;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int aiStack_2c [2];
  
  uVar7 = *in_stack_00000004;
  uVar8 = in_stack_00000004[1];
  uVar9 = FUN_0c14dd80();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  if (iVar2 != 6) {
    uVar10 = reset_setting(param_1,iVar2,uVar7,uVar8,0);
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    uVar7 = (undefined4)uVar10;
    if (iVar3 == 6) {
      uVar10 = 0x300000000;
      iVar5 = 6;
    }
    else {
      uVar8 = 0;
      iVar13 = iVar3;
      uVar10 = FUN_0c14ec14(param_1,iVar3,uVar7,iVar3,0x6c);
      iVar4 = (int)((ulonglong)uVar10 >> 0x20);
      iVar5 = iVar4;
      if (iVar4 != 6) {
        while( true ) {
          uVar11 = func_0x0c441f5c(param_1,iVar5,uVar7,iVar3,uVar10,aiStack_2c,iVar13,uVar8);
          iVar5 = (int)((ulonglong)uVar11 >> 0x20);
          uVar1 = (undefined4)uVar11;
          if (iVar5 == 6) break;
          if (aiStack_2c[0] != 0) {
            FUN_0c14c0d0(param_1,iVar5,uVar1,iVar5);
            FUN_0c14c0d0(param_1,extraout_r1,(int)uVar10,iVar4);
            FUN_0c14c0d0(param_1,extraout_r1_00,uVar7,iVar3);
            return uVar9;
          }
          if (iVar5 != -1) {
            FUN_0c14d2cc(param_1);
            iVar6 = extraout_r1_01;
LAB_0c1692e6:
            FUN_0c14c0d0(param_1,iVar6,uVar1,iVar5);
            iVar5 = extraout_r1_02;
            break;
          }
          uVar11 = on_language_changed(param_1,0xffffffff,uVar1,0xffffffff,0);
          iVar6 = (int)((ulonglong)uVar11 >> 0x20);
          if (iVar6 == 6) goto LAB_0c1692e6;
          uVar12 = on_language_changed(param_1,iVar6,uVar1,0xffffffff,1);
          iVar13 = (int)((ulonglong)uVar12 >> 0x20);
          if (iVar13 == 6) {
            FUN_0c14c0d0(param_1,6,(int)uVar11,iVar6);
            iVar6 = extraout_r1_06;
            goto LAB_0c1692e6;
          }
          uVar8 = 0x4007;
          uVar11 = reset_setting(param_1,iVar13,(int)uVar9,iVar2,uVar11,(int)uVar12);
          iVar6 = (int)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 < 0) goto LAB_0c1692e6;
          FUN_0c14c0d0(param_1,iVar6,uVar1,0xffffffff);
          iVar5 = extraout_r1_07;
        }
      }
      if (iVar3 == -1) {
        FUN_0c1530bc(param_1,iVar5,uVar7,0xffffffff,1);
        iVar5 = extraout_r1_03;
      }
    }
    uStack_38 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_3c = (undefined4)uVar10;
    FUN_0c14c0d0(param_1,iVar5,uStack_3c,uStack_38);
    FUN_0c14c0d0(param_1,extraout_r1_04,uVar7,iVar3);
    FUN_0c14c0d0(param_1,extraout_r1_05,(int)uVar9,iVar2);
    uVar9 = 0x600000000;
  }
  return uVar9;
}


