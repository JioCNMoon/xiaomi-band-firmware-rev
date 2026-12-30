// FUN_0c5548d4 @ 0xc5548d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5548d4(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ushort *puVar15;
  int iVar16;
  char cVar17;
  undefined4 uVar18;
  int unaff_r4;
  undefined4 *puVar19;
  undefined4 *puVar20;
  char *pcVar21;
  ushort *unaff_r7;
  undefined4 *puVar22;
  undefined1 uVar23;
  undefined4 *puVar24;
  undefined8 uVar25;
  
  FUN_0c130d20(6,0x2cbd45c8,0x2cbd4ddc,0x2cd36578,param_3);
  func_0x0c4c9520(unaff_r7 + 0x40,0,0x40);
  func_0x0c4c9520(unaff_r7 + 0x60,0,0x40);
  iVar7 = FUN_0c55b21c();
  if (iVar7 == 2) {
    FUN_0c130ab8(unaff_r7 + 0x40,_promptIs,0x40);
  }
  else {
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    unaff_r7[0xc] = 0;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    uVar25 = FUN_0c131664();
    uRam2011c5d8 = (undefined4)uVar25;
    *(undefined8 *)(unaff_r7 + 4) = uVar25;
    puVar8 = (undefined4 *)FUN_0c134990(unaff_r7 + 4);
    puVar22 = _FUN_0c554c54;
    if ((((puVar8[5] == _FUN_0c554c54[5]) && (puVar8[7] == _FUN_0c554c54[7])) &&
        (puVar8[2] == _FUN_0c554c54[2])) && (puVar8[1] == _FUN_0c554c54[1])) {
      cVar17 = *(char *)(_FUN_0c554c54 + 0xb) + '\x01';
      *(char *)(_FUN_0c554c54 + 0xb) = cVar17;
    }
    else {
      *(undefined1 *)(_FUN_0c554c54 + 0xb) = 1;
      puVar22 = _FUN_0c554c54;
      puVar20 = puVar8;
      puVar6 = _FUN_0c554c54;
      do {
        puVar24 = puVar6;
        puVar19 = puVar20;
        uVar13 = puVar19[1];
        uVar14 = puVar19[2];
        uVar18 = puVar19[3];
        puVar20 = puVar19 + 4;
        *puVar24 = *puVar19;
        puVar24[1] = uVar13;
        puVar24[2] = uVar14;
        puVar24[3] = uVar18;
        puVar6 = puVar24 + 4;
      } while (puVar20 != puVar8 + 8);
      cVar17 = '\x01';
      uVar13 = puVar19[5];
      uVar14 = puVar19[6];
      puVar24[4] = *puVar20;
      puVar24[5] = uVar13;
      puVar24[6] = uVar14;
    }
    FUN_0c130d20(6,0x2cbd48dc,0x2cbd4ddc,0x2cd36604,cVar17);
    FUN_0c130d20(6,0x2cbd48f8,0x2cbd4ddc,0x2cd365e8,*(undefined1 *)(puVar22 + 0xb));
    bVar1 = *(byte *)(puVar22 + 0xb);
    func_0x0c4c8980(unaff_r7 + 0x18,0,0x28);
    func_0x0c4c8980(unaff_r7 + 0x2c,0,0x28);
    unaff_r7[0x10] = 0;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    unaff_r7[0x13] = 0;
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0;
    unaff_r7[0x14] = 0;
    unaff_r7[0x15] = 0;
    ROW_REVERSE(unaff_r7 + 0x10);
    uVar13 = FUN_0c125c38(0x2cbd490c);
    FUN_0c12a8bc(unaff_r7 + 0x18,0x28,uVar13,puVar8[5] + 0x76c,puVar8[4] + 1,puVar8[3]);
    uVar13 = FUN_0c125c38(0x2cbd4928);
    FUN_0c12a8bc(unaff_r7 + 0x40,0x3a,uVar13,unaff_r7 + 0x18,puVar8[2],puVar8[1]);
    uVar13 = FUN_0c125c38(0x2cbd4948);
    FUN_0c12a8bc(unaff_r7 + 0x2c,0x28,uVar13,puVar8[5] + 0x76c,puVar8[4] + 1,puVar8[3]);
    uVar13 = FUN_0c125c38(0x2cbd4968);
    uVar14 = puVar8[1];
    uVar18 = puVar8[2];
    FUN_0c12a8bc(unaff_r7 + 0x60,0x3a,uVar13,unaff_r7 + 0x2c,uVar18,uVar14);
    if (bVar1 < 2) {
      iRam200da4cc = 1;
    }
    else {
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      *(undefined1 *)(unaff_r7 + 8) = 0x28;
      iVar7 = iRam200da4cc + 1;
      iRam200da4cc = iVar7;
      if (iVar7 < 1) {
        iVar16 = 1;
      }
      else {
        cVar3 = (char)(iVar7 / 10);
        cVar17 = (char)iVar7 + cVar3 * -10 + '0';
        *(char *)unaff_r7 = cVar17;
        if (iVar7 < 10) {
          iVar16 = 2;
          *(char *)((int)unaff_r7 + 0x11) = cVar17;
        }
        else {
          uVar10 = (uint)(iVar7 / 10) / 10;
          cVar4 = (char)uVar10;
          cVar3 = cVar3 + cVar4 * -10 + '0';
          *(char *)((int)unaff_r7 + 1) = cVar3;
          if (iVar7 < 100) {
            *(char *)((int)unaff_r7 + 0x11) = cVar3;
            *(char *)(unaff_r7 + 9) = (char)*unaff_r7;
            iVar16 = 3;
          }
          else {
            uVar10 = uVar10 / 10;
            cVar5 = (char)uVar10;
            cVar3 = cVar4 + cVar5 * -10 + '0';
            *(char *)(unaff_r7 + 1) = cVar3;
            if (iVar7 < 1000) {
              *(char *)((int)unaff_r7 + 0x11) = cVar3;
              iVar16 = 4;
              unaff_r7[9] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
            }
            else {
              uVar10 = uVar10 / 10;
              cVar4 = (char)uVar10;
              cVar3 = cVar5 + cVar4 * -10 + '0';
              *(char *)((int)unaff_r7 + 3) = cVar3;
              if (iVar7 < 10000) {
                *(char *)((int)unaff_r7 + 0x11) = cVar3;
                iVar11 = 3;
                *(char *)(unaff_r7 + 9) = (char)unaff_r7[1];
                uVar23 = *(undefined1 *)((int)unaff_r7 + 1);
                iVar16 = 5;
              }
              else {
                *(char *)((int)unaff_r7 + 0x11) = cVar4 + (char)(uVar10 / 10) * -10 + '0';
                iVar11 = 4;
                *(undefined1 *)(unaff_r7 + 9) = *(undefined1 *)((int)unaff_r7 + 3);
                iVar16 = 6;
                uVar23 = (undefined1)unaff_r7[1];
              }
              uVar2 = *(undefined1 *)((int)unaff_r7 + iVar11 + -3);
              *(undefined1 *)((int)unaff_r7 + 0x13) = uVar23;
              *(undefined1 *)(unaff_r7 + 10) = uVar2;
              if (iVar11 == 4) {
                *(char *)((int)unaff_r7 + 0x15) = cVar17;
              }
            }
          }
        }
      }
      *(undefined1 *)((int)unaff_r7 + iVar16 + 0x10) = 0x29;
      *(undefined1 *)((int)unaff_r7 + 0x17) = 0;
      iVar16 = func_0x0c4c85b0(unaff_r7 + 0x40);
      iVar11 = func_0x0c4c85b0(unaff_r7 + 8);
      uVar10 = iVar11 + 1U;
      if (0x3fU - iVar16 <= iVar11 + 1U) {
        uVar10 = 0x3fU - iVar16;
      }
      if (uVar10 != 0) {
        FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar16 + 0x80),uVar10 + 1,0x2cb4c0ac,unaff_r7 + 8,uVar18,
           uVar14);
        iVar7 = iRam200da4cc;
      }
      unaff_r7[0xc] = 0;
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      *(undefined1 *)(unaff_r7 + 0xc) = 0x28;
      if (iVar7 < 1) {
        iVar7 = 1;
      }
      else {
        cVar3 = (char)(iVar7 / 10);
        cVar17 = (char)iVar7 + cVar3 * -10 + '0';
        *(char *)unaff_r7 = cVar17;
        if (iVar7 < 10) {
          iVar7 = 2;
          *(char *)((int)unaff_r7 + 0x19) = cVar17;
        }
        else {
          uVar10 = (uint)(iVar7 / 10) / 10;
          cVar4 = (char)uVar10;
          cVar3 = cVar3 + cVar4 * -10 + '0';
          *(char *)((int)unaff_r7 + 1) = cVar3;
          if (iVar7 < 100) {
            iVar7 = 3;
            *(char *)((int)unaff_r7 + 0x19) = cVar3;
            *(char *)(unaff_r7 + 0xd) = (char)*unaff_r7;
          }
          else {
            uVar10 = uVar10 / 10;
            cVar5 = (char)uVar10;
            cVar3 = cVar4 + cVar5 * -10 + '0';
            *(char *)(unaff_r7 + 1) = cVar3;
            if (iVar7 < 1000) {
              iVar7 = 4;
              *(char *)((int)unaff_r7 + 0x19) = cVar3;
              unaff_r7[0xd] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
            }
            else {
              uVar10 = uVar10 / 10;
              cVar4 = (char)uVar10;
              cVar3 = cVar5 + cVar4 * -10 + '0';
              *(char *)((int)unaff_r7 + 3) = cVar3;
              if (iVar7 < 10000) {
                *(char *)((int)unaff_r7 + 0x19) = cVar3;
                *(char *)(unaff_r7 + 0xd) = (char)unaff_r7[1];
                iVar7 = 5;
                iVar16 = 3;
                uVar23 = *(undefined1 *)((int)unaff_r7 + 1);
              }
              else {
                *(char *)((int)unaff_r7 + 0x19) = cVar4 + (char)(uVar10 / 10) * -10 + '0';
                if (iVar7 < 100000) {
                  iVar16 = 4;
                  *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
                  iVar7 = 6;
                  uVar23 = (undefined1)unaff_r7[1];
                }
                else {
                  iVar7 = 6;
                  *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
                  iVar16 = 4;
                  uVar23 = (undefined1)unaff_r7[1];
                }
              }
              uVar2 = *(undefined1 *)((int)unaff_r7 + iVar16 + -3);
              *(undefined1 *)((int)unaff_r7 + 0x1b) = uVar23;
              *(undefined1 *)(unaff_r7 + 0xe) = uVar2;
              if (iVar16 == 4) {
                *(char *)((int)unaff_r7 + 0x1d) = cVar17;
              }
            }
          }
        }
      }
      *(undefined1 *)((int)unaff_r7 + iVar7 + 0x18) = 0x29;
      *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
      iVar7 = func_0x0c4c85b0(unaff_r7 + 0x60);
      uVar12 = func_0x0c4c85b0(unaff_r7 + 0xc);
      uVar10 = 0x3fU - iVar7;
      if (uVar12 <= 0x3fU - iVar7) {
        uVar10 = uVar12;
      }
      if (uVar10 != 0) {
        FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar7 + 0xc0),uVar10 + 1,0x2cb417c4,unaff_r7 + 0xc);
      }
    }
    iVar7 = func_0x0c4c85b0(unaff_r7 + 0x40);
    uVar23 = uRam2cbd4990;
    *(undefined4 *)((int)unaff_r7 + iVar7 + 0x80) = uRam2cbd498c;
    cVar17 = (char)unaff_r7[0x40];
    *(undefined1 *)((int)unaff_r7 + iVar7 + 0x84) = uVar23;
    if (cVar17 != '\0') {
      puVar15 = unaff_r7 + 0x40;
      do {
        while (cVar17 != ' ') {
          puVar15 = (ushort *)((int)puVar15 + 1);
          cVar17 = *(char *)puVar15;
          if (cVar17 == '\0') goto LAB_0c554a88;
        }
        *(undefined1 *)puVar15 = 0x5f;
        puVar15 = (ushort *)((int)puVar15 + 1);
        cVar17 = *(char *)puVar15;
      } while (cVar17 != '\0');
    }
