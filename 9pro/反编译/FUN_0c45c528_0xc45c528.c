//  @ 0xc45c528  (thumb)

void FUN_0c45c528(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint unaff_r4;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  uint unaff_r5;
  uint *puVar17;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar18;
  uint unaff_r8;
  undefined1 *puVar19;
  undefined1 *unaff_r9;
  undefined4 *unaff_r11;
  bool bVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
LAB_0c45c35e:
  while ((puVar3 = unaff_r9, unaff_r4 - 1 != unaff_r5 && (0 < (int)unaff_r4))) {
    *unaff_r9 = param_3;
    unaff_r4 = unaff_r4 - 1;
    unaff_r9 = unaff_r9 + 1;
  }
  for (; 0 < (int)(unaff_r9 + (unaff_r4 - (int)puVar3)); puVar3 = puVar3 + 1) {
    uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
    *puVar3 = uVar1;
  }
  uVar10 = unaff_r4 & ~((int)unaff_r4 >> 0x1f);
  pcVar14 = unaff_r9 + (uVar10 - 1);
  unaff_r9[uVar10] = 0;
  pcVar15 = pcVar14;
  if ((unaff_r8 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
    for (; pcVar15 = pcVar14, (char *)(unaff_r7 + 0x38) <= pcVar14; pcVar14 = pcVar14 + -1) {
      if (*pcVar14 != '0') {
        if (*pcVar14 == '.') {
          pcVar15 = pcVar14 + -1;
          *pcVar14 = '\0';
        }
        break;
      }
      *pcVar14 = '\0';
    }
  }
LAB_0c45c5a6:
  pcVar15 = pcVar15 + 1;
LAB_0c45c5a8:
  pcVar14 = (char *)(unaff_r7 + 0x38);
  unaff_r4 = (int)pcVar15 - (int)pcVar14;
  puVar17 = unaff_r6;
  if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c45c1d4;
  if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c45c1dc;
  if ((int)unaff_r4 < *(int *)(unaff_r7 + 0x20)) {
    iVar6 = *(int *)(unaff_r7 + 0x20);
    iVar11 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
    iVar16 = unaff_r4 - iVar6;
    pcVar15 = pcVar14 + iVar6;
    for (; iVar11 <= iVar6; iVar6 = iVar6 + -1) {
      *pcVar15 = pcVar15[iVar16];
      pcVar15 = pcVar15 + -1;
    }
    pcVar15 = pcVar14;
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      pcVar15 = (char *)(unaff_r7 + 0x39);
    }
    while (bVar20 = iVar11 != 0, iVar11 = iVar11 + -1, bVar20) {
      *pcVar15 = '0';
      pcVar15 = pcVar15 + 1;
    }
    unaff_r4 = *(uint *)(unaff_r7 + 0x20);
  }
LAB_0c45c5e6:
  iVar6 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
  if (0 < iVar6) {
    for (; 0x31 < iVar6; iVar6 = iVar6 + -0x32) {
      iVar11 = func_0x0c08b290(0x200adffd,0x32);
      if (iVar11 != 0) {
        return;
      }
    }
    if ((iVar6 != 0) && (iVar6 = func_0x0c08b290(0x200adffd,iVar6), iVar6 != 0)) {
      return;
    }
  }
  uVar10 = unaff_r4;
  if (0 < (int)unaff_r4) goto LAB_0c45c1e2;
LAB_0c45c61a:
  pcVar15 = (char *)(*(int *)(unaff_r7 + 8) + 1);
  if (*pcVar15 == '\0') {
    return;
  }
  pcVar13 = pcVar15;
  if (*pcVar15 != '%') {
    do {
      pcVar14 = pcVar13 + (1 - (int)pcVar15);
      pcVar13 = pcVar13 + 1;
      cVar4 = *pcVar13;
      if (cVar4 == '%') break;
    } while (cVar4 != '\0');
    iVar6 = func_0x0c08b290(pcVar15,pcVar14);
    if (iVar6 != 0) {
      return;
    }
    pcVar14 = pcVar15;
    if (cVar4 == '\0') {
      return;
    }
  }
  uVar7 = (uint)(byte)pcVar13[1];
  pbVar2 = (byte *)(pcVar13 + 1);
  if (uVar7 == 0) {
    func_0x0c08b290(0x2c63643d,1);
    return;
  }
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  do {
    if (uVar7 == 0x2b) {
      *(undefined4 *)(unaff_r7 + 0x10) = 1;
      goto LAB_0c45c822;
    }
    if (0x2b < uVar7) {
      if (uVar7 == 0x2d) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 1;
        goto LAB_0c45c822;
      }
      if (uVar7 == 0x30) {
        *(undefined4 *)(unaff_r7 + 0xc) = 1;
        goto LAB_0c45c822;
      }
      uVar5 = 0;
      while (uVar7 - 0x30 < 10) {
        pbVar2 = pbVar2 + 1;
        uVar5 = (uVar5 * 10 + uVar7) - 0x30;
        uVar7 = (uint)*pbVar2;
      }
      goto LAB_0c45c004;
    }
    if (uVar7 != 0x20) {
      if (uVar7 == 0x23) {
        *(undefined4 *)(unaff_r7 + 0x24) = 1;
        goto LAB_0c45c822;
      }
      if (uVar7 == 0x2a) {
        uVar5 = *puVar17;
        pbVar2 = pbVar2 + 1;
        bVar20 = (int)uVar5 < 0;
        uVar8 = 0x2a;
        if (bVar20) {
          uVar8 = 1;
          uVar5 = -uVar5;
        }
        if (bVar20) {
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
        }
        uVar7 = (uint)*pbVar2;
        puVar17 = puVar17 + 1;
        goto LAB_0c45c004;
      }
      break;
    }
    iVar6 = 1;
LAB_0c45c822:
    pbVar2 = pbVar2 + 1;
    uVar7 = (uint)*pbVar2;
  } while (uVar7 != 0);
  uVar5 = 0;
