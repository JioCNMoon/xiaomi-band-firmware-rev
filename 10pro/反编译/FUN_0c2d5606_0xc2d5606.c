// FUN_0c2d5606 @ 0xc2d5606  (thumb)

void FUN_0c2d5606(void)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  uint *puVar18;
  uint *puVar19;
  uint *unaff_r5;
  char *pcVar20;
  undefined8 *unaff_r7;
  int iVar21;
  char *pcVar22;
  char *unaff_r9;
  char *pcVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int *unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  longlong lVar28;
  
code_r0x0c2d5606:
  *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
LAB_0c2d5608:
  iVar21 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
  if (iVar21 < 1) goto LAB_0c2d55a2;
  if (0x31 < iVar21) {
    do {
      if (unaff_r11[1] == 1) {
        iVar5 = (*(code *)unaff_r11[3])(0x200c9d98,0x32,unaff_r11[4]);
        unaff_r11[2] = iVar5;
        *unaff_r11 = *unaff_r11 + 0x32;
        if (iVar5 != 0) {
          return;
        }
      }
      else {
        if (unaff_r11[1] != 6) {
LAB_0c2d56e0:
          *unaff_r11 = *unaff_r11 + 0x32;
          unaff_r11[2] = -10;
          return;
        }
        iVar16 = unaff_r11[3];
        *(undefined4 *)((int)unaff_r7 + 0x4c) = 0x32;
        iVar5 = FUN_0c2d22dc(iVar16,(undefined4 *)((int)unaff_r7 + 0x4c));
        if (iVar5 != 0) {
LAB_0c2d571a:
          unaff_r11[2] = iVar5;
          *unaff_r11 = *unaff_r11 + 0x32;
          return;
        }
        iVar6 = *(int *)(iVar16 + 8);
        iVar5 = *(int *)((int)unaff_r7 + 0x4c);
        *(int *)(iVar16 + 8) = iVar6 + iVar5;
        iVar7 = *(int *)(iVar16 + 4) + iVar6;
        if (iVar5 != 0) {
          iVar10 = 0x200c9d98;
          *(undefined1 *)(*(int *)(iVar16 + 4) + iVar6) = uRam200c9d98;
          if ((iVar5 != 1) && (*(undefined1 *)(iVar7 + 1) = uRam200c9d99, iVar5 != 2)) {
            *(undefined1 *)(iVar7 + 2) = uRam200c9d9a;
            while (iVar5 != 3) {
              iVar5 = iVar5 + -4;
              *(undefined1 *)(iVar7 + 3) = *(undefined1 *)(iVar10 + 3);
              if (((iVar5 == 0) ||
                  (*(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar10 + 4), iVar5 == 1)) ||
                 (*(undefined1 *)(iVar7 + 5) = *(undefined1 *)(iVar10 + 5), iVar5 == 2)) break;
              puVar1 = (undefined1 *)(iVar10 + 6);
              iVar10 = iVar10 + 4;
              *(undefined1 *)(iVar7 + 6) = *puVar1;
              iVar7 = iVar7 + 4;
            }
          }
        }
        unaff_r11[2] = 0;
        *unaff_r11 = *unaff_r11 + 0x32;
      }
      iVar21 = iVar21 + -0x32;
    } while (0x31 < iVar21);
    if (iVar21 == 0) goto LAB_0c2d55a2;
  }
  iVar21 = FUN_0c2d4cf8(0x200c9d98,iVar21);
  if (iVar21 != 0) {
    return;
  }
  iVar21 = *(int *)(unaff_r7 + 8);
  cVar4 = *(char *)(iVar21 + 1);
joined_r0x0c2d56da:
  if (cVar4 == '\0') {
    return;
  }
LAB_0c2d55ac:
  pcVar17 = (char *)(iVar21 + 1);
  cVar3 = pcVar17[1];
  pcVar20 = pcVar17;
  if (cVar4 != '%') {
    iVar21 = 1;
    pcVar20 = pcVar17 + 1;
    while ((cVar3 != '%' && (cVar3 != '\0'))) {
      pcVar20 = pcVar20 + 1;
      iVar21 = iVar21 + 1;
      cVar3 = *pcVar20;
    }
    if (unaff_r11[1] == 1) {
      iVar5 = (*(code *)unaff_r11[3])(pcVar17,iVar21,unaff_r11[4]);
    }
    else {
      if (unaff_r11[1] != 6) {
        *unaff_r11 = *unaff_r11 + iVar21;
        unaff_r11[2] = -10;
        return;
      }
      iVar5 = FUN_0c2d2380(unaff_r11[3],pcVar17,iVar21);
    }
    unaff_r11[2] = iVar5;
    *unaff_r11 = *unaff_r11 + iVar21;
    if (iVar5 != 0) {
      return;
    }
    unaff_r9 = pcVar17;
    if (cVar3 == '\0') {
      return;
    }
  }
  uVar11 = (uint)(byte)pcVar20[1];
  pbVar15 = (byte *)(pcVar20 + 1);
  if (uVar11 == 0) {
    FUN_0c2d4cf8(0x2cbdfc00,1);
    return;
  }
  iVar5 = 0;
  iVar21 = 0;
  bVar26 = false;
  *(undefined4 *)(unaff_r7 + 6) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x44) = 0;
  do {
    switch(uVar11) {
    case 0x20:
      iVar21 = 1;
      break;
    default:
      if (uVar11 == 0x2a) {
        puVar19 = (uint *)(*(int **)((int)unaff_r7 + 0x34) + 1);
        iVar16 = **(int **)((int)unaff_r7 + 0x34);
        if (iVar16 < 0) {
          iVar16 = -iVar16;
          *(undefined4 *)((int)unaff_r7 + 0x44) = 1;
        }
        if (0x3f5 < iVar16) {
          iVar16 = 0x3f6;
        }
        *(int *)((int)unaff_r7 + 0x2c) = iVar16;
        uVar11 = (uint)pbVar15[1];
        *(byte **)(unaff_r7 + 8) = pbVar15 + 1;
        goto LAB_0c2d53ae;
      }
      goto LAB_0c2d541c;
    case 0x23:
      *(undefined4 *)(unaff_r7 + 6) = 1;
      break;
    case 0x2b:
      bVar26 = true;
      break;
    case 0x2d:
      *(undefined4 *)((int)unaff_r7 + 0x44) = 1;
      break;
    case 0x30:
      iVar5 = 1;
    }
    pbVar15 = pbVar15 + 1;
    uVar11 = (uint)*pbVar15;
  } while (uVar11 != 0);
