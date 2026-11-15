// temp_charging_stop_reminder @ 0xc175ce0  (thumb)

undefined8
temp_charging_stop_reminder
          (undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
          undefined4 param_6,int *param_7,uint param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iStack_90;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined1 auStack_70 [24];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 *puStack_30;
  
  uStack_58 = 0;
  uStack_54 = 3;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 3;
  uStack_48._0_4_ = 0;
  uStack_48._4_4_ = 3;
  uStack_40._0_4_ = 0;
  uStack_40._4_4_ = 3;
  puStack_30 = auStack_70;
  uStack_38 = func_0x0c14eba8(param_1,0x31);
  func_0x0c14e910(param_1,puStack_30,0);
  uStack_50 = func_0x0c14dd98(param_1);
  iVar3 = (int)((ulonglong)uStack_50 >> 0x20);
  uVar11 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
  if (iVar3 == 6) {
LAB_0c175dec:
    uVar12 = 0x300000000;
    uStack_78 = uVar11;
LAB_0c175df4:
    uVar6 = 6;
  }
  else {
    uVar11 = func_0x0c152312(param_1,iVar3,param_5,param_6);
    uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      uVar12 = func_0x0c152a68(param_1);
      uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar11 = uStack_78;
      if (-1 < (int)uVar12) {
        if ((int)uVar12 == 0) goto LAB_0c175d42;
        uStack_48 = func_0x0c14dd98(param_1);
        uVar11 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
        if ((int)((ulonglong)uStack_48 >> 0x20) != 6) {
          uVar12 = func_0x0c16cb1c(param_1,&uStack_80,param_5,param_6);
          uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
          uVar11 = uStack_78;
          if ((int)uVar12 == 0) {
            uVar8 = 0;
            uVar9 = 0;
            iStack_90 = 0;
            for (iVar3 = 0;
                (int)((iVar3 - iStack_7c) - (uint)(uVar9 < uStack_80)) < 0 !=
                (SBORROW4(iVar3,iStack_7c) != SBORROW4(iVar3 - iStack_7c,(uint)(uVar9 < uStack_80)))
                ; iVar3 = iVar3 + (uint)bVar10) {
              uVar12 = func_0x0c1550e8(param_1,uVar5,param_5,param_6,uVar9,iVar3);
              iVar7 = (int)((ulonglong)uVar12 >> 0x20);
              iVar4 = (int)uVar12;
              uVar11 = uVar12;
              if (iVar7 == 6) goto LAB_0c175dec;
              uStack_78 = uVar12;
              if (iVar7 == -1) {
                uVar5 = *(ushort *)(iVar4 + 6) - 4 & 0xffff;
                uVar1 = uVar12;
                if (uVar5 < 2) {
LAB_0c175de0:
                  uVar11 = func_0x0c156776(param_1,uVar5,iVar4);
                  uStack_78._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
                  uVar2 = uStack_48;
                  if (uStack_78._4_4_ != 6) goto LAB_0c175e16;
                  goto LAB_0c175dec;
                }
LAB_0c175e10:
                uStack_78 = uVar1;
                func_0x0c14c0d0(param_1,uVar5,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
                uVar5 = extraout_r1;
              }
              else {
                uVar11 = func_0x0c14ac72(iVar4,iVar7,iVar4,iVar7);
                uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
                if ((int)uVar11 != 0) goto LAB_0c175de0;
                uVar5 = iVar7 + 7;
                uVar11 = CONCAT44(uVar5,(undefined4)uStack_78);
                uVar1 = uStack_78;
                uVar2 = uStack_48;
                if (uVar5 != 0) goto LAB_0c175e10;
LAB_0c175e16:
                uStack_48._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
                uStack_48._0_4_ = (undefined4)uVar2;
                uStack_78._0_4_ = (undefined4)uVar11;
                uVar12 = func_0x0c16d8dc(param_1,(int)((ulonglong)uVar11 >> 0x20),
                                         (undefined4)uStack_48,uStack_48._4_4_,1,&uStack_78);
                uStack_48 = uVar2;
                uVar11 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
                iVar4 = (int)((ulonglong)uVar12 >> 0x20);
                if (iVar4 == 6) goto LAB_0c175e36;
                uVar11 = func_0x0c152500(param_1,iVar4,(int)uVar12,iVar4);
                uVar12 = CONCAT44(uStack_78._4_4_,(undefined4)uStack_78);
                uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
                uVar1 = uVar12;
                if ((int)uVar11 != 0) goto LAB_0c175e10;
                bVar10 = 0xfffffffe < uVar8;
                uVar5 = uVar8 + 1;
                func_0x0c155398(param_1,uVar5,(undefined4)uStack_48,uStack_48._4_4_,uVar8,iStack_90,
                                (undefined4)uStack_78,uStack_78._4_4_);
                uVar8 = uVar5;
                iStack_90 = iStack_90 + (uint)bVar10;
              }
              bVar10 = 0xfffffffe < uVar9;
              uVar9 = uVar9 + 1;
            }
            goto LAB_0c175d42;
          }
        }
      }
      goto LAB_0c175dec;
    }
    uStack_58 = param_5;
    uStack_54 = param_6;
LAB_0c175d42:
    if (0xfffffff4 < param_8) {
      *param_7 = *param_7 + 1;
    }
    uVar12 = CONCAT44(param_8,param_7);
    uVar11 = uStack_78;
    if (param_8 == 0xffffffff) {
      if (*(short *)((int)param_7 + 6) == 4) {
        uVar12 = func_0x0c1525ea(param_1,uVar5,param_7,0xffffffff);
        uVar11 = uStack_78;
      }
      else {
        uVar12 = CONCAT44(param_8,param_7);
        if (*(short *)((int)param_7 + 6) != 5) goto LAB_0c175ea0;
        uVar12 = func_0x0c156776(param_1,uVar5,param_7,0xffffffff);
        uVar11 = uStack_78;
      }
      uStack_78._0_4_ = (undefined4)uVar12;
      if ((int)((ulonglong)uVar12 >> 0x20) != 6) goto LAB_0c175ea0;
      uStack_78._4_4_ = 6;
LAB_0c175e36:
      func_0x0c14c0d0(param_1,6,(undefined4)uStack_78,uStack_78._4_4_);
      uStack_78 = uVar11;
LAB_0c175e3c:
      uVar12 = 0x300000000;
      goto LAB_0c175df4;
    }
LAB_0c175ea0:
    iVar7 = (int)((ulonglong)uVar12 >> 0x20);
    iVar4 = (int)uVar12;
    uStack_78 = uVar11;
    iVar3 = func_0x0c14ac72(iVar4,iVar7);
    if (iVar3 == 0) {
      if (iVar7 == -7) {
        uVar5 = *(uint *)(iVar4 + 4) & 0x7fffffff;
        if (9 < uVar5) {
          uVar5 = 10;
        }
        uVar13 = func_0x0c14ef0c(param_1,iVar4,0,uVar5);
      }
      else {
        uVar13 = uStack_38;
        if (0xfffffff4ffffffff < uStack_38) {
          *(int *)uStack_38 = *(int *)uStack_38 + 1;
        }
      }
    }
    else {
      iVar3 = func_0x0c441d04(param_1,&uStack_84,iVar4,iVar7,10,0);
      if (iVar3 != 0) goto LAB_0c175e3c;
      uVar13 = func_0x0c14e91c(param_1,0x2c6efff5,uStack_84);
    }
    uStack_40._4_4_ = (int)(uVar13 >> 0x20);
    func_0x0c14c0d0(param_1,uStack_40._4_4_,iVar4,iVar7);
    uStack_40 = uVar13;
    uVar11 = uStack_78;
    if (uStack_40._4_4_ == 6) goto LAB_0c175dec;
    uVar12 = func_0x0c14dd80(param_1);
    iVar3 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar3 == 6) goto LAB_0c175df4;
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    uVar6 = 7;
    iVar4 = func_0x0c156150(param_1,iVar3,(int)uVar12,iVar3,0x31);
    if (iVar4 < 0) goto LAB_0c175df4;
    iVar4 = param_4 + 0xc;
    bVar10 = iVar4 != 0;
    if (0xfffffff3 < param_4 && bVar10) {
      iVar4 = *param_3;
    }
    if (0xfffffff3 < param_4 && bVar10) {
      *param_3 = iVar4 + 1;
    }
    uVar11 = temp_charging_stop_reminder_create
                       (param_1,&uStack_58,(int)uVar12,iVar3,param_3,param_4,uStack_38,uVar6);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if (iVar3 == 6) goto LAB_0c175df4;
    if (iVar3 != 3) {
      iVar3 = func_0x0c4410fc(param_1,&uStack_58,(int)uVar11,iVar3,uStack_38);
      if (iVar3 == 0) {
        lVar14 = func_0x0c14efb0(puStack_30);
        uVar6 = (undefined4)((ulonglong)lVar14 >> 0x20);
        goto LAB_0c175f88;
      }
      goto LAB_0c175df4;
    }
    uVar6 = 3;
  }
  func_0x0c14b038(puStack_30);
  lVar14 = (ulonglong)extraout_r1_04 << 0x20;
LAB_0c175f88:
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)uVar12,
                  (int)((ulonglong)uVar12 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_00,(int *)uStack_38,uStack_38._4_4_);
  func_0x0c14c0d0(param_1,extraout_r1_01,(undefined4)uStack_40,uStack_40._4_4_);
  func_0x0c14c0d0(param_1,extraout_r1_02,(undefined4)uStack_48,uStack_48._4_4_);
  func_0x0c14c0d0(param_1,extraout_r1_03,(undefined4)uStack_50,uStack_50._4_4_);
  return CONCAT44(uVar6,(int)lVar14);
}


