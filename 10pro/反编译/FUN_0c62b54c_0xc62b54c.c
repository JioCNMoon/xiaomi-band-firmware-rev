// FUN_0c62b54c @ 0xc62b54c  (thumb)

undefined4 FUN_0c62b54c(void)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *unaff_r4;
  undefined1 unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar13;
  uint *puVar14;
  uint *unaff_r9;
  int unaff_r10;
  int iVar15;
  int unaff_r11;
  bool bVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  
code_r0x0c62b54c:
  uVar6 = FUN_0c60c2cc(unaff_r7[3],unaff_r11,unaff_r9);
  unaff_r7[2] = uVar6;
  if ((int)unaff_r6 < 4) {
    uVar6 = *unaff_r9;
    if ((uint)(1 << ((unaff_r6 & 0x1f) << 3)) <= uVar6) {
      FUN_0c60b8d8(unaff_r7[3],unaff_r11,0x2cc06670);
      uVar6 = *unaff_r9;
    }
    *unaff_r7 = uVar6;
    unaff_r7[1] = unaff_r7[9];
    puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
    uVar6 = *unaff_r7;
    if (unaff_r7[1] == 0) {
      puVar7[unaff_r6 - 1] = (char)uVar6;
      if ((int)unaff_r6 < 2) goto LAB_0c62b59a;
      goto LAB_0c62b91c;
    }
    *puVar7 = (char)uVar6;
    if ((int)unaff_r6 < 2) goto LAB_0c62b59a;
  }
  else {
    *unaff_r7 = *unaff_r9;
    unaff_r7[1] = unaff_r7[9];
    puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
    uVar6 = *unaff_r7;
    if (unaff_r7[1] == 0) {
      puVar7[unaff_r6 - 1] = (char)uVar6;
LAB_0c62b91c:
      puVar8 = puVar7 + (unaff_r6 - 1);
      do {
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar6 >> 8);
        uVar6 = uVar6 >> 8;
      } while (puVar8 != puVar7);
      goto LAB_0c62b59a;
    }
    *puVar7 = (char)uVar6;
  }
  puVar8 = puVar7 + (unaff_r6 - 1);
  do {
    puVar7 = puVar7 + 1;
    *puVar7 = (char)(uVar6 >> 8);
    uVar6 = uVar6 >> 8;
  } while (puVar7 != puVar8);
LAB_0c62b59a:
  uVar6 = *unaff_r9;
  unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
  FUN_0c60c4d8(unaff_r7 + 0x16,unaff_r7[2],uVar6);
  unaff_r10 = unaff_r10 + *unaff_r9;
  cVar2 = *(char *)unaff_r7[4];
  iVar9 = unaff_r11;
