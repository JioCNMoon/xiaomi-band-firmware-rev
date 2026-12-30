// FUN_0c5fdfec @ 0xc5fdfec  (thumb)

void FUN_0c5fdfec(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int in_r3;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int unaff_r7;
  uint *puVar19;
  undefined1 *unaff_r11;
  uint uVar20;
  
  if (in_r3 != 0) {
    uVar16 = 0;
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    iVar3 = FUN_0c5fd550(unaff_r7 + 0x48,unaff_r7 + 0x40);
    if (-1 < iVar3) {
      iVar12 = *(int *)(unaff_r7 + 0x40);
      iVar3 = iVar3 + -3;
      *(int *)(unaff_r7 + 4) = iVar12;
      *(int *)(unaff_r7 + 0xc) = iVar3;
      *(int *)(unaff_r7 + 0x10) = iVar12 + 3;
      if (iVar3 < 1) {
        *(undefined1 *)(unaff_r7 + 0x3f) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        FUN_0c5fd4d4(0,unaff_r7 + 0x3f,unaff_r7 + 0x44);
        uVar10 = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x44);
        uVar15 = 0;
        *unaff_r11 = 0;
        uVar18 = uVar16;
LAB_0c5fe2a4:
        puVar6 = *(undefined1 **)(unaff_r7 + 0x30);
        uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
        *(uint *)(puVar6 + 0x40) = uVar16;
        *puVar6 = (char)uVar18;
        puVar6[0x44] = 0xff;
        FUN_0c5fd878(puVar6,uVar9,uVar10,uVar15);
        lv_dropdown_get_selected_str(*(undefined4 *)(unaff_r7 + 0x40));
        return;
      }
      iVar4 = *(int *)(iVar12 + 3);
      for (iVar17 = iVar4 * 4; (iVar17 = iVar17 + 0xd, -1 < iVar17 && (iVar17 <= iVar3));
          iVar17 = iVar17 + iVar13 * 4) {
        if (iVar3 <= iVar17) {
          uVar16 = 0;
          *(undefined1 *)(unaff_r7 + 0x3f) = 0;
          *(undefined4 *)(unaff_r7 + 0x44) = 0;
          FUN_0c5fd4d4(iVar4,unaff_r7 + 0x3f,unaff_r7 + 0x44);
          uVar18 = (uint)*(byte *)(unaff_r7 + 0x3f);
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x44);
          *unaff_r11 = 0;
          if (uVar18 == 0) {
            uVar10 = 0;
            uVar15 = 0;
            uVar16 = 0;
          }
          else {
            bVar2 = false;
            iVar3 = 0;
            uVar10 = 0;
            uVar5 = 0;
            iVar12 = 0;
            *(undefined4 *)(unaff_r7 + 0x28) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0;
            *(uint *)(unaff_r7 + 0x20) = uVar18 - 1 & 0xff;
            *(undefined4 *)(unaff_r7 + 0x1c) = 0;
            *(undefined4 *)(unaff_r7 + 0x18) = 0;
            *(undefined1 **)(unaff_r7 + 8) = unaff_r11;
            do {
              iVar4 = iVar12 + 0xd;
              puVar19 = (uint *)(*(int *)(unaff_r7 + 0x10) + iVar12);
              if ((char)puVar19[2] < '\0') {
                uVar15 = *(undefined4 *)(unaff_r7 + 0x1c);
                if (((byte)puVar19[2] & 0x7f) < 0x22) {
                  uVar15 = 1;
                }
                *(undefined4 *)(unaff_r7 + 0x1c) = uVar15;
              }
              else {
                pbVar7 = *(byte **)(unaff_r7 + 8);
                *(int *)(pbVar7 + (uint)*pbVar7 * 4 + 0x194) =
                     *(int *)(pbVar7 + (uint)*pbVar7 * 4 + 0x194) +
                     *(int *)(*(int *)(unaff_r7 + 0x10) + iVar12);
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
              }
              if ((*puVar19 != 0) && (uVar5 < uVar18)) {
                uVar20 = 0;
                uVar14 = *(uint *)(unaff_r7 + 0x18);
                iVar12 = *(int *)(unaff_r7 + 4) + iVar12;
                *(undefined4 *)(unaff_r7 + 0x34) = uVar10;
                *(int *)(unaff_r7 + 0x14) = iVar4;
                do {
                  bVar1 = *(byte *)(iVar12 + 0x10);
                  uVar8 = (uint)bVar1;
                  uVar11 = *(uint *)(unaff_r7 + 0x34);
                  if (uVar14 < uVar8) {
                    uVar11 = uVar16;
                  }
                  *(uint *)(unaff_r7 + 0x34) = uVar11;
                  if (uVar14 < uVar8) {
                    uVar14 = uVar8;
                  }
                  uVar20 = uVar20 + 1;
                  *(byte *)(*(int *)(unaff_r7 + 0x30) + uVar5 + 1) = bVar1;
                  if (((bVar2) ||
                      (uVar16 == *(uint *)(unaff_r7 + 0x24) * (uVar16 / *(uint *)(unaff_r7 + 0x24)))
                      ) && (uVar5 = uVar5 + 1 & 0xff, uVar18 <= uVar5)) {
                    bVar2 = true;
                    uVar5 = *(uint *)(unaff_r7 + 0x20);
                  }
                  uVar16 = uVar16 + 1;
                  iVar3 = iVar3 + (uint)*(byte *)(iVar12 + 0x11);
                  iVar12 = iVar12 + 4;
                  if (uVar8 != 0) {
                    *(uint *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x28) + uVar8;
                    *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + 1;
                  }
                } while ((uVar20 < *puVar19) && (uVar5 < uVar18));
                uVar10 = *(undefined4 *)(unaff_r7 + 0x34);
                *(uint *)(unaff_r7 + 0x18) = uVar14;
                iVar4 = *(int *)(unaff_r7 + 0x14) + uVar20 * 4;
              }
              iVar12 = iVar4;
              if (*(int *)(unaff_r7 + 0x1c) != 0) {
                bVar1 = **(byte **)(unaff_r7 + 8);
                uVar14 = (uint)bVar1;
                if (uVar14 < 100) {
                  if ((puVar19[2] & 0x7f) == 2) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = uVar14 + 1;
                  }
                  iVar17 = *(int *)(unaff_r7 + 8) + uVar14 * 4;
                  *(int *)(iVar17 + 4) = iVar4;
                  if ((char)puVar19[2] < '\0') {
                    *(int *)(iVar17 + 0x194) = *(int *)((int)puVar19 + 9) + *(int *)(iVar17 + 0x194)
                    ;
                  }
                  if (*(uint *)(unaff_r7 + 0x2c) != 0) {
                    *(uint *)(unaff_r7 + 0x2c) =
                         *(uint *)(unaff_r7 + 0x28) / *(uint *)(unaff_r7 + 0x2c);
                  }
                  *(int *)(iVar17 + 0x4b4) = iVar3;
                  iVar3 = 0;
                  uVar15 = *(undefined4 *)(unaff_r7 + 0x2c);
                  *(undefined4 *)(unaff_r7 + 0x28) = 0;
                  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
                  *(undefined4 *)(iVar17 + 0x644) = uVar15;
                  **(char **)(unaff_r7 + 8) = bVar1 + 1;
                }
              }
            } while ((iVar12 < *(int *)(unaff_r7 + 0xc)) && (uVar5 < uVar18));
            if (!bVar2) {
              uVar18 = uVar5;
            }
            uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
          }
          goto LAB_0c5fe2a4;
        }
        iVar13 = *(int *)(iVar12 + 3 + iVar17);
        iVar4 = iVar4 + iVar13;
      }
      FUN_0c130d20(3,0x2cc02924,0x2cbb0254,0x2cd45670);
    }
  }
  return;
}


