// FUN_0c2e7c62 @ 0xc2e7c62  (thumb)

int FUN_0c2e7c62(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r7;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int unaff_r11;
  undefined4 uVar18;
  int iVar19;
  
code_r0x0c2e7c62:
  iVar17 = *(int *)(unaff_r7 + 0x2c);
  *(undefined1 *)(unaff_r7 + 0x48) = 3;
  iVar1 = FUN_0c2e5944(iVar17,unaff_r7 + 0x48);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r7 + 0x4c);
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        iVar11 = *(int *)(iVar17 + 4);
        if (*(int *)(iVar11 + 0xc) < 2) {
          FUN_0c2e4ea4(iVar11);
        }
        while( true ) {
          *(undefined4 *)(iVar11 + 0xc) = 0;
          iVar2 = FUN_0c2e4bcc(iVar11);
          if (iVar2 != 0) break;
          if (*(int *)(iVar11 + 0xc) != 2) {
            return 0xa0;
          }
        }
      } while (iVar1 != 0);
    }
LAB_0c2e7ef2:
    do {
      pcVar3 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x48);
      if (pcVar3 == (char *)0x0) {
        return 0xa0;
      }
      iVar1 = 0;
      puVar5 = (undefined4 *)0x2cd9add0;
      uVar14 = *(undefined4 *)(unaff_r7 + 0x48);
      cVar6 = 'A';
      while (*pcVar3 != cVar6) {
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x4a) goto LAB_0c2e7ef2;
        puVar5 = puVar5 + 1;
        cVar6 = *(char *)*puVar5;
      }
      puVar5 = (undefined4 *)(iVar1 * 4 + 0x2cd9add0);
      cVar4 = cVar6;
      while( true ) {
        if (cVar4 != cVar6) break;
        iVar17 = FUN_0ca4eea8(*puVar5,pcVar3,uVar14);
        if (iVar17 == 0) {
          if ((iVar1 == 0x11) || (iVar1 == 0x14)) {
            unaff_r11 = 0;
            goto FUN_0c2e7ac4;
          }
          break;
        }
        iVar1 = iVar1 + 1;
        if (iVar1 == 0x4a) break;
        cVar6 = *pcVar3;
        cVar4 = *(char *)puVar5[1];
        puVar5 = puVar5 + 1;
      }
    } while( true );
  }
  goto LAB_0c2e7c7e;
FUN_0c2e7ac4:
  do {
    pcVar3 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x34);
    if (pcVar3 == (char *)0x0) goto LAB_0c2e7c7e;
    uVar10 = 0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar5 = (undefined4 *)0x2cd9add0;
    cVar6 = 'A';
    while (*pcVar3 != cVar6) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto FUN_0c2e7ac4;
      puVar5 = puVar5 + 1;
      cVar6 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar4 = cVar6;
    while( true ) {
      if (cVar4 != cVar6) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar3,uVar14);
      if (iVar1 == 0) {
        switch(uVar10 & 0xff) {
        case 0:
          *(undefined1 *)(unaff_r7 + 0x48) = 2;
          iVar1 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar1 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
          break;
        case 0xe:
          *(undefined1 *)(unaff_r7 + 0x48) = 2;
          iVar1 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar1 != 1) goto LAB_0c2e7c7e;
          *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
          break;
        case 0x14:
          goto LAB_0c2e7aaa;
        case 0x1a:
          puVar5 = *(undefined4 **)(unaff_r7 + 0x2c);
          *(int *)(unaff_r7 + 0x20) = unaff_r11;
          *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
          *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
          piVar15 = (int *)puVar5[1];
          pcVar3 = (char *)(unaff_r7 + 0x48);
          *(undefined1 *)(unaff_r7 + 0x48) = 2;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          goto code_r0x0c2e7d52;
        case 0x1e:
          *(undefined1 *)(unaff_r7 + 0x48) = 4;
          iVar1 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar1 != 1) goto LAB_0c2e7c7e;
          *unaff_r4 = *(undefined1 *)(unaff_r7 + 0x4c);
          break;
        case 0x28:
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          iVar1 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar1 != 1) goto LAB_0c2e7c7e;
          if ((*(uint *)(unaff_r7 + 0x4c) & 0xfffffffd) != 0) {
            unaff_r11 = 7;
            goto LAB_0c2e7c7e;
          }
          break;
        case 0x2d:
          goto code_r0x0c2e7c62;
        case 0x31:
          goto FUN_0c2e7c2c;
        }
        break;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar4 = *pcVar3;
      cVar6 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
