// progress_uorb_data_update_cb @ 0xc154914  (thumb)

void progress_uorb_data_update_cb(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 extraout_r1;
  undefined1 uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *unaff_r4;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char *pcVar14;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  uVar12 = *(uint *)(unaff_r7 + 0x1c4);
  iVar1 = func_0x0c48660c();
  if ((iVar1 != 0) || (iVar1 = func_0x0c4865f8(), iVar1 != 0)) {
    iVar1 = func_0x0c48660c();
    if (iVar1 == 0) {
      iVar1 = func_0x0c4865bc();
      puVar10 = unaff_r4;
      if (iVar1 != 0) {
        puVar10 = unaff_r4 + 1;
        *unaff_r4 = 0x2d;
      }
      iVar1 = 0x2c65e8d9;
      unaff_r4 = puVar10;
    }
    else {
      iVar1 = 0x2c76a876;
    }
LAB_0c154942:
    func_0x0c0669b4(unaff_r4,iVar1);
    return;
  }
  if (*(int *)(unaff_r7 + 0x1c8) == 0) {
    lVar17 = func_0x0c486aa4();
    iVar5 = (int)((ulonglong)lVar17 >> 0x20);
    iVar1 = (int)lVar17;
    func_0x0c48607c();
    iVar2 = func_0x0c4865a8();
    if ((iVar2 != 0) &&
       (uVar8 = iVar5 + (uint)(iVar1 != 0) + 0x1fffff,
       uVar8 < 0x3fffff || 0x3fffff - uVar8 < (uint)(iVar1 != 0))) {
      if (lVar17 < 0) {
        lVar17 = CONCAT44(-iVar5 - (uint)(iVar1 != 0),-iVar1);
        *(undefined4 *)(unaff_r7 + 0x1c8) = 1;
      }
      *(undefined1 *)(unaff_r7 + 0x15d) = 0;
      iVar1 = unaff_r7 + 0x15d;
      do {
        iVar5 = iVar1;
        uVar13 = (uint)((ulonglong)lVar17 >> 0x20);
        uVar8 = (uint)lVar17;
        iVar2 = *(int *)(unaff_r7 + 0x1c0);
        lVar17 = func_0x0c486a24(uVar8,uVar13,iVar2,0);
        uVar12 = *(uint *)(unaff_r7 + 0x1c0);
        iVar1 = iVar2;
        if (iVar2 < 10) {
          iVar1 = iVar2 + 0x30;
        }
        cVar6 = (char)iVar1;
        if (9 < iVar2) {
          cVar6 = cVar6 + 'W';
        }
        iVar1 = iVar5 + -1;
        *(char *)(iVar5 + -1) = cVar6;
      } while (uVar13 != 0 || uVar13 < (uVar12 <= uVar8));
      if (*(int *)(unaff_r7 + 0x1c8) != 0) {
        *(undefined1 *)(iVar5 + -2) = 0x2d;
        iVar1 = iVar5 + -2;
      }
      goto LAB_0c154942;
    }
  }
  else {
    uVar16 = func_0x0c4865a8();
    if ((int)uVar16 != 0) {
      unaff_r8 = 0;
      unaff_r9 = 0;
    }
    if (*(int *)(unaff_r7 + 0x1c8) == 2) {
      uVar16 = func_0x0c44caec(unaff_r7 + 0x98,(int)((ulonglong)uVar16 >> 0x20),unaff_r8,unaff_r9);
      if (*(char *)((int)uVar16 + unaff_r7 + 0x97) == '5') {
        uVar16 = func_0x0c44caec(unaff_r7 + 0x98,(int)((ulonglong)uVar16 >> 0x20),unaff_r8,unaff_r9)
        ;
        iVar1 = func_0x0c44caec(unaff_r7 + 0x118,(int)((ulonglong)uVar16 >> 0x20),unaff_r8,unaff_r9)
        ;
        if ((int)uVar16 == iVar1) {
          func_0x0c06674e(unaff_r7 + 0x98,unaff_r7 + 0x118,(int)uVar16);
        }
      }
      func_0x0c44caec();
      return;
    }
  }
  if ((*(uint *)(unaff_r7 + 0x1c8) & 3) == 1) {
    *(uint *)(unaff_r7 + 4) = uVar12 + 1;
    func_0x0c44c210(unaff_r8,unaff_r9,uVar12 + 1,unaff_r7 + 8);
    uVar7 = *(undefined4 *)(unaff_r7 + 4);
    uVar8 = uVar12;
    if (*(char *)(unaff_r7 + 0x98 + uVar12) == '5') {
      *(undefined4 *)(unaff_r7 + 4) = uVar7;
      func_0x0c44c210(unaff_r8,unaff_r9,uVar7,unaff_r7 + 8);
      func_0x0c44c210(unaff_r8,unaff_r9,*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x10);
      func_0x0c06674e(unaff_r7 + 0x98,unaff_r7 + 0x118,*(undefined4 *)(unaff_r7 + 4));
    }
  }
  else {
    uVar12 = 0x11;
    uVar8 = 1;
    do {
      uVar13 = uVar12 + uVar8 >> 1;
      func_0x0c44c210(unaff_r8,unaff_r9,uVar13,unaff_r7 + 0x14);
      uVar16 = func_0x0c066578(unaff_r7 + 0x18,0);
      iVar1 = func_0x0c4865a8(unaff_r8,unaff_r9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      if (iVar1 == 0) {
        uVar8 = uVar13 + 1;
      }
      else {
        pcVar14 = (char *)(unaff_r7 + 0x118 + uVar13);
        uVar12 = uVar13;
        while ((1 < (int)uVar12 && (pcVar14 = pcVar14 + -1, *pcVar14 == '0'))) {
          uVar12 = uVar12 - 1;
        }
      }
    } while (uVar8 < uVar12);
    uVar8 = 0x15;
  }
  puVar10 = (undefined1 *)(unaff_r7 + 0x118);
  puVar3 = (undefined1 *)func_0x0c44c210(unaff_r8,unaff_r9,uVar12,unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  puVar11 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x98) != 0) {
    puVar11 = unaff_r4 + 1;
    *unaff_r4 = 0x2d;
  }
  if (-1 < *(int *)(unaff_r7 + 0x1c8) << 0x1d) {
    if (iVar1 < 1) {
      if (iVar1 + 5U < 6) {
        *puVar11 = 0x30;
        puVar11[1] = 0x2e;
        for (puVar3 = puVar11 + 2; puVar3 != puVar11 + (2 - iVar1); puVar3 = puVar3 + 1) {
          *puVar3 = 0x30;
        }
        iVar1 = (int)(puVar11 + 2) - iVar1;
        func_0x0c4349f0(iVar1,puVar10,uVar12);
        *(undefined1 *)(iVar1 + uVar12) = 0;
        return;
      }
    }
    else if (iVar1 <= (int)uVar8) {
      if ((int)uVar12 <= iVar1) {
        func_0x0c4349f0(puVar11,puVar10,uVar12);
        uVar8 = iVar1 - uVar12;
        puVar11 = puVar11 + uVar12;
        for (puVar10 = puVar11; (int)puVar10 - (int)puVar11 < (int)uVar8; puVar10 = puVar10 + 1) {
          *puVar10 = 0x30;
        }
        puVar11[uVar8 & ~((int)uVar8 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar11,puVar10,iVar1);
      puVar3 = puVar11 + iVar1;
      puVar11[iVar1] = 0x2e;
      iVar2 = uVar12 - iVar1;
      puVar11 = puVar3;
      puVar10 = puVar10 + iVar1;
      while ((int)puVar11 - (int)puVar3 < iVar2) {
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
      }
      if (-1 < iVar2) {
        puVar3 = puVar3 + iVar2;
      }
      puVar3[1] = 0;
      return;
    }
  }
  puVar9 = puVar11 + 1;
  *puVar11 = *(undefined1 *)(unaff_r7 + 0x118);
  uVar4 = extraout_r1;
  if (1 < (int)uVar12) {
    puVar11[1] = 0x2e;
    do {
      puVar10 = puVar10 + 1;
      uVar4 = *puVar10;
      puVar9 = puVar9 + 1;
      *puVar9 = uVar4;
    } while (puVar11 + uVar12 != puVar9);
    puVar9 = puVar11 + uVar12 + 1;
  }
  *puVar9 = 0x65;
  bVar15 = -1 < iVar1 + -1;
  if (bVar15) {
    uVar4 = 0x2b;
  }
  else {
    puVar3 = puVar9 + 1;
  }
  if (bVar15) {
    puVar9[1] = uVar4;
    puVar3 = puVar9 + 2;
  }
  func_0x0c068300(puVar3,0x2c7af0ac);
  return;
}


