// FUN_0c3bb954 @ 0xc3bb954  (thumb)

void FUN_0c3bb954(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  short sVar11;
  short sVar12;
  undefined2 unaff_r11;
  bool bVar13;
  
  *(char *)((int)unaff_r7 + 0x32) = (char)unaff_r11;
  FUN_0c1c4b88();
  uVar4 = FUN_0c1c191c(unaff_r7 + 6);
  uVar7 = *(uint *)(unaff_r4 + 0x28);
  uVar5 = *(uint *)(unaff_r4 + 0x40);
  sVar12 = (short)unaff_r7[2];
  sVar11 = (short)unaff_r7[3];
  sVar1 = *(short *)((int)unaff_r7 + 0xe);
  iVar8 = (int)sVar1;
  if (uVar7 < uVar5) {
    *(undefined2 *)(unaff_r7 + 0xc) = unaff_r11;
    iVar10 = *(int *)(unaff_r4 + 0x24);
    *(char *)((int)unaff_r7 + 0x32) = (char)unaff_r11;
    unaff_r7[0xd] = iVar10;
    iVar10 = uVar5 - uVar7;
    uVar7 = *(int *)(unaff_r4 + 0x2c) - uVar7;
    sVar3 = sVar12;
    sVar9 = sVar11;
    if (*(char *)(unaff_r4 + 0x39) == '\0') {
      sVar6 = *(short *)((int)unaff_r7 + 10);
      sVar2 = (short)((uint)(unaff_r5 * iVar10) / uVar7);
      if (unaff_r7[1] == 1) {
        sVar3 = sVar11 - sVar2;
        sVar11 = sVar3;
      }
      else {
        sVar9 = sVar2 + sVar12;
        sVar12 = sVar9;
      }
    }
    else {
      sVar6 = sVar1 - (short)((uint)(iVar10 * unaff_r6) / uVar7);
      iVar8 = (int)(short)(sVar6 + -1);
    }
    *(short *)(unaff_r7 + 4) = sVar3;
    *(short *)((int)unaff_r7 + 0x12) = sVar6;
    *(short *)((int)unaff_r7 + 0x16) = sVar1;
    *(short *)(unaff_r7 + 5) = sVar9;
    inquire_list_num();
  }
  *unaff_r7 = iVar8;
  *(undefined2 *)(unaff_r7 + 0xc) = 0;
  iVar8 = call_watchface_setting();
  bVar13 = unaff_r7[1] == 1;
  if (bVar13) {
    uVar5 = unaff_r7[2];
  }
  else {
    uVar5 = (uint)*(ushort *)((int)unaff_r7 + 10);
  }
  if (!bVar13) {
    sVar11 = (short)unaff_r7[3];
  }
  unaff_r7[0xd] = iVar8;
  *(short *)((int)unaff_r7 + 0x16) = (short)*unaff_r7;
  *(undefined1 *)((int)unaff_r7 + 0x32) = 0;
  if (bVar13) {
    unaff_r7[4] = uVar5;
  }
  if (!bVar13) {
    *(short *)(unaff_r7 + 4) = sVar12;
  }
  if (!bVar13) {
    *(short *)((int)unaff_r7 + 0x12) = (short)uVar5;
  }
  *(short *)(unaff_r7 + 5) = sVar11;
  inquire_list_num();
  render_devices_list(uVar4);
  return;
}


