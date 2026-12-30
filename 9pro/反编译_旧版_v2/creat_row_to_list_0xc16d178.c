// creat_row_to_list @ 0xc16d178  (thumb)

longlong creat_row_to_list(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,
                          int param_5,undefined8 *param_6,uint param_7)

{
  undefined8 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar4;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int iStack_84;
  uint uStack_80;
  int iStack_78;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  uint uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  
  uVar17 = CONCAT44(param_4,param_3);
  uStack_60._0_4_ = (int *)0x0;
  uStack_60._4_4_ = 3;
  if ((param_7 & 8) == 0) {
    uVar17 = sport_record_list_data_release();
    uVar14 = sport_record_notify_handler
                       (param_1,&uStack_68,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar16 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),uStack_68);
    if ((int)uVar14 == 0) goto LAB_0c16d1e4;
LAB_0c16d1c2:
    lVar20 = 0x300000000;
    uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
    uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    goto LAB_0c16d2fc;
  }
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  uVar16 = func_0x0c17be18();
  uStack_64 = (int)uVar16 >> 0x1f;
  if ((int)uStack_64 < 0) goto LAB_0c16d1c2;
LAB_0c16d1e4:
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar8 = (undefined4)uVar17;
  uStack_68 = (uint)uVar16;
  uVar6 = (undefined4)((ulonglong)*param_6 >> 0x20);
  uVar15 = (undefined4)*param_6;
  if (param_5 < 2) {
    uVar14 = 0x300000000;
  }
  else {
    uVar14 = param_6[1];
  }
  uVar18 = on_create(param_1,(int)((ulonglong)uVar16 >> 0x20),uVar15,uVar6);
  uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar16 = CONCAT44(uVar12,uStack_68);
  if ((int)uVar18 != 0) goto LAB_0c16d1c2;
  switch(param_7) {
  case 0:
  case 8:
    uVar10 = 1;
    goto code_r0x0c16d22a;
  case 1:
  case 9:
    uVar10 = 0;
code_r0x0c16d22a:
    lVar20 = CONCAT44(uVar12,uVar10);
    iVar7 = 1;
    goto LAB_0c16d22c;
  default:
    lVar20 = (ulonglong)uVar12 << 0x20;
    iVar7 = 3;
    uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
    goto LAB_0c16d22c;
  case 3:
    if (uStack_64 == (int)uStack_68 >> 0x1f) {
      iVar7 = 0;
      uVar3 = uStack_68;
      uVar12 = uStack_64;
    }
    else {
      uVar16 = func_0x0c48607c();
      uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
      if ((uVar12 & 0x7fffffff) < 0x7ff00000 ||
          0x7ff00000 - (uVar12 & 0x7fffffff) < (uint)(uVar3 == 0)) {
        iVar7 = uVar12 + 0x8007fff4;
      }
      else {
        iVar7 = -0xc;
        uVar3 = 0;
      }
    }
    uVar16 = CONCAT44(iVar7,uVar3);
    goto code_r0x0c16d2ea;
  case 4:
    uVar16 = 0;
code_r0x0c16d2ea:
    lVar20 = render_real_time_data_view(param_1,uVar12,uVar8,uVar9,uVar16);
    uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
    break;
  case 0xb:
    uStack_50 = uStack_68;
    iStack_4c = 0;
    uStack_58 = uVar17;
    lVar20 = func_0x0c441744(param_1,2,&uStack_58);
    uVar1 = uStack_58;
    break;
  case 0xc:
    lVar20 = FUN_0c14dd98(param_1);
    uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
  }
  uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
  iVar7 = (int)((ulonglong)lVar20 >> 0x20);
  uVar16 = CONCAT44(iVar7,uStack_68);
  if (iVar7 != 6) {
LAB_0c16d22c:
    uVar10 = (undefined4)((ulonglong)lVar20 >> 0x20);
    uVar11 = (undefined4)lVar20;
    lVar20 = CONCAT44(iVar7,uVar11);
    uVar12 = 0;
    uStack_70 = 0;
    iStack_84 = 0;
    for (iStack_6c = 0;
        (int)((iStack_6c - uStack_64) - (uint)(uVar12 < uStack_68)) < 0 !=
        (SBORROW4(iStack_6c,uStack_64) != SBORROW4(iStack_6c - uStack_64,(uint)(uVar12 < uStack_68))
        ); iStack_6c = iStack_6c + (uint)bVar13) {
      uStack_58 = uVar1;
      if ((param_7 & 8) == 0) {
        uVar22 = heartrate_record(param_1,uVar10,uVar8,uVar9,uVar12,iStack_6c,&uStack_60);
        uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
        uVar10 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar21 = CONCAT44(uVar10,(int *)uStack_60);
        uVar16 = CONCAT44(uVar10,uStack_68);
        uVar1 = uStack_58;
        if (-1 < (int)uVar22) {
          if ((int)uVar22 != 0) goto LAB_0c16d398;
          goto LAB_0c16d454;
        }
        goto LAB_0c16d2fc;
      }
      uVar21 = on_language_changed(param_1,uVar10,uVar8,uVar9,uVar12,iStack_6c);
      uStack_60._4_4_ = (uint)((ulonglong)uVar21 >> 0x20);
      uVar16 = CONCAT44(uStack_60._4_4_,uStack_68);
      uVar1 = uStack_58;
      uVar18 = uVar21;
      if (uStack_60._4_4_ == 6) goto LAB_0c16d2fc;
LAB_0c16d398:
      uStack_60._0_4_ = (int *)uVar21;
      uStack_80 = uVar12;
      iStack_78 = iStack_6c;
      if (iStack_6c != (int)uVar12 >> 0x1f) {
        uVar16 = func_0x0c48607c(uVar12,iStack_6c);
        uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar5 = uVar3 & 0x7fffffff;
        uVar21 = CONCAT44(0x7ff00000,(int *)uStack_60);
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((uint)uVar16 == 0)) {
          iStack_78 = uVar3 + 0x8007fff4;
          uStack_80 = (uint)uVar16;
          uVar21 = CONCAT44(0x7ff00000,(int *)uStack_60);
        }
        else {
          iStack_78 = -0xc;
          uStack_80 = 0;
        }
      }
      uVar3 = uStack_60._4_4_;
      uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
      uStack_60._0_4_ = (int *)uVar21;
      piVar2 = (int *)uStack_60;
      uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
      uVar16 = CONCAT44(uVar10,uStack_68);
      uVar1 = uStack_58;
      if (iStack_78 == 6) goto LAB_0c16d2fc;
      uStack_58._0_4_ = (int *)uStack_60;
      uStack_58._4_4_ = uStack_60._4_4_;
      uStack_50 = uStack_80;
      iStack_4c = iStack_78;
      uStack_48 = uVar17;
      uVar21 = sport_set_algo_stop_args(param_1,uVar10,uVar15,uVar6,uVar14,3,&uStack_58);
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      uVar10 = (undefined4)uVar21;
      FUN_0c14c0d0(param_1,iVar4,uStack_80,iStack_78);
      uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
      uVar16 = CONCAT44(iVar4,uStack_68);
      uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
      if (iVar4 == 6) goto LAB_0c16d2fc;
      switch(param_7) {
      case 0:
      case 8:
        uVar16 = on_language_changed(param_1,iVar4,uVar10,iVar4);
        uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) {
          lVar19 = 0x100000000;
          goto LAB_0c16d2b0;
        }
        break;
      case 1:
      case 9:
        uVar16 = on_language_changed(param_1,iVar4,uVar10,iVar4);
        uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 0) {
          lVar19 = 0x100000001;
          goto LAB_0c16d2b0;
        }
        break;
      default:
        FUN_0c14c0d0(param_1,iVar4,uVar10,iVar4);
        uVar10 = extraout_r1_05;
        break;
      case 3:
        uVar21 = func_0x0c441bc0(param_1,iVar4,uVar11,iVar7,uVar12,iStack_6c,uVar21);
        goto code_r0x0c16d4c6;
      case 4:
      case 0xc:
        uVar16 = on_language_changed(param_1,iVar4,uVar10,iVar4);
        uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 == 0) break;
        bVar13 = 0xfffffffe < uStack_70;
        uVar5 = uStack_70 + 1;
        if (0xfffffff4 < uVar3) {
          *piVar2 = *piVar2 + 1;
        }
        uVar21 = func_0x0c441bc0(param_1,uVar5,uVar11,iVar7,uStack_70,iStack_84,piVar2,uVar3);
        uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
        uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
        uVar16 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uStack_68);
        uVar21 = CONCAT44(uVar5,(int)uVar21);
        uStack_70 = uVar5;
        iStack_84 = iStack_84 + (uint)bVar13;
        goto joined_r0x0c16d540;
      case 0xb:
        uVar21 = on_language_changed(param_1,iVar4,uVar11,iVar7,uVar12,0,uVar21,0x4000);
