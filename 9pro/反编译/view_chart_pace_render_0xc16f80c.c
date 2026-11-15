// view_chart_pace_render @ 0xc16f80c  (thumb)

void view_chart_pace_render(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar6;
  uint in_lr;
  undefined8 uVar7;
  
  while( true ) {
    bVar1 = (byte)in_lr;
    *(byte *)(param_3 + param_4 * 8) = bVar1;
    bVar2 = (byte)((((uint)*(byte *)(param_2 + unaff_r9 * 8) << 0x1d) >> 0x1f) << 2);
    *(byte *)(param_3 + param_4 * 8) = bVar1 & 0xfb | bVar2;
    bVar3 = (byte)((((uint)*(byte *)(param_2 + unaff_r9 * 8) << 0x1c) >> 0x1f) << 3);
    *(byte *)(param_3 + param_4 * 8) = bVar1 & 0xf3 | bVar2 | bVar3;
    iVar6 = param_3 + param_4 * 8;
    *(byte *)(param_3 + param_4 * 8) =
         bVar1 & 3 | bVar2 | bVar3 | *(byte *)(param_2 + unaff_r9 * 8) & 0xf0;
    *(short *)(iVar6 + 2) = (short)unaff_r9;
    uVar4 = FUN_0c14ae6c();
    unaff_r9 = unaff_r9 + 1;
    *(undefined4 *)(iVar6 + 4) = uVar4;
    if (*(int *)(unaff_r5 + 0x44) <= unaff_r9) break;
    param_4 = *(int *)(unaff_r4 + 0x140);
    param_3 = *(int *)(unaff_r4 + 0x148);
    param_2 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r4 + 0x140) = param_4 + 1;
    *(byte *)(param_3 + param_4 * 8) = *(byte *)(param_3 + param_4 * 8) & 0xfe;
    in_lr = *(byte *)(param_3 + param_4 * 8) & 0xfffffffd |
            (((uint)*(byte *)(param_2 + unaff_r9 * 8) << 0x1e) >> 0x1f) << 1;
  }
  *(uint *)(unaff_r7 + 0x5c) = (uint)(unaff_r8 != (int *)0x0);
  *(int **)(unaff_r4 + 0x194) = unaff_r8;
  *(uint *)(unaff_r7 + 0x60) = (uint)(unaff_r8 == (int *)0x0);
  on_create(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar5 = *(int *)(unaff_r7 + 0x58);
  iVar6 = on_create(unaff_r7 + 0x18);
  if ((iVar6 == 0) &&
     ((*(int *)(unaff_r7 + 0x28) != -0x7f || (iVar6 = func_0x0c17d4c0(unaff_r7 + 0x18), iVar6 == 0))
     )) {
    if (*(uint *)(iVar5 + 0x24) < 2) {
      iVar6 = 1;
    }
    else {
      iVar6 = 1 - (*(byte *)(iVar5 + 0x6e) & 1);
    }
    *(int *)(iVar5 + 0x28) = iVar6;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar6 = show_main_list(*(undefined4 *)(unaff_r7 + 0x18),iVar5,0x53);
      *(int *)(iVar5 + 0xa4) = iVar6;
      if (iVar6 < 0) goto LAB_0c16f5ee;
    }
    do {
      if (*(int *)(unaff_r7 + 0x28) == -0x56) {
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          FUN_0c1584be(unaff_r7 + 0x18,0x58);
          update_row_from_list(unaff_r7 + 0x18,*(undefined2 *)(iVar5 + 0xa4));
          uVar4 = 0x28;
        }
        else {
          uVar4 = 0x29;
        }
        FUN_0c1584be(unaff_r7 + 0x18,uVar4);
        uVar7 = media_main_sport_on_destroy();
        if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c16f602;
        if (unaff_r8 != (int *)0x0) {
          *(undefined8 *)(unaff_r8 + 0x12) = uVar7;
          iVar6 = sports_control_abandon_device();
          if (iVar6 < 0) goto LAB_0c16f8fe;
          *unaff_r8 = *unaff_r8 + 1;
        }
        if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
          return;
        }
        get_warmup_course_timeout();
        return;
      }
      iVar6 = app_pre_pause_sport(unaff_r7 + 0x18);
    } while (iVar6 == 0);
  }
LAB_0c16f5ee:
  creat_row_to_list(unaff_r7 + 0x18,unaff_r7 + 0x28);
  on_signal();
LAB_0c16f602:
  if (unaff_r8 != (int *)0x0) {
LAB_0c16f8fe:
    check_course_and_send_report();
  }
  return;
}


