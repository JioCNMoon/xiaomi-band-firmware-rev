// FUN_0c600400 @ 0xc600400  (thumb)

void FUN_0c600400(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  undefined1 *puVar15;
  uint unaff_r10;
  int unaff_r11;
  bool bVar16;
  float fVar17;
  
  do {
    *(undefined4 *)(unaff_r7 + 8) = 0;
LAB_0c6002d8:
    do {
      if ((*(int *)(unaff_r7 + 0x10) <= *(int *)(unaff_r7 + 0x24)) ||
         (*(uint *)(unaff_r7 + 0x28) <= unaff_r5)) {
        uVar10 = *(uint *)(unaff_r7 + 0x28);
        if (*(int *)(unaff_r7 + 0x30) == 0) {
          uVar10 = unaff_r5;
        }
        puVar15 = *(undefined1 **)(unaff_r7 + 0x34);
        *(uint *)(unaff_r7 + 0x28) = uVar10;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x28);
        *(uint *)(puVar15 + 0x40) = unaff_r4;
        uVar3 = (undefined1)uVar8;
        *puVar15 = uVar3;
        puVar15[0x48] = uVar3;
        *(uint *)(puVar15 + 0xc4) = unaff_r4;
        uVar14 = *(uint *)(unaff_r7 + 0x20);
        puVar15[0x44] = 0xff;
        FUN_0c5fd878(puVar15,uVar14,unaff_r10,unaff_r6);
        uVar10 = *(uint *)(unaff_r7 + 0x3c) / uVar14 & 0xff;
        uVar14 = *(uint *)(unaff_r7 + 0x38) / uVar14 & 0xff;
        if (0x3a < uVar10) {
          uVar10 = 0x3b;
        }
        if (0x3a < uVar14) {
          uVar14 = 0x3b;
        }
        *(short *)(puVar15 + uVar10 * 2 + 0x4a) = (short)unaff_r9;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x48);
        *(short *)(puVar15 + uVar14 * 2 + 0x4a) = (short)unaff_r8;
        lv_dropdown_get_selected_str(uVar8);
        return;
      }
      *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x18) + unaff_r11;
      *(int *)(unaff_r7 + 0x24) = unaff_r11 + 0xd;
      FUN_0c5fd7c0(0,0,1);
      if ((*(int *)(*(int *)(unaff_r7 + 0x18) + unaff_r11) != 0) &&
         (unaff_r5 < *(uint *)(unaff_r7 + 0x28))) {
        uVar10 = 0;
        pbVar9 = (byte *)(unaff_r11 + 0x11 + *(int *)(unaff_r7 + 0xc));
        do {
          iVar11 = *(int *)(unaff_r7 + 0x34);
          uVar14 = unaff_r6;
          uVar5 = unaff_r9;
          while( true ) {
            uVar13 = unaff_r4;
            uVar6 = uVar10;
            uVar2 = *(ushort *)(pbVar9 + 2);
            *(ushort *)(*(int *)(unaff_r7 + 0x34) + (unaff_r5 + 0x24) * 2 + 2) = uVar2;
            uVar10 = (uint)uVar2;
            unaff_r9 = uVar5;
            if (uVar5 < uVar10) {
              unaff_r9 = uVar10;
            }
            uVar4 = *(uint *)(unaff_r7 + 0x3c);
            if (uVar5 < uVar10) {
              uVar4 = uVar13;
            }
            bVar16 = uVar10 < unaff_r8;
            if (bVar16) {
              unaff_r8 = uVar10;
            }
            uVar10 = *(uint *)(unaff_r7 + 0x38);
            if (bVar16) {
              uVar10 = uVar13;
            }
            *(uint *)(unaff_r7 + 0x38) = uVar10;
            uVar10 = (uint)*pbVar9;
            unaff_r6 = uVar14;
            if (uVar14 < uVar10) {
              unaff_r6 = uVar10;
            }
            *(byte *)(iVar11 + unaff_r5 + 1) = *pbVar9;
            if (uVar14 < uVar10) {
              unaff_r10 = uVar13;
            }
            *(uint *)(unaff_r7 + 0x3c) = uVar4;
            if ((*(int *)(unaff_r7 + 0x30) != 0) ||
               (uVar13 == *(uint *)(unaff_r7 + 0x20) * (uVar13 / *(uint *)(unaff_r7 + 0x20))))
            break;
            pbVar9 = pbVar9 + 6;
            if ((**(uint **)(unaff_r7 + 0x2c) <= uVar6 + 1) ||
               (uVar10 = uVar6 + 1, unaff_r4 = uVar13 + 1, uVar14 = unaff_r6, uVar5 = unaff_r9,
               *(uint *)(unaff_r7 + 0x28) <= unaff_r5)) goto LAB_0c60028e;
          }
          unaff_r5 = unaff_r5 + 1 & 0xff;
          if (*(uint *)(unaff_r7 + 0x28) <= unaff_r5) {
            unaff_r5 = *(uint *)(unaff_r7 + 0x1c);
            *(undefined4 *)(unaff_r7 + 0x30) = 1;
          }
          uVar10 = uVar6 + 1;
          unaff_r4 = uVar13 + 1;
          pbVar9 = pbVar9 + 6;
        } while (uVar10 < **(uint **)(unaff_r7 + 0x2c));
LAB_0c60028e:
        unaff_r4 = uVar13 + 1;
        *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + (uVar6 + 1) * 6;
      }
      piVar7 = *(int **)(unaff_r7 + 0x2c);
      unaff_r11 = *(int *)(unaff_r7 + 0x24);
      bVar1 = *(byte *)(piVar7 + 2);
    } while (0x21 < (bVar1 & 0x7f));
    pbVar9 = *(byte **)(unaff_r7 + 0x14);
    uVar10 = (uint)*pbVar9;
    if ((bVar1 & 0x80) == 0) {
      *(int *)(pbVar9 + uVar10 * 4 + 0x644) =
           *(int *)(pbVar9 + uVar10 * 4 + 0x644) + *(int *)((int)piVar7 + 9);
      *(int *)(pbVar9 + uVar10 * 4 + 0x194) = *(int *)(pbVar9 + uVar10 * 4 + 0x194) + *piVar7;
      *(undefined4 *)(unaff_r7 + 8) = 1;
      goto LAB_0c6002d8;
    }
    uVar14 = uVar10;
    if ((bVar1 & 0x7f) == 2) {
      if (*(int *)(unaff_r7 + 8) != 0) {
        uVar5 = uVar10 + 1;
        *(uint *)(pbVar9 + uVar10 * 4 + 4) = uVar5;
        if (*(uint *)(pbVar9 + uVar10 * 4 + 0x194) != 0) {
          fVar17 = ((float)*(uint *)(pbVar9 + uVar10 * 4 + 0x644) /
                   (float)*(uint *)(pbVar9 + uVar10 * 4 + 0x194)) * 60.0;
          *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar17) * (int)fVar17;
        }
        uVar14 = uVar5 & 0xff;
        *(undefined4 *)(pbVar9 + uVar10 * 4 + 0x4b4) = *(undefined4 *)(unaff_r7 + 4);
        **(undefined1 **)(unaff_r7 + 0x14) = (char)uVar5;
      }
      iVar11 = uVar14 + 1;
      *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + uVar14 * 4 + 4) = 0;
    }
    else {
      iVar11 = uVar10 + 1;
      *(int *)(pbVar9 + uVar10 * 4 + 4) = iVar11;
    }
    iVar12 = uVar14 * 4 + *(int *)(unaff_r7 + 0x14);
    uVar14 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 9) + *(int *)(iVar12 + 0x644);
    piVar7 = *(int **)(unaff_r7 + 0x2c);
    *(uint *)(iVar12 + 0x644) = uVar14;
    uVar10 = *(int *)(iVar12 + 0x194) + *piVar7;
    *(uint *)(iVar12 + 0x194) = uVar10;
    if (uVar10 != 0) {
      fVar17 = ((float)uVar14 / (float)uVar10) * 60.0;
      *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar17) * (int)fVar17;
    }
    *(undefined4 *)(iVar12 + 0x4b4) = *(undefined4 *)(unaff_r7 + 4);
    **(undefined1 **)(unaff_r7 + 0x14) = (char)iVar11;
  } while( true );
}


