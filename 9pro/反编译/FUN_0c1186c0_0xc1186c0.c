// FUN_0c1186c0 @ 0xc1186c0  (thumb)

void FUN_0c1186c0(int param_1,undefined4 param_2,int param_3)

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
  int iVar10;
  ushort *puVar11;
  int iVar12;
  undefined1 *unaff_r4;
  ushort uVar13;
  uint *unaff_r7;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  
  if ((param_3 == 0) || (param_1 == 0)) {
    *(undefined1 *)(unaff_r7 + 8) = 3;
    get_watchface_slot_app_widget_index(0x11,unaff_r7 + 8);
  }
  else {
    uVar15 = 0xff;
    uRam200bceec = 0;
    uRam200bd0cc = 0;
    iVar8 = (bRam200bc1ef - 1) * 0x3c + 0x200bc0ac;
    for (iVar10 = 0; iVar10 < (int)(uint)bRam200bc1ef; iVar10 = iVar10 + 1) {
      if ((*(char *)(iVar8 + 0x19) == '\0') && (uVar15 == 0xff)) {
        uVar15 = (uint)*(byte *)(iVar8 + 0x18);
      }
      iVar8 = iVar8 + -0x3c;
    }
    uVar16 = 0xff;
    bVar3 = false;
    iVar8 = uVar15 - 0xff;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    iVar10 = 3;
    uVar14 = 0xff;
    bVar2 = false;
    puVar11 = (ushort *)0x200bc0ac;
    iRam200bcee4 = param_3;
    iRam200bd0c4 = param_1;
    do {
      unaff_r7[2] = (uint)*puVar11;
      unaff_r7[1] = (uint)puVar11[1];
      *unaff_r7 = (uint)puVar11[2];
      pbVar17 = (byte *)0x2c6503ef;
      do {
        pbVar18 = pbVar17 + 1;
        uVar9 = (uint)*pbVar17;
        uVar6 = uVar9 & unaff_r7[1];
        if ((unaff_r7[2] & uVar9) == 1) {
          uVar14 = (uint)(byte)puVar11[0xc];
          bVar2 = true;
        }
        if (uVar6 == 1) {
          bVar2 = true;
        }
        unaff_r7[3] = uVar6;
        if (uVar6 == 1) {
          uVar14 = (uint)(byte)puVar11[0xc];
        }
        if ((uVar9 & *unaff_r7) == 1) {
          uVar14 = (uint)(byte)puVar11[0xc];
          bVar2 = true;
        }
        if ((unaff_r7[2] & uVar9) == 4) {
          uVar16 = (uint)(byte)puVar11[0xc];
          bVar3 = true;
        }
        if (unaff_r7[3] == 4) {
          uVar16 = (uint)(byte)puVar11[0xc];
          bVar3 = true;
        }
        if ((uVar9 & *unaff_r7) == 4) {
          uVar16 = (uint)(byte)puVar11[0xc];
          bVar3 = true;
        }
        pbVar17 = pbVar18;
      } while (pbVar18 != (byte *)0x2c6503f2);
      iVar10 = iVar10 + -1;
      puVar11 = puVar11 + 0x1e;
    } while (iVar10 != 0);
    iVar10 = FUN_0c117490(0x3c);
    if (iVar10 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = *(uint *)(iVar10 + 4);
      if (uVar6 == 1) {
        uVar6 = 0xc0;
      }
    }
    if ((((bVar2) && (bVar3)) && (uVar14 != 0)) && ((uVar16 != 0 && (uVar14 != uVar16)))) {
      uVar13 = 1;
      if (uVar16 != uVar6) {
        uVar13 = 4;
        uVar14 = uVar16;
      }
      iVar10 = 3;
      uVar1 = ~uVar13;
      iVar12 = 0x200bc0e8;
      do {
        if (*(byte *)(iVar12 + -0x24) == uVar14) {
          iVar19 = 0;
          pbVar17 = (byte *)0x2c6503ef;
          do {
            uVar7 = (ushort)*pbVar17;
            iVar19 = iVar19 + 1;
            if ((*(ushort *)(iVar12 + -0x3c) & uVar7) == uVar13) {
              *(ushort *)(iVar12 + -0x3c) = *(ushort *)(iVar12 + -0x3c) & uVar1;
            }
            if (uVar13 == (*(ushort *)(iVar12 + -0x3a) & uVar7)) {
              *(ushort *)(iVar12 + -0x3a) = *(ushort *)(iVar12 + -0x3a) & uVar1;
            }
            if (uVar13 == (uVar7 & *(ushort *)(iVar12 + -0x38))) {
              *(ushort *)(iVar12 + -0x38) = *(ushort *)(iVar12 + -0x38) & uVar1;
            }
            pbVar17 = pbVar17 + 1;
          } while (iVar19 != 3);
        }
        iVar10 = iVar10 + -1;
        iVar12 = iVar12 + 0x3c;
      } while (iVar10 != 0);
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
    iVar10 = FUN_0c118410(0x200bc160,unaff_r7 + 5,iVar8);
    iVar12 = 0x200bc0ac;
    if (iVar10 == 0) {
      iVar19 = 0;
      while ((iVar19 < (int)(uint)bRam200bc1ef && (iVar8 != 0))) {
        if (*(char *)(iVar12 + 0x19) == '\0') {
          iVar8 = *(byte *)(iVar12 + 0x18) - uVar15;
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          iVar10 = FUN_0c118410(iVar12,unaff_r7 + 5,iVar8);
          if (iVar10 != 0) {
            iVar8 = 0;
          }
        }
        iVar19 = iVar19 + 1;
        iVar12 = iVar12 + 0x3c;
      }
    }
    *(char *)(unaff_r7 + 8) = (char)iVar10;
    bRam200bc1f3 = bRam200bc1f3 & 0xfa;
    if (iVar10 != 0) {
      get_watchface_slot_app_widget_index(0x10,unaff_r7 + 8);
    }
    FUN_0c10e620();
    FUN_0c10e620(uRam200bcee8);
    FUN_0c10e620(uRam200bd0c8);
    uRam200bceec = 0;
    uRam200bd0cc = 0;
    iRam200bcee4 = 0;
    iRam200bd0c4 = 0;
  }
  return;
}


