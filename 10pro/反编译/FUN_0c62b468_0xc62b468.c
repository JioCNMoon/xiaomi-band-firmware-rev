// FUN_0c62b468 @ 0xc62b468  (thumb)

undefined4 FUN_0c62b468(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  uint uVar14;
  uint *puVar15;
  int unaff_r10;
  int unaff_r11;
  int iVar16;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  
  do {
    unaff_r10 = unaff_r10 + param_3;
    *unaff_r4 = unaff_r11;
    if (!(bool)in_ZR && in_NG == in_OV) {
      do {
        uVar11 = unaff_r7[0x18];
        if (uVar11 < unaff_r7[0x17]) {
          uVar9 = unaff_r7[0x16];
        }
        else {
          FUN_0c60c4b8(unaff_r7 + 0x16,1);
          uVar11 = unaff_r7[0x18];
          uVar9 = unaff_r7[0x16];
        }
        unaff_r11 = unaff_r11 + -1;
        unaff_r7[0x18] = uVar11 + 1;
        *unaff_r4 = unaff_r11;
        *(undefined1 *)(uVar9 + uVar11) = unaff_r5;
      } while (unaff_r11 != -1);
    }
    iVar16 = unaff_r8 + 1;
    switch(param_1) {
    case 0:
      uVar18 = FUN_0c60c3e8(unaff_r7[3],iVar16);
      uVar9 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar11 = (uint)uVar18;
      uVar3 = (undefined1)uVar18;
      if ((int)unaff_r6 < 8) {
        uVar14 = 1 << (unaff_r6 * 8 - 1 & 0xff);
        uVar13 = 1U >> (unaff_r6 * -8 + 0x21 & 0xff) | 1 << (unaff_r6 * 8 - 0x21 & 0xff);
        iVar10 = -uVar13 - (uint)(uVar14 != 0);
        if (((int)((uVar9 - iVar10) - (uint)(uVar11 < -uVar14)) < 0 !=
             (SBORROW4(uVar9,iVar10) != SBORROW4(uVar9 - iVar10,(uint)(uVar11 < -uVar14)))) ||
           ((int)((uVar9 - uVar13) - (uint)(uVar11 < uVar14)) < 0 ==
            (SBORROW4(uVar9,uVar13) != SBORROW4(uVar9 - uVar13,(uint)(uVar11 < uVar14))))) {
          unaff_r7[2] = uVar9;
          FUN_0c60b8d8(unaff_r7[3],iVar16,0x2cc05580);
          uVar9 = unaff_r7[2];
        }
        unaff_r7[1] = uVar9;
        unaff_r7[2] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        uVar13 = unaff_r7[1];
        uVar14 = unaff_r7[2];
        if (uVar14 == 0) {
          puVar7[unaff_r6 - 1] = uVar3;
          if (1 < (int)unaff_r6) goto code_r0x0c62b6fe;
        }
        else {
          *puVar7 = uVar3;
          if (1 < (int)unaff_r6) goto code_r0x0c62b7a2;
        }
code_r0x0c62b732:
        unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
      }
      else {
        unaff_r7[1] = uVar9;
        unaff_r7[2] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        uVar13 = unaff_r7[1];
        uVar14 = unaff_r7[2];
        if (uVar14 == 0) {
          puVar7[unaff_r6 - 1] = uVar3;
code_r0x0c62b6fe:
          puVar8 = puVar7 + (unaff_r6 - 1);
          do {
            uVar14 = uVar9 << 0x18;
            puVar8 = puVar8 + -1;
            *puVar8 = (char)(uVar11 >> 8);
            uVar9 = uVar9 >> 8;
            uVar11 = uVar11 >> 8 | uVar14;
          } while (puVar7 != puVar8);
          uVar14 = 0;
        }
        else {
          *puVar7 = uVar3;
code_r0x0c62b7a2:
          puVar8 = puVar7;
          do {
            uVar1 = uVar9 << 0x18;
            puVar8 = puVar8 + 1;
            *puVar8 = (char)(uVar11 >> 8);
            uVar9 = uVar9 >> 8;
            uVar11 = uVar11 >> 8 | uVar1;
          } while (puVar8 != puVar7 + (unaff_r6 - 1));
        }
        if ((-1 < (int)uVar13) || ((int)unaff_r6 < 9)) goto code_r0x0c62b732;
        if (uVar14 != 0) {
          func_0x0c4c8980(puVar7 + 8,0xff,unaff_r6 - 8);
          goto code_r0x0c62b732;
        }
        func_0x0c4c8980(puVar7,0xff,unaff_r6 - 8);
        unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
      }
      cVar2 = *(char *)unaff_r7[4];
      goto joined_r0x0c62b544;
    case 1:
      uVar19 = FUN_0c60c3e8(unaff_r7[3],iVar16);
      uVar9 = (uint)(uVar19 >> 0x20);
      uVar11 = (uint)uVar19;
      if ((int)unaff_r6 < 8) {
        uVar14 = 1 << (unaff_r6 * 8 - 0x20 & 0xff) | 1U >> (unaff_r6 * -8 + 0x20 & 0xff);
        if (uVar14 < uVar9 || uVar9 - uVar14 < (uint)((uint)(1 << (unaff_r6 * 8 & 0xff)) <= uVar11))
        {
          unaff_r7[2] = uVar11;
          FUN_0c60b8d8(unaff_r7[3],iVar16,0x2cc0663c);
          uVar11 = unaff_r7[2];
        }
        unaff_r7[1] = uVar11;
        unaff_r7[2] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        if (unaff_r7[2] == 0) {
          puVar7[unaff_r6 - 1] = (char)unaff_r7[1];
          if (1 < (int)unaff_r6) goto code_r0x0c62b6a0;
        }
        else {
          *puVar7 = (char)unaff_r7[1];
          if (1 < (int)unaff_r6) goto code_r0x0c62b8e0;
        }
      }
      else {
        unaff_r7[2] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        if (unaff_r7[2] != 0) {
          *puVar7 = (char)uVar19;
code_r0x0c62b8e0:
          puVar8 = puVar7 + (unaff_r6 - 1);
          do {
            puVar7 = puVar7 + 1;
            *puVar7 = (char)(uVar19 >> 8);
            uVar19 = uVar19 >> 8;
          } while (puVar8 != puVar7);
          unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
          break;
        }
        puVar7[unaff_r6 - 1] = (char)uVar19;
code_r0x0c62b6a0:
        puVar8 = puVar7 + (unaff_r6 - 1);
        do {
          puVar8 = puVar8 + -1;
          *puVar8 = (char)(uVar19 >> 8);
          uVar19 = uVar19 >> 8;
        } while (puVar7 != puVar8);
      }
code_r0x0c62b6b8:
      unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
      break;
    case 2:
      iVar10 = FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
      uVar18 = FUN_0c60c344(unaff_r7[3],iVar16);
      uVar11 = unaff_r7[9];
      if (unaff_r6 == 4) {
        uVar9 = FUN_0c67e49c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        unaff_r7[0xc] = uVar9;
        if (uVar11 == 1) {
          iVar12 = 3;
code_r0x0c62b958:
          iVar10 = iVar10 + iVar12;
          iVar4 = iVar12 + 0x30;
          do {
            iVar5 = iVar4 - iVar12;
            puVar7 = (undefined1 *)(iVar10 - iVar12);
            bVar17 = iVar12 != 0;
            iVar12 = iVar12 + -1;
            *puVar7 = *(undefined1 *)((int)unaff_r7 + iVar5);
          } while (bVar17);
          unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
          break;
        }
        iVar12 = 3;
        iVar10 = iVar10 + 3;
      }
      else {
        *(undefined8 *)(unaff_r7 + 0xc) = uVar18;
        if (unaff_r6 != 8) {
          iVar12 = unaff_r6 - 1;
          if (uVar11 == 1) {
            if (unaff_r6 != 0) goto code_r0x0c62b958;
          }
          else if (unaff_r6 != 0) {
            iVar10 = iVar10 + iVar12;
            goto code_r0x0c62b88c;
          }
          goto code_r0x0c62b6b8;
        }
        if (uVar11 == 1) {
          iVar12 = 7;
          goto code_r0x0c62b958;
        }
        iVar12 = 7;
        iVar10 = iVar10 + 7;
      }
code_r0x0c62b88c:
      iVar10 = iVar10 - iVar12;
      iVar4 = iVar12 + 0x30;
      do {
        *(undefined1 *)(iVar10 + iVar12) = *(undefined1 *)((int)unaff_r7 + (iVar4 - iVar12));
        bVar17 = iVar12 != 0;
        iVar12 = iVar12 + -1;
      } while (bVar17);
      unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
      break;
    case 3:
      puVar15 = unaff_r7 + 7;
      uVar6 = FUN_0c60c2cc(unaff_r7[3],iVar16,puVar15);
      uVar11 = *puVar15;
      if (unaff_r6 < uVar11) {
        FUN_0c60b8d8(unaff_r7[3],iVar16,0x2cc06650);
        uVar11 = *puVar15;
      }
      FUN_0c60c4d8(unaff_r7 + 0x16,uVar6,uVar11);
      uVar11 = *puVar15;
      *puVar15 = uVar11 + 1;
      while (uVar11 < unaff_r6) {
        uVar11 = unaff_r7[0x18];
        if (uVar11 < unaff_r7[0x17]) {
          uVar9 = unaff_r7[0x16];
        }
        else {
          FUN_0c60c4b8(unaff_r7 + 0x16,1);
          uVar11 = unaff_r7[0x18];
          uVar9 = unaff_r7[0x16];
        }
        unaff_r7[0x18] = uVar11 + 1;
        *(undefined1 *)(uVar9 + uVar11) = 0;
        uVar11 = *puVar15;
        *puVar15 = uVar11 + 1;
      }
      break;
    case 4:
      puVar15 = unaff_r7 + 7;
      uVar11 = FUN_0c60c2cc(unaff_r7[3],iVar16,puVar15);
      unaff_r7[2] = uVar11;
      if ((int)unaff_r6 < 4) {
        uVar11 = *puVar15;
        if ((uint)(1 << ((unaff_r6 & 0x1f) << 3)) <= uVar11) {
          FUN_0c60b8d8(unaff_r7[3],iVar16,0x2cc06670);
          uVar11 = *puVar15;
        }
        *unaff_r7 = uVar11;
        unaff_r7[1] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        uVar11 = *unaff_r7;
        if (unaff_r7[1] == 0) {
          puVar7[unaff_r6 - 1] = (char)uVar11;
          if (1 < (int)unaff_r6) goto LAB_0c62b91c;
        }
        else {
          *puVar7 = (char)uVar11;
          if (1 < (int)unaff_r6) goto LAB_0c62b582;
        }
      }
      else {
        *unaff_r7 = *puVar15;
        unaff_r7[1] = unaff_r7[9];
        puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
        uVar11 = *unaff_r7;
        if (unaff_r7[1] == 0) {
          puVar7[unaff_r6 - 1] = (char)uVar11;
LAB_0c62b91c:
          puVar8 = puVar7 + (unaff_r6 - 1);
          do {
            puVar8 = puVar8 + -1;
            *puVar8 = (char)(uVar11 >> 8);
            uVar11 = uVar11 >> 8;
          } while (puVar8 != puVar7);
        }
        else {
          *puVar7 = (char)uVar11;
LAB_0c62b582:
          puVar8 = puVar7 + (unaff_r6 - 1);
          do {
            puVar7 = puVar7 + 1;
            *puVar7 = (char)(uVar11 >> 8);
            uVar11 = uVar11 >> 8;
          } while (puVar7 != puVar8);
        }
      }
      unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
      FUN_0c60c4d8(unaff_r7 + 0x16,unaff_r7[2],*puVar15);
      unaff_r10 = unaff_r10 + *puVar15;
      cVar2 = *(char *)unaff_r7[4];
      goto joined_r0x0c62b5bc;
    case 5:
      uVar14 = unaff_r7[3];
      puVar15 = unaff_r7 + 7;
      uVar6 = FUN_0c60c2cc(uVar14,iVar16,puVar15);
      uVar11 = func_0x0c4c85b0();
      uVar9 = *puVar15;
      if (uVar11 != uVar9) {
        FUN_0c60b8d8(uVar14,iVar16,0x2cc064a8);
        uVar9 = *puVar15;
      }
      FUN_0c60c4d8(unaff_r7 + 0x16,uVar6,uVar9);
      uVar11 = unaff_r7[0x18];
      if (unaff_r7[0x17] <= uVar11) {
        FUN_0c60c4b8(unaff_r7 + 0x16,1);
        uVar11 = unaff_r7[0x18];
      }
      unaff_r7[0x18] = uVar11 + 1;
      *(undefined1 *)(unaff_r7[0x16] + uVar11) = unaff_r5;
      unaff_r10 = unaff_r10 + *puVar15 + 1;
      unaff_r8 = iVar16;
    case 7:
    case 8:
      cVar2 = *(char *)unaff_r7[4];
      iVar16 = unaff_r8;
joined_r0x0c62b544:
      if (cVar2 != '\0') goto LAB_0c62b448;
LAB_0c62b518:
      FUN_0c60c550(unaff_r7 + 0x16);
      return 1;
    case 6:
      uVar11 = unaff_r7[0x18];
      if (unaff_r7[0x17] <= uVar11) {
        FUN_0c60c4b8(unaff_r7 + 0x16,1);
        uVar11 = unaff_r7[0x18];
      }
      unaff_r7[0x18] = uVar11 + 1;
      *(undefined1 *)(unaff_r7[0x16] + uVar11) = unaff_r5;
      cVar2 = *(char *)unaff_r7[4];
      iVar16 = unaff_r8;
      goto joined_r0x0c62b544;
    }
    cVar2 = *(char *)unaff_r7[4];
joined_r0x0c62b5bc:
    if (cVar2 == '\0') goto LAB_0c62b518;
LAB_0c62b448:
    param_1 = FUN_0c62ac84(unaff_r7 + 8,unaff_r10,unaff_r7 + 4,unaff_r7 + 5);
    iVar10 = *unaff_r4;
    unaff_r6 = unaff_r7[5];
    unaff_r11 = iVar10 + -1;
    param_3 = iVar10 + unaff_r6;
    in_NG = iVar10 < 0;
    in_ZR = iVar10 == 0;
    in_OV = '\0';
    unaff_r8 = iVar16;
  } while( true );
}