LAB_0c2d541c:
  if (uVar11 - 0x30 < 10) {
    iVar16 = 0;
    do {
      iVar16 = uVar11 + iVar16 * 10 + -0x30;
      pbVar15 = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
    } while (uVar11 - 0x30 < 10);
    if (0x3f5 < iVar16) {
      iVar16 = 0x3f6;
    }
    puVar19 = *(uint **)((int)unaff_r7 + 0x34);
    *(byte **)(unaff_r7 + 8) = pbVar15;
    *(int *)((int)unaff_r7 + 0x2c) = iVar16;
    if (uVar11 == 0x2e) goto LAB_0c2d5456;
LAB_0c2d53b2:
    puVar18 = puVar19;
    iVar16 = -1;
LAB_0c2d53b6:
    if (uVar11 != 0x6c) goto LAB_0c2d53ba;
LAB_0c2d5476:
    iVar7 = 1;
  }
  else {
    puVar19 = *(uint **)((int)unaff_r7 + 0x34);
    *(byte **)(unaff_r7 + 8) = pbVar15;
    *(undefined4 *)((int)unaff_r7 + 0x2c) = 0;
LAB_0c2d53ae:
    if (uVar11 != 0x2e) goto LAB_0c2d53b2;
LAB_0c2d5456:
    iVar16 = *(int *)(unaff_r7 + 8);
    uVar11 = (uint)*(byte *)(iVar16 + 1);
    if (uVar11 != 0x2a) {
      *(int *)(unaff_r7 + 8) = iVar16 + 1;
      iVar7 = 0;
      puVar18 = puVar19;
      iVar16 = 0;
      if (uVar11 - 0x30 < 10) {
        pbVar15 = *(byte **)(unaff_r7 + 8);
        do {
          iVar7 = uVar11 + iVar7 * 10 + -0x30;
          pbVar15 = pbVar15 + 1;
          uVar11 = (uint)*pbVar15;
        } while (uVar11 - 0x30 < 10);
        *(byte **)(unaff_r7 + 8) = pbVar15;
        iVar16 = iVar7;
      }
      goto LAB_0c2d53b6;
    }
    uVar11 = (uint)*(byte *)(iVar16 + 2);
    *(int *)(unaff_r7 + 8) = iVar16 + 2;
    puVar18 = puVar19 + 1;
    uVar9 = (int)*puVar19 >> 0x1f;
    iVar16 = (*puVar19 ^ uVar9) - uVar9;
    if (uVar11 == 0x6c) goto LAB_0c2d5476;
LAB_0c2d53ba:
    if (uVar11 != 0x71) {
      iVar7 = 0;
      goto LAB_0c2d53c4;
    }
    iVar7 = 2;
  }
  uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 8) + 1);
  if (uVar11 == 0x6c) {
    iVar7 = 2;
  }
  *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 1;
LAB_0c2d53c4:
  iVar6 = 0;
  pbVar15 = (byte *)0x2ccfe1c0;
  while (bVar2 = *pbVar15, pbVar15 = pbVar15 + 0x14, bVar2 != uVar11) {
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x12) goto LAB_0c2d5b9a;
  }
  *(int *)(unaff_r7 + 5) = iVar6 * 0x14 + 0x2ccfe1c0;
  uVar9 = (uint)*(byte *)(iVar6 * 0x14 + 0x2ccfe1c8);
  *(uint *)((int)unaff_r7 + 0x24) = uVar9;
  unaff_r5 = puVar18;
  switch(uVar9) {
  case 1:
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 5) + 4) & 1;
    if (0x3d7 < iVar16) {
      iVar16 = 0x3d8;
    }
    if (iVar7 == 0) {
      uVar9 = *puVar18;
      unaff_r5 = puVar18 + 1;
      if (uVar11 == 0) {
        uVar8 = 0;
        if (uVar9 == 0) goto LAB_0c2d54b4;
        goto LAB_0c2d54bc;
      }
      uVar8 = (int)uVar9 >> 0x1f;
      if (uVar9 != 0) goto LAB_0c2d6046;
      *(undefined4 *)(unaff_r7 + 6) = 0;
LAB_0c2d5b1e:
      if (bVar26) {
        iVar21 = 1;
        *(undefined4 *)(unaff_r7 + 7) = 0x2b;
      }
      else {
        *(int *)(unaff_r7 + 7) = iVar21 << 5;
      }
    }
    else {
      if (iVar7 == 2) {
        puVar19 = (uint *)((int)puVar18 + 7U & 0xfffffff8);
        uVar8 = puVar19[1];
        unaff_r5 = puVar19 + 2;
        uVar9 = *puVar19;
      }
      else {
        unaff_r5 = puVar18 + 1;
        uVar9 = *puVar18;
        uVar8 = (int)uVar9 >> 0x1f;
      }
      if (uVar9 == 0 && uVar8 == 0) {
        if (uVar11 != 0) {
          *(undefined4 *)(unaff_r7 + 6) = 0;
          goto LAB_0c2d5b1e;
        }
LAB_0c2d54b4:
        uVar9 = 0;
        uVar8 = 0;
        *(undefined4 *)(unaff_r7 + 6) = 0;
      }
      else {
        if (uVar11 != 0) {
LAB_0c2d6046:
          if (-1 < (int)uVar8) goto LAB_0c2d5b1e;
          bVar26 = uVar9 != 0;
          uVar9 = -uVar9;
          iVar21 = 1;
          uVar8 = -uVar8 - (uint)bVar26;
          *(undefined4 *)(unaff_r7 + 7) = 0x2d;
          goto LAB_0c2d54c4;
        }
        if ((int)uVar8 < 0) {
          bVar26 = uVar9 != 0;
          uVar9 = -uVar9;
          uVar8 = -uVar8 - (uint)bVar26;
        }
      }
LAB_0c2d54bc:
      iVar21 = 0;
      *(undefined4 *)(unaff_r7 + 7) = 0;
    }
