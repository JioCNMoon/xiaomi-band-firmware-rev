// FUN_0c16f766 @ 0xc16f766  (thumb)

void FUN_0c16f766(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar9;
  int iVar10;
  undefined1 in_r12;
  undefined8 uVar11;
  
  while( true ) {
    *(int *)(unaff_r4 + 0x140) = param_2;
    iVar9 = param_3 + param_4 * 8;
    *(undefined1 *)(param_3 + param_4 * 8) = in_r12;
    *(short *)(iVar9 + 2) = (short)unaff_r9;
    uVar5 = FUN_0c14ae6c();
    unaff_r9 = unaff_r9 + 1;
    *(undefined4 *)(iVar9 + 4) = uVar5;
    if ((int)(uint)*(ushort *)(unaff_r5 + 0x30) <= unaff_r9) break;
    in_r12 = 3;
    param_4 = *(int *)(unaff_r4 + 0x140);
    param_3 = *(int *)(unaff_r4 + 0x148);
    param_2 = param_4 + 1;
  }
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(unaff_r5 + 0x32); iVar9 = iVar9 + 1) {
    iVar8 = (uint)*(ushort *)(unaff_r5 + 0x30) + iVar9;
    if ((*(int *)(*(int *)(unaff_r5 + 0x28) + iVar8 * 0x10 + 4) == 0) &&
       (*(int *)(*(int *)(unaff_r5 + 0x28) + iVar8 * 0x10) != 0x53)) {
      *(int *)(unaff_r4 + 0x140) = *(int *)(unaff_r4 + 0x140) + 1;
      sport_gnss_fail();
    }
  }
  for (iVar9 = 0; iVar9 < *(int *)(unaff_r5 + 0x44); iVar9 = iVar9 + 1) {
    iVar7 = *(int *)(unaff_r4 + 0x140);
    iVar6 = *(int *)(unaff_r4 + 0x148);
    iVar8 = *(int *)(unaff_r5 + 0x2c);
    *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
    *(byte *)(iVar6 + iVar7 * 8) = *(byte *)(iVar6 + iVar7 * 8) & 0xfe;
    bVar1 = *(byte *)(iVar6 + iVar7 * 8);
    bVar2 = (byte)((((uint)*(byte *)(iVar8 + iVar9 * 8) << 0x1e) >> 0x1f) << 1);
    *(byte *)(iVar6 + iVar7 * 8) = bVar1 & 0xfd | bVar2;
    bVar3 = (byte)((((uint)*(byte *)(iVar8 + iVar9 * 8) << 0x1d) >> 0x1f) << 2);
    *(byte *)(iVar6 + iVar7 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
    bVar4 = (byte)((((uint)*(byte *)(iVar8 + iVar9 * 8) << 0x1c) >> 0x1f) << 3);
    *(byte *)(iVar6 + iVar7 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
    iVar10 = iVar6 + iVar7 * 8;
    *(byte *)(iVar6 + iVar7 * 8) =
         bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar8 + iVar9 * 8) & 0xf0;
    *(short *)(iVar10 + 2) = (short)iVar9;
    uVar5 = FUN_0c14ae6c();
    *(undefined4 *)(iVar10 + 4) = uVar5;
  }
  *(uint *)(unaff_r7 + 0x5c) = (uint)(unaff_r8 != (int *)0x0);
  *(int **)(unaff_r4 + 0x194) = unaff_r8;
  *(uint *)(unaff_r7 + 0x60) = (uint)(unaff_r8 == (int *)0x0);
  FUN_0c1588d8(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar8 = *(int *)(unaff_r7 + 0x58);
  iVar9 = FUN_0c157794(unaff_r7 + 0x18);
  if ((iVar9 == 0) &&
     ((*(int *)(unaff_r7 + 0x28) != -0x7f || (iVar9 = FUN_0c17d4c0(unaff_r7 + 0x18), iVar9 == 0))))
  {
    if (*(uint *)(iVar8 + 0x24) < 2) {
      iVar9 = 1;
    }
    else {
      iVar9 = 1 - (*(byte *)(iVar8 + 0x6e) & 1);
    }
    *(int *)(iVar8 + 0x28) = iVar9;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      iVar9 = show_main_list(*(undefined4 *)(unaff_r7 + 0x18),iVar8,0x53);
      *(int *)(iVar8 + 0xa4) = iVar9;
      if (iVar9 < 0) goto LAB_0c16f5ee;
    }
    do {
      if (*(int *)(unaff_r7 + 0x28) == -0x56) {
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          FUN_0c1584be(unaff_r7 + 0x18,0x58);
          FUN_0c15849e(unaff_r7 + 0x18,*(undefined2 *)(iVar8 + 0xa4));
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
          iVar9 = sports_control_abandon_device();
          if (iVar9 < 0) goto LAB_0c16f8fe;
          *unaff_r8 = *unaff_r8 + 1;
        }
        if (*(int *)(unaff_r7 + 0x9c) << 0x1a < 0) {
          return;
        }
        get_warmup_course_timeout();
        return;
      }
      iVar9 = app_pre_pause_sport(unaff_r7 + 0x18);
    } while (iVar9 == 0);
  }
LAB_0c16f5ee:
  FUN_0c157294(unaff_r7 + 0x18,unaff_r7 + 0x28);
  FUN_0c162168();
LAB_0c16f602:
  if (unaff_r8 != (int *)0x0) {
LAB_0c16f8fe:
    check_course_and_send_report();
  }
  return;
}


