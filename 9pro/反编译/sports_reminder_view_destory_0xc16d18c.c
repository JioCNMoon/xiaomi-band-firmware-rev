// sports_reminder_view_destory @ 0xc16d18c  (thumb)

undefined8
sports_reminder_view_destory(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint uVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1_04;
  int extraout_r1_05;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r7;
  undefined4 uVar13;
  undefined4 unaff_r10;
  undefined4 uVar14;
  undefined4 unaff_r11;
  bool bVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  
  uVar18 = CONCAT44(param_4,param_3);
  uVar1 = *(uint *)(unaff_r7 + 0x98) & 8;
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r11;
  puVar10 = *(undefined8 **)(unaff_r7 + 0x94);
  *(uint *)(unaff_r7 + 8) = uVar1;
  if (uVar1 == 0) {
    uVar18 = sport_record_list_data_release();
    uVar17 = sport_record_notify_handler
                       (param_1,unaff_r7 + 0x28,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    uVar1 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) goto LAB_0c16d1e4;
LAB_0c16d1c2:
    lVar19 = (ulonglong)uVar1 << 0x20;
    iVar5 = 3;
    goto LAB_0c16d2fc;
  }
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  uVar17 = func_0x0c17be18();
  uVar1 = (uint)((ulonglong)uVar17 >> 0x20);
  iVar5 = (int)uVar17 >> 0x1f;
  *(int *)(unaff_r7 + 0x28) = (int)uVar17;
  *(int *)(unaff_r7 + 0x2c) = iVar5;
  if (iVar5 < 0) goto LAB_0c16d1c2;
LAB_0c16d1e4:
  uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar12 = (undefined4)uVar18;
  uVar6 = (undefined4)((ulonglong)*puVar10 >> 0x20);
  uVar16 = (undefined4)*puVar10;
  uVar17 = on_create(param_1,uVar1,uVar16,uVar6);
  uVar1 = (uint)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) goto LAB_0c16d1c2;
  switch(*(undefined4 *)(unaff_r7 + 0x98)) {
  case 0:
  case 8:
    uVar14 = 1;
    goto code_r0x0c16d22a;
  case 1:
  case 9:
    uVar14 = 0;
code_r0x0c16d22a:
    lVar19 = CONCAT44(uVar1,uVar14);
    iVar5 = 1;
    goto LAB_0c16d22c;
  default:
    lVar19 = (ulonglong)uVar1 << 0x20;
    iVar5 = 3;
    goto LAB_0c16d22c;
  case 3:
    uVar1 = *(uint *)(unaff_r7 + 0x2c);
    if (uVar1 != *(int *)(unaff_r7 + 0x28) >> 0x1f) {
      uVar17 = func_0x0c48607c();
      uVar1 = (uint)((ulonglong)uVar17 >> 0x20);
    }
    goto code_r0x0c16d2ea;
  case 4:
code_r0x0c16d2ea:
    lVar19 = render_real_time_data_view(param_1,uVar1,uVar12,uVar13);
    break;
  case 0xb:
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined8 *)(unaff_r7 + 0x38) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    lVar19 = func_0x0c441744(param_1,2,unaff_r7 + 0x38);
    break;
  case 0xc:
    lVar19 = FUN_0c14dd98(param_1);
  }
  iVar5 = (int)((ulonglong)lVar19 >> 0x20);
  if (iVar5 != 6) {
LAB_0c16d22c:
    iVar2 = (int)((ulonglong)lVar19 >> 0x20);
    uVar14 = (undefined4)lVar19;
    uVar1 = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    while( true ) {
      iVar11 = *(int *)(unaff_r7 + 0x24);
      bVar15 = uVar1 < *(uint *)(unaff_r7 + 0x28);
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      if ((int)((iVar11 - iVar7) - (uint)bVar15) < 0 ==
          (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)bVar15))) break;
      if (*(int *)(unaff_r7 + 8) == 0) {
        uVar17 = heartrate_record(param_1,iVar2,uVar12,uVar13);
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        lVar19 = CONCAT44(iVar2,uVar14);
        if (-1 < (int)uVar17) {
          if ((int)uVar17 != 0) goto LAB_0c16d398;
          goto LAB_0c16d454;
        }
        goto LAB_0c16d2fc;
      }
      uVar17 = on_language_changed(param_1,iVar2,uVar12,uVar13);
      iVar2 = (int)((ulonglong)uVar17 >> 0x20);
      lVar19 = CONCAT44(iVar2,uVar14);
      *(undefined8 *)(unaff_r7 + 0x30) = uVar17;
      if (iVar2 == 6) goto LAB_0c16d2fc;
