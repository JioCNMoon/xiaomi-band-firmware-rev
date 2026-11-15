// view_chart_step_line_line_render @ 0xc16f468  (thumb)

undefined4
view_chart_step_line_line_render
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
          int param_6,undefined4 param_7,uint param_8,int param_9)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  byte bVar18;
  int iVar19;
  int *piVar20;
  undefined8 uVar21;
  undefined4 uStack_88;
  byte *pbStack_7c;
  int aiStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [10];
  byte *pbStack_40;
  byte *pbStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  
  func_0x0c4349c0(aiStack_78,0,0x50);
  aiStack_68[0] = 0x20;
  aiStack_68[1] = 1;
  uStack_70 = 1;
  pbVar16 = param_5 + param_6;
  uStack_6c = param_7;
  pbStack_40 = param_5;
  aiStack_78[0] = param_1;
  pbStack_3c = pbVar16;
  if (*param_5 != 0x23) goto LAB_0c16f4ce;
  if (param_5[1] != 0x21) goto LAB_0c16f4ce;
  pbStack_7c = param_5 + 2;
LAB_0c16f4be:
  if ((pbStack_7c < pbVar16) && (uVar13 = (uint)*pbStack_7c, pbVar6 = pbStack_7c, uVar13 != 10))
  goto LAB_0c16f4f6;
LAB_0c16f4ca:
  pbStack_40 = pbStack_7c;
LAB_0c16f4ce:
  uVar14 = param_8 & 3;
  if (uVar14 == 2) {
    uVar13 = *(uint *)(param_1 + 0x18);
    piVar20 = *(int **)(uVar13 + 0x8c);
    if (piVar20 == (int *)0x0) {
      uVar11 = 0x85b5;
    }
    else {
      iVar7 = piVar20[2];
      uVar13 = piVar20[3] + 1;
      if (uVar13 == 0) {
        iVar8 = FUN_0c14b124(*(undefined2 *)(iVar7 + 6));
        if (iVar8 != 0) {
          piVar17 = *(int **)(iVar7 + 0x28);
          uStack_88 = *(undefined4 *)(iVar7 + 0x2c);
          bVar18 = *(byte *)(piVar17 + 6);
          piVar10 = (int *)0x0;
          goto LAB_0c16f552;
        }
        uVar11 = 0x85b8;
      }
      else {
        uVar11 = 0x85b6;
      }
    }
    pbVar6 = (byte *)func_0x0c064b8a(0x2c65dea0,uVar11,0);
LAB_0c16f4f6:
    if (uVar13 == 0xd) goto LAB_0c16f4ca;
    if (-1 < (int)(uVar13 << 0x18)) {
      pbStack_7c = pbVar6 + 1;
      goto LAB_0c16f4be;
    }
    iVar7 = func_0x0c180e78(pbVar6,6,&pbStack_7c);
    if (1 < iVar7 - 0x2028U) goto code_r0x0c16f512;
    goto LAB_0c16f4ca;
  }
  bVar3 = (byte)((param_8 << 0x1c) >> 0x18);
  bVar18 = bVar3 >> 7;
  if ((int)(param_8 << 0x1b) < 0) {
    bVar18 = bVar3 >> 7 | 2;
  }
  if (uVar14 == 1) {
    iVar7 = FUN_0c14ea5a(param_1,param_7);
    if (iVar7 == 0) {
      return 0;
    }
    piVar10 = (int *)draw_guidance(param_1,iVar7);
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    piVar17 = (int *)0x0;
    bVar18 = bVar18 | 1;
    uStack_88 = 0;
    piVar20 = piVar17;
  }
  else {
    piVar17 = (int *)0x0;
    piVar20 = (int *)0x0;
    uStack_88 = 0;
    piVar10 = piVar17;
  }
