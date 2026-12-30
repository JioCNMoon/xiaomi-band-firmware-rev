// FUN_0c5549e8 @ 0xc5549e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5549e8(void)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  char cVar13;
  int unaff_r4;
  uint unaff_r5;
  char *pcVar14;
  int unaff_r6;
  ushort *unaff_r7;
  undefined1 uVar15;
  
  uVar5 = FUN_0c125c38();
  FUN_0c12a8bc(unaff_r7 + 0x40,0x3a,uVar5,unaff_r7 + 0x18);
  uVar5 = FUN_0c125c38(0x2cbd4948);
  FUN_0c12a8bc(unaff_r7 + 0x2c,0x28,uVar5,*(int *)(unaff_r6 + 0x14) + 0x76c);
  uVar5 = FUN_0c125c38(0x2cbd4968);
  FUN_0c12a8bc(unaff_r7 + 0x60,0x3a,uVar5,unaff_r7 + 0x2c);
  if (unaff_r5 < 2) {
    iRam200da4cc = 1;
  }
  else {
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    *(undefined1 *)(unaff_r7 + 8) = 0x28;
    iVar6 = iRam200da4cc + 1;
    iRam200da4cc = iVar6;
    if (iVar6 < 1) {
      iVar12 = 1;
    }
    else {
      cVar2 = (char)(iVar6 / 10);
      cVar13 = (char)iVar6 + cVar2 * -10 + '0';
      *(char *)unaff_r7 = cVar13;
      if (iVar6 < 10) {
        iVar12 = 2;
        *(char *)((int)unaff_r7 + 0x11) = cVar13;
      }
      else {
        uVar8 = (uint)(iVar6 / 10) / 10;
        cVar3 = (char)uVar8;
        cVar2 = cVar2 + cVar3 * -10 + '0';
        *(char *)((int)unaff_r7 + 1) = cVar2;
        if (iVar6 < 100) {
          *(char *)((int)unaff_r7 + 0x11) = cVar2;
          *(char *)(unaff_r7 + 9) = (char)*unaff_r7;
          iVar12 = 3;
        }
        else {
          uVar8 = uVar8 / 10;
          cVar4 = (char)uVar8;
          cVar2 = cVar3 + cVar4 * -10 + '0';
          *(char *)(unaff_r7 + 1) = cVar2;
          if (iVar6 < 1000) {
            *(char *)((int)unaff_r7 + 0x11) = cVar2;
            iVar12 = 4;
            unaff_r7[9] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
          }
          else {
            uVar8 = uVar8 / 10;
            cVar3 = (char)uVar8;
            cVar2 = cVar4 + cVar3 * -10 + '0';
            *(char *)((int)unaff_r7 + 3) = cVar2;
            if (iVar6 < 10000) {
              *(char *)((int)unaff_r7 + 0x11) = cVar2;
              iVar9 = 3;
              *(char *)(unaff_r7 + 9) = (char)unaff_r7[1];
              uVar15 = *(undefined1 *)((int)unaff_r7 + 1);
              iVar12 = 5;
            }
            else {
              *(char *)((int)unaff_r7 + 0x11) = cVar3 + (char)(uVar8 / 10) * -10 + '0';
              iVar9 = 4;
              *(undefined1 *)(unaff_r7 + 9) = *(undefined1 *)((int)unaff_r7 + 3);
              iVar12 = 6;
              uVar15 = (undefined1)unaff_r7[1];
            }
            uVar1 = *(undefined1 *)((int)unaff_r7 + iVar9 + -3);
            *(undefined1 *)((int)unaff_r7 + 0x13) = uVar15;
            *(undefined1 *)(unaff_r7 + 10) = uVar1;
            if (iVar9 == 4) {
              *(char *)((int)unaff_r7 + 0x15) = cVar13;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)unaff_r7 + iVar12 + 0x10) = 0x29;
    *(undefined1 *)((int)unaff_r7 + 0x17) = 0;
    iVar12 = func_0x0c4c85b0(unaff_r7 + 0x40);
    iVar9 = func_0x0c4c85b0(unaff_r7 + 8);
    uVar8 = iVar9 + 1U;
    if (0x3fU - iVar12 <= iVar9 + 1U) {
      uVar8 = 0x3fU - iVar12;
    }
    if (uVar8 != 0) {
      FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar12 + 0x80),uVar8 + 1,0x2cb4c0ac,unaff_r7 + 8);
      iVar6 = iRam200da4cc;
    }
    unaff_r7[0xc] = 0;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    *(undefined1 *)(unaff_r7 + 0xc) = 0x28;
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    else {
      cVar2 = (char)(iVar6 / 10);
      cVar13 = (char)iVar6 + cVar2 * -10 + '0';
      *(char *)unaff_r7 = cVar13;
      if (iVar6 < 10) {
        iVar6 = 2;
        *(char *)((int)unaff_r7 + 0x19) = cVar13;
      }
      else {
        uVar8 = (uint)(iVar6 / 10) / 10;
        cVar3 = (char)uVar8;
        cVar2 = cVar2 + cVar3 * -10 + '0';
        *(char *)((int)unaff_r7 + 1) = cVar2;
        if (iVar6 < 100) {
          iVar6 = 3;
          *(char *)((int)unaff_r7 + 0x19) = cVar2;
          *(char *)(unaff_r7 + 0xd) = (char)*unaff_r7;
        }
        else {
          uVar8 = uVar8 / 10;
          cVar4 = (char)uVar8;
          cVar2 = cVar3 + cVar4 * -10 + '0';
          *(char *)(unaff_r7 + 1) = cVar2;
          if (iVar6 < 1000) {
            iVar6 = 4;
            *(char *)((int)unaff_r7 + 0x19) = cVar2;
            unaff_r7[0xd] = (ushort)((*unaff_r7 & 0xff) << 8) | *unaff_r7 >> 8;
          }
          else {
            uVar8 = uVar8 / 10;
            cVar3 = (char)uVar8;
            cVar2 = cVar4 + cVar3 * -10 + '0';
            *(char *)((int)unaff_r7 + 3) = cVar2;
            if (iVar6 < 10000) {
              *(char *)((int)unaff_r7 + 0x19) = cVar2;
              *(char *)(unaff_r7 + 0xd) = (char)unaff_r7[1];
              iVar6 = 5;
              iVar12 = 3;
              uVar15 = *(undefined1 *)((int)unaff_r7 + 1);
            }
            else {
              *(char *)((int)unaff_r7 + 0x19) = cVar3 + (char)(uVar8 / 10) * -10 + '0';
              if (iVar6 < 100000) {
                iVar12 = 4;
                *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
                iVar6 = 6;
                uVar15 = (undefined1)unaff_r7[1];
              }
              else {
                iVar6 = 6;
                *(undefined1 *)(unaff_r7 + 0xd) = *(undefined1 *)((int)unaff_r7 + 3);
                iVar12 = 4;
                uVar15 = (undefined1)unaff_r7[1];
              }
            }
            uVar1 = *(undefined1 *)((int)unaff_r7 + iVar12 + -3);
            *(undefined1 *)((int)unaff_r7 + 0x1b) = uVar15;
            *(undefined1 *)(unaff_r7 + 0xe) = uVar1;
            if (iVar12 == 4) {
              *(char *)((int)unaff_r7 + 0x1d) = cVar13;
            }
          }
        }
      }
    }
    *(undefined1 *)((int)unaff_r7 + iVar6 + 0x18) = 0x29;
    *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
    iVar6 = func_0x0c4c85b0(unaff_r7 + 0x60);
    uVar10 = func_0x0c4c85b0(unaff_r7 + 0xc);
    uVar8 = 0x3fU - iVar6;
    if (uVar10 <= 0x3fU - iVar6) {
      uVar8 = uVar10;
    }
    if (uVar8 != 0) {
      FUN_0c12a8bc((undefined1 *)((int)unaff_r7 + iVar6 + 0xc0),uVar8 + 1,0x2cb417c4,unaff_r7 + 0xc);
    }
  }
  iVar6 = func_0x0c4c85b0(unaff_r7 + 0x40);
  uVar15 = uRam2cbd4990;
  *(undefined4 *)((int)unaff_r7 + iVar6 + 0x80) = uRam2cbd498c;
  cVar13 = (char)unaff_r7[0x40];
  *(undefined1 *)((int)unaff_r7 + iVar6 + 0x84) = uVar15;
  if (cVar13 != '\0') {
    puVar11 = unaff_r7 + 0x40;
    do {
      while (cVar13 != ' ') {
        puVar11 = (ushort *)((int)puVar11 + 1);
        cVar13 = *(char *)puVar11;
        if (cVar13 == '\0') goto LAB_0c554a88;
      }
      *(undefined1 *)puVar11 = 0x5f;
      puVar11 = (ushort *)((int)puVar11 + 1);
      cVar13 = *(char *)puVar11;
    } while (cVar13 != '\0');
  }
LAB_0c554a88:
  FUN_0c130ab8(_FUN_0c554c04,unaff_r7 + 0x40,0x40);
  FUN_0c130d20(6,0x2cbd4994,0x2cbd4ddc,0x2cd36550);
  iVar6 = FUN_0c55b21c();
  if (iVar6 == 2) {
    FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36540);
  }
  else {
    if (pcRam2011c678 != (char *)0x0) {
      func_0x0c4c7aa8();
    }
    pcVar7 = (char *)func_0x0c4c7a40(0xe0);
    if (pcVar7 == (char *)0x0) {
      FUN_0c130d20(3,0x2cbd49b8,0x2cbd4ddc,0x2cd36540);
    }
    else {
      func_0x0c4c9520(pcVar7,0,0xe0);
      FUN_0c130ab8(pcVar7,unaff_r7 + 0x40,0x40);
      FUN_0c130ab8(pcVar7 + 0x40,unaff_r7 + 0x60);
      iVar6 = FUN_0c13083c(pcVar7,0x2cbd498c);
      if ((iVar6 != 0) && (uVar8 = func_0x0c4c85b0(pcVar7), 3 < uVar8)) {
        iVar6 = func_0x0c4c9518(pcVar7 + (uVar8 - 4),0x2cbd498c);
        if (iVar6 == 0) {
          pcVar7[uVar8 - 4] = '\0';
        }
      }
      cVar13 = *pcVar7;
      pcVar14 = pcVar7;
      while (pcRam2011c678 = pcVar7, cVar13 != '\0') {
        while (cVar13 == '_') {
          *pcVar14 = ' ';
          pcVar14 = pcVar14 + 1;
          cVar13 = *pcVar14;
          if (cVar13 == '\0') goto LAB_0c554b22;
        }
        pcVar14 = pcVar14 + 1;
        cVar13 = *pcVar14;
      }
    }
  }
