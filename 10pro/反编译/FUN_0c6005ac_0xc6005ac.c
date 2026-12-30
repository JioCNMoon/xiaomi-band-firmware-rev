// FUN_0c6005ac @ 0xc6005ac  (thumb)

void FUN_0c6005ac(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  int unaff_r4;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  int unaff_r7;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  
  *(undefined2 *)(unaff_r4 + 0x1da) = param_4;
  *(undefined2 *)(unaff_r4 + 0x1ec) = *(undefined2 *)(param_1 + 0x6a);
  *(uint *)(unaff_r4 + 0x89) = (uint)*(byte *)(param_1 + 0x1c);
  *(uint *)(unaff_r4 + 0x95) = (uint)*(byte *)(param_1 + 0x5c);
  *(undefined2 *)(unaff_r4 + 0x99) = *(undefined2 *)(param_1 + 0x6c);
  *(uint *)(unaff_r4 + 0x9f) = (uint)*(byte *)(param_1 + 0x6f);
  *(undefined1 *)(unaff_r4 + 0xb6) = *(undefined1 *)(param_1 + 0x34);
  *(undefined1 *)(unaff_r4 + 0xb7) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)(unaff_r4 + 0xb8) = *(undefined1 *)(param_1 + 0x36);
  *(undefined1 *)(unaff_r4 + 0xb9) = *(undefined1 *)(param_1 + 0x37);
  *(undefined1 *)(unaff_r4 + 0xba) = *(undefined1 *)(param_1 + 0x38);
  *(undefined4 *)(unaff_r4 + 0xb1) = *(undefined4 *)(param_1 + 0x5d);
  *(undefined1 *)(unaff_r4 + 0xb5) = *(undefined1 *)(param_1 + 0x61);
  *(undefined2 *)(unaff_r4 + 0xd4) = *(undefined2 *)(param_1 + 0x71);
  *(undefined1 *)(unaff_r4 + 0x1ee) = *(undefined1 *)(param_1 + 0x70);
  lv_dropdown_get_selected_str();
  if (*(int *)(unaff_r7 + 0x38) == 0) {
    return;
  }
  iVar11 = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  iVar2 = FUN_0c5fd550(unaff_r7 + 0x50,unaff_r7 + 0x48);
  if (iVar2 < 0) {
    return;
  }
  iVar2 = iVar2 + -3;
  piVar13 = (int *)(*(int *)(unaff_r7 + 0x48) + 3);
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 0x48);
  *(int *)(unaff_r7 + 0xc) = iVar2;
  *(int **)(unaff_r7 + 0x1c) = piVar13;
  if (iVar2 < 1) {
    *(undefined1 *)(unaff_r7 + 0x47) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c5fd4d4(0,unaff_r7 + 0x47,unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
    **(undefined1 **)(unaff_r7 + 0x10) = 0;
  }
  else {
    iVar14 = 0;
    do {
      iVar14 = iVar14 + *piVar13;
      iVar11 = iVar11 + *piVar13 * 3 + 0xd;
      FUN_0c130d20(6,0x2cc02d1c,0x2cb3d264,0x2cd4573c);
      piVar13 = (int *)(*(int *)(unaff_r7 + 0x1c) + iVar11);
      if ((iVar11 < 0) || (iVar2 < iVar11)) {
        FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd4573c);
        return;
      }
      FUN_0c130d20(6,0x2cc02d58,0x2cb3d264,0x2cd4573c);
    } while (iVar11 < iVar2);
    *(undefined1 *)(unaff_r7 + 0x47) = 0;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    FUN_0c5fd4d4(iVar14,unaff_r7 + 0x47,unaff_r7 + 0x4c);
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x47);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(uint *)(unaff_r7 + 0x28) = uVar7;
    **(undefined1 **)(unaff_r7 + 0x10) = 0;
    if (uVar7 != 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      uVar19 = 0;
      uVar12 = 0xffff;
      uVar18 = 0;
      uVar20 = 0;
      uVar6 = 0;
      uVar3 = 0;
      iVar2 = 0;
      uVar21 = 0;
      *(uint *)(unaff_r7 + 0x14) = uVar7 - 1 & 0xff;
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      do {
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x1c) + iVar2);
        *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x1c) + iVar2;
        *(int *)(unaff_r7 + 0x20) = iVar2 + 0xd;
        if ((iVar11 != 0) && (uVar3 < *(uint *)(unaff_r7 + 0x28))) {
          iVar2 = *(int *)(unaff_r7 + 8) + iVar2;
          iVar11 = uVar3 + 0x24;
          *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + uVar3;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
          uVar7 = *(uint *)(unaff_r7 + 0x30);
          uVar9 = uVar20;
          while( true ) {
            while( true ) {
              uVar22 = uVar6;
              bVar1 = *(byte *)(iVar2 + 0x12);
              uVar6 = (uint)bVar1;
              *(uint *)(unaff_r7 + 0x30) = uVar3 + 1;
              uVar20 = uVar9;
              if (uVar9 < uVar6) {
                uVar20 = uVar6;
              }
              *(ushort *)(*(int *)(unaff_r7 + 0x38) + iVar11 * 2 + 2) = (ushort)bVar1;
              if (uVar9 < uVar6) {
                uVar21 = uVar22;
              }
              bVar23 = uVar6 < uVar12;
              if (bVar23) {
                uVar12 = uVar6;
              }
              uVar6 = (uint)*(byte *)(iVar2 + 0x10);
              if (bVar23) {
                uVar19 = uVar22;
              }
              uVar8 = uVar7;
              if (uVar7 < uVar6) {
                uVar8 = uVar6;
              }
              *(byte *)(*(int *)(unaff_r7 + 0x34) + 1) = *(byte *)(iVar2 + 0x10);
              if (uVar7 < uVar6) {
                uVar18 = uVar22;
              }
              uVar7 = uVar8;
              uVar9 = uVar20;
              if ((*(int *)(unaff_r7 + 0x2c) != 0) ||
                 (uVar22 == *(uint *)(unaff_r7 + 0x18) * (uVar22 / *(uint *)(unaff_r7 + 0x18))))
              break;
              uVar6 = **(uint **)(unaff_r7 + 0x24);
              uVar17 = *(int *)(unaff_r7 + 0x3c) + 1;
              *(uint *)(unaff_r7 + 0x3c) = uVar17;
              iVar2 = iVar2 + 3;
              if ((uVar6 <= uVar17) || (uVar6 = uVar22 + 1, *(uint *)(unaff_r7 + 0x28) <= uVar3))
              goto LAB_0c600796;
            }
            uVar3 = (uint)*(byte *)(unaff_r7 + 0x30);
            if (*(uint *)(unaff_r7 + 0x28) <= uVar3) {
              uVar3 = *(uint *)(unaff_r7 + 0x14);
              *(undefined4 *)(unaff_r7 + 0x2c) = 1;
            }
            uVar6 = **(uint **)(unaff_r7 + 0x24);
            uVar17 = *(int *)(unaff_r7 + 0x3c) + 1;
            *(uint *)(unaff_r7 + 0x3c) = uVar17;
            iVar2 = iVar2 + 3;
            if (uVar6 <= uVar17) break;
            iVar11 = uVar3 + 0x24;
            *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + uVar3;
            uVar6 = uVar22 + 1;
          }
LAB_0c600796:
          uVar6 = uVar22 + 1;
          *(uint *)(unaff_r7 + 0x30) = uVar8;
          *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + uVar17 * 3;
        }
        uVar10 = (undefined2)uVar12;
        piVar13 = *(int **)(unaff_r7 + 0x24);
        iVar2 = *(int *)(unaff_r7 + 0x20);
        bVar1 = *(byte *)(piVar13 + 2);
        if ((bVar1 & 0x7f) < 0x22) {
          pbVar15 = *(byte **)(unaff_r7 + 0x10);
          uVar7 = (uint)*pbVar15;
          if ((bVar1 & 0x80) == 0) {
            *(int *)(pbVar15 + uVar7 * 4 + 0x644) =
                 *(int *)(pbVar15 + uVar7 * 4 + 0x644) + *(int *)((int)piVar13 + 9);
            *(int *)(pbVar15 + uVar7 * 4 + 0x194) = *(int *)(pbVar15 + uVar7 * 4 + 0x194) + *piVar13
            ;
            *(undefined4 *)(unaff_r7 + 4) = 1;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(pbVar15 + uVar7 * 4 + 0x194);
            uVar9 = uVar7;
            if ((bVar1 & 0x7f) == 2) {
              if (*(int *)(unaff_r7 + 4) != 0) {
                uVar9 = *(uint *)(unaff_r7 + 0x3c);
                uVar22 = uVar7 + 1;
                *(uint *)(pbVar15 + uVar7 * 4 + 4) = uVar22;
                if (uVar9 != 0) {
                  *(uint *)(unaff_r7 + 0x3c) =
                       (uint)(*(int *)(pbVar15 + uVar7 * 4 + 0x644) * 0x3c) / uVar9;
                }
                uVar9 = uVar22 & 0xff;
                *(undefined4 *)(pbVar15 + uVar7 * 4 + 0x4b4) = *(undefined4 *)(unaff_r7 + 0x3c);
                **(undefined1 **)(unaff_r7 + 0x10) = (char)uVar22;
              }
              iVar11 = uVar9 + 1;
              *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar9 * 4 + 4) = 0;
            }
            else {
              iVar11 = uVar7 + 1;
              *(int *)(pbVar15 + uVar7 * 4 + 4) = iVar11;
            }
            iVar16 = uVar9 * 4 + *(int *)(unaff_r7 + 0x10);
            piVar13 = *(int **)(unaff_r7 + 0x24);
            iVar14 = *(int *)(iVar16 + 0x644) + *(int *)((int)piVar13 + 9);
            *(int *)(iVar16 + 0x644) = iVar14;
            uVar7 = *piVar13 + *(int *)(iVar16 + 0x194);
            *(uint *)(iVar16 + 0x194) = uVar7;
            if (uVar7 != 0) {
              uVar7 = (uint)(iVar14 * 0x3c) / uVar7;
            }
            puVar4 = *(undefined1 **)(unaff_r7 + 0x10);
            *(uint *)(iVar16 + 0x4b4) = uVar7;
            *puVar4 = (char)iVar11;
            *(undefined4 *)(unaff_r7 + 4) = 0;
          }
        }
      } while ((*(int *)(unaff_r7 + 0x20) < *(int *)(unaff_r7 + 0xc)) &&
              (uVar3 < *(uint *)(unaff_r7 + 0x28)));
      uVar7 = *(uint *)(unaff_r7 + 0x28);
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        uVar7 = uVar3;
      }
      *(uint *)(unaff_r7 + 0x28) = uVar7;
      uVar12 = *(uint *)(unaff_r7 + 0x30);
      goto LAB_0c600802;
    }
  }
  uVar19 = 0;
  uVar6 = 0;
  uVar10 = 0xffff;
  uVar21 = 0;
  uVar18 = 0;
  uVar7 = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  uVar12 = uVar6;
  uVar20 = uVar6;
LAB_0c600802:
  puVar4 = *(undefined1 **)(unaff_r7 + 0x38);
  *(uint *)(puVar4 + 0x40) = uVar6;
  *(uint *)(puVar4 + 0xc4) = uVar6;
  uVar6 = *(uint *)(unaff_r7 + 0x18);
  *puVar4 = (char)uVar7;
  puVar4[0x48] = (char)uVar7;
  puVar4[0x44] = 0xff;
  FUN_0c5fd878(puVar4,uVar6,uVar18,uVar12);
  uVar7 = uVar21 / uVar6 & 0xff;
  uVar19 = uVar19 / uVar6 & 0xff;
  if (0x3a < uVar7) {
    uVar7 = 0x3b;
  }
  if (0x3a < uVar19) {
    uVar19 = 0x3b;
  }
  *(short *)(puVar4 + uVar7 * 2 + 0x4a) = (short)uVar20;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined2 *)(puVar4 + uVar19 * 2 + 0x4a) = uVar10;
  lv_dropdown_get_selected_str(uVar5);
  return;
}