LAB_0c16f552:
  iVar7 = goto_setting_page(param_1,0,1,0,param_7,1);
  if (iVar7 == 0) goto LAB_0c16f602;
  *(uint *)(iVar7 + 0x24) = uVar14;
  *(uint *)(iVar7 + 0x4c) = (uint)(uVar14 != 2);
  uVar13 = 1;
  *(uint *)(iVar7 + 0x68) = (param_8 << 0x19) >> 0x1f;
  if (uVar14 != 2) {
    *(undefined4 *)(iVar7 + 0x50) = 0;
    *(undefined4 *)(iVar7 + 0x54) = 0;
    *(undefined4 *)(iVar7 + 0x58) = 0;
  }
  else {
    *(uint *)(iVar7 + 0x50) = ((uint)*(byte *)((int)piVar17 + 0x19) << 0x19) >> 0x1f;
    *(uint *)(iVar7 + 0x54) = (uint)(*(byte *)((int)piVar17 + 0x19) >> 7);
    *(uint *)(iVar7 + 0x58) = *(byte *)((int)piVar17 + 0x1a) & 1;
    uVar13 = ((uint)*(byte *)((int)piVar17 + 0x1a) << 0x1e) >> 0x1f;
  }
  *(uint *)(iVar7 + 0x5c) = uVar13;
  *(byte *)(iVar7 + 0x6e) = bVar18;
  iStack_38 = iVar7;
  uVar11 = FUN_0c14ae6c(param_1,0x52);
  *(undefined4 *)(iVar7 + 0x70) = uVar11;
  if (piVar17 == (int *)0x0) goto LAB_0c16f5b6;
  iVar9 = 0;
  uVar1 = *(ushort *)((int)piVar17 + 0x32);
  uVar2 = *(ushort *)(piVar17 + 0xc);
  iVar8 = piVar17[0x11];
  *(undefined4 *)(iVar7 + 0x148) = 0;
  iVar8 = (uint)uVar2 + (uint)uVar1 + iVar8;
  *(undefined4 *)(iVar7 + 0x140) = 0;
  *(int *)(iVar7 + 0x144) = iVar8;
  if (iVar8 == 0) goto LAB_0c16f5b6;
  iVar8 = FUN_0c14da68(param_1,iVar8 * 8);
  *(int *)(iVar7 + 0x148) = iVar8;
  if (iVar8 == 0) goto LAB_0c16f5ee;
  if (param_9 != -3) goto LAB_0c16f708;
  for (; iVar9 < (int)(uint)*(ushort *)((int)piVar17 + 0x32); iVar9 = iVar9 + 1) {
    iVar8 = piVar17[10] + ((uint)*(ushort *)(piVar17 + 0xc) + iVar9) * 0x10;
    if (0 < *(int *)(iVar8 + 4)) {
      iVar12 = *(int *)(iVar7 + 0x140);
      *(int *)(iVar7 + 0x140) = iVar12 + 1;
      sport_gnss_fail(param_1,*(int *)(iVar7 + 0x148) + iVar12 * 8,iVar8,iVar9);
    }
  }
  goto LAB_0c16f6a2;
code_r0x0c16f512:
  if (iVar7 == -1) {
    pbStack_7c = pbStack_7c + 1;
  }
  goto LAB_0c16f4be;
LAB_0c16f708:
  while (-1 < param_9) {
    iVar8 = piVar17[10] + ((uint)*(ushort *)(piVar17 + 0xc) + param_9) * 0x10;
    if (0 < *(int *)(iVar8 + 4)) {
      iVar9 = *(int *)(iVar7 + 0x140);
      *(int *)(iVar7 + 0x140) = iVar9 + 1;
      sport_gnss_fail(param_1,*(int *)(iVar7 + 0x148) + iVar9 * 8,iVar8,param_9);
    }
    param_9 = *(int *)(iVar8 + 8);
  }
  if (param_9 == -2) {
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)((int)piVar17 + 0x32); iVar8 = iVar8 + 1) {
      iVar9 = piVar17[10] + ((uint)*(ushort *)(piVar17 + 0xc) + iVar8) * 0x10;
      if ((*(int *)(iVar9 + 4) == 0) && (iVar12 = sports_stats_start(iVar9), iVar12 != 0)) {
        iVar12 = *(int *)(iVar7 + 0x140);
        *(int *)(iVar7 + 0x140) = iVar12 + 1;
        sport_gnss_fail(param_1,*(int *)(iVar7 + 0x148) + iVar12 * 8,iVar9,iVar8);
      }
    }
  }
  else {
LAB_0c16f6a2:
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(piVar17 + 0xc); iVar8 = iVar8 + 1) {
      iVar12 = *(int *)(iVar7 + 0x140);
      *(int *)(iVar7 + 0x140) = iVar12 + 1;
      iVar9 = piVar17[10];
      iVar15 = *(int *)(iVar7 + 0x148) + iVar12 * 8;
      *(undefined1 *)(*(int *)(iVar7 + 0x148) + iVar12 * 8) = 3;
      *(short *)(iVar15 + 2) = (short)iVar8;
      uVar11 = FUN_0c14ae6c(param_1,*(undefined4 *)(iVar9 + iVar8 * 0x10));
      *(undefined4 *)(iVar15 + 4) = uVar11;
    }
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)((int)piVar17 + 0x32); iVar8 = iVar8 + 1) {
      iVar9 = piVar17[10] + ((uint)*(ushort *)(piVar17 + 0xc) + iVar8) * 0x10;
      if ((*(int *)(iVar9 + 4) == 0) &&
         (*(int *)(piVar17[10] + ((uint)*(ushort *)(piVar17 + 0xc) + iVar8) * 0x10) != 0x53)) {
        iVar12 = *(int *)(iVar7 + 0x140);
        *(int *)(iVar7 + 0x140) = iVar12 + 1;
        sport_gnss_fail(param_1,*(int *)(iVar7 + 0x148) + iVar12 * 8,iVar9,iVar8);
      }
    }
  }
  for (iVar8 = 0; iVar8 < piVar17[0x11]; iVar8 = iVar8 + 1) {
    iVar15 = *(int *)(iVar7 + 0x140);
    iVar12 = *(int *)(iVar7 + 0x148);
    iVar9 = piVar17[0xb];
    *(int *)(iVar7 + 0x140) = iVar15 + 1;
    *(byte *)(iVar12 + iVar15 * 8) = *(byte *)(iVar12 + iVar15 * 8) & 0xfe;
    bVar18 = *(byte *)(iVar12 + iVar15 * 8);
    bVar3 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1e) >> 0x1f) << 1);
    *(byte *)(iVar12 + iVar15 * 8) = bVar18 & 0xfd | bVar3;
    bVar4 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1d) >> 0x1f) << 2);
    *(byte *)(iVar12 + iVar15 * 8) = bVar18 & 0xf9 | bVar3 | bVar4;
    bVar5 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1c) >> 0x1f) << 3);
    *(byte *)(iVar12 + iVar15 * 8) = bVar18 & 0xf1 | bVar3 | bVar4 | bVar5;
    iVar19 = iVar12 + iVar15 * 8;
    *(byte *)(iVar12 + iVar15 * 8) =
         bVar18 & 1 | bVar3 | bVar4 | bVar5 | *(byte *)(iVar9 + iVar8 * 8) & 0xf0;
    *(short *)(iVar19 + 2) = (short)iVar8;
    uVar11 = FUN_0c14ae6c(param_1,*(undefined4 *)(iVar9 + iVar8 * 8 + 4));
    *(undefined4 *)(iVar19 + 4) = uVar11;
  }
