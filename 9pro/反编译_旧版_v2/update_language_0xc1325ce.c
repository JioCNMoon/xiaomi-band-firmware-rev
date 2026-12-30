// update_language @ 0xc1325ce  (thumb)

/* WARNING: Type propagation algorithm not settling */

int update_language(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *piVar13;
  int *unaff_r9;
  undefined4 *puVar14;
  int *unaff_r10;
  int unaff_r11;
  bool bVar15;
  undefined4 unaff_s16;
  
  while( true ) {
    iVar6 = (*(code *)*unaff_r8)();
    unaff_r9[10] = iVar6;
    piVar13 = unaff_r10;
    if (iVar6 == 0) break;
    do {
      unaff_r10 = unaff_r9;
      if (unaff_r6[9] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r10[9] = iVar6;
        unaff_r9 = unaff_r10;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      iVar6 = unaff_r6[7];
      unaff_r10[6] = unaff_r6[6];
      unaff_r10[7] = iVar6;
      *(char *)(unaff_r10 + 0xb) = (char)unaff_r6[0xb];
      *(undefined1 *)((int)unaff_r10 + 0x2d) = *(undefined1 *)((int)unaff_r6 + 0x2d);
      *(undefined1 *)((int)unaff_r10 + 0x2e) = *(undefined1 *)((int)unaff_r6 + 0x2e);
      *(undefined1 *)((int)unaff_r10 + 0x2f) = *(undefined1 *)((int)unaff_r6 + 0x2f);
      iVar6 = unaff_r6[0xc];
      *unaff_r10 = (int)piVar13;
      unaff_r10[0xc] = iVar6;
      uVar8 = *(int *)(unaff_r7 + 0x20) + 1;
      *(uint *)(unaff_r7 + 0x20) = uVar8;
      if (0x95 < uVar8) {
        on_create();
LAB_0c132630:
        iVar6 = *(int *)(unaff_r7 + 0x20);
        puVar14 = (undefined4 *)(*pcRam200a19d0)(iVar6 * 4);
        if (puVar14 != (undefined4 *)0x0) {
          puVar10 = puVar14 + -1;
          for (; unaff_r10 != (int *)0x0; unaff_r10 = (int *)*unaff_r10) {
            puVar10 = puVar10 + 1;
            *puVar10 = unaff_r10;
          }
          func_0x0c065434(puVar14,*(undefined4 *)(unaff_r7 + 0x20),4,&UNK_0c1a3e95);
          unaff_r10 = (int *)*puVar14;
          puVar10 = puVar14;
          while (puVar11 = puVar10 + 1, puVar14 + iVar6 != puVar11) {
            *(undefined4 *)*puVar10 = *puVar11;
            puVar10 = puVar11;
          }
          *(undefined4 *)(puVar14 + iVar6)[-1] = 0;
          (*pcRam200a19cc)(puVar14);
          goto LAB_0c1322f8;
        }
        goto LAB_0c132568;
      }
LAB_0c1322ec:
      do {
        do {
          unaff_r6 = (int *)*unaff_r6;
          if (unaff_r6 == (int *)0x0) {
            if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c1322f8;
            goto LAB_0c132630;
          }
        } while ((*(char *)((int)unaff_r6 + 0x2d) != '\0') && (*(int *)(unaff_r7 + 0x14) == 0));
        if (unaff_r6[5] != 0) {
          if ((*(char *)(unaff_r6 + 0xb) != '\0') && (*(int *)(unaff_r7 + 0x10) == 0)) {
            iVar6 = func_0x0c123f68(unaff_r6[5],unaff_s16);
            if (iVar6 != 0) goto LAB_0c1323de;
            if (*(char *)(unaff_r6 + 0xb) != '\0') goto LAB_0c1322ec;
          }
          iVar6 = free_incoming_data(unaff_s16,unaff_r6[5]);
          if (iVar6 == 0) goto LAB_0c1322ec;
        }
LAB_0c1323de:
        iVar6 = unaff_r6[4];
        if ((iVar6 == 0) || (uVar8 = func_0x0c434888(iVar6), uVar8 == 1)) break;
        iVar2 = (*(code *)*unaff_r8)();
        *(int *)(unaff_r7 + 0x70) = iVar2;
        *(int *)(unaff_r7 + 0xc) = iVar2;
        if (iVar2 == 0) goto LAB_0c1322ec;
        puVar4 = (undefined1 *)func_0x0c0667a4(iVar2,0x3f);
        uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
        iVar2 = func_0x0c434888(uVar3);
        if (((iVar2 == 0) || (**(char **)(unaff_r7 + 0xc) != '/')) &&
           (func_0x0c124010(unaff_r7 + 0x70,0x2c65f041), *(int *)(unaff_r7 + 0x70) == 0))
        goto LAB_0c1322ec;
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x70);
        uVar5 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x70));
        iVar2 = *(int *)(unaff_r7 + 0xc);
        *(uint *)(unaff_r7 + 8) = uVar5;
        if (uVar5 < uVar8) {
LAB_0c132546:
          bVar15 = false;
        }
        else {
          iVar6 = func_0x0c066608(iVar6,iVar2,uVar8);
          iVar2 = *(int *)(unaff_r7 + 0xc);
          if (iVar6 != 0) goto LAB_0c132546;
          if (uVar8 == *(uint *)(unaff_r7 + 8)) {
            bVar15 = true;
          }
          else {
            bVar15 = *(char *)(iVar2 + uVar8) == '/';
          }
        }
        (*pcRam200a19cc)(iVar2);
      } while (!bVar15);
      unaff_r9 = (int *)(*pcRam200a19c8)(0x38,1);
      if (unaff_r9 == (int *)0x0) goto LAB_0c132568;
      piVar13 = unaff_r10;
      if (unaff_r6[8] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[8] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      if (unaff_r6[5] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[5] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      if (unaff_r6[3] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[3] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      if (unaff_r6[4] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[4] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      if (unaff_r6[1] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[1] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
      if (unaff_r6[2] != 0) {
        iVar6 = (*(code *)*unaff_r8)();
        unaff_r9[2] = iVar6;
        if (iVar6 == 0) goto LAB_0c132562;
      }
    } while (unaff_r6[10] == 0);
  }
LAB_0c132562:
  unaff_r10 = piVar13;
  func_0x0c123f24(unaff_r9);
LAB_0c132568:
  func_0x0c12414a(unaff_r10);
  unaff_r10 = (int *)0x0;
LAB_0c1322f8:
  func_0x0c13471a();
  if (unaff_r10 == (int *)0x0) {
    if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c132e16:
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6562ee,8);
      if (iVar2 != 0) goto LAB_0c1326e2;
      uVar3 = 0x2c62996e;
LAB_0c132376:
      iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c77db45,uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
LAB_0c132384:
      if (iVar2 != 0) goto LAB_0c1326e2;
      goto LAB_0c13238a;
    }
  }
  else {
    iVar6 = 0;
    piVar13 = unaff_r10;
    do {
      if (piVar13[2] != 0) {
        if ((iVar6 != 0) || (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6562ee,8), iVar2 == 0)) {
          iVar2 = piVar13[1];
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x38);
          uVar3 = func_0x0c434888(iVar2);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          iVar2 = func_0x0c434888(piVar13[2]);
          if (0x1ffd < (uint)(iVar2 + *(int *)(unaff_r7 + 0x14) + 1 + *(int *)(unaff_r7 + 0x20))) {
            on_create();
            bVar15 = true;
            iVar2 = unaff_r5;
            goto LAB_0c132352;
          }
          uVar3 = 0x2c6560a0;
          if (iVar6 == 0) {
            uVar3 = 0x2c62996e;
          }
          iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656335,uVar3,piVar13[1]);
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
            goto LAB_0c1326ca;
          }
        }
        bVar15 = false;
        goto LAB_0c132352;
      }