LAB_0c2d54c4:
    lVar28 = CONCAT44(uVar8,uVar9);
    if ((iVar5 != 0) && (iVar21 = *(int *)((int)unaff_r7 + 0x2c) - iVar21, iVar16 < iVar21)) {
      iVar16 = iVar21;
    }
    pcVar20 = (char *)((int)unaff_r7 + 0x44f);
    iVar21 = *(int *)(*(int *)(unaff_r7 + 5) + 0xc);
    uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 5) + 1);
    unaff_r9 = pcVar20;
    do {
      uVar9 = uVar11;
      lVar28 = FUN_0c67e758((int)lVar28,(int)((ulonglong)lVar28 >> 0x20),uVar11,0);
      unaff_r9 = unaff_r9 + -1;
      *unaff_r9 = *(char *)(iVar21 + uVar9);
    } while (lVar28 != 0);
    iVar21 = iVar16 - ((int)pcVar20 - (int)unaff_r9);
    if (0 < iVar21) {
      func_0x0c4c8980((int)unaff_r9 - iVar21,0x30);
      unaff_r9 = unaff_r9 + (((int)pcVar20 - (int)unaff_r9) - iVar16);
    }
    if (*(int *)(unaff_r7 + 7) != 0) {
      unaff_r9[-1] = (char)*(int *)(unaff_r7 + 7);
      unaff_r9 = unaff_r9 + -1;
    }
    if (((*(int *)(unaff_r7 + 6) != 0) &&
        (pcVar17 = *(char **)(*(int *)(unaff_r7 + 5) + 0x10), pcVar17 != (char *)0x0)) &&
       (cVar4 = *pcVar17, *unaff_r9 != cVar4)) {
      while (cVar4 != '\0') {
        unaff_r9 = unaff_r9 + -1;
        *unaff_r9 = cVar4;
        pcVar17 = pcVar17 + 1;
        cVar4 = *pcVar17;
      }
    }
    *(int *)(unaff_r7 + 7) = (int)pcVar20 - (int)unaff_r9;
    goto LAB_0c2d5536;
  case 2:
  case 3:
  case 4:
    puVar12 = (undefined8 *)((int)puVar18 + 7U & 0xfffffff8);
    uVar27 = *puVar12;
    unaff_r7[7] = uVar27;
    *(undefined8 **)((int)unaff_r7 + 0x34) = puVar12 + 1;
    iVar7 = (int)((ulonglong)uVar27 >> 0x20);
    if (iVar16 < 0) {
      *(undefined4 *)(unaff_r7 + 4) = 6;
    }
    else {
      if (0x3d7 < iVar16) {
        iVar16 = 0x3d8;
      }
      *(int *)(unaff_r7 + 4) = iVar16;
    }
    iVar16 = FUN_0c67e390((int)uVar27,iVar7,0,0);
    if (iVar16 == 0) {
      if (bVar26) {
        *(undefined4 *)((int)unaff_r7 + 0x14) = 0x2b;
      }
      else {
        *(int *)((int)unaff_r7 + 0x14) = iVar21 << 5;
      }
    }
    else {
      *(int *)((int)unaff_r7 + 4) = iVar7 + -0x80000000;
      *(int *)unaff_r7 = (int)uVar27;
      *(undefined4 *)((int)unaff_r7 + 0x14) = 0x2d;
      unaff_r7[7] = *unaff_r7;
    }
    cVar4 = *(char *)(*(int *)(unaff_r7 + 5) + 8);
    iVar21 = *(int *)(unaff_r7 + 4);
    if (cVar4 == '\x04') {
      if ((iVar21 == 0) || (*(int *)(unaff_r7 + 4) = iVar21 + -1, iVar21 + -1 == 0)) {
        unaff_r7[3] = 0x3fe0000000000000;
        goto LAB_0c2d5982;
      }
    }
    else if (iVar21 == 0) {
      unaff_r7[3] = 0x3fe0000000000000;
      goto LAB_0c2d596c;
    }
    unaff_r7[3] = 0x3fe0000000000000;
    uVar27 = 0x3fe0000000000000;
    iVar21 = *(int *)(unaff_r7 + 4);
    do {
      iVar21 = iVar21 + -1;
      uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x9999999a,0x3fb99999);
    } while (iVar21 != 0);
    unaff_r7[3] = uVar27;