LAB_0c16f5b6:
  uStack_34 = (uint)(piVar10 != (int *)0x0);
  uStack_30 = (uint)(piVar10 == (int *)0x0);
  *(int **)(iVar7 + 0x194) = piVar10;
  on_create(aiStack_78);
  iVar8 = iStack_38;
  *(undefined4 *)(iVar7 + 0xf0) = *(undefined4 *)(iVar7 + 0xbc);
  iVar9 = on_create(aiStack_78);
  if ((iVar9 == 0) &&
     ((aiStack_68[0] != -0x7f || (iVar9 = func_0x0c17d4c0(aiStack_78), iVar9 == 0)))) {
    if (*(uint *)(iVar8 + 0x24) < 2) {
      iVar9 = 1;
    }
    else {
      iVar9 = 1 - (*(byte *)(iVar8 + 0x6e) & 1);
    }
    *(int *)(iVar8 + 0x28) = iVar9;
    if (uStack_34 == 0) {
      iVar9 = show_main_list(aiStack_78[0],iVar8,0x53);
      *(int *)(iVar8 + 0xa4) = iVar9;
      if (iVar9 < 0) goto LAB_0c16f5ee;
    }
    do {
      if (aiStack_68[0] == -0x56) {
        if (uStack_34 == 0) {
          FUN_0c1584be(aiStack_78,0x58);
          update_row_from_list(aiStack_78,*(undefined2 *)(iVar8 + 0xa4));
          uVar11 = 0x28;
        }
        else {
          uVar11 = 0x29;
        }
        FUN_0c1584be(aiStack_78,uVar11);
        uVar21 = media_main_sport_on_destroy(param_1,iVar7);
        if ((int)((ulonglong)uVar21 >> 0x20) == 6) goto LAB_0c16f602;
        if (piVar10 != (int *)0x0) {
          *(undefined8 *)(piVar10 + 0x12) = uVar21;
          iVar7 = sports_control_abandon_device(param_1,piVar10);
          if (iVar7 < 0) goto LAB_0c16f8fe;
          uVar21 = CONCAT44(0xfffffffd,piVar10);
          *piVar10 = *piVar10 + 1;
        }
        uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
        if (-1 < (int)(param_8 << 0x1a)) {
          uVar11 = get_warmup_course_timeout
                             (param_1,uVar11,(int)uVar21,uVar11,param_3,param_4,uStack_88,piVar20);
          return uVar11;
        }
        return (int)uVar21;
      }
      iVar9 = app_pre_pause_sport(aiStack_78);
    } while (iVar9 == 0);
  }
LAB_0c16f5ee:
  creat_row_to_list(aiStack_78,aiStack_68);
  on_signal(param_1,iVar7);
LAB_0c16f602:
  if (piVar10 != (int *)0x0) {
LAB_0c16f8fe:
    check_course_and_send_report(param_1,piVar10);
  }
  return 0;
}


