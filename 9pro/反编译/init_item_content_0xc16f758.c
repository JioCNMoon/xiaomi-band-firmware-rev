// init_item_content @ 0xc16f758  (thumb)

void init_item_content(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  do {
    iVar7 = *(int *)(unaff_r4 + 0x140);
    *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
    iVar9 = *(int *)(unaff_r4 + 0x148) + iVar7 * 8;
    *(undefined1 *)(*(int *)(unaff_r4 + 0x148) + iVar7 * 8) = 3;
    *(short *)(iVar9 + 2) = (short)unaff_r9;
    uVar5 = FUN_0c14ae6c();
    unaff_r9 = unaff_r9 + 1;
    *(undefined4 *)(iVar9 + 4) = uVar5;
  } while (unaff_r9 < (int)(uint)*(ushort *)(unaff_r5 + 0x30));
  for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(unaff_r5 + 0x32); iVar7 = iVar7 + 1) {
    iVar9 = (uint)*(ushort *)(unaff_r5 + 0x30) + iVar7;
    if ((*(int *)(*(int *)(unaff_r5 + 0x28) + iVar9 * 0x10 + 4) == 0) &&
       (*(int *)(*(int *)(unaff_r5 + 0x28) + iVar9 * 0x10) != 0x53)) {
      *(int *)(unaff_r4 + 0x140) = *(int *)(unaff_r4 + 0x140) + 1;
      sport_gnss_fail();
    }
  }
  for (iVar7 = 0; iVar7 < *(int *)(unaff_r5 + 0x44); iVar7 = iVar7 + 1) {
    iVar8 = *(int *)(unaff_r4 + 0x140);
    iVar6 = *(int *)(unaff_r4 + 0x148);
    iVar9 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
    *(byte *)(iVar6 + iVar8 * 8) = *(byte *)(iVar6 + iVar8 * 8) & 0xfe;
    bVar1 = *(byte *)(iVar6 + iVar8 * 8);
    bVar2 = (byte)((((uint)*(byte *)(iVar9 + iVar7 * 8) << 0x1e) >> 0x1f) << 1);
    *(byte *)(iVar6 + iVar8 * 8) = bVar1 & 0xfd | bVar2;
    bVar3 = (byte)((((uint)*(byte *)(iVar9 + iVar7 * 8) << 0x1d) >> 0x1f) << 2);
    *(byte *)(iVar6 + iVar8 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
    bVar4 = (byte)((((uint)*(byte *)(iVar9 + iVar7 * 8) << 0x1c) >> 0x1f) << 3);
    *(byte *)(iVar6 + iVar8 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
    iVar10 = iVar6 + iVar8 * 8;
    *(byte *)(iVar6 + iVar8 * 8) =
         bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar9 + iVar7 * 8) & 0xf0;
    *(short *)(iVar10 + 2) = (short)iVar7;
    uVar5 = FUN_0c14ae6c();
    *(undefined4 *)(iVar10 + 4) = uVar5;
  }
  *(uint *)(unaff_r7 + 0x5c) = (uint)(unaff_r8 != (int *)0x0);
  *(int **)(unaff_r4 + 0x194) = unaff_r8;
  *(uint *)(unaff_r7 + 0x60) = (uint)(unaff_r8 == (int *)0x0);
  on_create(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar9 = *(int *)(unaff_r7 + 0x58);
  iVar7 = on_create(unaff_r7 + 0x18);
  if ((iVar7 == 0) &&
     ((*(int *)(unaff_r7 + 0x28) != -0x7f || (iVar7 = func_0x0c17d4c0(unaff_r7 + 0x18), iVar7 == 0))
     )) {
    if (*(uint *)(iVar9 + 0x24) < 2) {
      iVar7 = 1;
    }
    else {
      iVar7 = 1 - (*(byte *)(iVar9 + 0x6e) & 1);
    }
    *(int *)(iVar9 + 0x28) = iVar7;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar7 = show_main_list(*(undefined4 *)(unaff_r7 + 0x18),iVar9,0x53);
      *(int *)(iVar9 + 0xa4) = iVar7;
      if (iVar7 < 0) goto LAB_0c16f5ee;
    }
    do {
      if (*(int *)(unaff_r7 + 0x28) == -0x56) {
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          FUN_0c1584be(unaff_r7 + 0x18,0x58);
          update_row_from_list(unaff_r7 + 0x18,*(undefined2 *)(iVar9 + 0xa4));
          uVar5 = 0x28;
        }
        else {
          uVar5 = 0x29;
        }
        FUN_0c1584be(unaff_r7 + 0x18,uVar5);
        uVar11 = media_main_sport_on_destroy();
        if ((int)((ulonglong)uVar11 >> 0x20) == 6) goto LAB_0c16f602;
        if (unaff_r8 != (int *)0x0) {
          *(undefined8 *)(unaff_r8 + 0x12) = uVar11;
          iVar7 = sports_control_abandon_device();
          if (iVar7 < 0) goto LAB_0c16f8fe;
          *unaff_r8 = *unaff_r8 + 1;
        }
        if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
          return;
        }
        get_warmup_course_timeout();
        return;
      }
      iVar7 = app_pre_pause_sport(unaff_r7 + 0x18);
    } while (iVar7 == 0);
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