LAB_0c2d596c:
    if (cVar4 == '\x02') {
      uVar27 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                          *(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      unaff_r7[7] = uVar27;
    }
LAB_0c2d5982:
    uVar11 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,0);
    if (uVar11 != 0) {
      iVar21 = FUN_0c67e3b8(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,
                            0x4197d784);
      if (iVar21 == 0) {
        iVar21 = FUN_0c67e3b8(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),0,
                              0x40240000);
        uVar11 = 0;
        if (iVar21 == 0) {
          iVar21 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                                0xe2308c3a,0x3e45798e);
          if (iVar21 == 0) {
            uVar11 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),0,0x3ff00000);
            if (uVar11 == 0) goto LAB_0c2d5996;
            uVar11 = 0;
            goto LAB_0c2d5d36;
          }
          uVar27 = unaff_r7[7];
          uVar9 = 0;
          do {
            uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x4197d784);
            uVar11 = uVar9 - 8;
            iVar21 = FUN_0c67e390((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xe2308c3a,0x3e45798e
                                 );
            if (iVar21 == 0) {
              unaff_r7[7] = uVar27;
              iVar21 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 7),
                                    *(undefined4 *)((int)unaff_r7 + 0x3c),0,0x3ff00000);
              if (iVar21 == 0) goto LAB_0c2d5d76;
              if ((int)(uVar9 + 0x156) < 0 == SCARRY4(uVar11,0x15e)) goto LAB_0c2d5d36;
              break;
            }
            uVar9 = uVar11;
          } while (uVar11 != 0xfffffea0);
        }
        else {
LAB_0c2d5ce6:
          *(int *)(unaff_r7 + 2) = iVar5;
          uVar27 = unaff_r7[7];
          do {
            uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0x9999999a,
                                      0x3fb99999);
            uVar11 = uVar11 + 1;
            iVar21 = FUN_0c67e3b8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
            if (iVar21 == 0) {
              unaff_r7[7] = uVar27;
              iVar5 = *(int *)(unaff_r7 + 2);
              iVar21 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 7),
                                    *(undefined4 *)((int)unaff_r7 + 0x3c),0,0x3ff00000);
              if (iVar21 == 0) goto LAB_0c2d5d76;
LAB_0c2d5d36:
              *(int *)(unaff_r7 + 2) = iVar5;
              uVar27 = unaff_r7[7];
              do {
                uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000)
                ;
                uVar11 = uVar11 - 1;
                iVar21 = FUN_0c67e390((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x3ff00000);
                if (iVar21 == 0) {
                  unaff_r7[7] = uVar27;
                  iVar5 = *(int *)(unaff_r7 + 2);
                  goto LAB_0c2d5d76;
                }
              } while (uVar11 != 0xfffffea1);
              break;
            }
          } while (uVar11 != 0x15f);
        }
      }
      else {
        uVar11 = 0;
        uVar27 = unaff_r7[7];
        do {
          uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xe2308c3a,
                                    0x3e45798e);
          uVar24 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar11 = uVar11 + 8;
          iVar21 = FUN_0c67e3b8((int)uVar27,uVar24,0,0x4197d784);
          if (iVar21 == 0) {
            unaff_r7[7] = uVar27;
            iVar21 = FUN_0c67e3b8((int)uVar27,uVar24,0,0x40240000);
            if (iVar21 == 0) {
LAB_0c2d5d76:
              if (uVar11 + 0x15e < 0x2bd) {
                if (*(int *)((int)unaff_r7 + 0x24) != 2) goto LAB_0c2d599e;
                *(undefined4 *)(unaff_r7 + 3) = 0;
                if ((int)(*(int *)(unaff_r7 + 4) + uVar11) < 0x3e2) goto LAB_0c2d5efe;
                goto LAB_0c2d5d9c;
              }
            }
            else if ((int)uVar11 < 0x15f) goto LAB_0c2d5ce6;
            break;
          }
        } while (uVar11 != 0x160);
      }
      iVar21 = 3;
      unaff_r9 = (char *)0x2cb3d2f0;
      *(undefined4 *)(unaff_r7 + 7) = 3;
      goto LAB_0c2d5758;
    }