LAB_0c1326ca:
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
    bVar15 = false;
    iVar2 = unaff_r5;
LAB_0c132352:
    func_0x0c12414a(unaff_r10);
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      if (iVar6 != 0) goto LAB_0c132384;
    }
    else {
      if (iVar2 != 0) goto LAB_0c1326e2;
      if (!bVar15) {
        if (iVar6 == 0) goto LAB_0c132e16;
        uVar3 = 0x2c6560a0;
        goto LAB_0c132376;
      }
      if (iVar6 == 0) goto LAB_0c132230;
LAB_0c13238a:
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    }
    if (iVar2 != 0) goto LAB_0c1326e2;
  }
LAB_0c132230:
  if (*(char *)(unaff_r4 + 0x3c0) != '\0') {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x3bc);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r4 + 0x3b8);
    *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
    iVar6 = func_0x0c06e72c(unaff_r7 + 0x70,unaff_r7 + 0x44);
    if (iVar6 == 0) {
      FUN_0c12f298();
    }
    else {
      uVar8 = *(byte *)(unaff_r4 + 0x3c0) - 1 & 0xff;
      if (uVar8 < 3) {
        uVar12 = *(undefined4 *)(uVar8 * 4 + 0x2c656610);
        uVar3 = *(undefined4 *)(unaff_r4 + 0x218);
        uVar1 = *(undefined1 *)(uVar8 + 0x2c65661c);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar12;
        iVar6 = func_0x0c475bfc(uVar3,uVar12,uVar1);
        if (iVar6 == 0) {
          func_0x0c13665c(unaff_r7 + 0x70,0x50,0x2c65634f,*(undefined4 *)(unaff_r7 + 0x20));
          iVar2 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
          if (iVar2 != 0) goto LAB_0c1326e2;
        }
        goto LAB_0c132768;
      }
    }
    iVar2 = 0x2b;
    goto LAB_0c1326e2;
  }