LAB_0c554a88:
    FUN_0c130ab8(_FUN_0c554c04,unaff_r7 + 0x40,0x40);
    param_3 = unaff_r7 + 0x40;
    FUN_0c130d20(6,0x2cbd4994,0x2cbd4ddc,0x2cd36550,param_3,unaff_r7 + 0x60);
  }
  iVar7 = FUN_0c55b21c();
  if (iVar7 == 2) {
    FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540,param_3);
  }
  else {
    if (pcRam2011c678 != (char *)0x0) {
      func_0x0c4c7aa8();
    }
    pcVar9 = (char *)func_0x0c4c7a40(0xe0);
    if (pcVar9 == (char *)0x0) {
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
    }
    else {
      func_0x0c4c9520(pcVar9,0,0xe0);
      FUN_0c130ab8(pcVar9,unaff_r7 + 0x40,0x40);
      FUN_0c130ab8(pcVar9 + 0x40,unaff_r7 + 0x60);
      iVar7 = FUN_0c13083c(pcVar9,0x2cbd498c);
      if ((iVar7 != 0) && (uVar10 = func_0x0c4c85b0(pcVar9), 3 < uVar10)) {
        iVar7 = func_0x0c4c9518(pcVar9 + (uVar10 - 4),0x2cbd498c);
        if (iVar7 == 0) {
          pcVar9[uVar10 - 4] = '\0';
        }
      }
      cVar17 = *pcVar9;
      pcVar21 = pcVar9;
      while (pcRam2011c678 = pcVar9, cVar17 != '\0') {
        while (cVar17 == '_') {
          *pcVar21 = ' ';
          pcVar21 = pcVar21 + 1;
          cVar17 = *pcVar21;
          if (cVar17 == '\0') goto LAB_0c554b22;
        }
        pcVar21 = pcVar21 + 1;
        cVar17 = *pcVar21;
      }
    }
  }