LAB_0c45c004:
  if (0x3f5 < (int)uVar5) {
    uVar5 = 0x3f6;
  }
  *(uint *)(unaff_r7 + 0x20) = uVar5;
  unaff_r6 = puVar17;
  if (uVar7 == 0x2e) {
    uVar7 = (uint)pbVar2[1];
    if (uVar7 == 0x2a) {
      unaff_r4 = *puVar17;
      uVar7 = (uint)pbVar2[2];
      if ((int)unaff_r4 < 0) {
        unaff_r4 = -unaff_r4;
      }
      pbVar2 = pbVar2 + 2;
      unaff_r6 = puVar17 + 1;
    }
    else {
      unaff_r4 = 0;
      pbVar2 = pbVar2 + 1;
      while (uVar7 - 0x30 < 10) {
        unaff_r4 = (unaff_r4 * 10 + uVar7) - 0x30;
        pbVar2 = pbVar2 + 1;
        uVar7 = (uint)*pbVar2;
      }
    }
  }
  else {
    unaff_r4 = 0xffffffff;
  }
  if (uVar7 == 0x6c) {
    iVar11 = 1;
LAB_0c45c072:
    *(byte **)(unaff_r7 + 8) = pbVar2 + 1;
    uVar7 = (uint)pbVar2[1];
    if (uVar7 == 0x6c) {
      iVar11 = 2;
    }
  }
  else {
    if (uVar7 == 0x71) {
      iVar11 = 2;
      goto LAB_0c45c072;
    }
    iVar11 = 0;
    *(byte **)(unaff_r7 + 8) = pbVar2;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
LAB_0c45c086:
  iVar16 = *(int *)(unaff_r7 + 0x18) * 0x14;
  if (*(byte *)(iVar16 + 0x2c791874) != uVar7) goto LAB_0c45c0ce;
  uVar5 = (uint)*(byte *)(iVar16 + 0x2c79187c);
  *(uint *)(unaff_r7 + 0x14) = uVar5;
  switch(uVar5) {
  case 1:
    uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791878) & 1;
    if (iVar11 == 0) {
      uVar7 = *unaff_r6;
      puVar17 = unaff_r6 + 1;
      uVar5 = 0;
      if (uVar10 != 0) goto code_r0x0c45c202;
    }
    else if (iVar11 == 2) {
      puVar18 = (uint *)((int)unaff_r6 + 7U & 0xfffffff8);
      uVar5 = puVar18[1];
      puVar17 = puVar18 + 2;
      uVar7 = *puVar18;
    }
    else {
      uVar7 = *unaff_r6;
code_r0x0c45c202:
      puVar17 = unaff_r6 + 1;
      uVar5 = (int)uVar7 >> 0x1f;
    }
    if (0x3d7 < (int)unaff_r4) {
      unaff_r4 = 0x3d8;
    }
    if (uVar7 == 0 && uVar5 == 0) {
      if (uVar10 == 0) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        goto code_r0x0c45c860;
      }
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
code_r0x0c45c218:
      if (*(int *)(unaff_r7 + 0x10) == 0) {
        iVar6 = iVar6 << 5;
      }
      else {
        iVar6 = 0x2b;
      }
    }
    else if (uVar10 == 0) {
code_r0x0c45c860:
      if ((int)uVar5 < 0) {
        bVar20 = uVar7 != 0;
        uVar7 = -uVar7;
        uVar5 = -uVar5 - (uint)bVar20;
      }
      iVar6 = 0;
    }
    else {
      if (-1 < (int)uVar5) goto code_r0x0c45c218;
      iVar6 = 0x2d;
      bVar20 = uVar7 != 0;
      uVar7 = -uVar7;
      uVar5 = -uVar5 - (uint)bVar20;
    }
    lVar21 = CONCAT44(uVar5,uVar7);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      uVar10 = *(uint *)(unaff_r7 + 0x20);
      if (iVar6 != 0) {
        uVar10 = uVar10 - 1;
      }
      if ((int)unaff_r4 < (int)uVar10) {
        unaff_r4 = uVar10;
      }
    }
    pcVar14 = (char *)(unaff_r7 + 0x437);
    iVar11 = *(int *)(unaff_r7 + 0x18) * 0x14;
    uVar10 = (uint)*(byte *)(iVar11 + 0x2c791875);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar11 + 0x2c791880);
    do {
      uVar7 = uVar10;
      lVar21 = func_0x0c486984((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),uVar10,0);
      pcVar14 = pcVar14 + -1;
      *pcVar14 = *(char *)(*(int *)(unaff_r7 + 0x14) + uVar7);
    } while (lVar21 != 0);
    iVar11 = unaff_r4 - ((unaff_r7 + 0x437) - (int)pcVar14);
    pcVar15 = pcVar14;
    while (0 < (int)(pcVar15 + (iVar11 - (int)pcVar14))) {
      pcVar15 = pcVar15 + -1;
      *pcVar15 = '0';
    }
    if (-1 < iVar11) {
      pcVar14 = pcVar14 + -iVar11;
    }
    if (iVar6 != 0) {
      pcVar14[-1] = (char)iVar6;
      pcVar14 = pcVar14 + -1;
    }
    if (((*(int *)(unaff_r7 + 0x24) != 0) &&
        (pcVar15 = *(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791884), pcVar15 != (char *)0x0
        )) && (*pcVar14 != *pcVar15)) {
      pcVar15 = pcVar15 + -1;
      while( true ) {
        pcVar15 = pcVar15 + 1;
        if (*pcVar15 == '\0') break;
        pcVar14 = pcVar14 + -1;
        *pcVar14 = *pcVar15;
      }
    }
    unaff_r4 = (unaff_r7 + 0x437) - (int)pcVar14;
    break;
  case 2:
  case 3:
  case 4:
    goto code_r0x0c45c23c;
  case 5:
    goto code_r0x0c45c730;
  case 6:
    puVar17 = unaff_r6 + 1;
    pcVar14 = (char *)*unaff_r6;
    if (pcVar14 == (char *)0x0) goto code_r0x0c45c84a;
    if (unaff_r4 == 0xffffffff) {
      unaff_r4 = func_0x0c08a4d0(pcVar14);
    }
    break;
  case 7:
    *(undefined1 *)(unaff_r7 + 0x38) = 0x25;
    goto LAB_0c45c796;
  case 8:
    puVar17 = unaff_r6 + 1;
    uVar10 = *unaff_r6;
    *(char *)(unaff_r7 + 0x38) = (char)uVar10;
    if ((int)unaff_r4 < 0x3d9) {
      unaff_r6 = puVar17;
      if (unaff_r4 == 0xffffffff) goto LAB_0c45c796;
    }
    else {
      unaff_r4 = 0x3d8;
    }
    puVar3 = (undefined1 *)(unaff_r7 + 0x38);
    for (iVar6 = 1; iVar6 < (int)unaff_r4; iVar6 = iVar6 + 1) {
      puVar3 = puVar3 + 1;
      *puVar3 = (char)uVar10;
    }
    pcVar14 = (char *)(unaff_r7 + 0x38);
    break;
  case 9:
    goto code_r0x0c45c0d8;
  default:
    unaff_r4 = uVar10;
    puVar17 = unaff_r6;
    break;
  case 0xd:
    puVar17 = unaff_r6 + 1;
    puVar12 = (undefined4 *)*unaff_r6;
    if ((puVar12 != (undefined4 *)0x0) && (pcVar14 = (char *)*puVar12, pcVar14 != (char *)0x0)) {
      unaff_r4 = puVar12[1];
      break;
    }
