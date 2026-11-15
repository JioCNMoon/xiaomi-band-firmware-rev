// ignore_low_battery_reminder_btn_cb @ 0xc172d50  (thumb)

undefined8
ignore_low_battery_reminder_btn_cb
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1_03;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 in_stack_ffffff88;
  int iVar18;
  undefined4 uVar19;
  int iStack_4c;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffff88 >> 0x20);
  if (param_4 != -1) {
    uVar11 = func_0x0c14d2cc();
    return uVar11;
  }
  uVar11 = func_0x0c156764(param_1,param_2,*param_6,param_6[1]);
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar1 = (undefined4)uVar11;
  uVar5 = uVar3;
  if (uVar3 != 6) {
    uVar14 = CONCAT44(uVar8,0x70);
    uVar16 = CONCAT44(0xffffffff,param_3);
    uVar19 = 0;
    uVar12 = func_0x0c14ec14(param_1,uVar3,param_3,0xffffffff,0x70);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar12 = func_0x0c152500(param_1,uVar8,(int)uVar12,uVar8,uVar14,uVar16,uVar19);
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    if (-1 < (int)uVar12) {
      if ((int)uVar12 == 0) {
        lVar13 = FUN_0c172960(param_1,uVar5,param_3,0xffffffff,uVar11);
        iVar7 = (int)((ulonglong)lVar13 >> 0x20);
        uVar19 = 3;
        uVar8 = 0;
LAB_0c172ddc:
        func_0x0c14c0d0(param_1,(int)((ulonglong)lVar13 >> 0x20),uVar8,uVar19);
        func_0x0c14c0d0(param_1,extraout_r1,uVar1,uVar3);
        return CONCAT44(iVar7,(int)lVar13);
      }
      uVar19 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar12 = func_0x0c14ec14(param_1,uVar5,param_3,0xffffffff,0x71,uVar19,param_3,0xffffffff,0);
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar12 = func_0x0c152500(param_1,uVar8,(int)uVar12,uVar8);
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      if (-1 < (int)uVar12) {
        uVar14 = func_0x0c14ac8a(param_1,uVar5,param_3,0xffffffff,0x57,uVar19,0);
        uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
        if (-1 < (int)uVar14) {
          uVar14 = func_0x0c14dd98(param_1);
          iVar7 = (int)((ulonglong)uVar14 >> 0x20);
          uVar2 = (undefined4)uVar14;
          if (iVar7 == 6) {
            iVar9 = 3;
            lVar13 = 0x600000000;
          }
          else {
            lVar15 = 0x300000000;
            uStack_44 = 0;
            iStack_4c = 0;
            iVar4 = iVar7;
            while( true ) {
              func_0x0c14c0d0(param_1,iVar4,(int)lVar15,(int)((ulonglong)lVar15 >> 0x20));
              lVar15 = FUN_0c172960(param_1,extraout_r1_00,param_3,0xffffffff,uVar11);
              iVar9 = (int)((ulonglong)lVar15 >> 0x20);
              uVar8 = (undefined4)lVar15;
              lVar13 = lVar15;
              if (iVar9 == 6) break;
              if (iVar9 == 2) {
                lVar13 = CONCAT44(2,uVar2);
                uVar19 = 2;
                if (uStack_44 == 0) {
                  func_0x0c14c0d0(param_1,2,uVar2,iVar7);
                  iVar7 = 2;
                  lVar13 = (ulonglong)extraout_r1_03 << 0x20;
                }
                goto LAB_0c172ddc;
              }
              uVar16 = func_0x0c154eb4(param_1,iVar9,uVar8,iVar9,0);
              uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
              uVar16 = func_0x0c156776(param_1,uVar19,(int)uVar16,uVar19);
              iVar4 = (int)((ulonglong)uVar16 >> 0x20);
              lVar13 = CONCAT44(iVar4,uVar8);
              if (iVar4 == 6) break;
              uVar17 = func_0x0c14aec4();
              iVar4 = (int)uVar17;
              iVar18 = iStack_4c;
              uVar16 = func_0x0c155398(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar2,iVar7,
                                       uStack_44,iStack_4c,(int)uVar16);
              lVar13 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar8);
              if ((int)uVar16 < 0) break;
              if (iVar4 != 0) {
                uVar16 = func_0x0c14ec14(param_1,iVar4,param_3,0xffffffff,0x57,iVar18,param_3,
                                         0xffffffff,0);
                uVar16 = func_0x0c152a20(param_1,&uStack_40,(int)uVar16,
                                         (int)((ulonglong)uVar16 >> 0x20));
                uVar19 = (undefined4)((ulonglong)uVar16 >> 0x20);
                lVar13 = CONCAT44(uVar19,uVar8);
                if ((int)uVar16 < 0) break;
                lVar13 = on_low_battery_reminder_destroy
                                   (uVar1,uVar19,uStack_40,uStack_3c,(int)uVar12);
                if ((int)((ulonglong)lVar13 >> 0x20) != (int)lVar13 >> 0x1f) {
                  uVar16 = func_0x0c48607c();
                  iVar4 = (int)uVar16;
                  uVar5 = (uint)((ulonglong)uVar16 >> 0x20) & 0x7fffffff;
                  uVar6 = (0x7ff00000 - uVar5) - (uint)(iVar4 != 0);
                  lVar13 = CONCAT44(uVar6,iVar4);
                  if (0x7fefffff < uVar5 && (uint)(iVar4 == 0) <= 0x7ff00000 - uVar5) {
                    lVar13 = (ulonglong)uVar6 << 0x20;
                  }
                }
                uVar16 = func_0x0c14ac8a(param_1,(int)((ulonglong)lVar13 >> 0x20),param_3,0xffffffff
                                         ,0x57,iVar18,(int)lVar13);
                iVar4 = (int)((ulonglong)uVar16 >> 0x20);
                lVar13 = CONCAT44(iVar4,uVar8);
                if ((int)uVar16 < 0) break;
              }
              bVar10 = 0xfffffffe < uStack_44;
              uStack_44 = uStack_44 + 1;
              iStack_4c = iStack_4c + (uint)bVar10;
            }
          }
          goto LAB_0c172f20;
        }
      }
    }
  }
  lVar13 = (ulonglong)uVar5 << 0x20;
  iVar9 = 3;
  uVar14 = 0x300000000;
LAB_0c172f20:
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar13 >> 0x20),(int)uVar14,
                  (int)((ulonglong)uVar14 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)lVar13,iVar9);
  func_0x0c14c0d0(param_1,extraout_r1_02,uVar1,uVar3);
  return 0x600000000;
}


