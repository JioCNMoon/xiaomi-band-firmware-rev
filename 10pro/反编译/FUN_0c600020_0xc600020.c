// FUN_0c600020 @ 0xc600020  (thumb)

void FUN_0c600020(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int unaff_r4;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int unaff_r7;
  undefined2 uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *unaff_r10;
  uint uVar23;
  bool bVar24;
  float fVar25;
  
  *(undefined4 *)(unaff_r4 + 0x49) = param_4;
  *(undefined4 *)(unaff_r4 + 0x4d) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x51) = *(undefined4 *)(param_1 + 0x30);
  *(undefined2 *)(unaff_r4 + 0x57) = *(undefined2 *)(param_1 + 0x39);
  *(undefined4 *)(unaff_r4 + 0x6d) = *(undefined4 *)(param_1 + 0x47);
  *(uint *)(unaff_r4 + 0x69) = (uint)*(byte *)(param_1 + 0x5f);
  *(undefined4 *)(unaff_r4 + 0x61) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x91) = *(undefined4 *)(param_1 + 100);
  *(undefined1 *)(unaff_r4 + 0x56) = *(undefined1 *)(param_1 + 0x6e);
  *(undefined1 *)(unaff_r4 + 0x55) = *(undefined1 *)(param_1 + 0x6f);
  *(undefined4 *)(unaff_r4 + 0x79) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)(unaff_r4 + 0x75) = *(undefined4 *)(param_1 + 0x3b);
  *(undefined4 *)(unaff_r4 + 0xe2) = *(undefined4 *)(param_1 + 0x3b);
  *(undefined4 *)(unaff_r4 + 0xe6) = *(undefined4 *)(param_1 + 0x3f);
  *(undefined4 *)(unaff_r4 + 0xea) = *(undefined4 *)(param_1 + 0x43);
  *(undefined4 *)(unaff_r4 + 0xee) = *(undefined4 *)(param_1 + 0x4b);
  *(undefined4 *)(unaff_r4 + 0xf2) = *(undefined4 *)(param_1 + 0x4f);
  *(undefined4 *)(unaff_r4 + 0xf6) = *(undefined4 *)(param_1 + 0x53);
  *(undefined4 *)(unaff_r4 + 0xfa) = *(undefined4 *)(param_1 + 0x57);
  *(undefined4 *)(unaff_r4 + 0xfe) = *(undefined4 *)(param_1 + 0x5b);
  *(undefined2 *)(unaff_r4 + 0x102) = *(undefined2 *)(param_1 + 0x78);
  *(undefined4 *)(unaff_r4 + 0x1d6) = *(undefined4 *)(param_1 + 0x70);
  *(undefined2 *)(unaff_r4 + 0x1da) = *(undefined2 *)(param_1 + 0x74);
  *(undefined2 *)(unaff_r4 + 0x1ea) = *(undefined2 *)(param_1 + 0x76);
  *(uint *)(unaff_r4 + 0x89) = (uint)*(byte *)(param_1 + 0x1c);
  *(uint *)(unaff_r4 + 0x95) = (uint)*(byte *)(param_1 + 0x68);
  *(undefined2 *)(unaff_r4 + 0x99) = *(undefined2 *)(param_1 + 0x7a);
  *(uint *)(unaff_r4 + 0x9f) = (uint)*(byte *)(param_1 + 0x7d);
  *(undefined1 *)(unaff_r4 + 0xb6) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)(unaff_r4 + 0xb7) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)(unaff_r4 + 0xb8) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(unaff_r4 + 0xb9) = *(undefined1 *)(param_1 + 0x37);
  *(undefined1 *)(unaff_r4 + 0xba) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(unaff_r4 + 0xb1) = *(undefined4 *)(param_1 + 0x69);
  *(undefined1 *)(unaff_r4 + 0xb5) = *(undefined1 *)(param_1 + 0x6d);
  *(undefined2 *)(unaff_r4 + 0xd4) = *(undefined2 *)(param_1 + 0x7f);
  *(undefined1 *)(unaff_r4 + 0x1ee) = *(undefined1 *)(param_1 + 0x7e);
  lv_dropdown_get_selected_str();
  if (unaff_r10 == (undefined1 *)0x0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  iVar4 = FUN_0c5fd550(unaff_r7 + 0x50,unaff_r7 + 0x48);
  if (iVar4 < 0) {
    return;
  }
  iVar12 = *(int *)(unaff_r7 + 0x48);
  iVar4 = iVar4 + -4;
  *(int *)(unaff_r7 + 0xc) = iVar12;
  *(int *)(unaff_r7 + 0x10) = iVar4;
  *(int *)(unaff_r7 + 0x18) = iVar12 + 4;
  if (iVar4 < 1) {
    *(undefined1 *)(unaff_r7 + 0x47) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c5fd4d4(0,unaff_r7 + 0x47,unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x4c);
    **(undefined1 **)(unaff_r7 + 0x14) = 0;
  }
  else {
    iVar5 = *(int *)(iVar12 + 4);
    iVar15 = iVar5 * 6;
    while( true ) {
      iVar15 = iVar15 + 0xd;
      if ((iVar15 < 0) || (iVar4 < iVar15)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45724);
        return;
      }
      if (iVar4 <= iVar15) break;
      iVar13 = *(int *)(iVar12 + 4 + iVar15);
      iVar15 = iVar15 + iVar13 * 6;
      iVar5 = iVar5 + iVar13;
    }
    uVar16 = 0;
    *(undefined1 *)(unaff_r7 + 0x47) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c5fd4d4(iVar5,unaff_r7 + 0x47,unaff_r7 + 0x4c);
    uVar14 = (uint)*(byte *)(unaff_r7 + 0x47);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(uint *)(unaff_r7 + 0x28) = uVar14;
    **(undefined1 **)(unaff_r7 + 0x14) = 0;
    if (uVar14 != 0) {
      *(undefined1 **)(unaff_r7 + 0x34) = unaff_r10;
      iVar4 = 0;
      uVar21 = 0xffff;
      uVar22 = 0;
      uVar19 = 0;
      uVar18 = 0;
      uVar23 = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(uint *)(unaff_r7 + 0x1c) = uVar14 - 1 & 0xff;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      do {
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x18) + iVar4;
        *(int *)(unaff_r7 + 0x24) = iVar4 + 0xd;
        FUN_0c5fd7c0(0,0,1);
        if ((*(int *)(*(int *)(unaff_r7 + 0x18) + iVar4) != 0) &&
           (uVar18 < *(uint *)(unaff_r7 + 0x28))) {
          uVar14 = 0;
          pbVar10 = (byte *)(iVar4 + 0x11 + *(int *)(unaff_r7 + 0xc));
          do {
            iVar4 = *(int *)(unaff_r7 + 0x34);
            uVar11 = uVar19;
            uVar6 = uVar22;
            while( true ) {
              uVar17 = uVar16;
              uVar7 = uVar14;
              uVar2 = *(ushort *)(pbVar10 + 2);
              *(ushort *)(*(int *)(unaff_r7 + 0x34) + (uVar18 + 0x24) * 2 + 2) = uVar2;
              uVar16 = (uint)uVar2;
              uVar22 = uVar6;
              if (uVar6 < uVar16) {
                uVar22 = uVar16;
              }
              uVar14 = *(uint *)(unaff_r7 + 0x3c);
              if (uVar6 < uVar16) {
                uVar14 = uVar17;
              }
              bVar24 = uVar16 < uVar21;
              if (bVar24) {
                uVar21 = uVar16;
              }
              uVar16 = *(uint *)(unaff_r7 + 0x38);
              if (bVar24) {
                uVar16 = uVar17;
              }
              *(uint *)(unaff_r7 + 0x38) = uVar16;
              uVar16 = (uint)*pbVar10;
              uVar19 = uVar11;
              if (uVar11 < uVar16) {
                uVar19 = uVar16;
              }
              *(byte *)(iVar4 + uVar18 + 1) = *pbVar10;
              if (uVar11 < uVar16) {
                uVar23 = uVar17;
              }
              *(uint *)(unaff_r7 + 0x3c) = uVar14;
              if ((*(int *)(unaff_r7 + 0x30) != 0) ||
                 (uVar17 == *(uint *)(unaff_r7 + 0x20) * (uVar17 / *(uint *)(unaff_r7 + 0x20))))
              break;
              pbVar10 = pbVar10 + 6;
              if ((**(uint **)(unaff_r7 + 0x2c) <= uVar7 + 1) ||
                 (uVar14 = uVar7 + 1, uVar16 = uVar17 + 1, uVar11 = uVar19, uVar6 = uVar22,
                 *(uint *)(unaff_r7 + 0x28) <= uVar18)) goto LAB_0c60028e;
            }
            uVar18 = uVar18 + 1 & 0xff;
            if (*(uint *)(unaff_r7 + 0x28) <= uVar18) {
              uVar18 = *(uint *)(unaff_r7 + 0x1c);
              *(undefined4 *)(unaff_r7 + 0x30) = 1;
            }
            uVar14 = uVar7 + 1;
            uVar16 = uVar17 + 1;
            pbVar10 = pbVar10 + 6;
          } while (uVar14 < **(uint **)(unaff_r7 + 0x2c));
LAB_0c60028e:
          uVar16 = uVar17 + 1;
          *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + (uVar7 + 1) * 6;
        }
        uVar20 = (undefined2)uVar21;
        piVar8 = *(int **)(unaff_r7 + 0x2c);
        iVar4 = *(int *)(unaff_r7 + 0x24);
        bVar1 = *(byte *)(piVar8 + 2);
        if ((bVar1 & 0x7f) < 0x22) {
          pbVar10 = *(byte **)(unaff_r7 + 0x14);
          uVar14 = (uint)*pbVar10;
          if ((bVar1 & 0x80) == 0) {
            *(int *)(pbVar10 + uVar14 * 4 + 0x644) =
                 *(int *)(pbVar10 + uVar14 * 4 + 0x644) + *(int *)((int)piVar8 + 9);
            *(int *)(pbVar10 + uVar14 * 4 + 0x194) =
                 *(int *)(pbVar10 + uVar14 * 4 + 0x194) + *piVar8;
            *(undefined4 *)(unaff_r7 + 8) = 1;
          }
          else {
            uVar11 = uVar14;
            if ((bVar1 & 0x7f) == 2) {
              if (*(int *)(unaff_r7 + 8) != 0) {
                uVar6 = uVar14 + 1;
                *(uint *)(pbVar10 + uVar14 * 4 + 4) = uVar6;
                if (*(uint *)(pbVar10 + uVar14 * 4 + 0x194) != 0) {
                  fVar25 = ((float)*(uint *)(pbVar10 + uVar14 * 4 + 0x644) /
                           (float)*(uint *)(pbVar10 + uVar14 * 4 + 0x194)) * 60.0;
                  *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar25) * (int)fVar25;
                }
                uVar11 = uVar6 & 0xff;
                *(undefined4 *)(pbVar10 + uVar14 * 4 + 0x4b4) = *(undefined4 *)(unaff_r7 + 4);
                **(undefined1 **)(unaff_r7 + 0x14) = (char)uVar6;
              }
              iVar12 = uVar11 + 1;
              *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + uVar11 * 4 + 4) = 0;
            }
            else {
              iVar12 = uVar14 + 1;
              *(int *)(pbVar10 + uVar14 * 4 + 4) = iVar12;
            }
            iVar5 = uVar11 * 4 + *(int *)(unaff_r7 + 0x14);
            uVar11 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 9) + *(int *)(iVar5 + 0x644);
            piVar8 = *(int **)(unaff_r7 + 0x2c);
            *(uint *)(iVar5 + 0x644) = uVar11;
            uVar14 = *(int *)(iVar5 + 0x194) + *piVar8;
            *(uint *)(iVar5 + 0x194) = uVar14;
            if (uVar14 != 0) {
              fVar25 = ((float)uVar11 / (float)uVar14) * 60.0;
              *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar25) * (int)fVar25;
            }
            *(undefined4 *)(iVar5 + 0x4b4) = *(undefined4 *)(unaff_r7 + 4);
            **(undefined1 **)(unaff_r7 + 0x14) = (char)iVar12;
            *(undefined4 *)(unaff_r7 + 8) = 0;
          }
        }
      } while ((*(int *)(unaff_r7 + 0x24) < *(int *)(unaff_r7 + 0x10)) &&
              (uVar18 < *(uint *)(unaff_r7 + 0x28)));
      uVar14 = *(uint *)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x30) == 0) {
        uVar14 = uVar18;
      }
      unaff_r10 = *(undefined1 **)(unaff_r7 + 0x34);
      *(uint *)(unaff_r7 + 0x28) = uVar14;
      goto LAB_0c6002f8;
    }
  }
  uVar16 = 0;
  uVar20 = 0xffff;
  uVar23 = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  uVar19 = uVar16;
  uVar22 = uVar16;
LAB_0c6002f8:
  uVar9 = *(undefined4 *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r10 + 0x40) = uVar16;
  uVar3 = (undefined1)uVar9;
  *unaff_r10 = uVar3;
  unaff_r10[0x48] = uVar3;
  *(uint *)(unaff_r10 + 0xc4) = uVar16;
  uVar14 = *(uint *)(unaff_r7 + 0x20);
  unaff_r10[0x44] = 0xff;
  FUN_0c5fd878(unaff_r10,uVar14,uVar23,uVar19);
  uVar16 = *(uint *)(unaff_r7 + 0x3c) / uVar14 & 0xff;
  uVar14 = *(uint *)(unaff_r7 + 0x38) / uVar14 & 0xff;
  if (0x3a < uVar16) {
    uVar16 = 0x3b;
  }
  if (0x3a < uVar14) {
    uVar14 = 0x3b;
  }
  *(short *)(unaff_r10 + uVar16 * 2 + 0x4a) = (short)uVar22;
  uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined2 *)(unaff_r10 + uVar14 * 2 + 0x4a) = uVar20;
  lv_dropdown_get_selected_str(uVar9);
  return;
}