code_r0x0c45c84a:
    unaff_r6 = unaff_r6 + 1;
    unaff_r4 = 1;
    pcVar14 = (char *)0x2c6ba5dc;
    goto LAB_0c45c84e;
  }
LAB_0c45c1d4:
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c45c1dc:
    if (0 < (int)unaff_r4) goto LAB_0c45c1e2;
    goto LAB_0c45c746;
  }
  goto LAB_0c45c5e6;
LAB_0c45c0ce:
  iVar16 = *(int *)(unaff_r7 + 0x18) + 1;
  *(int *)(unaff_r7 + 0x18) = iVar16;
  if (iVar16 == 0x12) goto code_r0x0c45c0d8;
  goto LAB_0c45c086;
code_r0x0c45c0d8:
  *(undefined1 *)(unaff_r7 + 0x38) = 0x3f;
  if (uVar7 == 0) {
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
  }
LAB_0c45c796:
  unaff_r4 = 1;
  pcVar14 = (char *)(unaff_r7 + 0x38);
LAB_0c45c84e:
  puVar17 = unaff_r6;
  if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c45c5e6;
LAB_0c45c1e2:
  iVar6 = func_0x0c08b290(pcVar14,unaff_r4);
  if (iVar6 != 0) {
    return;
  }
  uVar10 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