joined_r0x0c62b5bc:
  if (cVar2 == '\0') {
    FUN_0c60c550(unaff_r7 + 0x16);
    return 1;
  }
  uVar5 = FUN_0c62ac84(unaff_r7 + 8,unaff_r10,unaff_r7 + 4,unaff_r7 + 5);
  iVar11 = *unaff_r4;
  unaff_r6 = unaff_r7[5];
  iVar15 = iVar11 + -1;
  unaff_r10 = unaff_r10 + iVar11 + unaff_r6;
  *unaff_r4 = iVar15;
  if (0 < iVar11) {
    do {
      uVar6 = unaff_r7[0x18];
      if (uVar6 < unaff_r7[0x17]) {
        uVar10 = unaff_r7[0x16];
      }
      else {
        FUN_0c60c4b8(unaff_r7 + 0x16,1);
        uVar6 = unaff_r7[0x18];
        uVar10 = unaff_r7[0x16];
      }
      iVar15 = iVar15 + -1;
      unaff_r7[0x18] = uVar6 + 1;
      *unaff_r4 = iVar15;
      *(undefined1 *)(uVar10 + uVar6) = unaff_r5;
    } while (iVar15 != -1);
  }
  unaff_r11 = iVar9 + 1;
  switch(uVar5) {
  case 0:
    uVar17 = FUN_0c60c3e8(unaff_r7[3],unaff_r11);
    uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
    uVar6 = (uint)uVar17;
    uVar3 = (undefined1)uVar17;
    if ((int)unaff_r6 < 8) {
      uVar13 = 1 << (unaff_r6 * 8 - 1 & 0xff);
      uVar12 = 1U >> (unaff_r6 * -8 + 0x21 & 0xff) | 1 << (unaff_r6 * 8 - 0x21 & 0xff);
      iVar9 = -uVar12 - (uint)(uVar13 != 0);
      if (((int)((uVar10 - iVar9) - (uint)(uVar6 < -uVar13)) < 0 !=
           (SBORROW4(uVar10,iVar9) != SBORROW4(uVar10 - iVar9,(uint)(uVar6 < -uVar13)))) ||
         ((int)((uVar10 - uVar12) - (uint)(uVar6 < uVar13)) < 0 ==
          (SBORROW4(uVar10,uVar12) != SBORROW4(uVar10 - uVar12,(uint)(uVar6 < uVar13))))) {
        unaff_r7[2] = uVar10;
        FUN_0c60b8d8(unaff_r7[3],unaff_r11,0x2cc05580);
        uVar10 = unaff_r7[2];
      }
      unaff_r7[1] = uVar10;
      unaff_r7[2] = unaff_r7[9];
      puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
      uVar12 = unaff_r7[1];
      uVar13 = unaff_r7[2];
      if (uVar13 == 0) {
        puVar7[unaff_r6 - 1] = uVar3;
        if (1 < (int)unaff_r6) goto LAB_0c62b6fe;
      }
      else {
        *puVar7 = uVar3;
        if (1 < (int)unaff_r6) goto LAB_0c62b7a2;
      }
LAB_0c62b732:
      unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
    }
    else {
      unaff_r7[1] = uVar10;
      unaff_r7[2] = unaff_r7[9];
      puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
      uVar12 = unaff_r7[1];
      uVar13 = unaff_r7[2];
      if (uVar13 == 0) {
        puVar7[unaff_r6 - 1] = uVar3;
LAB_0c62b6fe:
        puVar8 = puVar7 + (unaff_r6 - 1);
        do {
          uVar13 = uVar10 << 0x18;
          puVar8 = puVar8 + -1;
          *puVar8 = (char)(uVar6 >> 8);
          uVar10 = uVar10 >> 8;
          uVar6 = uVar6 >> 8 | uVar13;
        } while (puVar7 != puVar8);
        uVar13 = 0;
      }
      else {
        *puVar7 = uVar3;
LAB_0c62b7a2:
        puVar8 = puVar7;
        do {
          uVar1 = uVar10 << 0x18;
          puVar8 = puVar8 + 1;
          *puVar8 = (char)(uVar6 >> 8);
          uVar10 = uVar10 >> 8;
          uVar6 = uVar6 >> 8 | uVar1;
        } while (puVar8 != puVar7 + (unaff_r6 - 1));
      }
      if ((-1 < (int)uVar12) || ((int)unaff_r6 < 9)) goto LAB_0c62b732;
      if (uVar13 != 0) {
        func_0x0c4c8980(puVar7 + 8,0xff,unaff_r6 - 8);
        goto LAB_0c62b732;
      }
      func_0x0c4c8980(puVar7,0xff,unaff_r6 - 8);
      unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
    }
    cVar2 = *(char *)unaff_r7[4];
    iVar9 = unaff_r11;
    goto joined_r0x0c62b5bc;
  case 1:
    uVar18 = FUN_0c60c3e8(unaff_r7[3],unaff_r11);
    uVar10 = (uint)(uVar18 >> 0x20);
    uVar6 = (uint)uVar18;
    if ((int)unaff_r6 < 8) {
      uVar13 = 1 << (unaff_r6 * 8 - 0x20 & 0xff) | 1U >> (unaff_r6 * -8 + 0x20 & 0xff);
      if (uVar13 < uVar10 || uVar10 - uVar13 < (uint)((uint)(1 << (unaff_r6 * 8 & 0xff)) <= uVar6))
      {
        unaff_r7[2] = uVar6;
        FUN_0c60b8d8(unaff_r7[3],unaff_r11,0x2cc0663c);
        uVar6 = unaff_r7[2];
      }
      unaff_r7[1] = uVar6;
      unaff_r7[2] = unaff_r7[9];
      puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
      if (unaff_r7[2] == 0) {
        puVar7[unaff_r6 - 1] = (char)unaff_r7[1];
        if (1 < (int)unaff_r6) goto LAB_0c62b6a0;
      }
      else {
        *puVar7 = (char)unaff_r7[1];
        if (1 < (int)unaff_r6) goto LAB_0c62b8e0;
      }
    }
    else {
      unaff_r7[2] = unaff_r7[9];
      puVar7 = (undefined1 *)FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
      if (unaff_r7[2] != 0) {
        *puVar7 = (char)uVar18;
LAB_0c62b8e0:
        puVar8 = puVar7 + (unaff_r6 - 1);
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = (char)(uVar18 >> 8);
          uVar18 = uVar18 >> 8;
        } while (puVar8 != puVar7);
        unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
        break;
      }
      puVar7[unaff_r6 - 1] = (char)uVar18;
LAB_0c62b6a0:
      puVar8 = puVar7 + (unaff_r6 - 1);
      do {
        puVar8 = puVar8 + -1;
        *puVar8 = (char)(uVar18 >> 8);
        uVar18 = uVar18 >> 8;
      } while (puVar7 != puVar8);
    }