FUN_0c2e7c2c:
  pcVar3 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar3 == (char *)0x0) {
LAB_0c2e7e76:
    unaff_r11 = 0xa0;
LAB_0c2e7c7e:
    FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x1c));
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
    FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x24));
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
    *unaff_r4 = 0;
    return unaff_r11;
  }
  uVar10 = 0;
  puVar5 = (undefined4 *)0x2cd9add0;
  uVar14 = *(undefined4 *)(unaff_r7 + 0x38);
  cVar6 = 'A';
  while (*pcVar3 != cVar6) {
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x4a) goto FUN_0c2e7c2c;
    puVar5 = puVar5 + 1;
    cVar6 = *(char *)*puVar5;
  }
  puVar5 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
  cVar4 = cVar6;
  while( true ) {
    if (cVar6 != cVar4) break;
    iVar1 = FUN_0ca4eea8(*puVar5,pcVar3,uVar14);
    if (iVar1 == 0) {
      uVar8 = uVar10 & 0xff;
      if (uVar10 == 0x35) {
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar1 != 1) goto LAB_0c2e7e76;
        iVar1 = *(int *)(unaff_r7 + 0x4c);
        if (iVar1 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar17 + 0x20) = iVar1;
        if (iVar1 != 0) {
          uVar14 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
          *(undefined4 *)(iVar17 + 0x1c) = uVar14;
          unaff_r11 = *(int *)(unaff_r7 + 0x48);
          if (unaff_r11 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        goto LAB_0c2e7f80;
      }
      if (0x35 < (int)uVar10) goto LAB_0c2e7e76;
      if (uVar8 < 0x16) {
        if (0x13 < uVar8) {
LAB_0c2e7aaa:
          return 0;
        }
        goto LAB_0c2e7e76;
      }
      if (1 < uVar8 - 0x32) goto LAB_0c2e7e76;
      *(undefined1 *)(unaff_r7 + 0x48) = 3;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar17 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
      if (iVar1 != 1) goto LAB_0c2e7e76;
      iVar1 = *(int *)(unaff_r7 + 0x4c);
      if (iVar1 < 0) goto LAB_0c2e7e76;
      *(int *)(iVar17 + 0x28) = iVar1;
      if (iVar1 != 0) {
        uVar14 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
        *(undefined4 *)(iVar17 + 0x24) = uVar14;
        unaff_r11 = *(int *)(unaff_r7 + 0x48);
        if (unaff_r11 != 0) goto LAB_0c2e7c7e;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
      *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
      goto LAB_0c2e8048;
    }
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x4a) break;
    cVar6 = *pcVar3;
    cVar4 = *(char *)puVar5[1];
    puVar5 = puVar5 + 1;
  }
  goto FUN_0c2e7c2c;
LAB_0c2e7f80:
  do {
    pcVar3 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar3 == (char *)0x0) goto LAB_0c2e80e2;
    uVar10 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar4 = *pcVar3;
    cVar6 = 'A';
    while (cVar6 != cVar4) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto LAB_0c2e7f80;
      puVar5 = puVar5 + 1;
      cVar6 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar6 = cVar4;
    while( true ) {
      if (cVar6 != cVar4) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar3,uVar14);
      if (iVar1 == 0) {
        if (uVar10 == 0x38) {
          iVar11 = *(int *)(iVar17 + 0x20);
          iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar1;
          if (iVar11 <= iVar1) goto LAB_0c2e80e2;
          iVar11 = *(int *)(iVar17 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar17;
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
          *(int *)(unaff_r7 + 0x10) = iVar1 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar11 + iVar1 * 0x14;
          piVar15 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar3 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar10) goto LAB_0c2e7e76;
        uVar10 = uVar10 & 0xff;
        if (uVar10 < 0x16) {
          if (uVar10 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar10 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar17 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto FUN_0c2e7c2c;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar6 = *pcVar3;
      cVar4 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar6 = *pcVar3;
    if (cVar6 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e8396;
      iVar17 = *piVar15 - iVar1;
      iVar2 = iVar17 + -1;
FUN_0c2e8158:
      iVar17 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar17,unaff_r7 + 0x44);
      iVar16 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar3 + 4) = iVar17;
      *(int *)(unaff_r7 + 0xc) = iVar16;
      if (iVar16 == 0) {
        func_0x0c595e30(iVar17,iVar1,iVar2);
        *(char *)(iVar17 + iVar2) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
LAB_0c2e8396:
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        goto LAB_0c2e7e76;
      }
      iVar17 = *piVar15 - iVar1;
      iVar2 = iVar17 + -1;
      switch(cVar6) {
      case '\x01':
        goto FUN_0c2e8158;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar2,0);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar2);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar2 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar3[4] = iVar1 == 0;
        }
        else {
          pcVar3[4] = '\0';
        }
        break;
      case '\x05':
        pcVar9 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar9 == (code *)0x0) {
          pcVar3[4] = '\0';
          pcVar3[5] = '\0';
          pcVar3[6] = '\0';
          pcVar3[7] = '\0';
        }
        else {
          uVar14 = (*pcVar9)(iVar1,iVar2,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar3 + 4) = uVar14;
        }
      }
    }
    pcVar3 = pcVar3 + 8;
  } while (pcVar3 != (char *)(unaff_r7 + 0x70));
  iVar1 = *(int *)(unaff_r7 + 0x14);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar12 = *(undefined4 *)(unaff_r7 + 100);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x6c);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar11 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar17 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar1 + 4) = uVar18;
  *(undefined4 *)(iVar1 + 8) = uVar13;
  *(undefined4 *)(iVar1 + 0xc) = uVar12;
  *(undefined4 *)(iVar1 + 0x10) = uVar14;
  goto LAB_0c2e7f80;