LAB_0c45c746:
    iVar6 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
    uVar10 = unaff_r4;
    if (0 < iVar6) {
      for (; 0x31 < iVar6; iVar6 = iVar6 + -0x32) {
        iVar11 = func_0x0c08b290(0x200adffd,0x32);
        if (iVar11 != 0) {
          return;
        }
      }
      if ((iVar6 != 0) && (iVar6 = func_0x0c08b290(0x200adffd,iVar6), iVar6 != 0)) {
        return;
      }
    }
  }
  goto LAB_0c45c61a;
code_r0x0c45c730:
  puVar17 = unaff_r6 + 1;
  *(undefined4 *)*unaff_r6 = *unaff_r11;
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    unaff_r4 = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    goto LAB_0c45c746;
  }
  unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x20) = unaff_r4;
  goto LAB_0c45c5e6;
code_r0x0c45c23c:
  puVar12 = (undefined4 *)((int)unaff_r6 + 7U & 0xfffffff8);
  unaff_r6 = puVar12 + 2;
  uVar8 = *puVar12;
  iVar11 = puVar12[1];
  *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
  *(int *)(unaff_r7 + 0x34) = iVar11;
  if (unaff_r4 == 0xffffffff) {
    unaff_r4 = 6;
  }
  else if (0x3d7 < (int)unaff_r4) {
    unaff_r4 = 0x3d8;
  }
  iVar16 = func_0x0c4865bc(uVar8,iVar11,0,0);
  if (iVar16 == 0) {
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      iVar6 = iVar6 << 5;
    }
    else {
      iVar6 = 0x2b;
    }
  }
  else {
    *(int *)(unaff_r7 + 0x34) = iVar11 + -0x80000000;
    iVar6 = 0x2d;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar8;
  }
  *(int *)(unaff_r7 + 0x10) = iVar6;
  if (*(int *)(unaff_r7 + 0x14) == 4) {
    if (unaff_r4 == 0) {
      uVar23 = 0x3fe0000000000000;
      goto code_r0x0c45c2b2;
    }
    unaff_r4 = unaff_r4 - 1;
  }
  uVar23 = 0x3fe0000000000000;
  uVar10 = unaff_r4;
  while( true ) {
    uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
    if (uVar10 == 0) break;
    uVar23 = func_0x0c4860d8((int)uVar23,uVar8,0x9999999a,0x3fb99999);
    uVar10 = uVar10 - 1;
  }
  if (*(int *)(unaff_r7 + 0x14) == 2) {
    uVar22 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                             (int)uVar23,uVar8);
    *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
  }
