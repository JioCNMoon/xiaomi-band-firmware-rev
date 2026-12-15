// FUN_0c2e7ce4 @ 0xc2e7ce4  (thumb)

int FUN_0c2e7ce4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  int iVar13;
  uint uVar14;
  int unaff_r7;
  char *pcVar15;
  int iVar16;
  int *piVar17;
  int unaff_r11;
  undefined4 uVar18;
  int iVar19;
  
code_r0x0c2e7ce4:
  puVar5 = *(undefined4 **)(unaff_r7 + 0x2c);
  *(int *)(unaff_r7 + 0x20) = unaff_r11;
  *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  piVar17 = (int *)puVar5[1];
  pcVar15 = (char *)(unaff_r7 + 0x48);
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  *(undefined1 *)(unaff_r7 + 0x50) = 2;
  *(undefined1 *)(unaff_r7 + 0x58) = 2;
  *(undefined1 *)(unaff_r7 + 0x60) = 2;
  do {
    cVar7 = *pcVar15;
    if (cVar7 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar17);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e7f3a;
      iVar2 = *piVar17 - iVar1;
      iVar13 = iVar2 + -1;
FUN_0c2e7d26:
      iVar2 = FUN_0c2de060(*puVar5,iVar2,unaff_r7 + 0x44);
      iVar9 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar15 + 4) = iVar2;
      *(int *)(unaff_r7 + 0x1c) = iVar9;
      if (iVar9 == 0) {
        func_0x0c595e30(iVar2,iVar1,iVar13);
        *(char *)(iVar2 + iVar13) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
LAB_0c2e7f3a:
        unaff_r11 = *(int *)(unaff_r7 + 0x20);
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x28);
        goto LAB_0c2e7c7e;
      }
      iVar2 = *piVar17 - iVar1;
      iVar13 = iVar2 + -1;
      switch(cVar7) {
      case '\x01':
        goto FUN_0c2e7d26;
      case '\x02':
        uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar13,0);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x03':
        uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar13);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x04':
        if (iVar13 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          bVar8 = iVar1 == 0;
        }
        else {
          bVar8 = false;
        }
        pcVar15[4] = bVar8;
        break;
      case '\x05':
        if ((code *)puVar5[3] == (code *)0x0) {
          pcVar15[4] = '\0';
          pcVar15[5] = '\0';
          pcVar15[6] = '\0';
          pcVar15[7] = '\0';
        }
        else {
          uVar3 = (*(code *)puVar5[3])(iVar1,iVar13,puVar5[4]);
          *(undefined4 *)(pcVar15 + 4) = uVar3;
        }
      }
    }
    pcVar15 = pcVar15 + 8;
  } while (pcVar15 != (char *)(unaff_r7 + 0x68));
  uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar10 = *(undefined4 *)(unaff_r7 + 100);
  unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x28);
  unaff_r11 = *(int *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r4 + 8) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xc) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar10;
