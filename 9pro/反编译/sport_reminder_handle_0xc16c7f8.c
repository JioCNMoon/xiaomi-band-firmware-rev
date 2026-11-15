// sport_reminder_handle @ 0xc16c7f8  (thumb)

ulonglong sport_reminder_handle(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint in_stack_00000000;
  int in_stack_00000004;
  undefined8 in_stack_ffffff78;
  undefined4 uVar14;
  ulonglong uVar13;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  int aiStack_58 [9];
  
  uVar14 = (undefined4)((ulonglong)in_stack_ffffff78 >> 0x20);
  uVar8 = sport_record_list_data_release();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)uVar8;
  if (iVar2 == 6) {
    return 0x600000000;
  }
  uVar13 = CONCAT44(uVar14,in_stack_00000000) & 0xffffffffffffffef;
  uVar9 = FUN_0c14ddac(param_1,&iStack_5c,&uStack_60,uVar1,in_stack_00000000 & 0xffffffef);
  if ((int)uVar9 == 0) {
    uVar10 = FUN_0c14dd98(param_1);
    iVar7 = (int)(uVar10 >> 0x20);
    uVar14 = (undefined4)uVar10;
    uVar9 = uVar10;
    if (iVar7 != 6) {
      iStack_68 = 0;
      for (uStack_6c = 0; uVar15 = (undefined4)(uVar13 >> 0x20), uStack_6c < uStack_60;
          uStack_6c = uStack_6c + 1) {
        uVar6 = *(undefined4 *)(iStack_5c + uStack_6c * 8 + 4);
        uVar3 = uStack_6c;
        if ((in_stack_00000000 & 0x10) == 0) {
LAB_0c16c8c2:
          if (in_stack_00000004 == 1) {
            uVar11 = FUN_0c14ec14(param_1,uVar3,uVar1,iVar2,uVar6,uVar15,uVar8,0);
LAB_0c16c8d4:
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            uVar9 = CONCAT44(iVar4,uVar14);
            if (iVar4 == 6) goto LAB_0c16c8dc;
          }
          else {
            if (in_stack_00000004 != 2) {
              uVar11 = FUN_0c14eb9c(param_1,uVar6);
              goto LAB_0c16c8d4;
            }
            uVar11 = FUN_0c14dd98(param_1);
            iVar4 = (int)((ulonglong)uVar11 >> 0x20);
            uVar9 = CONCAT44(iVar4,uVar14);
            uVar15 = (undefined4)uVar11;
            if (iVar4 == 6) goto LAB_0c16c8dc;
            uVar11 = FUN_0c14eb9c(param_1,uVar6);
            iVar5 = (int)((ulonglong)uVar11 >> 0x20);
            if (iVar5 == 6) {
LAB_0c16c998:
              FUN_0c14c0d0(param_1,iVar5,uVar15,iVar4);
              uVar9 = CONCAT44(extraout_r1_01,uVar14);
              goto LAB_0c16c8dc;
            }
            uVar16 = 0;
            uVar11 = reset_setting(param_1,iVar5,uVar15,iVar4,0,uVar11,0x4007);
            iVar5 = (int)((ulonglong)uVar11 >> 0x20);
            if ((int)uVar11 < 0) goto LAB_0c16c998;
            uVar11 = FUN_0c14ec14(param_1,iVar5,uVar1,iVar2,uVar6,uVar16,uVar8,0);
            iVar5 = (int)((ulonglong)uVar11 >> 0x20);
            if (iVar5 == 6) goto LAB_0c16c998;
            uVar12 = reset_setting(param_1,iVar5,uVar15,iVar4,1,uVar11,0x4007);
            iVar5 = (int)((ulonglong)uVar12 >> 0x20);
            uVar11 = CONCAT44(iVar5,uVar15);
            if ((int)uVar12 < 0) goto LAB_0c16c998;
          }
          uVar13 = 0;
          uVar11 = version_click_cb(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar14,iVar7,iStack_68,
                                    0,(int)uVar11,iVar4,0);
          uVar9 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar14);
          iStack_68 = iStack_68 + 1;
          if ((int)uVar11 < 0) goto LAB_0c16c8dc;
        }
        else {
          uVar11 = FUN_0c14d7a0(param_1,aiStack_58,uVar1,uVar6);
          uVar9 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar14);
          if ((int)uVar11 < 0) goto LAB_0c16c8dc;
          if ((int)uVar11 != 0) {
            on_language_changed(param_1,aiStack_58);
            uVar15 = (undefined4)(uVar13 >> 0x20);
            uVar3 = extraout_r1_00;
            if (aiStack_58[0] << 0x1d < 0) goto LAB_0c16c8c2;
          }
        }
      }
      goto LAB_0c16c85e;
    }
  }
  else {
    iVar7 = 3;
    uVar9 = uVar9 & 0xffffffff00000000;
  }
LAB_0c16c8dc:
  uStack_64 = (undefined4)uVar9;
  FUN_0c14c0d0(param_1,(int)(uVar9 >> 0x20),uStack_64,iVar7);
  uVar10 = 0x600000000;
LAB_0c16c85e:
  FUN_0c14bca0(param_1,iStack_5c,uStack_60);
  FUN_0c14c0d0(param_1,extraout_r1,uVar1,iVar2);
  return uVar10;
}