LAB_0c132768:
  iVar2 = FUN_0c12efac();
  if (iVar2 != 0) goto LAB_0c1326e2;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10) = 0;
  if ((*(int *)(unaff_r7 + 0x24) == 0) || (*(int *)(unaff_r7 + 0x24) == 5)) {
    *(undefined4 *)(unaff_r4 + 0x690) = 0;
    *(undefined4 *)(unaff_r4 + 0x694) = 0;
    *(uint *)(unaff_r4 + 0x6b4) = *(uint *)(unaff_r4 + 0x6b4) | 0x20;
  }
  uVar8 = *(uint *)(unaff_r7 + 0x24);
  piVar13 = *(int **)(unaff_r4 + 0x124);
  if (uVar8 < 4) {
    if (uVar8 < 2) {
      if (uVar8 != 1) goto LAB_0c1327b2;
      if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
        iVar2 = 0;
        iVar6 = iVar2;
      }
      else {
        iVar6 = *(int *)(unaff_r4 + 0xbc8);
        iVar2 = *(int *)(unaff_r4 + 0xbcc);
      }
      piVar13[2] = iVar6;
      piVar13[3] = iVar2;
      if (((((iVar2 != -1 || iVar6 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
           (((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
            (iVar7 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar7 == 0))
           )) && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar6,iVar2), iVar2 != 0)) ||
         ((iVar6 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655648,0xc), iVar6 == 0 &&
          (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563eb,0x31), iVar2 != 0))))
      goto LAB_0c1326e2;
      iVar6 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar6 == 0) {
        if (piVar13[3] == 0 && (uint)(0x100000 < (uint)piVar13[2]) <= (uint)piVar13[3]) {
          *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
        }
        else {
          iVar2 = FUN_0c12ef10();
          if (iVar2 != 0) goto LAB_0c1326e2;
        }
      }
      else {
        uVar8 = FUN_0c12eea2(iVar6,0x2c6244e2,7,0x2c654d7a);
        *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar8 & 1) << 7);
      }
      if (*(int *)(unaff_r4 + 0x160) == 0) {
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar2 != 0) goto LAB_0c1326e2;
        if ((*(char *)(unaff_r4 + 0x12d) < '\0') &&
           ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0)) {
          uVar12 = 5;
          uVar3 = 0x2c6563c9;
          goto LAB_0c132d78;
        }
        if ((*(int *)(unaff_r4 + 0xbc8) != 0 || *(int *)(unaff_r4 + 0xbcc) != 0) &&
           (func_0x0c13bf12(), (*(byte *)(unaff_r11 + 0x20a) & 1) == 0)) {
          piVar13[4] = (int)(piVar13 + 4);
        }
      }
      else if (((*(char *)(unaff_r11 + 0x2df) == '\x14') || (*(char *)(unaff_r4 + 0xc8c) < '\0')) ||
              ((int)(uint)((uint)piVar13[2] < 0x10000) <= piVar13[3])) {
        piVar13[4] = *(int *)(unaff_r4 + 0x160);
        *(undefined1 *)(piVar13 + 0x68) = 2;
        *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1ab89d;
        *(int *)(unaff_r4 + 0xbd4) = unaff_r4;
        func_0x0c13bf12();
        uVar12 = 2;
        uVar3 = 0x2c77f9e2;
LAB_0c132d78:
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,uVar3,uVar12);
        if (iVar2 != 0) goto LAB_0c1326e2;
      }
      else {
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar2 != 0) goto LAB_0c1326e2;
        if (*(char *)(unaff_r4 + 0x12d) < '\0') {
          if (piVar13[2] != 0 || piVar13[3] != 0) {
            func_0x0c13665c(unaff_r7 + 0x70,0x10,0x2c5dcad8,piVar13[2]);
            iVar2 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
            if (iVar2 != 0) goto LAB_0c1326e2;
            *(int *)(unaff_r7 + 0x24) = piVar13[2];
            func_0x0c434888(unaff_r7 + 0x70);
            iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar13[2]);
            if ((iVar2 != 0) || (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2), iVar2 != 0))
            goto LAB_0c1326e2;
          }
          iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563c9,5);
        }
        else {
          iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar13[2]);
        }
        if (iVar2 != 0) goto LAB_0c1326e2;
        func_0x0c13bf12();
      }
      iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
    }
    else if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563b9,0x15);
      if (iVar2 != 0) goto LAB_0c1326e2;
      iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
    }
    else {
      iVar2 = piVar13[2];
      iVar6 = piVar13[3];
      *(int *)(unaff_r4 + 0xbc8) = iVar2;
      *(int *)(unaff_r4 + 0xbcc) = iVar6;
      if ((((iVar6 != -1 || iVar2 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
          (((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar7 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar7 == 0)))
          ) && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar2,iVar6), iVar2 != 0))
      goto LAB_0c1326e2;
      for (puVar14 = *(undefined4 **)(*piVar13 + 0x2c); puVar14 != (undefined4 *)0x0;
          puVar14 = (undefined4 *)puVar14[1]) {
        iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c63ffd7,*puVar14);
        if (iVar2 != 0) goto LAB_0c1326e2;
      }
      iVar6 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar6 == 0) {
        if (piVar13[3] == 0 && (uint)(0x100000 < (uint)piVar13[2]) <= (uint)piVar13[3]) {
          bVar9 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
          goto LAB_0c132a44;
        }
        iVar2 = FUN_0c12ef10();
        if (iVar2 != 0) goto LAB_0c1326e2;
      }
      else {
        uVar8 = FUN_0c12eea2(iVar6,0x2c6244e2,7,0x2c654d7a);
        bVar9 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar8 & 1) << 7);