LAB_0c2d5996:
    if (*(int *)((int)unaff_r7 + 0x24) == 2) {
      *(uint *)(unaff_r7 + 3) = uVar11;
LAB_0c2d5efe:
      pcVar20 = (char *)(unaff_r7 + 10);
      uVar24 = *(undefined4 *)(unaff_r7 + 6);
      if (*(int *)(unaff_r7 + 4) != 0) {
        uVar24 = 1;
      }
      *(undefined4 *)(unaff_r7 + 6) = uVar24;
      pcVar17 = pcVar20;
      if (*(int *)((int)unaff_r7 + 0x14) != 0) {
        *pcVar20 = (char)*(int *)((int)unaff_r7 + 0x14);
        pcVar17 = (char *)((int)unaff_r7 + 0x51);
      }
      if ((int)uVar11 < 0) {
        *pcVar17 = '0';
        if (*(int *)(unaff_r7 + 6) == 0) {
          pcVar23 = pcVar17 + 1;
        }
        else {
          pcVar23 = pcVar17 + 2;
          pcVar17[1] = '.';
        }
        if (uVar11 + 1 == 0) goto LAB_0c2d6168;
        if (*(int *)(unaff_r7 + 4) != 0) {
          pcVar13 = pcVar23 + -(uVar11 + 1);
          iVar16 = *(int *)(unaff_r7 + 4);
          pcVar17 = pcVar23;
          while( true ) {
            pcVar23 = pcVar17 + 1;
            *pcVar17 = '0';
            iVar7 = iVar16 + -1;
            if (pcVar23 == pcVar13) break;
            iVar16 = iVar7;
            pcVar17 = pcVar23;
            if (iVar7 == 0) goto LAB_0c2d621c;
          }
          iVar21 = 0;
          *(int *)(unaff_r7 + 4) = iVar7;
          *(int *)((int)unaff_r7 + 0x24) = iVar16 + -2;
          goto LAB_0c2d5fa8;
        }
LAB_0c2d621c:
        pcVar17 = pcVar23 + -1;
      }
      else {
        *(char **)(unaff_r7 + 5) = pcVar17 + uVar11;
        pcVar23 = pcVar17 + -1;
        *(int *)((int)unaff_r7 + 0x24) = 1 - (int)pcVar17;
        do {
          while ((int)(pcVar23 + *(int *)((int)unaff_r7 + 0x24)) < 0x10) {
            cVar4 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c)
                                );
            uVar27 = FUN_0c67ddd8();
            uVar27 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),(int)uVar27,
                                  (int)((ulonglong)uVar27 >> 0x20));
            uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
            pcVar13 = *(char **)(unaff_r7 + 5);
            pcVar23 = pcVar23 + 1;
            *pcVar23 = cVar4 + '0';
            unaff_r7[7] = uVar27;
            if (pcVar13 == pcVar23) goto LAB_0c2d6156;
          }
          pcVar23 = pcVar23 + 1;
          *pcVar23 = '0';
        } while (pcVar23 != *(char **)(unaff_r7 + 5));
LAB_0c2d6156:
        pcVar23 = pcVar17 + uVar11 + 1;
        if (*(int *)(unaff_r7 + 6) != 0) {
          pcVar23 = pcVar23 + 1;
          pcVar17[uVar11 + 1] = '.';
        }
LAB_0c2d6168:
        iVar21 = uVar11 + 1;
        *(int *)((int)unaff_r7 + 0x24) = *(int *)(unaff_r7 + 4) + -1;
LAB_0c2d5fa8:
        if (*(int *)(unaff_r7 + 4) == 0) goto LAB_0c2d621c;
        *(int *)(unaff_r7 + 5) = iVar21 - (int)pcVar23;
        pcVar13 = pcVar23 + *(int *)((int)unaff_r7 + 0x24) + 1;
        pcVar17 = pcVar23;
        do {
          while ((int)(pcVar17 + *(int *)(unaff_r7 + 5)) < 0x10) {
            cVar4 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c)
                                );
            uVar27 = FUN_0c67ddd8();
            uVar27 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),(int)uVar27,
                                  (int)((ulonglong)uVar27 >> 0x20));
            uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
            pcVar22 = pcVar17 + 1;
            *pcVar17 = cVar4 + '0';
            unaff_r7[7] = uVar27;
            pcVar17 = pcVar22;
            if (pcVar13 == pcVar22) goto LAB_0c2d5ff8;
          }
          pcVar22 = pcVar17 + 1;
          *pcVar17 = '0';
          pcVar17 = pcVar22;
        } while (pcVar22 != pcVar13);
