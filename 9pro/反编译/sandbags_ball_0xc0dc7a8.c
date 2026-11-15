// sandbags_ball @ 0xc0dc7a8  (thumb)

undefined4 sandbags_ball(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int unaff_r4;
  code *pcVar17;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  
  do {
    iVar14 = *(int *)(unaff_r7 + 0x100) *
             (((param_4 - param_3) + *(int *)(unaff_r7 + 0x98) * -3 + *(int *)(unaff_r7 + 0xac) * -4
              + *(int *)(unaff_r7 + 0xa8) * -3) - *(int *)(unaff_r7 + 0xd8));
    iVar15 = iVar14 * 2;
    if (iVar15 < 0) {
      sVar10 = (short)((uint)(*(int *)(unaff_r7 + 0x1c) + iVar14 * -2) / *(uint *)(unaff_r7 + 0x18))
      ;
    }
    else {
      sVar10 = (short)((uint)(iVar15 + *(int *)(unaff_r7 + 0x1c)) / *(uint *)(unaff_r7 + 0x18));
    }
    if (iVar15 < 0) {
      sVar10 = -sVar10;
    }
    **(short **)(unaff_r7 + 0x10c) = sVar10;
    do {
      uStack00000000 = *(uint *)(unaff_r7 + 0x78);
      (**(code **)(unaff_r7 + 0xc))();
      *(int *)(unaff_r7 + 0xcc) = *(int *)(unaff_r7 + 0xcc) + 0x80;
      *(int *)(unaff_r7 + 0x8c) = unaff_r9;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + 0x80;
      unaff_r9 = *(int *)(unaff_r7 + 0xec);
      *(int *)(unaff_r7 + 0xc0) = *(int *)(unaff_r7 + 0xc0) + 0x80;
      *(int *)(unaff_r7 + 0xec) = unaff_r10;
      *(int *)(unaff_r7 + 0xc4) = *(int *)(unaff_r7 + 0xc4) + 0x80;
      *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0xa0) + 0x80;
      *(int *)(unaff_r7 + 0x78) = *(int *)(unaff_r7 + 0x78) + *(int *)(unaff_r11 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x98);
      *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r7 + 0xac);
      *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xa8);
      *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x104);
      uVar16 = *(undefined4 *)(unaff_r7 + 0xe0);
      *(int *)(unaff_r7 + 0xe0) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x104) = uVar16;
      uVar16 = *(undefined4 *)(unaff_r7 + 0xe4);
      *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0xb0);
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xfc);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x9c);
      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0xb8);
      *(undefined4 *)(unaff_r7 + 0xb8) = *(undefined4 *)(unaff_r7 + 0xb4);
      while (*(uint *)(*(int *)(unaff_r4 + 0x1a4) + *(int *)(unaff_r7 + 4) + 4) <
             *(uint *)(unaff_r7 + 0xd4)) {
        *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + *(int *)(unaff_r11 + 0x24) * 4;
        *(int *)(unaff_r7 + 200) = *(int *)(unaff_r7 + 200) + 1;
        while (*(int *)(unaff_r7 + 0xd0) <= *(int *)(unaff_r7 + 200)) {
          do {
            iVar14 = unaff_r11;
            unaff_r11 = iVar14 + 0x54;
            *(int *)(unaff_r7 + 0xf4) = *(int *)(unaff_r7 + 0xf4) + 1;
            uStack00000000 = *(uint *)(unaff_r4 + 0x9c);
            uVar11 = uStack00000000 + 1;
            if (*(int *)(unaff_r4 + 0x24) <= *(int *)(unaff_r7 + 0xf4)) {
              *(uint *)(unaff_r4 + 0x9c) = uVar11;
              if (uVar11 < *(uint *)(unaff_r4 + 0x140)) {
                uVar16 = 3;
              }
              else {
                uVar16 = 4;
              }
              return uVar16;
            }
          } while (*(int *)(iVar14 + 0x84) == 0);
          uVar8 = *(uint *)(iVar14 + 0x60);
          if (((uVar11 < *(uint *)(unaff_r7 + 0x80)) ||
              (uStack00000000 < *(uint *)(unaff_r7 + 0x80))) ||
             (iVar15 = *(uint *)(iVar14 + 0x74) - uVar8 * (*(uint *)(iVar14 + 0x74) / uVar8),
             *(int *)(unaff_r7 + 0xd0) = iVar15, iVar15 == 0)) {
            *(uint *)(unaff_r7 + 0xd0) = uVar8;
          }
          pcVar17 = *(code **)(*(int *)(unaff_r4 + 4) + 0x20);
          if (uStack00000000 < 2) {
            if (uStack00000000 == 0) {
              iVar15 = (*pcVar17)();
            }
            else {
              uStack00000000 = 0;
              iVar15 = (*pcVar17)();
              iVar15 = iVar15 + *(int *)(iVar14 + 0x60) * 4;
            }
          }
          else {
            uStack00000000 = 0;
            iVar15 = (*pcVar17)();
            iVar15 = iVar15 + *(int *)(iVar14 + 0x60) * 8;
          }
          if (*(uint *)(*(int *)(unaff_r4 + 0x1a4) + 0x68) < *(uint *)(unaff_r4 + 0x9c)) {
            iVar12 = *(int *)(unaff_r4 + 0x24) + *(int *)(unaff_r7 + 0xf4);
          }
          else {
            iVar12 = *(int *)(unaff_r7 + 0xf4);
          }
          unaff_r5 = iVar12 * 0x28 + *(int *)(*(int *)(unaff_r7 + 0x68) + 0x74);
          if (((((*(int *)(unaff_r5 + 4) == -1) && (*(int *)(unaff_r5 + 8) == -1)) &&
               ((*(int *)(unaff_r5 + 0xc) == -1 &&
                ((*(int *)(unaff_r5 + 0x10) == -1 && (*(int *)(unaff_r5 + 0x14) == -1)))))) &&
              (*(int *)(unaff_r5 + 0x18) == -1)) &&
             ((*(int *)(unaff_r5 + 0x1c) == -1 && (*(int *)(unaff_r5 + 0x20) == -1)))) {
            uVar11 = (uint)(*(int *)(unaff_r5 + 0x24) == -1);
          }
          else {
            uVar11 = 0;
          }
          *(uint *)(unaff_r7 + 0x108) = uVar11;
          puVar13 = *(ushort **)(iVar14 + 0xa0);
          uVar5 = puVar13[1];
          *(uint *)(unaff_r7 + 0x100) = (uint)*puVar13;
          uVar6 = puVar13[8];
          uVar7 = puVar13[0x10];
          uVar2 = puVar13[9];
          uVar3 = puVar13[2];
          if (*(int *)(unaff_r7 + 0x108) != 0) {
            *(uint *)(unaff_r7 + 0x74) = (uint)puVar13[3];
            *(uint *)(unaff_r7 + 0x70) = (uint)puVar13[10];
            uVar4 = puVar13[0x18];
            *(uint *)(unaff_r7 + 0x6c) = (uint)puVar13[0x11];
            *(uint *)(unaff_r7 + 0xbc) = (uint)uVar4;
          }
          iVar14 = *(int *)(unaff_r7 + 0xf4);
          *(undefined4 *)(unaff_r7 + 0xc) =
               *(undefined4 *)(*(int *)(unaff_r4 + 0x1c0) + iVar14 * 4 + 4);
          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(*(int *)(unaff_r7 + 8) + iVar14 * 4);
          *(uint *)(unaff_r7 + 100) = (uint)uVar5 << 7;
          *(uint *)(unaff_r7 + 0x60) = (uint)uVar5 << 8;
          *(uint *)(unaff_r7 + 0x5c) = (uint)uVar6 << 7;
          *(uint *)(unaff_r7 + 0x58) = (uint)uVar6 << 8;
          *(uint *)(unaff_r7 + 0x54) = (uint)uVar7 << 7;
          *(uint *)(unaff_r7 + 0x50) = (uint)uVar7 << 8;
          *(uint *)(unaff_r7 + 0x4c) = (uint)uVar2 << 7;
          *(uint *)(unaff_r7 + 0x48) = (uint)uVar2 << 8;
          *(uint *)(unaff_r7 + 0x44) = (uint)uVar3 << 7;
          *(uint *)(unaff_r7 + 0x40) = (uint)uVar3 << 8;
          *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x74) << 7;
          *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x74) << 8;
          *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x70) << 7;
          *(int *)(unaff_r7 + 0x30) = *(int *)(unaff_r7 + 0x70) << 8;
          *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x6c) << 7;
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x6c) << 8;
          *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0xbc) << 7;
          *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0xbc) << 8;
          *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x100) << 7;
          *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x100) << 8;
          *(int *)(unaff_r7 + 0x94) = iVar15 + -4;
          *(undefined4 *)(unaff_r7 + 200) = 0;
          *(int *)(unaff_r7 + 0x10) = (iVar14 + 4) * 4;
        }
        iVar15 = *(int *)(*(int *)(unaff_r4 + 0x1a4) + *(int *)(unaff_r7 + 0x10) + 4);
        piVar1 = (int *)(*(int *)(unaff_r7 + 0x94) + 4);
        iVar14 = *piVar1;
        *(int *)(unaff_r7 + 0xd4) = iVar15;
        *(int **)(unaff_r7 + 0x94) = piVar1;
        iVar15 = iVar15 * 0x80;
        *(int *)(unaff_r7 + 0xcc) = iVar14 + *(int *)(unaff_r7 + 0xd4) * 0x80;
        if ((*(int *)(unaff_r7 + 200) == 0) && (*(int *)(unaff_r4 + 0x9c) == 0)) {
          iVar12 = *(int *)(unaff_r7 + 0xcc);
          *(int *)(unaff_r7 + 0xa4) = iVar12;
        }
        else {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(*(int *)(unaff_r7 + 0x94) + -4) + iVar15;
          if ((*(int *)(unaff_r7 + 200) < 2) && (*(uint *)(unaff_r4 + 0x9c) < 2)) {
            iVar12 = *(int *)(unaff_r7 + 0xa4);
          }
          else {
            iVar12 = *(int *)(*(int *)(unaff_r7 + 0x94) + -8) + iVar15;
          }
        }
        *(int *)(unaff_r7 + 0xc4) = iVar12;
        if ((*(int *)(unaff_r7 + 200) < *(int *)(unaff_r7 + 0xd0) + -1) ||
           (*(uint *)(unaff_r4 + 0x9c) < *(uint *)(unaff_r7 + 0x80))) {
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0x94) + 4) + iVar15;
        }
        else {
          iVar12 = *(int *)(unaff_r7 + 0xcc);
        }
        *(int *)(unaff_r7 + 0xc0) = iVar12;
        if ((*(int *)(unaff_r7 + 200) < *(int *)(unaff_r7 + 0xd0) + -2) ||
           (*(int *)(unaff_r4 + 0x9c) + 1U < *(uint *)(unaff_r7 + 0x80))) {
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0x94) + 8) + iVar15;
        }
        else {
          iVar12 = *(int *)(unaff_r7 + 0xc0);
        }
        sVar10 = *(short *)(iVar14 + iVar15);
        *(int *)(unaff_r7 + 0xa0) = iVar12;
        *(int *)(unaff_r7 + 0xf8) = (int)sVar10;
        sVar10 = **(short **)(unaff_r7 + 0xc4);
        *(int *)(unaff_r7 + 0xdc) = (int)**(short **)(unaff_r7 + 0xc0);
        *(int *)(unaff_r7 + 0xf0) = (int)sVar10;
        *(int *)(unaff_r7 + 0xd8) = (int)**(short **)(unaff_r7 + 0xa0);
        unaff_r9 = (int)**(short **)(unaff_r7 + 0xa4);
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r11 + 0x1c) + -1;
        uVar16 = *(undefined4 *)(unaff_r7 + 0xd8);
        *(int *)(unaff_r7 + 0xe8) = unaff_r9;
        *(undefined4 *)(unaff_r7 + 0xac) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x98) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x84) = uVar16;
        uVar16 = *(undefined4 *)(unaff_r7 + 0xdc);
        *(int *)(unaff_r7 + 0xec) = unaff_r9;
        *(undefined4 *)(unaff_r7 + 0xe0) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x104) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x88) = uVar16;
        *(int *)(unaff_r7 + 0x8c) = unaff_r9;
        uVar16 = *(undefined4 *)(unaff_r7 + 0xf8);
        uVar9 = *(undefined4 *)(unaff_r7 + 0xf0);
        *(undefined4 *)(unaff_r7 + 0xb0) = uVar16;
        *(undefined4 *)(unaff_r7 + 0xb8) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xe4) = uVar16;
        *(undefined4 *)(unaff_r7 + 0x9c) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x90) = uVar9;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *(int *)(unaff_r7 + 4) = (*(int *)(unaff_r7 + 0xf4) + 0xe) * 4;
      }
      *(undefined4 *)(unaff_r7 + 0xfc) = uVar16;
      func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x10c),*(undefined4 *)(unaff_r7 + 0xcc),0x80);
      iVar14 = *(int *)(unaff_r7 + 0xfc);
      if ((*(int *)(*(int *)(unaff_r4 + 0x1a4) + *(int *)(unaff_r7 + 0x10) + 4) ==
           *(int *)(unaff_r7 + 0xd4)) && (*(uint *)(unaff_r7 + 0xd4) < *(uint *)(unaff_r7 + 0x14)))
      {
        *(int *)(unaff_r7 + 0xb4) = (int)*(short *)(*(int *)(unaff_r7 + 0xc4) + 0x80);
        unaff_r10 = (int)*(short *)(*(int *)(unaff_r7 + 0xa4) + 0x80);
        *(int *)(unaff_r7 + 0xfc) = (int)*(short *)(*(int *)(unaff_r7 + 0xcc) + 0x80);
        unaff_r8 = (int)*(short *)(*(int *)(unaff_r7 + 0xc0) + 0x80);
        *(int *)(unaff_r7 + 0xa8) = (int)*(short *)(*(int *)(unaff_r7 + 0xa0) + 0x80);
      }
      else {
        unaff_r8 = *(int *)(unaff_r7 + 0xdc);
        *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd8);
        unaff_r10 = *(int *)(unaff_r7 + 0xe8);
        *(undefined4 *)(unaff_r7 + 0xfc) = *(undefined4 *)(unaff_r7 + 0xf8);
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0xf0);
      }
      uVar11 = *(int *)(unaff_r7 + 0xd4) + 1;
      *(uint *)(unaff_r7 + 0xd4) = uVar11;
      if (uVar11 < *(uint *)(unaff_r7 + 0x14)) {
        *(int *)(unaff_r7 + 0xf0) = (int)*(short *)(*(int *)(unaff_r7 + 0xc4) + 0x100);
        *(int *)(unaff_r7 + 0xe8) = (int)*(short *)(*(int *)(unaff_r7 + 0xa4) + 0x100);
        *(int *)(unaff_r7 + 0xf8) = (int)*(short *)(*(int *)(unaff_r7 + 0xcc) + 0x100);
        *(int *)(unaff_r7 + 0xdc) = (int)*(short *)(*(int *)(unaff_r7 + 0xc0) + 0x100);
        *(int *)(unaff_r7 + 0xd8) = (int)*(short *)(*(int *)(unaff_r7 + 0xa0) + 0x100);
      }
      uVar11 = *(uint *)(unaff_r5 + 4);
      if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 2) == 0)) {
        if (*(int *)(unaff_r7 + 0x108) == 0) {
          iVar12 = *(int *)(unaff_r7 + 0xfc) * -0x32 +
                   *(int *)(unaff_r7 + 0xe4) * 0x32 + iVar14 * -7;
          iVar15 = *(int *)(unaff_r7 + 0xf8) * 7;
        }
        else {
          iVar12 = (((unaff_r8 * -0xd +
                      *(int *)(unaff_r7 + 0x104) * 0xd +
                      *(int *)(unaff_r7 + 0xfc) * -0x26 +
                      *(int *)(unaff_r7 + 0xe4) * 0x26 +
                      unaff_r10 * -0xd +
                      unaff_r9 * 0xd +
                      ((*(int *)(unaff_r7 + 0xb4) - *(int *)(unaff_r7 + 0x9c)) -
                      *(int *)(unaff_r7 + 0x90)) + *(int *)(unaff_r7 + 0xf0) +
                      *(int *)(unaff_r7 + 0x8c) * -3 + *(int *)(unaff_r7 + 0xe8) * 3 + iVar14 * -3 +
                      *(int *)(unaff_r7 + 0xf8) * 3 + *(int *)(unaff_r7 + 0x88) * -3 +
                     *(int *)(unaff_r7 + 0xdc) * 3) - *(int *)(unaff_r7 + 0x84)) -
                   *(int *)(unaff_r7 + 0x98)) + *(int *)(unaff_r7 + 0xa8);
          iVar15 = *(int *)(unaff_r7 + 0xd8);
        }
        iVar15 = *(int *)(unaff_r7 + 0x100) * (iVar12 + iVar15);
        if (iVar15 < 0) {
          uVar8 = (uint)(*(int *)(unaff_r7 + 100) - iVar15) / *(uint *)(unaff_r7 + 0x60);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
          uVar8 = -uVar8;
        }
        else {
          uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 100)) / *(uint *)(unaff_r7 + 0x60);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
        }
        *(short *)(*(int *)(unaff_r7 + 0x10c) + 2) = (short)uVar8;
      }
      uVar11 = *(uint *)(unaff_r5 + 8);
      if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x10) == 0)) {
        if (*(int *)(unaff_r7 + 0x108) == 0) {
          iVar12 = *(int *)(unaff_r7 + 0xe0) * -0x32 +
                   *(int *)(unaff_r7 + 0xec) * 0x32 + *(int *)(unaff_r7 + 0xb8) * -7;
          iVar15 = *(int *)(unaff_r7 + 0xac) * 7;
        }
        else {
          iVar12 = unaff_r8 * -0xd +
                   *(int *)(unaff_r7 + 0xe0) * -0x26 +
                   *(int *)(unaff_r7 + 0x104) * -0xd +
                   ((unaff_r10 * 0xd +
                    *(int *)(unaff_r7 + 0xec) * 0x26 +
                    unaff_r9 * 0xd +
                    ((((*(int *)(unaff_r7 + 0x9c) * -3 - *(int *)(unaff_r7 + 0x90)) +
                       *(int *)(unaff_r7 + 0xb8) * -3 + *(int *)(unaff_r7 + 0xb4) * -3) -
                     *(int *)(unaff_r7 + 0xf0)) - *(int *)(unaff_r7 + 0x8c))) -
                   *(int *)(unaff_r7 + 0xe8)) + *(int *)(unaff_r7 + 0x88) +
                   *(int *)(unaff_r7 + 0xdc) + *(int *)(unaff_r7 + 0x84) +
                   *(int *)(unaff_r7 + 0x98) * 3 + *(int *)(unaff_r7 + 0xac) * 3 +
                   *(int *)(unaff_r7 + 0xa8) + *(int *)(unaff_r7 + 0xa8) * 2;
          iVar15 = *(int *)(unaff_r7 + 0xd8);
        }
        iVar15 = *(int *)(unaff_r7 + 0x100) * (iVar12 + iVar15);
        if (iVar15 < 0) {
          uVar8 = (uint)(*(int *)(unaff_r7 + 0x5c) - iVar15) / *(uint *)(unaff_r7 + 0x58);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
          uVar8 = -uVar8;
        }
        else {
          uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x5c)) / *(uint *)(unaff_r7 + 0x58);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
        }
        *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x10) = (short)uVar8;
      }
      uVar11 = *(uint *)(unaff_r5 + 0xc);
      if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x20) == 0)) {
        if (*(int *)(unaff_r7 + 0x108) == 0) {
          iVar15 = (*(int *)(unaff_r7 + 0xe0) * 0xd +
                   *(int *)(unaff_r7 + 0xb0) * -0x18 +
                   (*(int *)(unaff_r7 + 0xec) * 0xd - *(int *)(unaff_r7 + 0xb8))) -
                   *(int *)(unaff_r7 + 0xac);
        }
        else {
          iVar15 = *(int *)(unaff_r7 + 0xfc) * -5 +
                   *(int *)(unaff_r7 + 0xb0) * -0xe +
                   *(int *)(unaff_r7 + 0xe4) * -5 +
                   *(int *)(unaff_r7 + 0xb8) + unaff_r9 * 2 + *(int *)(unaff_r7 + 0xec) * 7 +
                   unaff_r10 * 2 + *(int *)(unaff_r7 + 0x104) * 2 + *(int *)(unaff_r7 + 0xe0) * 7 +
                   unaff_r8 * 2 + *(int *)(unaff_r7 + 0xac);
        }
        iVar15 = *(int *)(unaff_r7 + 0x100) * iVar15;
        if (iVar15 < 0) {
          uVar8 = (uint)(*(int *)(unaff_r7 + 0x54) - iVar15) / *(uint *)(unaff_r7 + 0x50);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
          uVar8 = -uVar8;
        }
        else {
          uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x54)) / *(uint *)(unaff_r7 + 0x50);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
        }
        *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x20) = (short)uVar8;
      }
      uVar11 = *(uint *)(unaff_r5 + 0x10);
      if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x12) == 0)) {
        if (*(int *)(unaff_r7 + 0x108) == 0) {
          iVar15 = unaff_r10 * -10 +
                   unaff_r9 * 10 +
                   (((((((unaff_r8 * 10 +
                         *(int *)(unaff_r7 + 0x104) * -10 +
                         *(int *)(unaff_r7 + 0xe8) + *(int *)(unaff_r7 + 0x88)) -
                        *(int *)(unaff_r7 + 0x9c)) - *(int *)(unaff_r7 + 0xdc)) +
                      *(int *)(unaff_r7 + 0x98)) - *(int *)(unaff_r7 + 0xa8)) +
                    *(int *)(unaff_r7 + 0xb4)) - *(int *)(unaff_r7 + 0x8c));
        }
        else {
          iVar15 = (*(int *)(unaff_r7 + 0x104) * -9 +
                    unaff_r10 * -9 +
                    (*(int *)(unaff_r7 + 0xf0) - *(int *)(unaff_r7 + 0x90)) + unaff_r9 * 9 +
                    unaff_r8 * 9 + *(int *)(unaff_r7 + 0x84)) - *(int *)(unaff_r7 + 0xd8);
        }
        iVar15 = *(int *)(unaff_r7 + 0x100) * iVar15;
        if (iVar15 < 0) {
          uVar8 = (uint)(*(int *)(unaff_r7 + 0x4c) - iVar15) / *(uint *)(unaff_r7 + 0x48);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
          uVar8 = -uVar8;
        }
        else {
          uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x4c)) / *(uint *)(unaff_r7 + 0x48);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
        }
        *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x12) = (short)uVar8;
      }
      uVar11 = *(uint *)(unaff_r5 + 0x14);
      if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 4) == 0)) {
        if (*(int *)(unaff_r7 + 0x108) == 0) {
          iVar15 = (*(int *)(unaff_r7 + 0xfc) * 0xd +
                   *(int *)(unaff_r7 + 0xb0) * -0x18 + (*(int *)(unaff_r7 + 0xe4) * 0xd - iVar14)) -
                   *(int *)(unaff_r7 + 0xf8);
        }
        else {
          iVar15 = *(int *)(unaff_r7 + 0xe0) * -5 +
                   *(int *)(unaff_r7 + 0xb0) * -0xe +
                   *(int *)(unaff_r7 + 0xec) * -5 + unaff_r9 * 2 + unaff_r10 * 2 + iVar14 +
                   *(int *)(unaff_r7 + 0xe4) * 7 + *(int *)(unaff_r7 + 0xfc) * 7 +
                   *(int *)(unaff_r7 + 0xf8) + *(int *)(unaff_r7 + 0x104) * 2 + unaff_r8 * 2;
        }
        iVar15 = *(int *)(unaff_r7 + 0x100) * iVar15;
        if (iVar15 < 0) {
          uVar8 = (uint)(*(int *)(unaff_r7 + 0x44) - iVar15) / *(uint *)(unaff_r7 + 0x40);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
          uVar8 = -uVar8;
        }
        else {
          uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x44)) / *(uint *)(unaff_r7 + 0x40);
          if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
            uVar8 = iVar15 - 1;
          }
        }
        *(short *)(*(int *)(unaff_r7 + 0x10c) + 4) = (short)uVar8;
      }
    } while (*(int *)(unaff_r7 + 0x108) == 0);
    uVar11 = *(uint *)(unaff_r5 + 0x18);
    if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 6) == 0)) {
      iVar15 = *(int *)(unaff_r7 + 0x100) *
               (((unaff_r9 - unaff_r10) + *(int *)(unaff_r7 + 0xe4) * 2 +
                 *(int *)(unaff_r7 + 0xfc) * -2 + *(int *)(unaff_r7 + 0x104)) - unaff_r8);
      if (iVar15 < 0) {
        uVar8 = (uint)(*(int *)(unaff_r7 + 0x3c) - iVar15) / *(uint *)(unaff_r7 + 0x38);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
        uVar8 = -uVar8;
      }
      else {
        uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x3c)) / *(uint *)(unaff_r7 + 0x38);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
      }
      *(short *)(*(int *)(unaff_r7 + 0x10c) + 6) = (short)uVar8;
    }
    uVar11 = *(uint *)(unaff_r5 + 0x1c);
    if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x14) == 0)) {
      iVar15 = *(int *)(unaff_r7 + 0x100) *
               ((((*(int *)(unaff_r7 + 0xec) * -3 + unaff_r9 + unaff_r10) -
                 *(int *)(unaff_r7 + 0x104)) + *(int *)(unaff_r7 + 0xe0) * 3) - unaff_r8);
      if (iVar15 < 0) {
        uVar8 = (uint)(*(int *)(unaff_r7 + 0x34) - iVar15) / *(uint *)(unaff_r7 + 0x30);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
        uVar8 = -uVar8;
      }
      else {
        uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x34)) / *(uint *)(unaff_r7 + 0x30);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
      }
      *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x14) = (short)uVar8;
    }
    uVar11 = *(uint *)(unaff_r5 + 0x20);
    if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x22) == 0)) {
      iVar15 = *(int *)(unaff_r7 + 0x100) *
               (((unaff_r9 - unaff_r10) + *(int *)(unaff_r7 + 0xe4) * -3 +
                 *(int *)(unaff_r7 + 0xfc) * 3 + *(int *)(unaff_r7 + 0x104)) - unaff_r8);
      if (iVar15 < 0) {
        uVar8 = (uint)(*(int *)(unaff_r7 + 0x2c) - iVar15) / *(uint *)(unaff_r7 + 0x28);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
        uVar8 = -uVar8;
      }
      else {
        uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x2c)) / *(uint *)(unaff_r7 + 0x28);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
      }
      *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x22) = (short)uVar8;
    }
    uVar11 = *(uint *)(unaff_r5 + 0x24);
    if ((uVar11 != 0) && (*(short *)(*(int *)(unaff_r7 + 0x10c) + 0x30) == 0)) {
      iVar15 = *(int *)(unaff_r7 + 0x100) *
               ((((unaff_r9 + *(int *)(unaff_r7 + 0xec) * 2 + unaff_r10) -
                 *(int *)(unaff_r7 + 0x104)) + *(int *)(unaff_r7 + 0xe0) * -2) - unaff_r8);
      if (iVar15 < 0) {
        uVar8 = (uint)(*(int *)(unaff_r7 + 0x24) - iVar15) / *(uint *)(unaff_r7 + 0x20);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
        uVar8 = -uVar8;
      }
      else {
        uVar8 = (uint)(iVar15 + *(int *)(unaff_r7 + 0x24)) / *(uint *)(unaff_r7 + 0x20);
        if ((0 < (int)uVar11) && (iVar15 = 1 << (uVar11 & 0xff), iVar15 <= (int)uVar8)) {
          uVar8 = iVar15 - 1;
        }
      }
      *(short *)(*(int *)(unaff_r7 + 0x10c) + 0x30) = (short)uVar8;
    }
    param_4 = *(int *)(unaff_r7 + 0xe0) * 0x15 +
              *(int *)(unaff_r7 + 0xfc) * 0x15 +
              *(int *)(unaff_r7 + 0xb0) * 0x4c +
              *(int *)(unaff_r7 + 0xe4) * 0x15 +
              *(int *)(unaff_r7 + 0xec) * 0x15 +
              ((*(int *)(unaff_r7 + 0xb4) * -3 -
               (*(int *)(unaff_r7 + 0x9c) * 3 + *(int *)(unaff_r7 + 0x90) +
               *(int *)(unaff_r7 + 0xb8) * 4)) - *(int *)(unaff_r7 + 0xf0)) +
              *(int *)(unaff_r7 + 0x8c) * -3 + unaff_r9 * 3 + unaff_r10 * 3 +
              *(int *)(unaff_r7 + 0xe8) * -3 + iVar14 * -4 + *(int *)(unaff_r7 + 0xf8) * -4 +
              *(int *)(unaff_r7 + 0x88) * -3 + *(int *)(unaff_r7 + 0x104) * 3 + unaff_r8 * 3 +
              *(int *)(unaff_r7 + 0xdc) + *(int *)(unaff_r7 + 0xdc) * -4;
    param_3 = *(int *)(unaff_r7 + 0x84);
  } while( true );
}