LAB_0c554b22:
  FUN_0c130d20(6,0x2cbd49d4,0x2cbd4ddc,0x2cd36530,unaff_r7 + 0x40);
  func_0x0c4c9520(0x2011c680,0,0x4a0);
  uRam2011c688 = 0x26;
  uRam2011c68c = 0x2cc771a0;
  puRam2011cb18 = &UNK_0c615121;
  uRam2011c694 = 0;
  uRam2011c690 = 0x2cbd49ec;
  iVar7 = FUN_0c55b21c();
  if (iVar7 == 2) {
    FUN_0c130d20(6,0x2cbd49f4,0x2cbd4ddc,0x2cd36530,0x2011cb30);
  }
  else {
    FUN_0c12a8bc(0x2011cb30,0x3f,0x2cb4c494,0x2cbd45fc,unaff_r7 + 0x40);
    FUN_0c12a8bc(0x2011c5dc,0x40,0x2cb417c4,0x2011cb30);
  }
  FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd36530,0x2011c5dc);
  uRam2011cb20 = 0x26;
  if (iRam2011cb24 != 0) {
    func_0x0c4c8c08();
    iRam2011cb24 = 0;
  }
  iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
  if (*(char *)(unaff_r4 + 2) == '\x01') {
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,1);
    *(undefined2 *)(unaff_r4 + 1) = 1;
    FUN_0c554788();
  }
  else {
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,*(char *)(unaff_r4 + 2),1);
  }
  return;
}


