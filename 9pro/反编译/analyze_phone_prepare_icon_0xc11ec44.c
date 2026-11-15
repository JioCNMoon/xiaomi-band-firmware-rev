// analyze_phone_prepare_icon @ 0xc11ec44  (thumb)

void analyze_phone_prepare_icon(void)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 *puVar11;
  uint uVar12;
  int unaff_r11;
  
  if (*(char *)(unaff_r4 + unaff_r6) == '\t') {
    bVar1 = *(byte *)(unaff_r5 + 0x9f);
    uVar5 = *(uint *)(unaff_r5 + 0x60);
    *(uint *)(unaff_r7 + 0x14) = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar12 = *(uint *)(unaff_r5 + 100);
      if (uVar12 < uVar5) {
        *(uint *)(unaff_r7 + 0x10) = ((uVar5 + 0xf) - uVar12) * 0x1000 >> 0x10;
        uVar10 = (uVar12 >> 4) + 1 & 0xffff;
        if (uVar10 < 0xf3) {
          uVar8 = 0xd;
        }
        else {
          uVar8 = 0xc;
        }
        bVar1 = *(byte *)(unaff_r5 + 0x57);
        *(uint *)(unaff_r7 + 8) = uVar10;
        uVar10 = (uint)bVar1;
        if (uVar8 <= bVar1) {
          uVar10 = uVar8;
        }
        *(uint *)(unaff_r7 + 4) = uVar5;
        uVar5 = *(uint *)(unaff_r7 + 0x10);
        if (uVar10 <= *(uint *)(unaff_r7 + 0x10)) {
          uVar5 = uVar10;
        }
        *(uint *)(unaff_r7 + 0xc) = uVar10;
        iVar2 = parsing_protobuf(uVar5 * 0x13 + 0xd & 0xffff);
        if (iVar2 == 0) {
          unaff_r8 = 0xe9;
          goto LAB_0c11eaf4;
        }
        iVar6 = *(int *)(unaff_r7 + 4);
        uVar10 = *(uint *)(unaff_r7 + 8);
        iVar9 = *(ushort *)(iVar2 + 4) + 8;
        puVar11 = (undefined1 *)(iVar2 + iVar9);
        *(undefined1 *)(iVar2 + iVar9) = 8;
        puVar3 = (undefined1 *)0x200bcf85;
        puVar4 = puVar11;
        do {
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = *puVar3;
        } while (puVar11 + 8 != puVar4);
        puVar11[9] = 1;
        puVar11[10] = 9;
        puVar11[0xb] = 0;
        puVar11[0xc] = (char)uVar5;
        uVar8 = (iRam200bcf00 * uVar5 + iRam200bcefc) * 100;
        *(uint *)(unaff_r7 + 8) = uVar10 + uVar5;
        puVar3 = puVar11 + 0xd;
        for (; (int)uVar10 < *(int *)(unaff_r7 + 8); uVar10 = uVar10 + 1 & 0xffff) {
          if (uVar10 < 0x100) {
            puVar4 = puVar3 + 2;
            *puVar3 = 0x80;
            puVar3[1] = (char)uVar10;
          }
          else {
            *puVar3 = 0;
            puVar3[1] = (char)uVar10;
            puVar3[2] = (char)(uVar10 >> 8);
            puVar4 = puVar3 + 3;
          }
          puVar3 = puVar4;
        }
        if (*(uint *)(unaff_r7 + 0xc) < *(uint *)(unaff_r7 + 0x10)) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar12 - iVar6 & 0xf;
          if (uVar12 != 0) {
            uVar5 = uVar5 - 1 & 0xffff;
            *(undefined4 *)(unaff_r7 + 0x14) = 1;
          }
        }
        puVar7 = puVar3 + uVar5 * 0x10;
        puVar4 = (undefined1 *)(iRam200bcf54 + iRam200bcf58);
        for (; puVar3 != puVar7; puVar3 = puVar3 + 1) {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
        }
        iRam200bcf54 = iRam200bcf54 + uVar5 * 0x10;
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          iVar6 = 0x10 - uVar12;
          puVar3 = (undefined1 *)(iRam200bcf54 + iRam200bcf58);
          do {
            puVar7[unaff_r11] = *puVar3;
            unaff_r11 = unaff_r11 + 1;
            puVar3 = puVar3 + 1;
          } while (unaff_r11 < iVar6);
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          iRam200bcf54 = (iRam200bcf54 + 0x10) - uVar12;
          func_0x0c4349c0(puVar7 + iVar6,0,uVar12);
          puVar7 = puVar7 + iVar6 + uVar12;
        }
        *(short *)(iVar2 + 2) = (short)puVar7 - (short)puVar11;
        unaff_r8 = func_0x0c44e07c(2,iVar2,uVar8 / 1000000 + uVar8 / 10000000 + 10);
      }
      else {
        *(byte *)(unaff_r5 + 0x9f) = bVar1 | 1;
        unaff_r8 = func_0x0c44e1dc(0);
      }
      if (unaff_r8 == 0) goto LAB_0c11e9fe;
    }
    else {
      *(uint *)(unaff_r5 + 0x5c) = uVar5;
    }
  }
  else {
    unaff_r8 = 3;
  }
LAB_0c11eaf4:
  uRam200bcf04 = 1;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
  (*pcRam200bd0b4)(0x61,unaff_r7 + 0x20);
LAB_0c11e9fe:
  FUN_0c10e620();
  return;
}