LAB_0c2e8048:
  do {
    pcVar3 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar3 == (char *)0x0) goto LAB_0c2e80e2;
    uVar10 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar6 = 'A';
    while (*pcVar3 != cVar6) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto LAB_0c2e8048;
      puVar5 = puVar5 + 1;
      cVar6 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar4 = cVar6;
    while( true ) {
      if (cVar6 != cVar4) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar3,uVar14);
      if (iVar1 == 0) {
        uVar8 = uVar10 & 0xff;
        if (0x25 < (int)uVar10) goto LAB_0c2e80e2;
        if (uVar8 < 0x24) {
          if (uVar8 < 0x17) {
            unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar8 < 0x14) goto LAB_0c2e7e76;
            iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar17 + 0x28) = iVar1;
            func_0x0c596c98(*(undefined4 *)(iVar17 + 0x24),iVar1,0x10,0xc2e20dd);
            goto FUN_0c2e7c2c;
          }
          if (uVar8 != 0x22) goto LAB_0c2e80e2;
        }
        iVar11 = *(int *)(iVar17 + 0x28);
        iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar11 <= iVar1) goto LAB_0c2e80e2;
        iVar11 = *(int *)(iVar17 + 0x24);
        piVar15 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar17;
        *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
        iVar2 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar11 + iVar1 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar1 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar8;
        pcVar3 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar4 = *pcVar3;
      cVar6 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
  while( true ) {
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 8;
    if (iVar2 == 4) break;
LAB_0c2e82c4:
    cVar6 = *pcVar3;
    if (cVar6 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e83d6;
      iVar17 = *piVar15 - iVar1;
      iVar16 = iVar17 + -1;
FUN_0c2e8296:
      iVar17 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar17,unaff_r7 + 0x44);
      iVar19 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar3 + 4) = iVar17;
      *(int *)(unaff_r7 + 4) = iVar19;
      if (iVar19 == 0) {
        func_0x0c595e30(iVar17,iVar1,iVar16);
        *(char *)(iVar17 + iVar16) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
LAB_0c2e83d6:
        uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar19 = *(int *)(unaff_r7 + 0x14);
        iVar1 = *(int *)(unaff_r7 + 8);
        iVar16 = *(int *)(unaff_r7 + 0xc);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar17 = *(int *)(unaff_r7 + 0x18);
        if (iVar2 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar17 = *piVar15 - iVar1;
      iVar16 = iVar17 + -1;
      switch(cVar6) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar16,0);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar16);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar16 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar3[4] = iVar1 == 0;
        }
        else {
          pcVar3[4] = '\0';
        }
        break;
      case '\x05':
        pcVar9 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar9 == (code *)0x0) {
          pcVar3[4] = '\0';
          pcVar3[5] = '\0';
          pcVar3[6] = '\0';
          pcVar3[7] = '\0';
        }
        else {
          uVar14 = (*pcVar9)(iVar1,iVar16,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar3 + 4) = uVar14;
        }
      }
    }
  }
  uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 8);
  iVar16 = *(int *)(unaff_r7 + 0xc);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar17 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar13 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar11 + iVar1) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar19 + 4) = uVar13;
  uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar16 == 0x25) {
    *(undefined4 *)(iVar19 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar19 + 8) = uVar13;
    uVar13 = uVar14;
    if ((iVar16 == 0x22) && (iVar2 == 4)) {
      uVar13 = *(undefined4 *)(unaff_r7 + 100);
    }
  }
  *(undefined4 *)(iVar19 + 0xc) = uVar13;
  goto LAB_0c2e8048;
