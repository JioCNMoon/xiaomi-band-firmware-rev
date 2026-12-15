// FUN_0c1bf698 @ 0xc1bf698  (thumb)

undefined4 FUN_0c1bf698(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  char *pcStack_280;
  uint uStack_27c;
  int iStack_278;
  uint uStack_274;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined8 auStack_260 [5];
  int iStack_238;
  uint uStack_234;
  uint uStack_230;
  
  pcVar5 = (char *)FUN_0c1a0230(param_1,1,0);
  iStack_26c = 1;
  uStack_268 = 1;
  pcStack_280 = pcVar5;
  uStack_270 = param_1;
  FUN_0c19e0bc(param_1);
  FUN_0c1a085c(param_1,&iStack_238);
  if (*pcVar5 != '\0') {
    iVar16 = 0;
    iVar14 = 1;
LAB_0c1bf6dc:
    do {
      uVar6 = FUN_0c1bef18(&uStack_270,iVar16,&pcStack_280,&uStack_27c,&iStack_278);
      uVar7 = uStack_27c;
      iVar17 = iStack_278 + -1;
      iVar16 = iVar16 + iStack_278 + uStack_27c;
      bVar18 = 0 < iStack_278;
      iStack_278 = iVar17;
      if (bVar18) {
        do {
          if (uStack_234 <= uStack_230) {
            iStack_278 = iVar17;
            FUN_0c1a041c(&iStack_238,1);
          }
          uVar11 = uStack_230 + 1;
          iVar17 = iVar17 + -1;
          *(undefined1 *)(iStack_238 + uStack_230) = 0;
          iStack_278 = iVar17;
          uStack_230 = uVar11;
        } while (iVar17 != -1);
      }
      iVar17 = iVar14 + 1;
      switch(uVar6) {
      case 0:
        uVar20 = FUN_0c1a034c(param_1,iVar17);
        iVar14 = iStack_26c;
        iVar10 = (int)(uVar20 >> 0x20);
        uVar11 = (uint)uVar20;
        uVar2 = (undefined1)uVar20;
        if ((int)uVar7 < 8) {
          uVar13 = 1 << (uVar7 * 8 - 1 & 0xff);
          uVar12 = 1U >> (uVar7 * -8 + 0x21 & 0xff) | 1 << (uVar7 * 8 - 0x21 & 0xff);
          iVar14 = -uVar12 - (uint)(uVar13 != 0);
          if (((int)((iVar10 - iVar14) - (uint)(uVar11 < -uVar13)) < 0 !=
               (SBORROW4(iVar10,iVar14) != SBORROW4(iVar10 - iVar14,(uint)(uVar11 < -uVar13)))) ||
             ((int)((iVar10 - uVar12) - (uint)(uVar11 < uVar13)) < 0 ==
              (SBORROW4(iVar10,uVar12) != SBORROW4(iVar10 - uVar12,(uint)(uVar11 < uVar13))))) {
            FUN_0c19fc20(param_1,iVar17,0x2cbbd964);
          }
          iVar14 = iStack_26c;
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
            if (1 < (int)uVar7) goto LAB_0c1bf996;
          }
          else {
            *puVar8 = uVar2;
            if (1 < (int)uVar7) goto LAB_0c1bfa3a;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
LAB_0c1bf996:
            puVar9 = puVar8 + (uVar7 - 1);
            uVar3 = uVar20;
            do {
              puVar9 = puVar9 + -1;
              *puVar9 = (char)(uVar3 >> 8);
              uVar3 = uVar3 >> 8;
            } while (puVar8 != puVar9);
            iVar14 = 0;
          }
          else {
            *puVar8 = uVar2;
LAB_0c1bfa3a:
            puVar9 = puVar8;
            uVar3 = uVar20;
            do {
              puVar9 = puVar9 + 1;
              *puVar9 = (char)(uVar3 >> 8);
              uVar3 = uVar3 >> 8;
            } while (puVar9 != puVar8 + (uVar7 - 1));
          }
          if (((longlong)uVar20 < 0) && (8 < (int)uVar7)) {
            if (iVar14 == 0) {
              func_0x0c596e18(puVar8,0xff,uVar7 - 8);
            }
            else {
              func_0x0c596e18(puVar8 + 8,0xff,uVar7 - 8);
            }
          }
        }
        uStack_230 = uStack_230 + uVar7;
        iVar14 = iVar17;
        if (*pcStack_280 == '\0') goto LAB_0c1bf7ae;
        goto LAB_0c1bf6dc;
      case 1:
        uVar20 = FUN_0c1a034c(param_1,iVar17);
        iVar14 = iStack_26c;
        uVar11 = (uint)(uVar20 >> 0x20);
        uVar2 = (undefined1)uVar20;
        if ((int)uVar7 < 8) {
          uVar13 = 1 << (uVar7 * 8 - 0x20 & 0xff) | 1U >> (uVar7 * -8 + 0x20 & 0xff);
          if (uVar13 < uVar11 ||
              uVar11 - uVar13 < (uint)((uint)(1 << (uVar7 * 8 & 0xff)) <= (uint)uVar20)) {
            FUN_0c19fc20(param_1,iVar17,0x2cbbeafc);
          }
          iVar14 = iStack_26c;
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
            if (1 < (int)uVar7) goto LAB_0c1bf938;
          }
          else {
            *puVar8 = uVar2;
            if (1 < (int)uVar7) goto LAB_0c1bfb78;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 != 0) {
            *puVar8 = uVar2;
LAB_0c1bfb78:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar8 = puVar8 + 1;
              *puVar8 = (char)(uVar20 >> 8);
              uVar20 = uVar20 >> 8;
            } while (puVar9 != puVar8);
            uStack_230 = uStack_230 + uVar7;
            break;
          }
          puVar8[uVar7 - 1] = uVar2;
LAB_0c1bf938:
          puVar9 = puVar8 + (uVar7 - 1);
          do {
            puVar9 = puVar9 + -1;
            *puVar9 = (char)(uVar20 >> 8);
            uVar20 = uVar20 >> 8;
          } while (puVar8 != puVar9);
        }
LAB_0c1bf950:
        uStack_230 = uStack_230 + uVar7;
        break;
      case 2:
        iVar10 = FUN_0c1a041c(&iStack_238,uVar7);
        uVar19 = FUN_0c1a02a8(param_1,iVar17);
        iVar14 = iStack_26c;
        if (uVar7 == 4) {
          uVar6 = FUN_0ca9d9fc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          auStack_260[0] = CONCAT44(auStack_260[0]._4_4_,uVar6);
          if (iVar14 == 1) {
            iVar14 = 3;
LAB_0c1bfbf0:
            iVar15 = iVar14;
            do {
              iVar4 = iVar14 - iVar15;
              puVar8 = (undefined1 *)((iVar10 + iVar14) - iVar15);
              bVar18 = iVar15 != 0;
              iVar15 = iVar15 + -1;
              *puVar8 = *(undefined1 *)((int)auStack_260 + iVar4);
            } while (bVar18);
            uStack_230 = uStack_230 + uVar7;
            break;
          }
          iVar14 = 3;
          iVar10 = iVar10 + 3;
        }
        else {
          auStack_260[0] = uVar19;
          if (uVar7 != 8) {
            iVar14 = uVar7 - 1;
            if (iStack_26c == 1) {
              if (uVar7 != 0) goto LAB_0c1bfbf0;
            }
            else if (uVar7 != 0) {
              iVar10 = iVar10 + iVar14;
              goto LAB_0c1bfb24;
            }
            goto LAB_0c1bf950;
          }
          if (iStack_26c == 1) {
            iVar14 = 7;
            goto LAB_0c1bfbf0;
          }
          iVar14 = 7;
          iVar10 = iVar10 + 7;
        }
LAB_0c1bfb24:
        iVar15 = iVar14;
        do {
          *(undefined1 *)((iVar10 - iVar14) + iVar15) =
               *(undefined1 *)((int)auStack_260 + (iVar14 - iVar15));
          bVar18 = iVar15 != 0;
          iVar15 = iVar15 + -1;
        } while (bVar18);
        uStack_230 = uStack_230 + uVar7;
        break;
      case 3:
        uVar6 = FUN_0c1a0230(param_1,iVar17,&uStack_274);
        if (uVar7 < uStack_274) {
          FUN_0c19fc20(param_1,iVar17,0x2cbbeb10);
        }
        FUN_0c1a0440(&iStack_238,uVar6,uStack_274);
        while (bVar18 = uStack_274 < uVar7, uStack_274 = uStack_274 + 1, bVar18) {
          if (uStack_234 <= uStack_230) {
            FUN_0c1a041c(&iStack_238,1);
          }
          *(undefined1 *)(iStack_238 + uStack_230) = 0;
          uStack_230 = uStack_230 + 1;
        }
        break;
      case 4:
        uVar6 = FUN_0c1a0230(param_1,iVar17,&uStack_274);
        iVar14 = iStack_26c;
        uVar11 = uStack_274;
        if ((int)uVar7 < 4) {
          if ((uint)(1 << ((uVar7 & 0x1f) << 3)) <= uStack_274) {
            FUN_0c19fc20(param_1,iVar17,0x2cbbeb30);
          }
          iVar14 = iStack_26c;
          uVar11 = uStack_274;
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = (char)uVar11;
            if (1 < (int)uVar7) goto LAB_0c1bfbb4;
          }
          else {
            *puVar8 = (char)uVar11;
            if (1 < (int)uVar7) goto LAB_0c1bf81a;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c1a041c(&iStack_238,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = (char)uVar11;
LAB_0c1bfbb4:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar9 = puVar9 + -1;
              *puVar9 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar9 != puVar8);
          }
          else {
            *puVar8 = (char)uVar11;
LAB_0c1bf81a:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar8 = puVar8 + 1;
              *puVar8 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar8 != puVar9);
          }
        }
        uStack_230 = uStack_230 + uVar7;
        FUN_0c1a0440(&iStack_238,uVar6,uStack_274);
        iVar16 = iVar16 + uStack_274;
        cVar1 = *pcStack_280;
        goto joined_r0x0c1bf7da;
      case 5:
        uVar6 = FUN_0c1a0230(param_1,iVar17,&uStack_274);
        uVar7 = func_0x0c5975d8();
        if (uStack_274 != uVar7) {
          FUN_0c19fc20(param_1,iVar17,0x2cbbe968);
          uVar7 = uStack_274;
        }
        FUN_0c1a0440(&iStack_238,uVar6,uVar7);
        if (uStack_234 <= uStack_230) {
          FUN_0c1a041c(&iStack_238,1);
        }
        *(undefined1 *)(iStack_238 + uStack_230) = 0;
        iVar16 = iVar16 + uStack_274 + 1;
        iVar14 = iVar17;
        uStack_230 = uStack_230 + 1;
      case 7:
      case 8:
        cVar1 = *pcStack_280;
        iVar17 = iVar14;
        goto joined_r0x0c1bf7da;
      case 6:
        if (uStack_234 <= uStack_230) {
          FUN_0c1a041c(&iStack_238,1);
        }
        *(undefined1 *)(iStack_238 + uStack_230) = 0;
        cVar1 = *pcStack_280;
        uStack_230 = uStack_230 + 1;
        iVar17 = iVar14;
        goto joined_r0x0c1bf7da;
      }
      cVar1 = *pcStack_280;
joined_r0x0c1bf7da:
      iVar14 = iVar17;
    } while (cVar1 != '\0');
  }
LAB_0c1bf7ae:
  FUN_0c1a04b8(&iStack_238);
  return 1;
}