LAB_0c554b22:
  FUN_0c130d20(6,0x2cbd49d4,0x2cbd4ddc,0x2cd36530);
  func_0x0c4c9520(0x2011c680,0,0x4a0);
  uRam2011c688 = 0x26;
  uRam2011c68c = 0x2cc771a0;
  puRam2011cb18 = &UNK_0c615121;
  uRam2011c694 = 0;
  uRam2011c690 = 0x2cbd49ec;
  iVar6 = FUN_0c55b21c();
  if (iVar6 == 2) {
    FUN_0c130d20(6,0x2cbd49f4,0x2cbd4ddc,0x2cd36530);
  }
  else {
    FUN_0c12a8bc(0x2011cb30,0x3f,0x2cb4c494,0x2cbd45fc);
    FUN_0c12a8bc(0x2011c5dc,0x40,0x2cb417c4,0x2011cb30);
  }
  FUN_0c130d20(6,0x2cbd4a0c,0x2cbd4ddc,0x2cd36530);
  uRam2011cb20 = 0x26;
  if (iRam2011cb24 != 0) {
    func_0x0c4c8c08();
    iRam2011cb24 = 0;
  }
  iRam2011cb24 = func_0x0c4c7ed0(&UNK_0c614745,0x1e,0);
  if (*(char *)(unaff_r4 + 2) == '\x01') {
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8);
    *(undefined2 *)(unaff_r4 + 1) = 1;
    FUN_0c554788();
  }
  else {
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8);
  }
  return;
}