LAB_0c2d5ff8:
        pcVar17 = pcVar23 + *(int *)((int)unaff_r7 + 0x24);
        pcVar23 = pcVar13;
      }
      iVar21 = *(int *)(unaff_r7 + 3);
      *pcVar23 = '\0';
      if (((iVar21 != 0) && (*(int *)(unaff_r7 + 6) != 0)) && (pcVar20 <= pcVar17)) {
        do {
          pcVar23 = pcVar17 + -1;
          if (*pcVar17 != '0') {
            pcVar23 = pcVar17;
            if ((pcVar20 <= pcVar17) && (*pcVar17 == '.')) {
              *pcVar17 = '\0';
              goto LAB_0c2d5abc;
            }
            break;
          }
          *pcVar17 = '\0';
          pcVar17 = pcVar23;
        } while (pcVar20 <= pcVar23);
        pcVar23 = pcVar23 + 1;
      }
    }
    else {
LAB_0c2d599e:
      uVar27 = fusion_center_subscribe_all
                         (*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                          *(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x1c));
      uVar24 = (undefined4)((ulonglong)uVar27 >> 0x20);
      unaff_r7[7] = uVar27;
      iVar21 = FUN_0c67e3b8((int)uVar27,uVar24,0,0x40240000);
      if (iVar21 == 0) {
        if (*(int *)((int)unaff_r7 + 0x24) == 4) goto LAB_0c2d5ee2;
        *(undefined4 *)(unaff_r7 + 3) = 0;
      }
      else {
        uVar27 = _fusion_async_cb((int)uVar27,uVar24,0x9999999a,0x3fb99999);
        unaff_r7[7] = uVar27;
        uVar11 = uVar11 + 1;
        if (*(int *)((int)unaff_r7 + 0x24) == 4) {
LAB_0c2d5ee2:
          *(uint *)(unaff_r7 + 3) = (*(uint *)(unaff_r7 + 6) ^ 1) & 0xff;
          if (((int)(uVar11 + 4) < 0 == SCARRY4(uVar11,4)) &&
             ((int)uVar11 <= *(int *)(unaff_r7 + 4))) {
            *(uint *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) - uVar11;
            goto LAB_0c2d5efe;
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 3) = 0;
        }
      }
      if (*(int *)(unaff_r7 + 4) == 0) {
        *(undefined4 *)((int)unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 6);
        if (*(int *)((int)unaff_r7 + 0x14) == 0) {
          pcVar20 = (char *)(unaff_r7 + 10);
          *(undefined4 *)(unaff_r7 + 2) = 0xffffffff;
        }
        else {
          *(undefined4 *)(unaff_r7 + 2) = 0xffffffff;
LAB_0c2d59fc:
          pcVar20 = (char *)((int)unaff_r7 + 0x51);
          *(char *)(unaff_r7 + 10) = (char)*(undefined4 *)((int)unaff_r7 + 0x14);
        }
        cVar4 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c));
        uVar27 = FUN_0c67ddd8();
        uVar27 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c),
                              (int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
        iVar21 = *(int *)((int)unaff_r7 + 0xc);
        unaff_r7[7] = uVar27;
        *pcVar20 = cVar4 + '0';
        if (iVar21 != 0) goto LAB_0c2d5e82;
        *(char **)(unaff_r7 + 6) = pcVar20 + 1;
      }
      else {
LAB_0c2d5d9c:
        *(int *)(unaff_r7 + 2) = *(int *)(unaff_r7 + 4) + -1;
        if (*(int *)((int)unaff_r7 + 0x14) != 0) {
          *(undefined4 *)((int)unaff_r7 + 0xc) = 1;
          goto LAB_0c2d59fc;
        }
        uVar24 = *(undefined4 *)(unaff_r7 + 7);
        uVar25 = *(undefined4 *)((int)unaff_r7 + 0x3c);
        cVar4 = FUN_0c67e40c(uVar24,uVar25);
        uVar27 = FUN_0c67ddd8();
        uVar27 = FUN_0c67db3c(uVar24,uVar25,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
        uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
        pcVar20 = (char *)(unaff_r7 + 10);
        *pcVar20 = cVar4 + '0';
        unaff_r7[7] = uVar27;
LAB_0c2d5e82:
        pcVar20[1] = '.';
        *(char **)(unaff_r7 + 6) = pcVar20 + 2;
        *(undefined4 *)((int)unaff_r7 + 0xc) = 1;
      }
      pcVar20 = (char *)(unaff_r7 + 10);
      if (*(int *)(unaff_r7 + 4) == 0) {
        pcVar23 = *(char **)(unaff_r7 + 6);
        pcVar17 = pcVar23 + -1;
      }
      else {
        pcVar13 = *(char **)(unaff_r7 + 6);
        pcVar23 = pcVar13 + *(int *)(unaff_r7 + 2) + 1;
        *(uint *)(unaff_r7 + 4) = uVar11;
        pcVar17 = pcVar13;
        do {
          while ((int)(pcVar17 + (1 - (int)pcVar13)) < 0x10) {
            cVar4 = FUN_0c67e40c(*(undefined4 *)(unaff_r7 + 7),*(undefined4 *)((int)unaff_r7 + 0x3c)
                                );
            uVar27 = FUN_0c67ddd8();
            uVar27 = FUN_0c67db3c(*(undefined4 *)(unaff_r7 + 7),
                                  *(undefined4 *)((int)unaff_r7 + 0x3c),(int)uVar27,
                                  (int)((ulonglong)uVar27 >> 0x20));
            uVar27 = _fusion_async_cb((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x40240000);
            pcVar22 = pcVar17 + 1;
            *pcVar17 = cVar4 + '0';
            unaff_r7[7] = uVar27;
            pcVar17 = pcVar22;
            if (pcVar23 == pcVar22) goto LAB_0c2d5a9a;
          }
          pcVar22 = pcVar17 + 1;
          *pcVar17 = '0';
          pcVar17 = pcVar22;
        } while (pcVar22 != pcVar23);
LAB_0c2d5a9a:
        uVar11 = *(uint *)(unaff_r7 + 4);
        pcVar17 = (char *)(*(int *)(unaff_r7 + 6) + *(int *)(unaff_r7 + 2));
      }
      if (((*(int *)(unaff_r7 + 3) != 0) && (*(int *)((int)unaff_r7 + 0xc) != 0)) &&
         (pcVar13 = pcVar17, pcVar20 <= pcVar17)) {
        do {
          pcVar17 = pcVar13 + -1;
          if (*pcVar13 != '0') {
            if ((pcVar20 <= pcVar13) && (*pcVar13 == '.')) {
              *pcVar13 = '\0';
              pcVar23 = pcVar13;
              goto LAB_0c2d5aae;
            }
            break;
          }
          *pcVar13 = '\0';
          pcVar13 = pcVar17;
        } while (pcVar20 <= pcVar17);
        pcVar17 = pcVar13;
        pcVar23 = pcVar17 + 1;
      }
LAB_0c2d5aae:
      bVar26 = (int)uVar11 < 0;
      if (uVar11 == 0) {
        if (*(int *)((int)unaff_r7 + 0x24) != 3) goto LAB_0c2d5abc;
        pcVar17[1] = **(char **)(*(int *)(unaff_r7 + 5) + 0xc);
        pcVar17[2] = '+';
        pcVar20 = pcVar17 + 3;
      }
      else {
        if (bVar26) {
          uVar11 = -uVar11;
        }
        pcVar17[1] = **(char **)(*(int *)(unaff_r7 + 5) + 0xc);
        if (bVar26) {
          cVar4 = '-';
        }
        else {
          cVar4 = '+';
        }
        pcVar17[2] = cVar4;
        pcVar20 = pcVar17 + 3;
        if (99 < (int)uVar11) {
          uVar9 = uVar11 / 100;
          uVar11 = uVar11 % 100;
          pcVar20 = pcVar17 + 4;
          pcVar17[3] = (char)uVar9 + '0';
        }
      }
      cVar4 = (char)(uVar11 / 10);
      *pcVar20 = cVar4 + '0';
      pcVar20[1] = (char)uVar11 + cVar4 * -10 + '0';
      pcVar23 = pcVar20 + 2;
    }
LAB_0c2d5abc:
    unaff_r9 = (char *)(unaff_r7 + 10);
    *(int *)(unaff_r7 + 7) = (int)pcVar23 - (int)unaff_r9;
    if (iVar5 == 0) {
      unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
      goto LAB_0c2d5536;
    }
    if (*(int *)((int)unaff_r7 + 0x44) == 0) {
      iVar21 = *(int *)((int)unaff_r7 + 0x2c);
      if ((int)pcVar23 - (int)unaff_r9 < iVar21) {
        if (iVar21 - *(int *)(unaff_r7 + 7) <= iVar21) {
          pcVar20 = unaff_r9 + *(int *)((int)unaff_r7 + 0x2c) + 1;
          do {
            bVar26 = pcVar23 != unaff_r9;
            pcVar20 = pcVar20 + -1;
            *pcVar20 = *pcVar23;
            pcVar23 = pcVar23 + -1;
          } while (bVar26);
        }
        pcVar20 = unaff_r9;
        if (*(int *)((int)unaff_r7 + 0x14) != 0) {
          pcVar20 = (char *)((int)unaff_r7 + 0x51);
        }
        func_0x0c4c8980(pcVar20,0x30);
        unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 7) = *(undefined4 *)((int)unaff_r7 + 0x2c);
      }
      else {
        unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
      }
      goto LAB_0c2d554c;
    }
    unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
    goto LAB_0c2d55fe;
  case 5:
    iVar21 = *unaff_r11;
    *(undefined4 *)(unaff_r7 + 7) = 0;
    *(int *)*puVar18 = iVar21;
    iVar21 = *(int *)(unaff_r7 + 8);
    *(uint **)((int)unaff_r7 + 0x34) = puVar18 + 1;
    cVar4 = *(char *)(iVar21 + 1);
    goto joined_r0x0c2d56da;
  case 6:
    unaff_r5 = puVar18 + 1;
    unaff_r9 = (char *)*puVar18;
    *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
    if (unaff_r9 != (char *)0x0) {
      if (-1 < iVar16) {
        *(int *)(unaff_r7 + 7) = iVar16;
        goto LAB_0c2d5536;
      }
      pcVar20 = unaff_r9;
      if (*unaff_r9 != '\0') goto LAB_0c2d60b0;
      *(undefined4 *)(unaff_r7 + 7) = 0;
      goto LAB_0c2d60be;
    }
    break;
  case 7:
    *(undefined1 *)(unaff_r7 + 10) = 0x25;
    goto LAB_0c2d5b90;
  case 8:
    uVar11 = *puVar18;
    *(uint **)((int)unaff_r7 + 0x34) = puVar18 + 1;
    *(char *)(unaff_r7 + 10) = (char)uVar11;
    if (iVar16 < 0) {
      iVar21 = 1;
      unaff_r9 = (char *)(unaff_r7 + 10);
      *(undefined4 *)(unaff_r7 + 7) = 1;
      goto LAB_0c2d5758;
    }
    iVar21 = iVar16;
    if (0x3d7 < iVar16) {
      iVar21 = 0x3d8;
    }
    *(int *)(unaff_r7 + 7) = iVar21;
    if (1 < iVar16) {
      func_0x0c4c8980((int)unaff_r7 + 0x51,uVar11 & 0xff,iVar21 + -1);
      unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
      unaff_r9 = (char *)(unaff_r7 + 10);
      if (*(int *)((int)unaff_r7 + 0x44) != 0) goto LAB_0c2d58da;
      goto LAB_0c2d553c;
    }
    unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
    unaff_r9 = (char *)(unaff_r7 + 10);
    goto LAB_0c2d5536;
  case 9:
    goto LAB_0c2d5b9a;
  default:
    goto LAB_0c2d5536;
  case 0xd:
    unaff_r5 = puVar18 + 1;
    puVar14 = (undefined4 *)*puVar18;
    *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
    if ((puVar14 != (undefined4 *)0x0) && (unaff_r9 = (char *)*puVar14, unaff_r9 != (char *)0x0)) {
      *(undefined4 *)(unaff_r7 + 7) = puVar14[1];
      goto LAB_0c2d5536;
    }
  }
  iVar21 = 1;
  unaff_r9 = (char *)0x2cc124d0;
  *(undefined4 *)(unaff_r7 + 7) = 1;
  goto LAB_0c2d5758;
