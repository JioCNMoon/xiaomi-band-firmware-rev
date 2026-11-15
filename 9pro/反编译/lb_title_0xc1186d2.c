// lb_title @ 0xc1186d2  (thumb)

void lb_title(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 *unaff_r4;
  ushort uVar12;
  int unaff_r5;
  uint *unaff_r7;
  uint uVar13;
  uint unaff_r9;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  
  uRam200bd0cc = (undefined1)param_4;
  *param_2 = uRam200bd0cc;
  iVar8 = unaff_r5 * (bRam200bc1ef - 1) + 0x200bc0ac;
  for (; param_4 < (int)(uint)bRam200bc1ef; param_4 = param_4 + 1) {
    if ((*(char *)(iVar8 + 0x19) == '\0') && (unaff_r9 == 0xff)) {
      unaff_r9 = (uint)*(byte *)(iVar8 + 0x18);
    }
    iVar8 = iVar8 + -0x3c;
  }
  uVar14 = 0xff;
  bVar3 = false;
  iVar8 = unaff_r9 - 0xff;
  if (iVar8 != 0) {
    iVar8 = 1;
  }
  iVar17 = 3;
  uVar13 = 0xff;
  bVar2 = false;
  puVar10 = (ushort *)0x200bc0ac;
  uRam200bcee4 = param_3;
  uRam200bd0c4 = param_1;
  do {
    unaff_r7[2] = (uint)*puVar10;
    unaff_r7[1] = (uint)puVar10[1];
    *unaff_r7 = (uint)puVar10[2];
    pbVar15 = (byte *)0x2c6503ef;
    do {
      pbVar16 = pbVar15 + 1;
      uVar9 = (uint)*pbVar15;
      uVar6 = uVar9 & unaff_r7[1];
      if ((unaff_r7[2] & uVar9) == 1) {
        uVar13 = (uint)(byte)puVar10[0xc];
        bVar2 = true;
      }
      if (uVar6 == 1) {
        bVar2 = true;
      }
      unaff_r7[3] = uVar6;
      if (uVar6 == 1) {
        uVar13 = (uint)(byte)puVar10[0xc];
      }
      if ((uVar9 & *unaff_r7) == 1) {
        uVar13 = (uint)(byte)puVar10[0xc];
        bVar2 = true;
      }
      if ((unaff_r7[2] & uVar9) == 4) {
        uVar14 = (uint)(byte)puVar10[0xc];
        bVar3 = true;
      }
      if (unaff_r7[3] == 4) {
        uVar14 = (uint)(byte)puVar10[0xc];
        bVar3 = true;
      }
      if ((uVar9 & *unaff_r7) == 4) {
        uVar14 = (uint)(byte)puVar10[0xc];
        bVar3 = true;
      }
      pbVar15 = pbVar16;
    } while (pbVar16 != (byte *)0x2c6503f2);
    iVar17 = iVar17 + -1;
    puVar10 = puVar10 + 0x1e;
  } while (iVar17 != 0);
  iVar17 = FUN_0c117490(0x3c);
  if (iVar17 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = *(uint *)(iVar17 + 4);
    if (uVar6 == 1) {
      uVar6 = 0xc0;
    }
  }
  if ((((bVar2) && (bVar3)) && (uVar13 != 0)) && ((uVar14 != 0 && (uVar13 != uVar14)))) {
    uVar12 = 1;
    if (uVar14 != uVar6) {
      uVar12 = 4;
      uVar13 = uVar14;
    }
    iVar17 = 3;
    uVar1 = ~uVar12;
    iVar11 = 0x200bc0e8;
    do {
      if (*(byte *)(iVar11 + -0x24) == uVar13) {
        iVar18 = 0;
        pbVar15 = (byte *)0x2c6503ef;
        do {
          uVar7 = (ushort)*pbVar15;
          iVar18 = iVar18 + 1;
          if ((*(ushort *)(iVar11 + -0x3c) & uVar7) == uVar12) {
            *(ushort *)(iVar11 + -0x3c) = *(ushort *)(iVar11 + -0x3c) & uVar1;
          }
          if (uVar12 == (*(ushort *)(iVar11 + -0x3a) & uVar7)) {
            *(ushort *)(iVar11 + -0x3a) = *(ushort *)(iVar11 + -0x3a) & uVar1;
          }
          if (uVar12 == (uVar7 & *(ushort *)(iVar11 + -0x38))) {
            *(ushort *)(iVar11 + -0x38) = *(ushort *)(iVar11 + -0x38) & uVar1;
          }
          pbVar15 = pbVar15 + 1;
        } while (iVar18 != 3);
      }
      iVar17 = iVar17 + -1;
      iVar11 = iVar11 + 0x3c;
    } while (iVar17 != 0);
  }
  unaff_r7[5] = (uint)uRam200bc80c;
  unaff_r7[4] = 0;
  *unaff_r4 = 0;
  uVar5 = uRam2c650195;
  uVar4 = uRam2c650193;
  if (1 < bRam200bc664) {
    unaff_r7[6] = uRam2c65018f;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = uVar5;
    *(undefined2 *)(unaff_r7 + 7) = uVar4;
    *unaff_r4 = 1;
    unaff_r4[1] = 2;
    unaff_r4[2] = 9;
    unaff_r4[3] = 0x10;
    unaff_r4[4] = 0x21;
    func_0x0c4349f0(unaff_r4 + 5,unaff_r7 + 6,7);
    unaff_r7[4] = ((int)(unaff_r4 + 5) - (int)(unaff_r4 + 1) & 0xffU) + 7;
  }
  iVar17 = FUN_0c118410(0x200bc160,unaff_r7 + 5,iVar8);
  iVar11 = 0x200bc0ac;
  if (iVar17 == 0) {
    iVar18 = 0;
    while ((iVar18 < (int)(uint)bRam200bc1ef && (iVar8 != 0))) {
      if (*(char *)(iVar11 + 0x19) == '\0') {
        iVar8 = *(byte *)(iVar11 + 0x18) - unaff_r9;
        if (iVar8 != 0) {
          iVar8 = 1;
        }
        iVar17 = FUN_0c118410(iVar11,unaff_r7 + 5,iVar8);
        if (iVar17 != 0) {
          iVar8 = 0;
        }
      }
      iVar18 = iVar18 + 1;
      iVar11 = iVar11 + 0x3c;
    }
  }
  *(char *)(unaff_r7 + 8) = (char)iVar17;
  bRam200bc1f3 = bRam200bc1f3 & 0xfa;
  if (iVar17 != 0) {
    get_watchface_slot_app_widget_index(0x10,unaff_r7 + 8);
  }
  FUN_0c10e620();
  FUN_0c10e620(uRam200bcee8);
  FUN_0c10e620(uRam200bd0c8);
  uRam200bceec = 0;
  uRam200bd0cc = 0;
  uRam200bcee4 = 0;
  uRam200bd0c4 = 0;
  return;
}


