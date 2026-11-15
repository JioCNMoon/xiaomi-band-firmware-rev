// pthread_fun @ 0xc16f854  (thumb)

void pthread_fun(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar9;
  
  while( true ) {
    uVar6 = FUN_0c14ae6c();
    unaff_r9 = unaff_r9 + 1;
    *(undefined4 *)(unaff_r10 + 4) = uVar6;
    if (*(int *)(unaff_r5 + 0x44) <= unaff_r9) break;
    iVar7 = *(int *)(unaff_r4 + 0x140);
    iVar8 = *(int *)(unaff_r4 + 0x148);
    iVar5 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
    *(byte *)(iVar8 + iVar7 * 8) = *(byte *)(iVar8 + iVar7 * 8) & 0xfe;
    bVar1 = *(byte *)(iVar8 + iVar7 * 8);
    bVar2 = (byte)((((uint)*(byte *)(iVar5 + unaff_r9 * 8) << 0x1e) >> 0x1f) << 1);
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xfd | bVar2;
    bVar3 = (byte)((((uint)*(byte *)(iVar5 + unaff_r9 * 8) << 0x1d) >> 0x1f) << 2);
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
    bVar4 = (byte)((((uint)*(byte *)(iVar5 + unaff_r9 * 8) << 0x1c) >> 0x1f) << 3);
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
    unaff_r10 = iVar8 + iVar7 * 8;
    *(byte *)(iVar8 + iVar7 * 8) =
         bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar5 + unaff_r9 * 8) & 0xf0;
    *(short *)(unaff_r10 + 2) = (short)unaff_r9;
  }
  *(uint *)(unaff_r7 + 0x5c) = (uint)(unaff_r8 != (int *)0x0);
  *(int **)(unaff_r4 + 0x194) = unaff_r8;
  *(uint *)(unaff_r7 + 0x60) = (uint)(unaff_r8 == (int *)0x0);
  on_create(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar8 = *(int *)(unaff_r7 + 0x58);
  iVar5 = on_create(unaff_r7 + 0x18);
  if ((iVar5 == 0) &&
     ((*(int *)(unaff_r7 + 0x28) != -0x7f || (iVar5 = func_0x0c17d4c0(unaff_r7 + 0x18), iVar5 == 0))
     )) {
    if (*(uint *)(iVar8 + 0x24) < 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = 1 - (*(byte *)(iVar8 + 0x6e) & 1);
    }
    *(int *)(iVar8 + 0x28) = iVar5;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar5 = show_main_list(*(undefined4 *)(unaff_r7 + 0x18),iVar8,0x53);
      *(int *)(iVar8 + 0xa4) = iVar5;
      if (iVar5 < 0) goto LAB_0c16f5ee;
    }
    do {
      if (*(int *)(unaff_r7 + 0x28) == -0x56) {
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          FUN_0c1584be(unaff_r7 + 0x18,0x58);
          update_row_from_list(unaff_r7 + 0x18,*(undefined2 *)(iVar8 + 0xa4));
          uVar6 = 0x28;
        }
        else {
          uVar6 = 0x29;
        }
        FUN_0c1584be(unaff_r7 + 0x18,uVar6);
        uVar9 = media_main_sport_on_destroy();
        if ((int)((ulonglong)uVar9 >> 0x20) == 6) goto LAB_0c16f602;
        if (unaff_r8 != (int *)0x0) {
          *(undefined8 *)(unaff_r8 + 0x12) = uVar9;
          iVar5 = sports_control_abandon_device();
          if (iVar5 < 0) goto LAB_0c16f8fe;
          *unaff_r8 = *unaff_r8 + 1;
        }
        if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
          return;
        }
        get_warmup_course_timeout();
        return;
      }
      iVar5 = app_pre_pause_sport(unaff_r7 + 0x18);
    } while (iVar5 == 0);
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