code_r0x0c16d4c6:
        uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
        uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
        uVar16 = CONCAT44((int)((ulonglong)uVar21 >> 0x20),uStack_68);
joined_r0x0c16d540:
        uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 < 0) goto LAB_0c16d2fc;
      }
      FUN_0c14c0d0(param_1,uVar10,piVar2,uVar3);
      uVar10 = extraout_r1_04;
      uStack_60._0_4_ = (int *)0x0;
      uStack_60._4_4_ = 3;
      uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
LAB_0c16d454:
      bVar13 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
    }
    lVar19 = lVar20;
    if (param_7 != 0xc) {
LAB_0c16d2b0:
      uStack_58 = uVar1;
      FUN_0c14c0d0(param_1,uVar10,(int *)uStack_60,uStack_60._4_4_);
      FUN_0c14c0d0(param_1,extraout_r1_01,uVar8,uVar9);
      return lVar19;
    }
    uStack_50 = uStack_70;
    iStack_4c = 0;
    uStack_58 = uVar17;
    lVar19 = func_0x0c441744(param_1,2,&uStack_58);
    iVar4 = (int)((ulonglong)lVar19 >> 0x20);
    uVar16 = CONCAT44(iVar4,uStack_68);
    uVar1 = uStack_58;
    uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
    if (iVar4 != 6) {
      uStack_58._0_4_ = (int *)uVar11;
      uStack_58._4_4_ = iVar7;
      uVar16 = sport_audio_play(param_1,iVar4,(int)lVar19,iVar4,0x44,1,&uStack_58);
      iVar4 = (int)((ulonglong)uVar16 >> 0x20);
      FUN_0c14c0d0(param_1,iVar4,(int)uVar16,iVar4);
      uVar16 = CONCAT44(extraout_r1,uStack_68);
      uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
      uVar18 = CONCAT44(uStack_60._4_4_,(int *)uStack_60);
      if (iVar4 != 6) {
        FUN_0c14c0d0(param_1,extraout_r1,uVar11,iVar7);
        uVar1 = CONCAT44(uStack_58._4_4_,(int *)uStack_58);
        uVar10 = extraout_r1_00;
        goto LAB_0c16d2b0;
      }
    }
  }
LAB_0c16d2fc:
  uStack_68 = (uint)uVar16;
  uStack_58 = uVar1;
  uStack_60 = uVar18;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar16 >> 0x20),(int)lVar20,(int)((ulonglong)lVar20 >> 0x20)
              );
  FUN_0c14c0d0(param_1,extraout_r1_02,(int *)uStack_60,uStack_60._4_4_);
  FUN_0c14c0d0(param_1,extraout_r1_03,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  return 0x600000000;
}