LAB_0c132a44:
        *(byte *)(unaff_r4 + 0xc8c) = bVar9;
      }
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
      if (iVar2 != 0) goto LAB_0c1326e2;
      func_0x0c13bf12();
      *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1adf25;
      *(int *)(unaff_r4 + 0xbd4) = *piVar13;
      *(undefined1 *)(piVar13 + 0x68) = 2;
      iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
    }
  }
  else if (*(int *)(unaff_r7 + 0x24) == 4) {
    if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
      iVar2 = 0;
      iVar6 = iVar2;
    }
    else {
      iVar6 = *(int *)(unaff_r4 + 0xbc8);
      iVar2 = *(int *)(unaff_r4 + 0xbcc);
    }
    piVar13[2] = iVar6;
    piVar13[3] = iVar2;
    if (iVar2 == -1 && iVar6 == -1) {
LAB_0c132814:
      iVar2 = FUN_0c12ef10();
      if (iVar2 != 0) goto LAB_0c1326e2;
    }
    else {
      if ((-1 < *(char *)(unaff_r4 + 0x12d)) &&
         ((((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar7 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar7 == 0))
          && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar6,iVar2), iVar2 != 0))))
      goto LAB_0c1326e2;
      if (piVar13[2] != 0 || piVar13[3] != 0) goto LAB_0c132814;
    }
    iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar2 != 0) goto LAB_0c1326e2;
    func_0x0c13bf12();
    iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
  }
  else {
LAB_0c1327b2:
    iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar2 != 0) goto LAB_0c1326e2;
    iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
  }
  if (iVar2 == 0) {
    func_0x0c4518a0();
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    uVar8 = *(uint *)(unaff_r4 + 0x90);
    iVar2 = *(int *)(unaff_r4 + 0x94);
    if (((-1 < iVar6) &&
        (bVar15 = uVar8 < *(uint *)(*(int *)(unaff_r7 + 0x18) + 8),
        (int)((iVar2 - iVar6) - (uint)bVar15) < 0 ==
        (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar15)))) &&
       (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x1a0) != '\x01')) {
      *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
    }
    iVar6 = 0;
    if (uVar8 != 0 || iVar2 != 0) {
      *(uint *)(unaff_r4 + 0x6a0) = uVar8;
      *(int *)(unaff_r4 + 0x6a4) = iVar2;
      iVar2 = func_0x0c13dcf8();
      if (iVar2 != 0) {
        iVar6 = 0x2a;
      }
      if (*(int *)(*(int *)(unaff_r7 + 0x18) + 8) == 0 &&
          *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) == 0) {
        on_create();
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
        *(undefined1 *)(unaff_r4 + 0x100) = 0;
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
        func_0x0c125140();
      }
    }
    if (*(char *)(unaff_r11 + 0x2df) != '\x14') {
      return iVar6;
    }
    if (-1 < *(char *)(unaff_r4 + 0x12d)) {
      return iVar6;
    }
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
    return iVar6;
  }
  FUN_0c12f298();
LAB_0c1326e2:
  func_0x0c13bf3c(unaff_r7 + 0x34);
  return iVar2;
}