LAB_0c62b6b8:
    unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
    break;
  case 2:
    iVar9 = FUN_0c60c4b8(unaff_r7 + 0x16,unaff_r6);
    uVar17 = FUN_0c60c344(unaff_r7[3],unaff_r11);
    uVar6 = unaff_r7[9];
    if (unaff_r6 == 4) {
      uVar10 = FUN_0c67e49c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      unaff_r7[0xc] = uVar10;
      if (uVar6 == 1) {
        iVar11 = 3;
LAB_0c62b958:
        iVar9 = iVar9 + iVar11;
        iVar15 = iVar11 + 0x30;
        do {
          iVar4 = iVar15 - iVar11;
          puVar7 = (undefined1 *)(iVar9 - iVar11);
          bVar16 = iVar11 != 0;
          iVar11 = iVar11 + -1;
          *puVar7 = *(undefined1 *)((int)unaff_r7 + iVar4);
        } while (bVar16);
        unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
        break;
      }
      iVar11 = 3;
      iVar9 = iVar9 + 3;
    }
    else {
      *(undefined8 *)(unaff_r7 + 0xc) = uVar17;
      if (unaff_r6 != 8) {
        iVar11 = unaff_r6 - 1;
        if (uVar6 == 1) {
          if (unaff_r6 != 0) goto LAB_0c62b958;
        }
        else if (unaff_r6 != 0) {
          iVar9 = iVar9 + iVar11;
          goto LAB_0c62b88c;
        }
        goto LAB_0c62b6b8;
      }
      if (uVar6 == 1) {
        iVar11 = 7;
        goto LAB_0c62b958;
      }
      iVar11 = 7;
      iVar9 = iVar9 + 7;
    }
LAB_0c62b88c:
    iVar9 = iVar9 - iVar11;
    iVar15 = iVar11 + 0x30;
    do {
      *(undefined1 *)(iVar9 + iVar11) = *(undefined1 *)((int)unaff_r7 + (iVar15 - iVar11));
      bVar16 = iVar11 != 0;
      iVar11 = iVar11 + -1;
    } while (bVar16);
    unaff_r7[0x18] = unaff_r7[0x18] + unaff_r6;
    break;
  case 3:
    puVar14 = unaff_r7 + 7;
    uVar5 = FUN_0c60c2cc(unaff_r7[3],unaff_r11,puVar14);
    uVar6 = *puVar14;
    if (unaff_r6 < uVar6) {
      FUN_0c60b8d8(unaff_r7[3],unaff_r11,0x2cc06650);
      uVar6 = *puVar14;
    }
    FUN_0c60c4d8(unaff_r7 + 0x16,uVar5,uVar6);
    uVar6 = *puVar14;
    *puVar14 = uVar6 + 1;
    while (uVar6 < unaff_r6) {
      uVar6 = unaff_r7[0x18];
      if (uVar6 < unaff_r7[0x17]) {
        uVar10 = unaff_r7[0x16];
      }
      else {
        FUN_0c60c4b8(unaff_r7 + 0x16,1);
        uVar6 = unaff_r7[0x18];
        uVar10 = unaff_r7[0x16];
      }
      unaff_r7[0x18] = uVar6 + 1;
      *(undefined1 *)(uVar10 + uVar6) = 0;
      uVar6 = *puVar14;
      *puVar14 = uVar6 + 1;
    }
    break;
  case 4:
    goto code_r0x0c62b548;
  case 5:
    uVar13 = unaff_r7[3];
    puVar14 = unaff_r7 + 7;
    uVar5 = FUN_0c60c2cc(uVar13,unaff_r11,puVar14);
    uVar6 = func_0x0c4c85b0();
    uVar10 = *puVar14;
    if (uVar6 != uVar10) {
      FUN_0c60b8d8(uVar13,unaff_r11,0x2cc064a8);
      uVar10 = *puVar14;
    }
    FUN_0c60c4d8(unaff_r7 + 0x16,uVar5,uVar10);
    uVar6 = unaff_r7[0x18];
    if (unaff_r7[0x17] <= uVar6) {
      FUN_0c60c4b8(unaff_r7 + 0x16,1);
      uVar6 = unaff_r7[0x18];
    }
    unaff_r7[0x18] = uVar6 + 1;
    *(undefined1 *)(unaff_r7[0x16] + uVar6) = unaff_r5;
    unaff_r10 = unaff_r10 + *puVar14 + 1;
    iVar9 = unaff_r11;
  case 7:
  case 8:
    cVar2 = *(char *)unaff_r7[4];
    goto joined_r0x0c62b5bc;
  case 6:
    goto code_r0x0c62b52c;
  }
  cVar2 = *(char *)unaff_r7[4];
  iVar9 = unaff_r11;
  goto joined_r0x0c62b5bc;
code_r0x0c62b52c:
  uVar6 = unaff_r7[0x18];
  if (unaff_r7[0x17] <= uVar6) {
    FUN_0c60c4b8(unaff_r7 + 0x16,1);
    uVar6 = unaff_r7[0x18];
  }
  unaff_r7[0x18] = uVar6 + 1;
  *(undefined1 *)(unaff_r7[0x16] + uVar6) = unaff_r5;
  cVar2 = *(char *)unaff_r7[4];
  goto joined_r0x0c62b5bc;
code_r0x0c62b548:
  unaff_r9 = unaff_r7 + 7;
  goto code_r0x0c62b54c;
}