LAB_0c2d5b9a:
  unaff_r9 = (char *)(unaff_r7 + 10);
  *unaff_r9 = '?';
  if (uVar11 == 0) {
    *(uint **)((int)unaff_r7 + 0x34) = puVar18;
    iVar21 = 1;
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
    *(undefined4 *)(unaff_r7 + 7) = 1;
  }
  else {
LAB_0c2d5b90:
    unaff_r9 = (char *)(unaff_r7 + 10);
    *(uint **)((int)unaff_r7 + 0x34) = puVar18;
    iVar21 = 1;
    *(undefined4 *)(unaff_r7 + 7) = 1;
  }
LAB_0c2d5758:
  if (*(int *)((int)unaff_r7 + 0x44) == 0) {
    iVar21 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
    if (0 < iVar21) {
      unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
      goto LAB_0c2d5772;
    }
    goto LAB_0c2d5554;
  }
  goto LAB_0c2d5556;
  while( true ) {
    if (pcVar20[3] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar20 + (3 - (int)unaff_r9);
      goto LAB_0c2d60be;
    }
    pcVar20 = pcVar20 + 4;
    if (*pcVar20 == '\0') break;
LAB_0c2d60b0:
    if (pcVar20[1] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar20 + (1 - (int)unaff_r9);
      goto LAB_0c2d60be;
    }
    if (pcVar20[2] == '\0') {
      *(char **)(unaff_r7 + 7) = pcVar20 + (2 - (int)unaff_r9);
      goto LAB_0c2d60be;
    }
  }
  *(int *)(unaff_r7 + 7) = (int)pcVar20 - (int)unaff_r9;