LAB_0c2e80e2:
  unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
  goto LAB_0c2e7e76;
code_r0x0c2e7d52:
  do {
    cVar6 = *pcVar3;
    if (cVar6 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto code_r0x0c2e7f3a;
      iVar17 = *piVar15 - iVar1;
      iVar11 = iVar17 + -1;
FUN_0c2e7d26:
      iVar17 = FUN_0c2de060(*puVar5,iVar17,unaff_r7 + 0x44);
      iVar2 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar3 + 4) = iVar17;
      *(int *)(unaff_r7 + 0x1c) = iVar2;
      if (iVar2 == 0) {
        func_0x0c595e30(iVar17,iVar1,iVar11);
        *(char *)(iVar17 + iVar11) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
code_r0x0c2e7f3a:
        unaff_r11 = *(int *)(unaff_r7 + 0x20);
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x28);
        goto LAB_0c2e7c7e;
      }
      iVar17 = *piVar15 - iVar1;
      iVar11 = iVar17 + -1;
      switch(cVar6) {
      case '\x01':
        goto FUN_0c2e7d26;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar11,0);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar11);
        *(undefined4 *)(pcVar3 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar11 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          bVar7 = iVar1 == 0;
        }
        else {
          bVar7 = false;
        }
        pcVar3[4] = bVar7;
        break;
      case '\x05':
        if ((code *)puVar5[3] == (code *)0x0) {
          pcVar3[4] = '\0';
          pcVar3[5] = '\0';
          pcVar3[6] = '\0';
          pcVar3[7] = '\0';
        }
        else {
          uVar14 = (*(code *)puVar5[3])(iVar1,iVar11,puVar5[4]);
          *(undefined4 *)(pcVar3 + 4) = uVar14;
        }
      }
    }
    pcVar3 = pcVar3 + 8;
  } while (pcVar3 != (char *)(unaff_r7 + 0x68));
  uVar14 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar12 = *(undefined4 *)(unaff_r7 + 100);
  unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r11 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r4 + 8) = uVar14;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar13;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar12;
  goto FUN_0c2e7ac4;
}