code_r0x0c45c2b2:
  uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
  iVar6 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),0,0);
  if (iVar6 != 0) {
    bVar20 = false;
    uVar10 = 0;
    while( true ) {
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar6 = func_0x0c4865e4((int)uVar22,uVar8,0,0x4197d784);
      if ((iVar6 == 0) || (uVar10 == 0x160)) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar8,0xe2308c3a,0x3e45798e);
      bVar20 = true;
      uVar10 = uVar10 + 8;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar20 = false;
    while( true ) {
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar6 = func_0x0c4865e4((int)uVar22,uVar8,0,0x40240000);
      if ((iVar6 == 0) || (0x15e < (int)uVar10)) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar8,0x9999999a,0x3fb99999);
      bVar20 = true;
      uVar10 = uVar10 + 1;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar20 = false;
    while( true ) {
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar6 = func_0x0c4865bc((int)uVar22,uVar8,0xe2308c3a,0x3e45798e);
      if ((iVar6 == 0) || ((int)(uVar10 + 0x15e) < 0 != SCARRY4(uVar10,0x15e))) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar8,0,0x4197d784);
      bVar20 = true;
      uVar10 = uVar10 - 8;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar20 = false;
    do {
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar6 = func_0x0c4865bc((int)uVar22,uVar8,0,0x3ff00000);
      if (iVar6 == 0) {
        if (bVar20) {
          *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
        }
        if (uVar10 + 0x15e < 0x2bd) goto LAB_0c45c2c8;
LAB_0c45c4c6:
        unaff_r4 = 3;
        pcVar14 = (char *)0x2c76a876;
        goto LAB_0c45c84e;
      }
      if ((int)(uVar10 + 0x15e) < 0 != SCARRY4(uVar10,0x15e)) {
        if (bVar20) {
          *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
        }
        goto LAB_0c45c4c6;
      }
      uVar22 = func_0x0c4860d8((int)uVar22,uVar8,0,0x40240000);
      bVar20 = true;
      uVar10 = uVar10 - 1;
    } while( true );
  }
  uVar10 = 0;
LAB_0c45c2c8:
  if (*(int *)(unaff_r7 + 0x14) == 2) {
    unaff_r8 = 0;
    iVar6 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    uVar23 = func_0x0c485d6c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
    uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
    iVar6 = func_0x0c4865e4((int)uVar23,uVar8,0,0x40240000);
    if (iVar6 == 0) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar23;
    }
    else {
      uVar23 = func_0x0c4860d8((int)uVar23,uVar8,0x9999999a,0x3fb99999);
      uVar10 = uVar10 + 1;
      *(undefined8 *)(unaff_r7 + 0x30) = uVar23;
    }
    if (*(int *)(unaff_r7 + 0x14) == 4) {
      unaff_r8 = (*(uint *)(unaff_r7 + 0x24) ^ 1) & 0xff;
      if (((int)(uVar10 + 4) < 0 == SCARRY4(uVar10,4)) && ((int)uVar10 <= (int)unaff_r4)) {
        iVar6 = 2;
        unaff_r4 = unaff_r4 - uVar10;
        goto LAB_0c45c314;
      }
    }
    else {
      unaff_r8 = 0;
    }
    iVar6 = 3;
  }