LAB_0c2d60be:
  unaff_r5 = *(uint **)((int)unaff_r7 + 0x34);
LAB_0c2d5536:
  if (*(int *)((int)unaff_r7 + 0x44) == 0) {
LAB_0c2d553c:
    iVar21 = *(int *)((int)unaff_r7 + 0x2c) - *(int *)(unaff_r7 + 7);
    if (iVar21 < 1) {
LAB_0c2d554c:
      *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
      if (*(int *)(unaff_r7 + 7) < 1) goto LAB_0c2d55a2;
      goto LAB_0c2d5554;
    }
LAB_0c2d5772:
    if (iVar21 < 0x32) {
LAB_0c2d5bc2:
      iVar21 = FUN_0c2d4cf8(0x200c9d98,iVar21);
      if (iVar21 != 0) {
        return;
      }
      if (0 < *(int *)(unaff_r7 + 7)) goto LAB_0c2d58da;
    }
    else {
      do {
        if (unaff_r11[1] == 1) {
          iVar5 = (*(code *)unaff_r11[3])(0x200c9d98,0x32,unaff_r11[4]);
          unaff_r11[2] = iVar5;
          *unaff_r11 = *unaff_r11 + 0x32;
          if (iVar5 != 0) {
            return;
          }
        }
        else {
          if (unaff_r11[1] != 6) goto LAB_0c2d56e0;
          iVar16 = unaff_r11[3];
          *(undefined4 *)((int)unaff_r7 + 0x4c) = 0x32;
          iVar5 = FUN_0c2d22dc(iVar16,(undefined4 *)((int)unaff_r7 + 0x4c));
          if (iVar5 != 0) goto LAB_0c2d571a;
          iVar6 = *(int *)(iVar16 + 8);
          iVar5 = *(int *)((int)unaff_r7 + 0x4c);
          *(int *)(iVar16 + 8) = iVar6 + iVar5;
          iVar7 = *(int *)(iVar16 + 4) + iVar6;
          if (iVar5 != 0) {
            iVar10 = 0x200c9d98;
            *(undefined1 *)(*(int *)(iVar16 + 4) + iVar6) = uRam200c9d98;
            if ((iVar5 != 1) && (*(undefined1 *)(iVar7 + 1) = uRam200c9d99, iVar5 != 2)) {
              *(undefined1 *)(iVar7 + 2) = uRam200c9d9a;
              while (iVar5 != 3) {
                iVar5 = iVar5 + -4;
                *(undefined1 *)(iVar7 + 3) = *(undefined1 *)(iVar10 + 3);
                if (((iVar5 == 0) ||
                    (*(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar10 + 4), iVar5 == 1)) ||
                   (*(undefined1 *)(iVar7 + 5) = *(undefined1 *)(iVar10 + 5), iVar5 == 2)) break;
                puVar1 = (undefined1 *)(iVar10 + 6);
                iVar10 = iVar10 + 4;
                *(undefined1 *)(iVar7 + 6) = *puVar1;
                iVar7 = iVar7 + 4;
              }
            }
          }
          unaff_r11[2] = 0;
          *unaff_r11 = *unaff_r11 + 0x32;
        }
        iVar21 = iVar21 + -0x32;
      } while (0x31 < iVar21);
      if (iVar21 != 0) goto LAB_0c2d5bc2;
      iVar21 = *(int *)(unaff_r7 + 7);
      if (0 < iVar21) {
        *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
        goto LAB_0c2d5556;
      }
    }
    *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
    goto LAB_0c2d55a2;
  }
LAB_0c2d55fe:
  if (*(int *)(unaff_r7 + 7) < 1) goto code_r0x0c2d5606;
LAB_0c2d58da:
  *(uint **)((int)unaff_r7 + 0x34) = unaff_r5;
LAB_0c2d5554:
  iVar21 = *(int *)(unaff_r7 + 7);
LAB_0c2d5556:
  if (unaff_r11[1] == 1) {
    iVar5 = (*(code *)unaff_r11[3])(unaff_r9,iVar21,unaff_r11[4]);
  }
  else {
    if (unaff_r11[1] != 6) {
      unaff_r11[2] = -10;
      *unaff_r11 = *unaff_r11 + iVar21;
      return;
    }
    iVar5 = FUN_0c2d2380(unaff_r11[3],unaff_r9,iVar21);
  }
  unaff_r11[2] = iVar5;
  *unaff_r11 = *unaff_r11 + iVar21;
  if (iVar5 != 0) {
    return;
  }
  if (*(int *)((int)unaff_r7 + 0x44) != 0) goto LAB_0c2d5608;
LAB_0c2d55a2:
  iVar21 = *(int *)(unaff_r7 + 8);
  cVar4 = *(char *)(iVar21 + 1);
  if (cVar4 == '\0') {
    return;
  }
  goto LAB_0c2d55ac;
}


