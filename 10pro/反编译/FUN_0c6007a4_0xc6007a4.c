// FUN_0c6007a4 @ 0xc6007a4  (thumb)

void FUN_0c6007a4(uint param_1,uint param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  uint unaff_r4;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r7;
  uint unaff_r8;
  int iVar14;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint uVar15;
  bool bVar16;
  
  do {
    do {
      piVar7 = *(int **)(unaff_r7 + 0x24);
      iVar14 = *(int *)(unaff_r7 + 0x20);
      bVar1 = *(byte *)(piVar7 + 2);
      if ((bVar1 & 0x7f) < 0x22) {
        pbVar9 = *(byte **)(unaff_r7 + 0x10);
        uVar12 = (uint)*pbVar9;
        if ((bVar1 & 0x80) == 0) {
          *(int *)(pbVar9 + uVar12 * 4 + 0x644) =
               *(int *)(pbVar9 + uVar12 * 4 + 0x644) + *(int *)((int)piVar7 + 9);
          *(int *)(pbVar9 + uVar12 * 4 + 0x194) = *(int *)(pbVar9 + uVar12 * 4 + 0x194) + *piVar7;
          *(undefined4 *)(unaff_r7 + 4) = 1;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(pbVar9 + uVar12 * 4 + 0x194);
          uVar13 = uVar12;
          if ((bVar1 & 0x7f) == 2) {
            if (*(int *)(unaff_r7 + 4) != 0) {
              uVar13 = *(uint *)(unaff_r7 + 0x3c);
              uVar15 = uVar12 + 1;
              *(uint *)(pbVar9 + uVar12 * 4 + 4) = uVar15;
              if (uVar13 != 0) {
                *(uint *)(unaff_r7 + 0x3c) =
                     (uint)(*(int *)(pbVar9 + uVar12 * 4 + 0x644) * 0x3c) / uVar13;
              }
              uVar13 = uVar15 & 0xff;
              *(undefined4 *)(pbVar9 + uVar12 * 4 + 0x4b4) = *(undefined4 *)(unaff_r7 + 0x3c);
              **(undefined1 **)(unaff_r7 + 0x10) = (char)uVar15;
            }
            iVar3 = uVar13 + 1;
            *(undefined4 *)(*(int *)(unaff_r7 + 0x10) + uVar13 * 4 + 4) = 0;
          }
          else {
            iVar3 = uVar12 + 1;
            *(int *)(pbVar9 + uVar12 * 4 + 4) = iVar3;
          }
          iVar10 = uVar13 * 4 + *(int *)(unaff_r7 + 0x10);
          piVar7 = *(int **)(unaff_r7 + 0x24);
          iVar6 = *(int *)(iVar10 + 0x644) + *(int *)((int)piVar7 + 9);
          *(int *)(iVar10 + 0x644) = iVar6;
          uVar12 = *piVar7 + *(int *)(iVar10 + 0x194);
          *(uint *)(iVar10 + 0x194) = uVar12;
          if (uVar12 != 0) {
            uVar12 = (uint)(iVar6 * 0x3c) / uVar12;
          }
          puVar2 = *(undefined1 **)(unaff_r7 + 0x10);
          *(uint *)(iVar10 + 0x4b4) = uVar12;
          *puVar2 = (char)iVar3;
          *(undefined4 *)(unaff_r7 + 4) = 0;
        }
      }
      if ((*(int *)(unaff_r7 + 0xc) <= *(int *)(unaff_r7 + 0x20)) ||
         (*(uint *)(unaff_r7 + 0x28) <= param_1)) {
        uVar12 = *(uint *)(unaff_r7 + 0x28);
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          uVar12 = param_1;
        }
        uVar8 = *(undefined4 *)(unaff_r7 + 0x30);
        *(uint *)(unaff_r7 + 0x28) = uVar12;
        puVar2 = *(undefined1 **)(unaff_r7 + 0x38);
        *(uint *)(puVar2 + 0x40) = param_2;
        *(uint *)(puVar2 + 0xc4) = param_2;
        uVar13 = *(uint *)(unaff_r7 + 0x18);
        *puVar2 = (char)uVar12;
        puVar2[0x48] = (char)uVar12;
        puVar2[0x44] = 0xff;
        FUN_0c5fd878(puVar2,uVar13,unaff_r8,uVar8);
        uVar12 = in_r12 / uVar13 & 0xff;
        uVar13 = unaff_r10 / uVar13 & 0xff;
        if (0x3a < uVar12) {
          uVar12 = 0x3b;
        }
        if (0x3a < uVar13) {
          uVar13 = 0x3b;
        }
        *(short *)(puVar2 + uVar12 * 2 + 0x4a) = (short)unaff_r11;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x48);
        *(short *)(puVar2 + uVar13 * 2 + 0x4a) = (short)unaff_r4;
        lv_dropdown_get_selected_str(uVar8);
        return;
      }
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x1c) + iVar14);
      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x1c) + iVar14;
      *(int *)(unaff_r7 + 0x20) = iVar14 + 0xd;
    } while ((iVar3 == 0) || (*(uint *)(unaff_r7 + 0x28) <= param_1));
    iVar14 = *(int *)(unaff_r7 + 8) + iVar14;
    iVar3 = param_1 + 0x24;
    *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + param_1;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    uVar12 = *(uint *)(unaff_r7 + 0x30);
    uVar13 = unaff_r11;
    do {
      while( true ) {
        uVar15 = param_2;
        bVar1 = *(byte *)(iVar14 + 0x12);
        uVar4 = (uint)bVar1;
        *(uint *)(unaff_r7 + 0x30) = param_1 + 1;
        unaff_r11 = uVar13;
        if (uVar13 < uVar4) {
          unaff_r11 = uVar4;
        }
        *(ushort *)(*(int *)(unaff_r7 + 0x38) + iVar3 * 2 + 2) = (ushort)bVar1;
        if (uVar13 < uVar4) {
          in_r12 = uVar15;
        }
        bVar16 = uVar4 < unaff_r4;
        if (bVar16) {
          unaff_r4 = uVar4;
        }
        uVar13 = (uint)*(byte *)(iVar14 + 0x10);
        if (bVar16) {
          unaff_r10 = uVar15;
        }
        uVar4 = uVar12;
        if (uVar12 < uVar13) {
          uVar4 = uVar13;
        }
        *(byte *)(*(int *)(unaff_r7 + 0x34) + 1) = *(byte *)(iVar14 + 0x10);
        if (uVar12 < uVar13) {
          unaff_r8 = uVar15;
        }
        uVar12 = uVar4;
        uVar13 = unaff_r11;
        if ((*(int *)(unaff_r7 + 0x2c) == 0) &&
           (uVar15 != *(uint *)(unaff_r7 + 0x18) * (uVar15 / *(uint *)(unaff_r7 + 0x18)))) break;
        param_1 = (uint)*(byte *)(unaff_r7 + 0x30);
        if (*(uint *)(unaff_r7 + 0x28) <= param_1) {
          param_1 = *(uint *)(unaff_r7 + 0x14);
          *(undefined4 *)(unaff_r7 + 0x2c) = 1;
        }
        uVar5 = **(uint **)(unaff_r7 + 0x24);
        uVar11 = *(int *)(unaff_r7 + 0x3c) + 1;
        *(uint *)(unaff_r7 + 0x3c) = uVar11;
        iVar14 = iVar14 + 3;
        if (uVar5 <= uVar11) goto LAB_0c600796;
        iVar3 = param_1 + 0x24;
        *(uint *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x38) + param_1;
        param_2 = uVar15 + 1;
      }
      uVar5 = **(uint **)(unaff_r7 + 0x24);
      uVar11 = *(int *)(unaff_r7 + 0x3c) + 1;
      *(uint *)(unaff_r7 + 0x3c) = uVar11;
      iVar14 = iVar14 + 3;
    } while ((uVar11 < uVar5) && (param_2 = uVar15 + 1, param_1 < *(uint *)(unaff_r7 + 0x28)));
LAB_0c600796:
    param_2 = uVar15 + 1;
    *(uint *)(unaff_r7 + 0x30) = uVar4;
    *(uint *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + uVar11 * 3;
  } while( true );
}


