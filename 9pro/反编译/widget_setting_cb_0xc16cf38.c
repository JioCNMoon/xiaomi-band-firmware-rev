// widget_setting_cb @ 0xc16cf38  (thumb)

undefined8 widget_setting_cb(undefined4 param_1)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 extraout_r1_00;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  int in_stack_00000004;
  int iVar19;
  int iStack_50;
  ulonglong *puStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar15 = sport_record_list_data_release();
  iVar5 = (int)(uVar15 >> 0x20);
  uVar3 = (undefined4)uVar15;
  if (iVar5 == 6) {
    uVar12 = 3;
    uVar18 = 0x600000000;
  }
  else {
    iVar19 = 0;
    uVar16 = render_real_time_data_view(param_1,iVar5,uVar3,iVar5,0,0);
    uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar4 = (undefined4)uVar16;
    uVar18 = uVar16;
    if (uVar12 != 6) {
      iStack_50 = 0;
      puStack_4c = (ulonglong *)(in_stack_00000004 + -8);
      uVar8 = uVar12;
      uVar9 = 0;
      for (iStack_48 = -1; iStack_48 < in_stack_00000000; iStack_48 = iStack_48 + 1) {
        uVar1 = uVar15;
        if (iStack_48 != -1) {
          uVar1 = *puStack_4c;
        }
        piVar13 = (int *)uVar1;
        if ((int)(uVar1 >> 0x20) == -1) {
          uVar17 = FUN_0c14ec14(param_1,uVar8,piVar13,0xffffffff,0xcf,iVar19,piVar13,0xffffffff,0);
          iVar7 = (int)((ulonglong)uVar17 >> 0x20);
          uVar18 = CONCAT44(iVar7,uVar4);
          if (iVar7 == 6) goto LAB_0c16d0d0;
          if (iVar7 == 3) {
            uVar17 = FUN_0c152a68(param_1,3,piVar13,0xffffffff);
          }
          else {
            uVar17 = on_language_changed(param_1,iVar7,(int)uVar17,iVar7);
          }
          uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
          uVar18 = CONCAT44(uVar8,uVar4);
          if ((int)uVar17 < 0) goto LAB_0c16d0d0;
          if ((int)uVar17 == 0) goto LAB_0c16d0f6;
          uVar17 = sport_record_notify_handler(param_1,&uStack_40,piVar13,0xffffffff);
          iVar7 = iStack_3c;
          uVar2 = uStack_40;
          uVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar4);
          if ((int)uVar17 != 0) goto LAB_0c16d0d0;
          if (0x1fffff < (int)(iStack_3c + iStack_50 + (uint)CARRY4(uStack_40,uVar9)))
          goto LAB_0c16d046;
          uVar11 = 0;
          iStack_44 = 0;
          while( true ) {
            uVar8 = uVar9 + uVar11;
            iVar10 = iStack_44 + iStack_50 + (uint)CARRY4(uVar9,uVar11);
            if ((int)((iStack_44 - iVar7) - (uint)(uVar11 < uVar2)) < 0 ==
                (SBORROW4(iStack_44,iVar7) != SBORROW4(iStack_44 - iVar7,(uint)(uVar11 < uVar2))))
            break;
            iVar19 = iStack_44;
            uVar17 = heartrate_record(param_1,uVar8,piVar13,0xffffffff,uVar11,iStack_44,&uStack_38);
            uVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar4);
            if ((int)uVar17 < 0) goto LAB_0c16d0d0;
            if ((int)uVar17 != 0) {
              uVar17 = func_0x0c441bc0(param_1,uVar8,uVar4,uVar12,uVar8,iVar10,uStack_38,uStack_34);
              uVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar4);
              iVar19 = iVar10;
              if ((int)uVar17 < 0) goto LAB_0c16d0d0;
            }
            bVar14 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            iStack_44 = iStack_44 + (uint)bVar14;
          }
        }
        else {
LAB_0c16d0f6:
          if ((int)((0x1fffff - iStack_50) - (uint)(0xfffffffe < uVar9)) < 0 !=
              (SBORROW4(0x1fffff,iStack_50) !=
              SBORROW4(0x1fffff - iStack_50,(uint)(0xfffffffe < uVar9)))) {
LAB_0c16d046:
            FUN_0c14d222(param_1,0x2c66357a);
            uVar18 = CONCAT44(extraout_r1,uVar4);
            goto LAB_0c16d0d0;
          }
          if (0xfffffff4ffffffff < uVar1) {
            *piVar13 = *piVar13 + 1;
          }
          iVar19 = iStack_50;
          uVar17 = func_0x0c441bc0(param_1,uVar8,uVar4,uVar12,uVar9,iStack_50,uVar1);
          uVar18 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar4);
          if ((int)uVar17 < 0) goto LAB_0c16d0d0;
          uVar8 = uVar9 + 1;
          iVar10 = iStack_50 + (uint)(0xfffffffe < uVar9);
        }
        iStack_50 = iVar10;
        puStack_4c = puStack_4c + 1;
        uVar9 = uVar8;
      }
      if (iStack_50 != (int)uVar9 >> 0x1f) {
        uVar18 = func_0x0c48607c(uVar9,iStack_50);
        uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
        uVar9 = (uint)uVar18;
        if ((uVar8 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar8 & 0x7fffffff) < (uint)(uVar9 == 0)) {
          iStack_50 = uVar8 + 0x8007fff4;
        }
        else {
          iStack_50 = -0xc;
          uVar9 = 0;
        }
      }
      uVar17 = FUN_0c14ac8a(param_1,uVar8,uVar4,uVar12,0x32,iVar19,uVar9,iStack_50);
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar18 = CONCAT44(uVar6,uVar4);
      if (-1 < (int)uVar17) {
        FUN_0c14c0d0(param_1,uVar6,uVar3,iVar5);
        return uVar16;
      }
    }
  }
LAB_0c16d0d0:
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar12);
  FUN_0c14c0d0(param_1,extraout_r1_00,uVar3,iVar5);
  return 0x600000000;
}


