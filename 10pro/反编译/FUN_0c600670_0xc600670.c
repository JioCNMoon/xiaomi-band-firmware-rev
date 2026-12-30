// FUN_0c600670 @ 0xc600670  (thumb)

void FUN_0c600670(void)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined2 uVar12;
  int unaff_r4;
  uint uVar13;
  int unaff_r5;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  int unaff_r7;
  uint uVar17;
  int iVar18;
  int *unaff_r10;
  uint uVar19;
  int unaff_r11;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar23;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    unaff_r5 = unaff_r5 + *unaff_r10;
    unaff_r4 = unaff_r4 + *unaff_r10 * 3 + 0xd;
    FUN_0c130d20(6);
    unaff_r10 = (int *)(*(int *)(unaff_r7 + 0x1c) + unaff_r4);
    if ((unaff_r4 < 0) || (unaff_r11 < unaff_r4)) {
      FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd4573c);
      return;
    }
    FUN_0c130d20(6,0x2cc02d58);
    in_OV = SBORROW4(unaff_r11,unaff_r4);
    in_NG = unaff_r11 - unaff_r4 < 0;
    in_ZR = unaff_r11 == unaff_r4;
  }
  *(undefined1 *)(unaff_r7 + 0x47) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  FUN_0c5fd4d4(unaff_r5,unaff_r7 + 0x47,unaff_r7 + 0x4c);
  uVar8 = (uint)*(byte *)(unaff_r7 + 0x47);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(uint *)(unaff_r7 + 0x28) = uVar8;
  **(undefined1 **)(unaff_r7 + 0x10) = 0;
  if (uVar8 == 0) {
    uVar19 = 0;
    uVar5 = 0;
    uVar12 = 0xffff;
    uVar21 = 0;
    uVar17 = 0;
    uVar8 = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    uVar13 = uVar5;
    uVar20 = uVar5;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    uVar19 = 0;
    uVar13 = 0xffff;
    uVar17 = 0;
    uVar20 = 0;
    uVar5 = 0;
    uVar2 = 0;
    iVar18 = 0;
    uVar21 = 0;
    *(uint *)(unaff_r7 + 0x14) = uVar8 - 1 & 0xff;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    do {
      iVar6 = *(int *)(*(int *)(unaff_r7 + 0x1c) + iVar18);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x1c) + iVar18;
      *(int *)(unaff_r7 + 0x20) = iVar18 + 0xd;
      if ((iVar6 != 0) && (uVar2 < *(uint *)(unaff_r7 + 0x28))) {
        iVar18 = *(int *)(unaff_r7 + 8) + iVar18;
        iVar6 = uVar2 + 0x24;
        *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + uVar2;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        uVar8 = *(uint *)(unaff_r7 + 0x30);
        uVar11 = uVar20;
        do {
          while( true ) {
            uVar22 = uVar5;
            bVar1 = *(byte *)(iVar18 + 0x12);
            uVar5 = (uint)bVar1;
            *(uint *)(unaff_r7 + 0x30) = uVar2 + 1;
            uVar20 = uVar11;
            if (uVar11 < uVar5) {
              uVar20 = uVar5;
            }
            *(ushort *)(*(int *)(unaff_r7 + 0x38) + iVar6 * 2 + 2) = (ushort)bVar1;
            if (uVar11 < uVar5) {
              uVar21 = uVar22;
            }
            bVar23 = uVar5 < uVar13;
            if (bVar23) {
              uVar13 = uVar5;
            }
            uVar5 = (uint)*(byte *)(iVar18 + 0x10);
            if (bVar23) {
              uVar19 = uVar22;
            }
            uVar9 = uVar8;
            if (uVar8 < uVar5) {
              uVar9 = uVar5;
            }
            *(byte *)(*(int *)(unaff_r7 + 0x34) + 1) = *(byte *)(iVar18 + 0x10);
            if (uVar8 < uVar5) {
              uVar17 = uVar22;
            }
            uVar8 = uVar9;
            uVar11 = uVar20;
            if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
               (uVar22 != *(uint *)(unaff_r7 + 0x18) * (uVar22 / *(uint *)(unaff_r7 + 0x18))))
            break;
            uVar2 = (uint)*(byte *)(unaff_r7 + 0x30);
            if (*(uint *)(unaff_r7 + 0x28) <= uVar2) {
              uVar2 = *(uint *)(unaff_r7 + 0x14);
              *(undefined4 *)(unaff_r7 + 0x2c) = 1;
            }
            uVar5 = **(uint **)(unaff_r7 + 0x24);
            uVar16 = *(int *)(unaff_r7 + 0x3c) + 1;
            *(uint *)(unaff_r7 + 0x3c) = uVar16;
            iVar18 = iVar18 + 3;
            if (uVar5 <= uVar16) goto LAB_0c600796;
            iVar6 = uVar2 + 0x24;
            *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + uVar2;
            uVar5 = uVar22 + 1;
          }
          uVar5 = **(uint **)(unaff_r7 + 0x24);
          uVar16 = *(int *)(unaff_r7 + 0x3c) + 1;
          *(uint *)(unaff_r7 + 0x3c) = uVar16;
          iVar18 = iVar18 + 3;
        } while ((uVar16 < uVar5) && (uVar5 = uVar22 + 1, uVar2 < *(uint *)(unaff_r7 + 0x28)));
LAB_0c600796:
        uVar5 = uVar22 + 1;
        *(uint *)(unaff_r7 + 0x30) = uVar9;
        *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + uVar16 * 3;
      }
      uVar12 = (undefined2)uVar13;
      piVar10 = *(int **)(unaff_r7 + 0x24);
      iVar18 = *(int *)(unaff_r7 + 0x20);
      bVar1 = *(byte *)(piVar10 + 2);
      if ((bVar1 & 0x7f) < 0x22) {
        pbVar14 = *(byte **)(unaff_r7 + 0x10);
        uVar8 = (uint)*pbVar14;
        if ((bVar1 & 0x80) == 0) {
          *(int *)(pbVar14 + uVar8 * 4 + 0x644) =
               *(int *)(pbVar14 + uVar8 * 4 + 0x644) + *(int *)((int)piVar10 + 9);
          *(int *)(pbVar14 + uVar8 * 4 + 0x194) = *(int *)(pbVar14 + uVar8 * 4 + 0x194) + *piVar10;
          *(undefined4 *)(unaff_r7 + 4) = 1;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(pbVar14 + uVar8 * 4 + 0x194);
          uVar11 = uVar8;
          if ((bVar1 & 0x7f) == 2) {
            if (*(int *)(unaff_r7 + 4) != 0) {
              uVar11 = *(uint *)(unaff_r7 + 0x3c);
              uVar22 = uVar8 + 1;
              *(uint *)(pbVar14 + uVar8 * 4 + 4) = uVar22;
              if (uVar11 != 0) {
                *(uint *)(unaff_r7 + 0x3c) =
                     (uint)(*(int *)(pbVar14 + uVar8 * 4 + 0x644) * 0x3c) / uVar11;
              }
              uVar11 = uVar22 & 0xff;
              *(undefined4 *)(pbVar14 + uVar8 * 4 + 0x4b4) = *(undefined4 *)(unaff_r7 + 0x3c);
              **(undefined1 **)(unaff_r7 + 0x10) = (char)uVar22;
            }
            iVar6 = uVar11 + 1;
            *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar11 * 4 + 4) = 0;
          }
          else {
            iVar6 = uVar8 + 1;
            *(int *)(pbVar14 + uVar8 * 4 + 4) = iVar6;
          }
          iVar15 = uVar11 * 4 + *(int *)(unaff_r7 + 0x10);
          piVar10 = *(int **)(unaff_r7 + 0x24);
          iVar7 = *(int *)(iVar15 + 0x644) + *(int *)((int)piVar10 + 9);
          *(int *)(iVar15 + 0x644) = iVar7;
          uVar8 = *piVar10 + *(int *)(iVar15 + 0x194);
          *(uint *)(iVar15 + 0x194) = uVar8;
          if (uVar8 != 0) {
            uVar8 = (uint)(iVar7 * 0x3c) / uVar8;
          }
          puVar3 = *(undefined1 **)(unaff_r7 + 0x10);
          *(uint *)(iVar15 + 0x4b4) = uVar8;
          *puVar3 = (char)iVar6;
          *(undefined4 *)(unaff_r7 + 4) = 0;
        }
      }
    } while ((*(int *)(unaff_r7 + 0x20) < *(int *)(unaff_r7 + 0xc)) &&
            (uVar2 < *(uint *)(unaff_r7 + 0x28)));
    uVar8 = *(uint *)(unaff_r7 + 0x28);
    if (*(int *)(unaff_r7 + 0x2c) == 0) {
      uVar8 = uVar2;
    }
    *(uint *)(unaff_r7 + 0x28) = uVar8;
    uVar13 = *(uint *)(unaff_r7 + 0x30);
  }
  puVar3 = *(undefined1 **)(unaff_r7 + 0x38);
  *(uint *)(puVar3 + 0x40) = uVar5;
  *(uint *)(puVar3 + 0xc4) = uVar5;
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  *puVar3 = (char)uVar8;
  puVar3[0x48] = (char)uVar8;
  puVar3[0x44] = 0xff;
  FUN_0c5fd878(puVar3,uVar5,uVar17,uVar13);
  uVar8 = uVar21 / uVar5 & 0xff;
  uVar19 = uVar19 / uVar5 & 0xff;
  if (0x3a < uVar8) {
    uVar8 = 0x3b;
  }
  if (0x3a < uVar19) {
    uVar19 = 0x3b;
  }
  *(short *)(puVar3 + uVar8 * 2 + 0x4a) = (short)uVar20;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined2 *)(puVar3 + uVar19 * 2 + 0x4a) = uVar12;
  lv_dropdown_get_selected_str(uVar4);
  return;
}


