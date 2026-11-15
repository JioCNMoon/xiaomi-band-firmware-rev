// start_charging_reminder @ 0xc175148  (thumb)

longlong start_charging_reminder
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                   undefined4 param_5,undefined4 *param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined4 uVar18;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_80 [24];
  undefined8 uStack_68;
  longlong lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int iStack_3c;
  
  uVar10 = *param_6;
  iVar8 = param_6[1];
  uVar14 = *(undefined8 *)(param_6 + 2);
  if (param_4 - 2U < 2) {
    lVar12 = func_0x0c14d222(param_1,0x2c663462);
    return lVar12;
  }
  uVar7 = iVar8 - 2;
  if (1 < uVar7) {
    if (param_7 != 0) {
      uVar13 = draw_battery_ver(param_1,param_2,uVar10,iVar8);
      param_2 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 < 0) {
        return 0x600000000;
      }
    }
    uVar18 = 0;
    uVar13 = func_0x0c14ec14(param_1,param_2,uVar10,iVar8,0xcb);
    uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
    if (uVar7 == 6) {
      return 0x600000000;
    }
    if (1 < uVar7 - 2) {
      uStack_68._0_4_ = param_3;
      uStack_68._4_4_ = param_4;
      lStack_60 = uVar14;
      lVar12 = func_0x0c15e496(param_1,2,(int)uVar13,uVar7,uVar10,iVar8,2,&uStack_68,uVar18);
      return lVar12;
    }
  }
  func_0x0c14e910(param_1,auStack_80,0,uVar7);
  lVar12 = func_0x0c156764(param_1,extraout_r1,param_3,param_4);
  iVar3 = (int)((ulonglong)lVar12 >> 0x20);
  iVar2 = (int)lVar12;
  if (iVar3 == 6) {
    lVar15 = 0x300000000;
    uVar13 = 0x300000000;
  }
  else {
    uVar13 = func_0x0c156764(param_1,iVar3,uVar10,iVar8);
    iVar4 = (int)((ulonglong)uVar13 >> 0x20);
    iVar8 = (int)uVar13;
    if (iVar4 != 6) {
      uVar10 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar18 = (undefined4)uVar14;
      uVar14 = func_0x0c152312(param_1,iVar4,uVar18,uVar10);
      uVar7 = (uint)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        lVar15 = func_0x0c156764(param_1,uVar7,uVar18,uVar10);
        iVar9 = (int)((ulonglong)lVar15 >> 0x20);
        if (iVar9 == 6) goto LAB_0c175242;
      }
      else {
        lVar15 = (ulonglong)uVar7 << 0x20;
        iVar9 = 3;
      }
      uVar7 = (uint)((ulonglong)lVar15 >> 0x20);
      uVar11 = (undefined4)lVar15;
      lVar15 = CONCAT44(iVar9,uVar11);
      bVar1 = true;
      iStack_88 = 0;
      do {
        if ((*(uint *)(iVar8 + 4) & 0x7fffffff) == 0) {
          lVar17 = (ulonglong)uVar7 << 0x20;
          if (!bVar1) {
            if ((int)(*(uint *)(iVar2 + 4) & 0x7fffffff) <= iStack_88) break;
            lVar17 = CONCAT44(uVar7,iStack_88 + 1);
          }
        }
        else {
          lVar17 = get_vibrator_setting(iVar2,iVar8,iStack_88);
          if ((int)lVar17 < 0) {
            if (bVar1) {
              func_0x0c14b038(auStack_80);
              func_0x0c14c0d0(param_1,extraout_r1_08,iVar8,iVar4);
              func_0x0c14c0d0(param_1,extraout_r1_09,uVar11,iVar9);
              return lVar12;
            }
            break;
          }
        }
        iStack_84 = (int)lVar17;
        uStack_58._4_4_ = iStack_84 >> 0x1f;
        uStack_68 = uVar13;
        if ((int)uVar14 == 0) {
          uStack_50 = 0x300000000;
          uStack_48 = 0x300000000;
          uStack_58._0_4_ = iStack_84;
          lStack_60 = lVar12;
          uStack_40 = uVar11;
          iStack_3c = iVar9;
          uVar16 = func_0x0c441950(param_1,&uStack_68);
        }
        else {
          lStack_60 = (longlong)iStack_84;
          uStack_58 = lVar12;
          uVar16 = func_0x0c15e46c(param_1,(int)((ulonglong)lVar17 >> 0x20),uVar18,uVar10,
                                   0x300000000,3,&uStack_68);
          uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar16 = func_0x0c156776(param_1,uVar5,(int)uVar16,uVar5);
        }
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar6 == 6) goto LAB_0c175242;
        func_0x0c14e708(auStack_80,iVar2,iStack_88,iStack_84);
        func_0x0c14e810(auStack_80,extraout_r1_03,(int)uVar16,iVar6);
        iStack_88 = iStack_84 + (*(uint *)(iVar8 + 4) & 0x7fffffff);
        bVar1 = false;
        uVar7 = extraout_r1_04;
      } while (param_7 != 0);
      func_0x0c14e708(auStack_80,iVar2,iStack_88,*(uint *)(iVar2 + 4) & 0x7fffffff);
      func_0x0c14c0d0(param_1,extraout_r1_05,iVar8,iVar4);
      func_0x0c14c0d0(param_1,extraout_r1_06,uVar11,iVar9);
      func_0x0c14c0d0(param_1,extraout_r1_07,iVar2,iVar3);
      lVar12 = func_0x0c14efb0(auStack_80);
      return lVar12;
    }
    lVar15 = 0x300000000;
  }
LAB_0c175242:
  func_0x0c14b038(auStack_80);
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)lVar15,(int)((ulonglong)lVar15 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_02,iVar2,iVar3);
  return 0x600000000;
}


