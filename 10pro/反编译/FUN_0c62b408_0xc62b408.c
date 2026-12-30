// FUN_0c62b408 @ 0xc62b408  (thumb)

undefined4 FUN_0c62b408(undefined4 param_1)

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
  char *pcStack_25c;
  uint uStack_258;
  int iStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  int iStack_248;
  undefined4 uStack_244;
  undefined8 auStack_23c [5];
  int iStack_214;
  uint uStack_210;
  uint uStack_20c;
  
  pcVar5 = (char *)FUN_0c60c2cc(param_1,1,0);
  iStack_248 = 1;
  uStack_244 = 1;
  pcStack_25c = pcVar5;
  uStack_24c = param_1;
  FUN_0c609d88(param_1);
  FUN_0c60c614(param_1,&iStack_214);
  if (*pcVar5 != '\0') {
    iVar16 = 0;
    iVar14 = 1;
LAB_0c62b448:
    do {
      uVar6 = FUN_0c62ac84(&uStack_24c,iVar16,&pcStack_25c,&uStack_258,&iStack_254);
      uVar7 = uStack_258;
      iVar17 = iStack_254 + -1;
      iVar16 = iVar16 + iStack_254 + uStack_258;
      bVar18 = 0 < iStack_254;
      iStack_254 = iVar17;
      if (bVar18) {
        do {
          if (uStack_210 <= uStack_20c) {
            iStack_254 = iVar17;
            FUN_0c60c4b8(&iStack_214,1);
          }
          uVar11 = uStack_20c + 1;
          iVar17 = iVar17 + -1;
          *(undefined1 *)(iStack_214 + uStack_20c) = 0;
          iStack_254 = iVar17;
          uStack_20c = uVar11;
        } while (iVar17 != -1);
      }
      iVar17 = iVar14 + 1;
      switch(uVar6) {
      case 0:
        uVar20 = FUN_0c60c3e8(param_1,iVar17);
        iVar14 = iStack_248;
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
            FUN_0c60b8d8(param_1,iVar17,0x2cc05580);
          }
          iVar14 = iStack_248;
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
            if (1 < (int)uVar7) goto code_r0x0c62b6fe;
          }
          else {
            *puVar8 = uVar2;
            if (1 < (int)uVar7) goto code_r0x0c62b7a2;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
code_r0x0c62b6fe:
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
code_r0x0c62b7a2:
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
              func_0x0c4c8980(puVar8,0xff,uVar7 - 8);
            }
            else {
              func_0x0c4c8980(puVar8 + 8,0xff,uVar7 - 8);
            }
          }
        }
        uStack_20c = uStack_20c + uVar7;
        iVar14 = iVar17;
        if (*pcStack_25c == '\0') goto LAB_0c62b518;
        goto LAB_0c62b448;
      case 1:
        uVar20 = FUN_0c60c3e8(param_1,iVar17);
        iVar14 = iStack_248;
        uVar11 = (uint)(uVar20 >> 0x20);
        uVar2 = (undefined1)uVar20;
        if ((int)uVar7 < 8) {
          uVar13 = 1 << (uVar7 * 8 - 0x20 & 0xff) | 1U >> (uVar7 * -8 + 0x20 & 0xff);
          if (uVar13 < uVar11 ||
              uVar11 - uVar13 < (uint)((uint)(1 << (uVar7 * 8 & 0xff)) <= (uint)uVar20)) {
            FUN_0c60b8d8(param_1,iVar17,0x2cc0663c);
          }
          iVar14 = iStack_248;
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = uVar2;
            if (1 < (int)uVar7) goto code_r0x0c62b6a0;
          }
          else {
            *puVar8 = uVar2;
            if (1 < (int)uVar7) goto code_r0x0c62b8e0;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 != 0) {
            *puVar8 = uVar2;
code_r0x0c62b8e0:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar8 = puVar8 + 1;
              *puVar8 = (char)(uVar20 >> 8);
              uVar20 = uVar20 >> 8;
            } while (puVar9 != puVar8);
            uStack_20c = uStack_20c + uVar7;
            break;
          }
          puVar8[uVar7 - 1] = uVar2;
code_r0x0c62b6a0:
          puVar9 = puVar8 + (uVar7 - 1);
          do {
            puVar9 = puVar9 + -1;
            *puVar9 = (char)(uVar20 >> 8);
            uVar20 = uVar20 >> 8;
          } while (puVar8 != puVar9);
        }