LAB_0c16d398:
      if (*(int *)(unaff_r7 + 0x24) == (int)uVar1 >> 0x1f) {
        uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        *(uint *)(unaff_r7 + 0x10) = uVar1;
LAB_0c16d46a:
        *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
      }
      else {
        uVar17 = func_0x0c48607c(uVar1,*(undefined4 *)(unaff_r7 + 0x24));
        uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar4 = uVar9 & 0x7fffffff;
        iVar2 = 0x7ff00000;
        if (0x7fefffff < uVar4 && (uint)((int)uVar17 == 0) <= 0x7ff00000 - uVar4) {
          uVar8 = 0xfffffff4;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          goto LAB_0c16d46a;
        }
        *(int *)(unaff_r7 + 0x10) = (int)uVar17;
        *(uint *)(unaff_r7 + 0x18) = uVar9 + 0x8007fff4;
      }
      lVar19 = CONCAT44(iVar2,uVar14);
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x34);
      if (*(int *)(unaff_r7 + 0x18) == 6) goto LAB_0c16d2fc;
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar13;
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x10);
      *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar12;
      uVar17 = sport_set_algo_stop_args(param_1,iVar2,uVar16,uVar6);
      uVar3 = (undefined4)((ulonglong)uVar17 >> 0x20);
      uVar8 = (undefined4)uVar17;
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      FUN_0c14c0d0(param_1,uVar3,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x18));
      iVar2 = *(int *)(unaff_r7 + 4);
      lVar19 = CONCAT44(iVar2,uVar14);
      if (iVar2 == 6) goto LAB_0c16d2fc;
      switch(*(undefined4 *)(unaff_r7 + 0x98)) {
      case 0:
      case 8:
        uVar17 = on_language_changed(param_1,iVar2,uVar8,iVar2);
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 0) {
          iVar11 = 1;
          uVar14 = 0;
          goto LAB_0c16d2b0;
        }
        break;
      case 1:
      case 9:
        uVar17 = on_language_changed(param_1,iVar2,uVar8,iVar2);
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          uVar14 = 1;
          iVar11 = 1;
          goto LAB_0c16d2b0;
        }
        break;
      default:
        FUN_0c14c0d0(param_1,iVar2,uVar8,iVar2);
        iVar2 = extraout_r1_05;
        break;
      case 3:
        uVar17 = func_0x0c441bc0(param_1,iVar2,uVar14,iVar5);
        goto code_r0x0c16d4c6;
      case 4:
      case 0xc:
        uVar17 = on_language_changed(param_1,iVar2,uVar8,iVar2);
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != 0) {
          uVar9 = *(uint *)(unaff_r7 + 0x20);
          iVar2 = uVar9 + 1;
          iVar11 = *(int *)(unaff_r7 + 0xc);
          if (0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) {
            **(int **)(unaff_r7 + 0x1c) = **(int **)(unaff_r7 + 0x1c) + 1;
          }
          *(int *)(unaff_r7 + 0x18) = iVar2;
          uVar17 = func_0x0c441bc0(param_1,iVar2,uVar14,iVar5);
          lVar19 = CONCAT44((int)((ulonglong)uVar17 >> 0x20),uVar14);
          if ((int)uVar17 < 0) goto LAB_0c16d2fc;
          iVar2 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0xc) = iVar11 + (uint)(0xfffffffe < uVar9);
          *(int *)(unaff_r7 + 0x20) = iVar2;
        }
        break;
      case 0xb:
        uVar17 = on_language_changed(param_1,iVar2,uVar14,iVar5);
code_r0x0c16d4c6:
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        lVar19 = CONCAT44(iVar2,uVar14);
        if ((int)uVar17 < 0) goto LAB_0c16d2fc;
      }
      FUN_0c14c0d0(param_1,iVar2,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x14));
      *(undefined8 *)(unaff_r7 + 0x30) = 0x300000000;
      iVar2 = extraout_r1_04;
LAB_0c16d454:
      bVar15 = 0xfffffffe < uVar1;
      uVar1 = uVar1 + 1;
      *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + (uint)bVar15;
    }
    iVar11 = iVar5;
    if (*(int *)(unaff_r7 + 0x98) != 0xc) {
LAB_0c16d2b0:
      FUN_0c14c0d0(param_1,iVar2,*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c14c0d0(param_1,extraout_r1_01,uVar12,uVar13);
      goto LAB_0c16d2c4;
    }
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined8 *)(unaff_r7 + 0x38) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    uVar17 = func_0x0c441744(param_1,2,unaff_r7 + 0x38);
    iVar11 = (int)((ulonglong)uVar17 >> 0x20);
    lVar19 = CONCAT44(iVar11,uVar14);
    *(int *)(unaff_r7 + 0x24) = (int)uVar17;
    if (iVar11 != 6) {
      *(undefined4 *)(unaff_r7 + 0x38) = uVar14;
      *(int *)(unaff_r7 + 0x3c) = iVar5;
      uVar17 = sport_audio_play(param_1,iVar11,(int)uVar17,iVar11);
      iVar2 = (int)((ulonglong)uVar17 >> 0x20);
      FUN_0c14c0d0(param_1,iVar2,(int)uVar17,iVar2);
      lVar19 = CONCAT44(extraout_r1,uVar14);
      if (iVar2 != 6) {
        FUN_0c14c0d0(param_1,extraout_r1,uVar14,iVar5);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x24);
        iVar2 = extraout_r1_00;
        goto LAB_0c16d2b0;
      }
    }
  }
LAB_0c16d2fc:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar19 >> 0x20),(int)lVar19,iVar5);
  FUN_0c14c0d0(param_1,extraout_r1_02,*(undefined4 *)(unaff_r7 + 0x30),
               *(undefined4 *)(unaff_r7 + 0x34));
  FUN_0c14c0d0(param_1,extraout_r1_03,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  uVar14 = 0;
  iVar11 = 6;
LAB_0c16d2c4:
  return CONCAT44(iVar11,uVar14);
}