LAB_0c45c314:
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if ((iVar6 != 2) || (0x3e1 < (int)(unaff_r4 + uVar10))) {
    uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
    if (0 < (int)unaff_r4) {
      uVar8 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      puVar3 = (undefined1 *)(unaff_r7 + 0x38);
    }
    else {
      *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
      puVar3 = (undefined1 *)(unaff_r7 + 0x39);
    }
    uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
    iVar6 = *(int *)(unaff_r7 + 0x24);
    *puVar3 = uVar1;
    if (iVar6 == 0) {
      puVar19 = puVar3 + 1;
    }
    else {
      puVar19 = puVar3 + 2;
      puVar3[1] = 0x2e;
    }
    puVar9 = puVar19 + unaff_r4;
    for (puVar3 = puVar19; 0 < (int)puVar9 - (int)puVar3; puVar3 = puVar3 + 1) {
      *(undefined1 **)(unaff_r7 + 4) = puVar9;
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      puVar9 = *(undefined1 **)(unaff_r7 + 4);
      *puVar3 = uVar1;
    }
    pcVar14 = puVar19 + ((unaff_r4 & ~((int)unaff_r4 >> 0x1f)) - 1);
    pcVar15 = pcVar14;
    if ((unaff_r8 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
      for (; pcVar15 = pcVar14, (char *)(unaff_r7 + 0x38) <= pcVar14; pcVar14 = pcVar14 + -1) {
        if (*pcVar14 != '0') {
          if (*pcVar14 == '.') {
            pcVar15 = pcVar14 + -1;
            *pcVar14 = '\0';
          }
          break;
        }
        *pcVar14 = '\0';
      }
    }
    if ((uVar10 != 0) || (*(int *)(unaff_r7 + 0x14) == 3)) goto LAB_0c45c6c2;
    goto LAB_0c45c5a6;
  }
  uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
  if (0 < (int)unaff_r4) {
    uVar8 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x24) = uVar8;
  if (*(int *)(unaff_r7 + 0x10) == 0) {
    puVar3 = (undefined1 *)(unaff_r7 + 0x38);
  }
  else {
    *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
    puVar3 = (undefined1 *)(unaff_r7 + 0x39);
  }
  if ((int)uVar10 < 0) {
    puVar19 = puVar3 + 1;
    *puVar3 = 0x30;
  }
  else {
    puVar19 = puVar3 + -1;
    puVar9 = puVar3 + uVar10;
    do {
      *(undefined1 **)(unaff_r7 + 0x18) = puVar9;
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      puVar9 = *(undefined1 **)(unaff_r7 + 0x18);
      puVar19 = puVar19 + 1;
      *puVar19 = uVar1;
    } while (puVar19 != puVar9);
    puVar19 = puVar3 + uVar10 + 1;
    uVar10 = 0xffffffff;
  }
  unaff_r9 = puVar19;
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    unaff_r9 = puVar19 + 1;
    *puVar19 = 0x2e;
  }
  param_3 = 0x30;
  unaff_r5 = uVar10 + unaff_r4;
  goto LAB_0c45c35e;
LAB_0c45c6c2:
  if ((int)uVar10 < 0) {
    cVar4 = '-';
  }
  else {
    cVar4 = '+';
  }
  if ((int)uVar10 < 0) {
    uVar10 = -uVar10;
  }
  pcVar15[1] = **(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791880);
  pcVar15[2] = cVar4;
  pcVar14 = pcVar15 + 3;
  if (99 < (int)uVar10) {
    uVar7 = uVar10 / 100;
    uVar10 = uVar10 % 100;
    pcVar14 = pcVar15 + 4;
    pcVar15[3] = (char)uVar7 + '0';
  }
  cVar4 = (char)(uVar10 / 10);
  pcVar15 = pcVar14 + 2;
  *pcVar14 = cVar4 + '0';
  pcVar14[1] = (char)uVar10 + cVar4 * -10 + '0';
  goto LAB_0c45c5a8;
}