code_r0x0c62b6b8:
        uStack_20c = uStack_20c + uVar7;
        break;
      case 2:
        iVar10 = FUN_0c60c4b8(&iStack_214,uVar7);
        uVar19 = FUN_0c60c344(param_1,iVar17);
        iVar14 = iStack_248;
        if (uVar7 == 4) {
          uVar6 = FUN_0c67e49c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          auStack_23c[0] = CONCAT44(auStack_23c[0]._4_4_,uVar6);
          if (iVar14 == 1) {
            iVar14 = 3;
code_r0x0c62b958:
            iVar15 = iVar14;
            do {
              iVar4 = iVar14 - iVar15;
              puVar8 = (undefined1 *)((iVar10 + iVar14) - iVar15);
              bVar18 = iVar15 != 0;
              iVar15 = iVar15 + -1;
              *puVar8 = *(undefined1 *)((int)auStack_23c + iVar4);
            } while (bVar18);
            uStack_20c = uStack_20c + uVar7;
            break;
          }
          iVar14 = 3;
          iVar10 = iVar10 + 3;
        }
        else {
          auStack_23c[0] = uVar19;
          if (uVar7 != 8) {
            iVar14 = uVar7 - 1;
            if (iStack_248 == 1) {
              if (uVar7 != 0) goto code_r0x0c62b958;
            }
            else if (uVar7 != 0) {
              iVar10 = iVar10 + iVar14;
              goto code_r0x0c62b88c;
            }
            goto code_r0x0c62b6b8;
          }
          if (iStack_248 == 1) {
            iVar14 = 7;
            goto code_r0x0c62b958;
          }
          iVar14 = 7;
          iVar10 = iVar10 + 7;
        }
code_r0x0c62b88c:
        iVar15 = iVar14;
        do {
          *(undefined1 *)((iVar10 - iVar14) + iVar15) =
               *(undefined1 *)((int)auStack_23c + (iVar14 - iVar15));
          bVar18 = iVar15 != 0;
          iVar15 = iVar15 + -1;
        } while (bVar18);
        uStack_20c = uStack_20c + uVar7;
        break;
      case 3:
        uVar6 = FUN_0c60c2cc(param_1,iVar17,&uStack_250);
        if (uVar7 < uStack_250) {
          FUN_0c60b8d8(param_1,iVar17,0x2cc06650);
        }
        FUN_0c60c4d8(&iStack_214,uVar6,uStack_250);
        while (bVar18 = uStack_250 < uVar7, uStack_250 = uStack_250 + 1, bVar18) {
          if (uStack_210 <= uStack_20c) {
            FUN_0c60c4b8(&iStack_214,1);
          }
          *(undefined1 *)(iStack_214 + uStack_20c) = 0;
          uStack_20c = uStack_20c + 1;
        }
        break;
      case 4:
        uVar6 = FUN_0c60c2cc(param_1,iVar17,&uStack_250);
        iVar14 = iStack_248;
        uVar11 = uStack_250;
        if ((int)uVar7 < 4) {
          if ((uint)(1 << ((uVar7 & 0x1f) << 3)) <= uStack_250) {
            FUN_0c60b8d8(param_1,iVar17,0x2cc06670);
          }
          iVar14 = iStack_248;
          uVar11 = uStack_250;
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = (char)uVar11;
            if (1 < (int)uVar7) goto code_r0x0c62b91c;
          }
          else {
            *puVar8 = (char)uVar11;
            if (1 < (int)uVar7) goto code_r0x0c62b582;
          }
        }
        else {
          puVar8 = (undefined1 *)FUN_0c60c4b8(&iStack_214,uVar7);
          if (iVar14 == 0) {
            puVar8[uVar7 - 1] = (char)uVar11;
code_r0x0c62b91c:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar9 = puVar9 + -1;
              *puVar9 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar9 != puVar8);
          }
          else {
            *puVar8 = (char)uVar11;
code_r0x0c62b582:
            puVar9 = puVar8 + (uVar7 - 1);
            do {
              puVar8 = puVar8 + 1;
              *puVar8 = (char)(uVar11 >> 8);
              uVar11 = uVar11 >> 8;
            } while (puVar8 != puVar9);
          }
        }
        uStack_20c = uStack_20c + uVar7;
        FUN_0c60c4d8(&iStack_214,uVar6,uStack_250);
        iVar16 = iVar16 + uStack_250;
        cVar1 = *pcStack_25c;
        goto joined_r0x0c62b544;
      case 5:
        uVar6 = FUN_0c60c2cc(param_1,iVar17,&uStack_250);
        uVar7 = func_0x0c4c85b0();
        if (uVar7 != uStack_250) {
          FUN_0c60b8d8(param_1,iVar17,0x2cc064a8);
        }
        FUN_0c60c4d8(&iStack_214,uVar6,uStack_250);
        if (uStack_210 <= uStack_20c) {
          FUN_0c60c4b8(&iStack_214,1);
        }
        *(undefined1 *)(iStack_214 + uStack_20c) = 0;
        iVar16 = iVar16 + uStack_250 + 1;
        iVar14 = iVar17;
        uStack_20c = uStack_20c + 1;
      case 7:
      case 8:
        cVar1 = *pcStack_25c;
        iVar17 = iVar14;
        goto joined_r0x0c62b544;
      case 6:
        if (uStack_210 <= uStack_20c) {
          FUN_0c60c4b8(&iStack_214,1);
        }
        *(undefined1 *)(iStack_214 + uStack_20c) = 0;
        cVar1 = *pcStack_25c;
        uStack_20c = uStack_20c + 1;
        iVar17 = iVar14;
        goto joined_r0x0c62b544;
      }
      cVar1 = *pcStack_25c;
joined_r0x0c62b544:
      iVar14 = iVar17;
    } while (cVar1 != '\0');
  }
LAB_0c62b518:
  FUN_0c60c550(&iStack_214);
  return 1;
}


