//  @ 0xc15498c  (thumb)

void FUN_0c15498c(int param_1)

{
  undefined1 *puVar1;
  undefined1 extraout_r1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *unaff_r4;
  undefined1 *puVar8;
  int unaff_r5;
  undefined1 *puVar9;
  uint unaff_r6;
  int iVar10;
  uint uVar11;
  int unaff_r7;
  int unaff_r10;
  uint uVar12;
  char *pcVar13;
  int unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  
  if ((param_1 != 0) &&
     (uVar6 = unaff_r11 + (uint)(unaff_r5 != 0) + 0x1fffff,
     uVar6 < 0x3fffff || 0x3fffff - uVar6 < (uint)(unaff_r5 != 0))) {
    if (unaff_r11 < 0) {
      bVar14 = unaff_r5 != 0;
      unaff_r5 = -unaff_r5;
      unaff_r10 = -unaff_r11 - (uint)bVar14;
      *(undefined4 *)(unaff_r7 + 0x1c8) = 1;
    }
    uVar15 = CONCAT44(unaff_r10,unaff_r5);
    *(undefined1 *)(unaff_r7 + 0x15d) = 0;
    iVar5 = unaff_r7 + 0x15d;
    do {
      iVar10 = iVar5;
      uVar12 = (uint)((ulonglong)uVar15 >> 0x20);
      uVar11 = (uint)uVar15;
      iVar4 = *(int *)(unaff_r7 + 0x1c0);
      uVar15 = func_0x0c486a24(uVar11,uVar12,iVar4,0);
      uVar6 = *(uint *)(unaff_r7 + 0x1c0);
      iVar5 = iVar4;
      if (iVar4 < 10) {
        iVar5 = iVar4 + 0x30;
      }
      cVar3 = (char)iVar5;
      if (9 < iVar4) {
        cVar3 = cVar3 + 'W';
      }
      *(char *)(iVar10 + -1) = cVar3;
      iVar5 = iVar10 + -1;
    } while (uVar12 != 0 || uVar12 < (uVar6 <= uVar11));
    if (*(int *)(unaff_r7 + 0x1c8) != 0) {
      *(undefined1 *)(iVar10 + -2) = 0x2d;
    }
    func_0x0c0669b4();
    return;
  }
  if ((*(uint *)(unaff_r7 + 0x1c8) & 3) == 1) {
    *(uint *)(unaff_r7 + 4) = unaff_r6 + 1;
    func_0x0c44c210();
    uVar6 = unaff_r6;
    if (*(char *)(unaff_r7 + 0x98 + unaff_r6) == '5') {
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
      func_0x0c44c210();
      func_0x0c44c210();
      func_0x0c06674e(unaff_r7 + 0x98,unaff_r7 + 0x118,*(undefined4 *)(unaff_r7 + 4));
    }
  }
  else {
    unaff_r6 = 0x11;
    uVar6 = 1;
    do {
      uVar11 = unaff_r6 + uVar6 >> 1;
      func_0x0c44c210();
      func_0x0c066578(unaff_r7 + 0x18,0);
      iVar5 = func_0x0c4865a8();
      if (iVar5 == 0) {
        uVar6 = uVar11 + 1;
      }
      else {
        pcVar13 = (char *)(unaff_r7 + 0x118 + uVar11);
        unaff_r6 = uVar11;
        while ((1 < (int)unaff_r6 && (pcVar13 = pcVar13 + -1, *pcVar13 == '0'))) {
          unaff_r6 = unaff_r6 - 1;
        }
      }
    } while (uVar6 < unaff_r6);
    uVar6 = 0x15;
  }
  puVar9 = (undefined1 *)(unaff_r7 + 0x118);
  puVar1 = (undefined1 *)func_0x0c44c210();
  iVar5 = *(int *)(unaff_r7 + 0x14);
  puVar8 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x98) != 0) {
    puVar8 = unaff_r4 + 1;
    *unaff_r4 = 0x2d;
  }
  if (-1 < *(int *)(unaff_r7 + 0x1c8) << 0x1d) {
    if (iVar5 < 1) {
      if (iVar5 + 5U < 6) {
        *puVar8 = 0x30;
        puVar8[1] = 0x2e;
        for (puVar1 = puVar8 + 2; puVar1 != puVar8 + (2 - iVar5); puVar1 = puVar1 + 1) {
          *puVar1 = 0x30;
        }
        iVar5 = (int)(puVar8 + 2) - iVar5;
        func_0x0c4349f0(iVar5,puVar9,unaff_r6);
        *(undefined1 *)(iVar5 + unaff_r6) = 0;
        return;
      }
    }
    else if (iVar5 <= (int)uVar6) {
      if ((int)unaff_r6 <= iVar5) {
        func_0x0c4349f0(puVar8,puVar9,unaff_r6);
        uVar6 = iVar5 - unaff_r6;
        puVar8 = puVar8 + unaff_r6;
        for (puVar9 = puVar8; (int)puVar9 - (int)puVar8 < (int)uVar6; puVar9 = puVar9 + 1) {
          *puVar9 = 0x30;
        }
        puVar8[uVar6 & ~((int)uVar6 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar8,puVar9,iVar5);
      puVar1 = puVar8 + iVar5;
      puVar8[iVar5] = 0x2e;
      iVar4 = unaff_r6 - iVar5;
      puVar8 = puVar1;
      puVar9 = puVar9 + iVar5;
      while ((int)puVar8 - (int)puVar1 < iVar4) {
        puVar8 = puVar8 + 1;
        *puVar8 = *puVar9;
        puVar9 = puVar9 + 1;
      }
      if (-1 < iVar4) {
        puVar1 = puVar1 + iVar4;
      }
      puVar1[1] = 0;
      return;
    }
  }
  puVar7 = puVar8 + 1;
  *puVar8 = *(undefined1 *)(unaff_r7 + 0x118);
  uVar2 = extraout_r1;
  if (1 < (int)unaff_r6) {
    puVar8[1] = 0x2e;
    do {
      puVar9 = puVar9 + 1;
      uVar2 = *puVar9;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar2;
    } while (puVar8 + unaff_r6 != puVar7);
    puVar7 = puVar8 + unaff_r6 + 1;
  }
  *puVar7 = 0x65;
  bVar14 = -1 < iVar5 + -1;
  if (bVar14) {
    uVar2 = 0x2b;
  }
  else {
    puVar1 = puVar7 + 1;
  }
  if (bVar14) {
    puVar7[1] = uVar2;
    puVar1 = puVar7 + 2;
  }
  func_0x0c068300(puVar1,0x2c7af0ac);
  return;
}