FUN_0c2e7ac4:
  do {
    pcVar15 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x34);
    if (pcVar15 == (char *)0x0) goto LAB_0c2e7c7e;
    uVar14 = 0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
    puVar5 = (undefined4 *)0x2cd9add0;
    cVar7 = 'A';
    while (*pcVar15 != cVar7) {
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) goto FUN_0c2e7ac4;
      puVar5 = puVar5 + 1;
      cVar7 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar14 * 4 + 0x2cd9add0);
    cVar4 = cVar7;
    while( true ) {
      if (cVar4 != cVar7) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar15,uVar3);
      if (iVar1 == 0) {
        switch(uVar14 & 0xff) {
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
          goto code_r0x0c2e7ce4;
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
          iVar2 = *(int *)(unaff_r7 + 0x2c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          iVar1 = FUN_0c2e5944(iVar2,unaff_r7 + 0x48);
          if (iVar1 == 1) {
            iVar1 = *(int *)(unaff_r7 + 0x4c);
            if (0 < iVar1) {
              do {
                iVar1 = iVar1 + -1;
                iVar13 = *(int *)(iVar2 + 4);
                if (*(int *)(iVar13 + 0xc) < 2) {
                  FUN_0c2e4ea4(iVar13);
                }
                while( true ) {
                  *(undefined4 *)(iVar13 + 0xc) = 0;
                  iVar9 = FUN_0c2e4bcc(iVar13);
                  if (iVar9 != 0) break;
                  if (*(int *)(iVar13 + 0xc) != 2) {
                    return 0xa0;
                  }
                }
              } while (iVar1 != 0);
            }
LAB_0c2e7ef2:
            do {
              pcVar15 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                             unaff_r7 + 0x48);
              if (pcVar15 == (char *)0x0) {
                return 0xa0;
              }
              iVar1 = 0;
              puVar5 = (undefined4 *)0x2cd9add0;
              uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
              cVar7 = 'A';
              while (*pcVar15 != cVar7) {
                iVar1 = iVar1 + 1;
                if (iVar1 == 0x4a) goto LAB_0c2e7ef2;
                puVar5 = puVar5 + 1;
                cVar7 = *(char *)*puVar5;
              }
              puVar5 = (undefined4 *)(iVar1 * 4 + 0x2cd9add0);
              cVar4 = cVar7;
              while( true ) {
                if (cVar4 != cVar7) break;
                iVar2 = FUN_0ca4eea8(*puVar5,pcVar15,uVar3);
                if (iVar2 == 0) {
                  if ((iVar1 == 0x11) || (iVar1 == 0x14)) {
                    unaff_r11 = 0;
                    goto FUN_0c2e7ac4;
                  }
                  break;
                }
                iVar1 = iVar1 + 1;
                if (iVar1 == 0x4a) break;
                cVar7 = *pcVar15;
                cVar4 = *(char *)puVar5[1];
                puVar5 = puVar5 + 1;
              }
            } while( true );
          }
          goto LAB_0c2e7c7e;
        case 0x31:
          goto FUN_0c2e7c2c;
        }
        break;
      }
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) break;
      cVar4 = *pcVar15;
      cVar7 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
