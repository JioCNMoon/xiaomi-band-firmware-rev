// FUN_0c62b438 @ 0xc62b438  (thumb)

undefined4 FUN_0c62b438(void)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int in_r3;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int unaff_r5;
  uint uVar15;
  uint *unaff_r7;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  
  if (in_r3 != 0) {
    iVar17 = 0;
    puVar14 = unaff_r7 + 6;
LAB_0c62b448:
    do {
      uVar6 = FUN_0c62ac84(unaff_r7 + 8,iVar17,unaff_r7 + 4,unaff_r7 + 5);
      uVar11 = *puVar14;
      uVar15 = unaff_r7[5];
      uVar18 = uVar11 - 1;
      iVar17 = iVar17 + uVar11 + uVar15;
      *puVar14 = uVar18;
      if (0 < (int)uVar11) {
        do {
          uVar11 = unaff_r7[0x18];
          if (uVar11 < unaff_r7[0x17]) {
            uVar10 = unaff_r7[0x16];
          }
          else {
            FUN_0c60c4b8(unaff_r7 + 0x16,1);
            uVar11 = unaff_r7[0x18];
            uVar10 = unaff_r7[0x16];
          }
          uVar18 = uVar18 - 1;
          unaff_r7[0x18] = uVar11 + 1;
          *puVar14 = uVar18;
          *(undefined1 *)(uVar10 + uVar11) = 0;
        } while (uVar18 != 0xffffffff);
      }
      iVar19 = unaff_r5 + 1;
      switch(uVar6) {
      case 0:
        uVar21 = FUN_0c60c3e8(unaff_r7[3],iVar19);
        uVar18 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar11 = (uint)uVar21;
        uVar3 = (undefined1)uVar21;
        if ((int)uVar15 < 8) {
          uVar10 = 1 << (uVar15 * 8 - 1 & 0xff);
          uVar13 = 1U >> (uVar15 * -8 + 0x21 & 0xff) | 1 << (uVar15 * 8 - 0x21 & 0xff);
          iVar9 = -uVar13 - (uint)(uVar10 != 0);
          if (((int)((uVar18 - iVar9) - (uint)(uVar11 < -uVar10)) < 0 !=
               (SBORROW4(uVar18,iVar9) != SBORROW4(uVar18 - iVar9,(uint)(uVar11 < -uVar10)))) ||
             ((int)((uVar18 - uVar13) - (uint)(uVar11 < uVar10)) < 0 ==
              (SBORROW4(uVar18,uVar13) != SBORROW4(uVar18 - uVar13,(uint)(uVar11 < uVar10))))) {
            unaff_r7[2] = uVar18;
            FUN_0c60b8d8(unaff_r7[3],iVar19,0x2cc05580);
            uVar18 = unaff_r7[2];
          }
          unaff_r7[1] = uVar18;
          unaff_r7[2] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          uVar13 = unaff_r7[1];
          uVar10 = unaff_r7[2];
          if (uVar10 == 0) {
            puVar7[uVar15 - 1] = uVar3;
            if (1 < (int)uVar15) goto code_r0x0c62b6fe;
          }
          else {
            *puVar7 = uVar3;
            if (1 < (int)uVar15) goto code_r0x0c62b7a2;
          }
code_r0x0c62b732:
          unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
        }
        else {
          unaff_r7[1] = uVar18;
          unaff_r7[2] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          uVar13 = unaff_r7[1];
          uVar10 = unaff_r7[2];
          if (uVar10 == 0) {
            puVar7[uVar15 - 1] = uVar3;
code_r0x0c62b6fe:
            puVar8 = puVar7 + (uVar15 - 1);
            do {
              uVar10 = uVar18 << 0x18;
              puVar8 = puVar8 + -1;
              *puVar8 = (char)(uVar11 >> 8);
              uVar18 = uVar18 >> 8;
              uVar11 = uVar11 >> 8 | uVar10;
            } while (puVar7 != puVar8);
            uVar10 = 0;
          }
          else {
            *puVar7 = uVar3;
code_r0x0c62b7a2:
            puVar8 = puVar7;
            do {
              uVar1 = uVar18 << 0x18;
              puVar8 = puVar8 + 1;
              *puVar8 = (char)(uVar11 >> 8);
              uVar18 = uVar18 >> 8;
              uVar11 = uVar11 >> 8 | uVar1;
            } while (puVar8 != puVar7 + (uVar15 - 1));
          }
          if ((-1 < (int)uVar13) || ((int)uVar15 < 9)) goto code_r0x0c62b732;
          if (uVar10 != 0) {
            func_0x0c4c8980(puVar7 + 8,0xff,uVar15 - 8);
            goto code_r0x0c62b732;
          }
          func_0x0c4c8980(puVar7,0xff,uVar15 - 8);
          unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
        }
        unaff_r5 = iVar19;
        if (*(char *)unaff_r7[4] == '\0') goto LAB_0c62b518;
        goto LAB_0c62b448;
      case 1:
        uVar22 = FUN_0c60c3e8(unaff_r7[3],iVar19);
        uVar18 = (uint)(uVar22 >> 0x20);
        uVar11 = (uint)uVar22;
        if ((int)uVar15 < 8) {
          uVar10 = 1 << (uVar15 * 8 - 0x20 & 0xff) | 1U >> (uVar15 * -8 + 0x20 & 0xff);
          if (uVar10 < uVar18 ||
              uVar18 - uVar10 < (uint)((uint)(1 << (uVar15 * 8 & 0xff)) <= uVar11)) {
            unaff_r7[2] = uVar11;
            FUN_0c60b8d8(unaff_r7[3],iVar19,0x2cc0663c);
            uVar11 = unaff_r7[2];
          }
          unaff_r7[1] = uVar11;
          unaff_r7[2] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          if (unaff_r7[2] == 0) {
            puVar7[uVar15 - 1] = (char)unaff_r7[1];
            if (1 < (int)uVar15) goto code_r0x0c62b6a0;
          }
          else {
            *puVar7 = (char)unaff_r7[1];
            if (1 < (int)uVar15) goto code_r0x0c62b8e0;
          }
        }
        else {
          unaff_r7[2] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          if (unaff_r7[2] != 0) {
            *puVar7 = (char)uVar22;
code_r0x0c62b8e0:
            puVar8 = puVar7 + (uVar15 - 1);
            do {
              puVar7 = puVar7 + 1;
              *puVar7 = (char)(uVar22 >> 8);
              uVar22 = uVar22 >> 8;
            } while (puVar8 != puVar7);
            unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
            break;
          }
          puVar7[uVar15 - 1] = (char)uVar22;
code_r0x0c62b6a0:
          puVar8 = puVar7 + (uVar15 - 1);
          do {
            puVar8 = puVar8 + -1;
            *puVar8 = (char)(uVar22 >> 8);
            uVar22 = uVar22 >> 8;
          } while (puVar7 != puVar8);
        }
code_r0x0c62b6b8:
        unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
        break;
      case 2:
        iVar9 = FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
        uVar21 = FUN_0c60c344(unaff_r7[3],iVar19);
        uVar11 = unaff_r7[9];
        if (uVar15 == 4) {
          uVar18 = FUN_0c67e49c((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
          unaff_r7[0xc] = uVar18;
          if (uVar11 == 1) {
            iVar12 = 3;
code_r0x0c62b958:
            iVar9 = iVar9 + iVar12;
            iVar4 = iVar12 + 0x30;
            do {
              iVar5 = iVar4 - iVar12;
              puVar7 = (undefined1 *)(iVar9 - iVar12);
              bVar20 = iVar12 != 0;
              iVar12 = iVar12 + -1;
              *puVar7 = *(undefined1 *)((int)unaff_r7 + iVar5);
            } while (bVar20);
            unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
            break;
          }
          iVar12 = 3;
          iVar9 = iVar9 + 3;
        }
        else {
          *(undefined8 *)(unaff_r7 + 0xc) = uVar21;
          if (uVar15 != 8) {
            iVar12 = uVar15 - 1;
            if (uVar11 == 1) {
              if (uVar15 != 0) goto code_r0x0c62b958;
            }
            else if (uVar15 != 0) {
              iVar9 = iVar9 + iVar12;
              goto code_r0x0c62b88c;
            }
            goto code_r0x0c62b6b8;
          }
          if (uVar11 == 1) {
            iVar12 = 7;
            goto code_r0x0c62b958;
          }
          iVar12 = 7;
          iVar9 = iVar9 + 7;
        }
code_r0x0c62b88c:
        iVar9 = iVar9 - iVar12;
        iVar4 = iVar12 + 0x30;
        do {
          *(undefined1 *)(iVar9 + iVar12) = *(undefined1 *)((int)unaff_r7 + (iVar4 - iVar12));
          bVar20 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while (bVar20);
        unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
        break;
      case 3:
        puVar16 = unaff_r7 + 7;
        uVar6 = FUN_0c60c2cc(unaff_r7[3],iVar19,puVar16);
        uVar11 = *puVar16;
        if (uVar15 < uVar11) {
          FUN_0c60b8d8(unaff_r7[3],iVar19,0x2cc06650);
          uVar11 = *puVar16;
        }
        FUN_0c60c4d8(unaff_r7 + 0x16,uVar6,uVar11);
        uVar11 = *puVar16;
        *puVar16 = uVar11 + 1;
        while (uVar11 < uVar15) {
          uVar11 = unaff_r7[0x18];
          if (uVar11 < unaff_r7[0x17]) {
            uVar18 = unaff_r7[0x16];
          }
          else {
            FUN_0c60c4b8(unaff_r7 + 0x16,1);
            uVar11 = unaff_r7[0x18];
            uVar18 = unaff_r7[0x16];
          }
          unaff_r7[0x18] = uVar11 + 1;
          *(undefined1 *)(uVar18 + uVar11) = 0;
          uVar11 = *puVar16;
          *puVar16 = uVar11 + 1;
        }
        break;
      case 4:
        puVar16 = unaff_r7 + 7;
        uVar11 = FUN_0c60c2cc(unaff_r7[3],iVar19,puVar16);
        unaff_r7[2] = uVar11;
        if ((int)uVar15 < 4) {
          uVar11 = *puVar16;
          if ((uint)(1 << ((uVar15 & 0x1f) << 3)) <= uVar11) {
            FUN_0c60b8d8(unaff_r7[3],iVar19,0x2cc06670);
            uVar11 = *puVar16;
          }
          *unaff_r7 = uVar11;
          unaff_r7[1] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          uVar11 = *unaff_r7;
          if (unaff_r7[1] == 0) {
            puVar7[uVar15 - 1] = (char)uVar11;
            if (1 < (int)uVar15) goto code_r0x0c62b91c;
          }
          else {
            *puVar7 = (char)uVar11;
            if (1 < (int)uVar15) goto code_r0x0c62b582;
          }
        }
        else {
          *unaff_r7 = *puVar16;
          unaff_r7[1] = unaff_r7[9];
          puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,uVar15);
          uVar11 = *unaff_r7;
          if (unaff_r7[1] == 0) {
            puVar7[uVar15 - 1] = (char)uVar11;
code_r0x0c62b91c:
            puVar8 = puVar7 + (uVar15 - 1);
            do {
              puVar8 = puVar8 + -1;
              *puVar8 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar8 != puVar7);
          }
          else {
            *puVar7 = (char)uVar11;
code_r0x0c62b582:
            puVar8 = puVar7 + (uVar15 - 1);
            do {
              puVar7 = puVar7 + 1;
              *puVar7 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar7 != puVar8);
          }
        }
        unaff_r7[0x18] = unaff_r7[0x18] + uVar15;
        FUN_0c60c4d8(unaff_r7 + 0x16,unaff_r7[2],*puVar16);
        iVar17 = iVar17 + *puVar16;
        cVar2 = *(char *)unaff_r7[4];
        goto joined_r0x0c62b544;
      case 5:
        uVar18 = unaff_r7[3];
        puVar16 = unaff_r7 + 7;
        uVar6 = FUN_0c60c2cc(uVar18,iVar19,puVar16);
        uVar11 = func_0x0c4c85b0();
        uVar15 = *puVar16;
        if (uVar11 != uVar15) {
          FUN_0c60b8d8(uVar18,iVar19,0x2cc064a8);
          uVar15 = *puVar16;
        }
        FUN_0c60c4d8(unaff_r7 + 0x16,uVar6,uVar15);
        uVar11 = unaff_r7[0x18];
        if (unaff_r7[0x17] <= uVar11) {
          FUN_0c60c4b8(unaff_r7 + 0x16,1);
          uVar11 = unaff_r7[0x18];
        }
        unaff_r7[0x18] = uVar11 + 1;
        *(undefined1 *)(unaff_r7[0x16] + uVar11) = 0;
        iVar17 = iVar17 + *puVar16 + 1;
        unaff_r5 = iVar19;
      case 7:
      case 8:
        cVar2 = *(char *)unaff_r7[4];
        iVar19 = unaff_r5;
        goto joined_r0x0c62b544;
      case 6:
        uVar11 = unaff_r7[0x18];
        if (unaff_r7[0x17] <= uVar11) {
          FUN_0c60c4b8(unaff_r7 + 0x16,1);
          uVar11 = unaff_r7[0x18];
        }
        unaff_r7[0x18] = uVar11 + 1;
        *(undefined1 *)(unaff_r7[0x16] + uVar11) = 0;
        cVar2 = *(char *)unaff_r7[4];
        iVar19 = unaff_r5;
        goto joined_r0x0c62b544;
      }
      cVar2 = *(char *)unaff_r7[4];
joined_r0x0c62b544:
      unaff_r5 = iVar19;
    } while (cVar2 != '\0');
  }
LAB_0c62b518:
  FUN_0c60c550(unaff_r7 + 0x16);
  return 1;
}


