// FUN_0c2ffe10 @ 0xc2ffe10  (thumb)

int FUN_0c2ffe10(undefined4 param_1,short param_2,short param_3)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined1 unaff_r11;
  
  while( true ) {
    *(short *)(unaff_r4 + -4) = param_3 + param_2;
    unaff_r4[0x14] = *(undefined1 *)(unaff_r5 + 0x14);
    *(short *)(unaff_r4 + 0x16) = (short)*(undefined4 *)(unaff_r5 + 0x18);
    *(short *)(unaff_r4 + 0x18) = (short)*(undefined4 *)(unaff_r5 + 0x1c);
    cVar2 = *(char *)(unaff_r5 + 0x20);
    unaff_r4[0x1c] = cVar2;
    *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r5 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x24) = *(undefined4 *)(unaff_r5 + 0x28);
    uVar7 = *(uint *)(unaff_r5 + 0x2c);
    *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r10;
    uVar3 = uVar7 & 0xffff;
    *(short *)(unaff_r4 + 0x28) = (short)uVar7;
    if ((cVar2 == '\0') && (uVar3 != 0)) {
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      uVar4 = report_screen_on_count_power_event();
      *(undefined4 *)(unaff_r4 + 0x2c) = uVar4;
      func_0x0c4c8db0(uVar4,*(undefined4 *)(unaff_r5 + 0x30),*(undefined4 *)(unaff_r7 + 0xc));
    }
    *unaff_r4 = unaff_r11;
    FUN_0c2e93a0(unaff_r5,unaff_r4);
    unaff_r9 = unaff_r9 + 1;
    unaff_r4 = unaff_r4 + 0x34;
    if (*unaff_r8 <= unaff_r9) break;
    param_2 = *(short *)(unaff_r5 + 0x34);
    param_3 = *(short *)(unaff_r6 + 4);
    unaff_r5 = unaff_r5 + 0x38;
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  puVar9 = *(undefined2 **)(unaff_r7 + 8);
  uVar3 = *(uint *)(puVar9 + 2);
  *puVar9 = puVar9[4];
  uVar1 = puVar9[(uVar3 - 1) * 0x1a + 4];
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  puVar9[1] = uVar1;
  *(undefined2 **)(unaff_r7 + 0xc) = puVar9;
  iVar5 = FUN_0c2fcf94(uVar4,uVar3 & 0xffff);
  iVar8 = *(int *)(unaff_r7 + 8);
  iVar10 = *(int *)(unaff_r7 + 0xc);
  if (iVar5 == 0) {
    FUN_0c2e9268(*(undefined4 *)(unaff_r6 + 0x30),iVar10);
    return 0;
  }
  iVar6 = *(int *)(iVar10 + 4);
  if (0 < iVar6) {
    iVar11 = 0;
    do {
      while (*(int *)(iVar8 + 0x30) == 0) {
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 0x34;
        if (iVar6 <= iVar11) goto LAB_0c2ffec2;
      }
      aod_alarm_cb();
      iVar6 = *(int *)(iVar10 + 4);
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 + 0x34;
    } while (iVar11 < iVar6);
  }
LAB_0c2ffec2:
  aod_alarm_cb(iVar10);
  return iVar5;
}