FUN_0c2e7c2c:
  pcVar15 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar15 == (char *)0x0) {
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
  uVar14 = 0;
  puVar5 = (undefined4 *)0x2cd9add0;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
  cVar7 = 'A';
  while (*pcVar15 != cVar7) {
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x4a) goto FUN_0c2e7c2c;
    puVar5 = puVar5 + 1;
    cVar7 = *(char *)*puVar5;
  }
  puVar5 = (undefined4 *)(uVar14 * 4 + 0x2cd9add0);
  cVar4 = cVar7;
  while( true ) {
    if (cVar7 != cVar4) break;
    iVar1 = FUN_0ca4eea8(*puVar5,pcVar15,uVar3);
    if (iVar1 == 0) {
      uVar11 = uVar14 & 0xff;
      if (uVar14 == 0x35) {
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar1 != 1) goto LAB_0c2e7e76;
        iVar1 = *(int *)(unaff_r7 + 0x4c);
        if (iVar1 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar2 + 0x20) = iVar1;
        if (iVar1 != 0) {
          uVar3 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
          *(undefined4 *)(iVar2 + 0x1c) = uVar3;
          unaff_r11 = *(int *)(unaff_r7 + 0x48);
          if (unaff_r11 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        goto LAB_0c2e7f80;
      }
      if (0x35 < (int)uVar14) goto LAB_0c2e7e76;
      if (uVar11 < 0x16) {
        if (0x13 < uVar11) {
LAB_0c2e7aaa:
          return 0;
        }
        goto LAB_0c2e7e76;
      }
      if (1 < uVar11 - 0x32) goto LAB_0c2e7e76;
      *(undefined1 *)(unaff_r7 + 0x48) = 3;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar2 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
      if (iVar1 != 1) goto LAB_0c2e7e76;
      iVar1 = *(int *)(unaff_r7 + 0x4c);
      if (iVar1 < 0) goto LAB_0c2e7e76;
      *(int *)(iVar2 + 0x28) = iVar1;
      if (iVar1 != 0) {
        uVar3 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
        *(undefined4 *)(iVar2 + 0x24) = uVar3;
        unaff_r11 = *(int *)(unaff_r7 + 0x48);
        if (unaff_r11 != 0) goto LAB_0c2e7c7e;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
      *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
      goto LAB_0c2e8048;
    }
    uVar14 = uVar14 + 1;
    if (uVar14 == 0x4a) break;
    cVar7 = *pcVar15;
    cVar4 = *(char *)puVar5[1];
    puVar5 = puVar5 + 1;
  }
  goto FUN_0c2e7c2c;
LAB_0c2e7f80:
  do {
    pcVar15 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                   *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar15 == (char *)0x0) goto LAB_0c2e80e2;
    uVar14 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar4 = *pcVar15;
    cVar7 = 'A';
    while (cVar7 != cVar4) {
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) goto LAB_0c2e7f80;
      puVar5 = puVar5 + 1;
      cVar7 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar14 * 4 + 0x2cd9add0);
    cVar7 = cVar4;
    while( true ) {
      if (cVar7 != cVar4) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar15,uVar3);
      if (iVar1 == 0) {
        if (uVar14 == 0x38) {
          iVar13 = *(int *)(iVar2 + 0x20);
          iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar1;
          if (iVar13 <= iVar1) goto LAB_0c2e80e2;
          iVar13 = *(int *)(iVar2 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar2;
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
          *(int *)(unaff_r7 + 0x10) = iVar1 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar13 + iVar1 * 0x14;
          piVar17 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar15 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar14) goto LAB_0c2e7e76;
        uVar14 = uVar14 & 0xff;
        if (uVar14 < 0x16) {
          if (uVar14 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar14 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar2 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto FUN_0c2e7c2c;
      }
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) break;
      cVar7 = *pcVar15;
      cVar4 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar7 = *pcVar15;
    if (cVar7 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar17);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e8396;
      iVar2 = *piVar17 - iVar1;
      iVar9 = iVar2 + -1;
FUN_0c2e8158:
      iVar2 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar2,unaff_r7 + 0x44);
      iVar16 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar15 + 4) = iVar2;
      *(int *)(unaff_r7 + 0xc) = iVar16;
      if (iVar16 == 0) {
        func_0x0c595e30(iVar2,iVar1,iVar9);
        *(char *)(iVar2 + iVar9) = (char)*(undefined4 *)(unaff_r7 + 0xc);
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
      iVar2 = *piVar17 - iVar1;
      iVar9 = iVar2 + -1;
      switch(cVar7) {
      case '\x01':
        goto FUN_0c2e8158;
      case '\x02':
        uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar9,0);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x03':
        uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar9);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x04':
        if (iVar9 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar15[4] = iVar1 == 0;
        }
        else {
          pcVar15[4] = '\0';
        }
        break;
      case '\x05':
        pcVar12 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar12 == (code *)0x0) {
          pcVar15[4] = '\0';
          pcVar15[5] = '\0';
          pcVar15[6] = '\0';
          pcVar15[7] = '\0';
        }
        else {
          uVar3 = (*pcVar12)(iVar1,iVar9,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar15 + 4) = uVar3;
        }
      }
    }
    pcVar15 = pcVar15 + 8;
  } while (pcVar15 != (char *)(unaff_r7 + 0x70));
  iVar1 = *(int *)(unaff_r7 + 0x14);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar10 = *(undefined4 *)(unaff_r7 + 100);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar13 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar2 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar1 + 4) = uVar18;
  *(undefined4 *)(iVar1 + 8) = uVar6;
  *(undefined4 *)(iVar1 + 0xc) = uVar10;
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  goto LAB_0c2e7f80;
LAB_0c2e8048:
  do {
    pcVar15 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                   *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar15 == (char *)0x0) goto LAB_0c2e80e2;
    uVar14 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar7 = 'A';
    while (*pcVar15 != cVar7) {
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) goto LAB_0c2e8048;
      puVar5 = puVar5 + 1;
      cVar7 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar14 * 4 + 0x2cd9add0);
    cVar4 = cVar7;
    while( true ) {
      if (cVar7 != cVar4) break;
      iVar1 = FUN_0ca4eea8(*puVar5,pcVar15,uVar3);
      if (iVar1 == 0) {
        uVar11 = uVar14 & 0xff;
        if (0x25 < (int)uVar14) goto LAB_0c2e80e2;
        if (uVar11 < 0x24) {
          if (uVar11 < 0x17) {
            unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar11 < 0x14) goto LAB_0c2e7e76;
            iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar2 + 0x28) = iVar1;
            func_0x0c596c98(*(undefined4 *)(iVar2 + 0x24),iVar1,0x10,0xc2e20dd);
            goto FUN_0c2e7c2c;
          }
          if (uVar11 != 0x22) goto LAB_0c2e80e2;
        }
        iVar13 = *(int *)(iVar2 + 0x28);
        iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar13 <= iVar1) goto LAB_0c2e80e2;
        iVar13 = *(int *)(iVar2 + 0x24);
        piVar17 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar2;
        *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
        iVar9 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar13 + iVar1 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar1 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        pcVar15 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar14 = uVar14 + 1;
      if (uVar14 == 0x4a) break;
      cVar4 = *pcVar15;
      cVar7 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
  while( true ) {
    iVar9 = iVar9 + 1;
    pcVar15 = pcVar15 + 8;
    if (iVar9 == 4) break;
LAB_0c2e82c4:
    cVar7 = *pcVar15;
    if (cVar7 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar17);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e83d6;
      iVar2 = *piVar17 - iVar1;
      iVar16 = iVar2 + -1;
FUN_0c2e8296:
      iVar2 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar2,unaff_r7 + 0x44);
      iVar19 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar15 + 4) = iVar2;
      *(int *)(unaff_r7 + 4) = iVar19;
      if (iVar19 == 0) {
        func_0x0c595e30(iVar2,iVar1,iVar16);
        *(char *)(iVar2 + iVar16) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
LAB_0c2e83d6:
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar19 = *(int *)(unaff_r7 + 0x14);
        iVar1 = *(int *)(unaff_r7 + 8);
        iVar16 = *(int *)(unaff_r7 + 0xc);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar2 = *(int *)(unaff_r7 + 0x18);
        if (iVar9 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar2 = *piVar17 - iVar1;
      iVar16 = iVar2 + -1;
      switch(cVar7) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar16,0);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x03':
        uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar16);
        *(undefined4 *)(pcVar15 + 4) = uVar3;
        break;
      case '\x04':
        if (iVar16 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar15[4] = iVar1 == 0;
        }
        else {
          pcVar15[4] = '\0';
        }
        break;
      case '\x05':
        pcVar12 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar12 == (code *)0x0) {
          pcVar15[4] = '\0';
          pcVar15[5] = '\0';
          pcVar15[6] = '\0';
          pcVar15[7] = '\0';
        }
        else {
          uVar3 = (*pcVar12)(iVar1,iVar16,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar15 + 4) = uVar3;
        }
      }
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 8);
  iVar16 = *(int *)(unaff_r7 + 0xc);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar2 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar13 + iVar1) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar19 + 4) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar16 == 0x25) {
    *(undefined4 *)(iVar19 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar19 + 8) = uVar6;
    uVar6 = uVar3;
    if ((iVar16 == 0x22) && (iVar9 == 4)) {
      uVar6 = *(undefined4 *)(unaff_r7 + 100);
    }
  }
  *(undefined4 *)(iVar19 + 0xc) = uVar6;
  goto LAB_0c2e8048;
LAB_0c2e80e2:
  unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
  goto LAB_0c2e7e76;
}


