// FUN_0c2e7ca4 @ 0xc2e7ca4  (thumb)

int FUN_0c2e7ca4(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined1 *unaff_r4;
  int iVar10;
  undefined4 unaff_r5;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int unaff_r7;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int unaff_r11;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  
code_r0x0c2e7ca4:
  *(undefined1 *)(unaff_r7 + 0x48) = 3;
  iVar2 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
  if (iVar2 == 1) {
    if ((*(uint *)(unaff_r7 + 0x4c) & 0xfffffffd) == 0) {
FUN_0c2e7ac4:
      do {
        pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x34
                                     );
        if (pcVar1 == (char *)0x0) goto LAB_0c2e7c7e;
        uVar11 = 0;
        uVar14 = *(undefined4 *)(unaff_r7 + 0x34);
        puVar4 = (undefined4 *)0x2cd9add0;
        cVar5 = 'A';
        while (*pcVar1 != cVar5) {
          uVar11 = uVar11 + 1;
          if (uVar11 == 0x4a) goto FUN_0c2e7ac4;
          puVar4 = puVar4 + 1;
          cVar5 = *(char *)*puVar4;
        }
        puVar4 = (undefined4 *)(uVar11 * 4 + 0x2cd9add0);
        cVar3 = cVar5;
        while( true ) {
          if (cVar3 != cVar5) break;
          iVar2 = FUN_0ca4eea8(*puVar4,pcVar1,uVar14);
          if (iVar2 == 0) {
            switch(uVar11 & 0xff) {
            case 0:
              *(undefined1 *)(unaff_r7 + 0x48) = 2;
              iVar2 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
              if (iVar2 != 1) goto LAB_0c2e7c7e;
              *(undefined4 *)(unaff_r4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
              break;
            case 0xe:
              *(undefined1 *)(unaff_r7 + 0x48) = 2;
              iVar2 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
              if (iVar2 != 1) goto LAB_0c2e7c7e;
              *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
              break;
            case 0x14:
              goto LAB_0c2e7aaa;
            case 0x1a:
              puVar4 = *(undefined4 **)(unaff_r7 + 0x2c);
              *(int *)(unaff_r7 + 0x20) = unaff_r11;
              *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
              *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
              piVar15 = (int *)puVar4[1];
              pcVar1 = (char *)(unaff_r7 + 0x48);
              *(undefined1 *)(unaff_r7 + 0x48) = 2;
              *(undefined1 *)(unaff_r7 + 0x50) = 2;
              *(undefined1 *)(unaff_r7 + 0x58) = 2;
              *(undefined1 *)(unaff_r7 + 0x60) = 2;
              goto code_r0x0c2e7d52;
            case 0x1e:
              *(undefined1 *)(unaff_r7 + 0x48) = 4;
              iVar2 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
              if (iVar2 != 1) goto LAB_0c2e7c7e;
              *unaff_r4 = *(undefined1 *)(unaff_r7 + 0x4c);
              break;
            case 0x28:
              goto code_r0x0c2e7ca4;
            case 0x2d:
              iVar17 = *(int *)(unaff_r7 + 0x2c);
              *(undefined1 *)(unaff_r7 + 0x48) = 3;
              iVar2 = FUN_0c2e5944(iVar17,unaff_r7 + 0x48);
              if (iVar2 == 1) {
                iVar2 = *(int *)(unaff_r7 + 0x4c);
                if (0 < iVar2) {
                  do {
                    iVar2 = iVar2 + -1;
                    iVar8 = *(int *)(iVar17 + 4);
                    if (*(int *)(iVar8 + 0xc) < 2) {
                      FUN_0c2e4ea4(iVar8);
                    }
                    while( true ) {
                      *(undefined4 *)(iVar8 + 0xc) = 0;
                      iVar10 = FUN_0c2e4bcc(iVar8);
                      if (iVar10 != 0) break;
                      if (*(int *)(iVar8 + 0xc) != 2) {
                        return 0xa0;
                      }
                    }
                  } while (iVar2 != 0);
                }
LAB_0c2e7ef2:
                do {
                  pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                                unaff_r7 + 0x48);
                  if (pcVar1 == (char *)0x0) {
                    return 0xa0;
                  }
                  iVar2 = 0;
                  puVar4 = (undefined4 *)0x2cd9add0;
                  uVar14 = *(undefined4 *)(unaff_r7 + 0x48);
                  cVar5 = 'A';
                  while (*pcVar1 != cVar5) {
                    iVar2 = iVar2 + 1;
                    if (iVar2 == 0x4a) goto LAB_0c2e7ef2;
                    puVar4 = puVar4 + 1;
                    cVar5 = *(char *)*puVar4;
                  }
                  puVar4 = (undefined4 *)(iVar2 * 4 + 0x2cd9add0);
                  cVar3 = cVar5;
                  while( true ) {
                    if (cVar3 != cVar5) break;
                    iVar17 = FUN_0ca4eea8(*puVar4,pcVar1,uVar14);
                    if (iVar17 == 0) {
                      if ((iVar2 == 0x11) || (iVar2 == 0x14)) {
                        unaff_r11 = 0;
                        goto FUN_0c2e7ac4;
                      }
                      break;
                    }
                    iVar2 = iVar2 + 1;
                    if (iVar2 == 0x4a) break;
                    cVar5 = *pcVar1;
                    cVar3 = *(char *)puVar4[1];
                    puVar4 = puVar4 + 1;
                  }
                } while( true );
              }
              goto LAB_0c2e7c7e;
            case 0x31:
              goto FUN_0c2e7c2c;
            }
            break;
          }
          uVar11 = uVar11 + 1;
          if (uVar11 == 0x4a) break;
          cVar3 = *pcVar1;
          cVar5 = *(char *)puVar4[1];
          puVar4 = puVar4 + 1;
        }
      } while( true );
    }
    unaff_r11 = 7;
  }
  goto LAB_0c2e7c7e;
LAB_0c2e7f80:
  do {
    pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar11 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar3 = *pcVar1;
    cVar5 = 'A';
    while (cVar5 != cVar3) {
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) goto LAB_0c2e7f80;
      puVar4 = puVar4 + 1;
      cVar5 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar11 * 4 + 0x2cd9add0);
    cVar5 = cVar3;
    while( true ) {
      if (cVar5 != cVar3) break;
      iVar2 = FUN_0ca4eea8(*puVar4,pcVar1,uVar14);
      if (iVar2 == 0) {
        if (uVar11 == 0x38) {
          iVar8 = *(int *)(iVar17 + 0x20);
          iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar2;
          if (iVar8 <= iVar2) goto LAB_0c2e80e2;
          iVar8 = *(int *)(iVar17 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar17;
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
          *(int *)(unaff_r7 + 0x10) = iVar2 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar8 + iVar2 * 0x14;
          piVar15 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar1 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar11) goto LAB_0c2e7e76;
        uVar11 = uVar11 & 0xff;
        if (uVar11 < 0x16) {
          if (uVar11 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar11 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar17 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto FUN_0c2e7c2c;
      }
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) break;
      cVar5 = *pcVar1;
      cVar3 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar5 = *pcVar1;
    if (cVar5 == '\0') {
      iVar2 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) goto LAB_0c2e8396;
      iVar17 = *piVar15 - iVar2;
      iVar10 = iVar17 + -1;
FUN_0c2e8158:
      iVar17 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar17,unaff_r7 + 0x44);
      iVar16 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar17;
      *(int *)(unaff_r7 + 0xc) = iVar16;
      if (iVar16 == 0) {
        func_0x0c595e30(iVar17,iVar2,iVar10);
        *(char *)(iVar17 + iVar10) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
    }
    else {
      iVar2 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) {
LAB_0c2e8396:
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        goto LAB_0c2e7e76;
      }
      iVar17 = *piVar15 - iVar2;
      iVar10 = iVar17 + -1;
      switch(cVar5) {
      case '\x01':
        goto FUN_0c2e8158;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar2 + iVar10,0);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar2 + iVar10);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar10 == 4) {
          iVar2 = FUN_0ca4eea8(iVar2,0x2cbbcebc,4);
          pcVar1[4] = iVar2 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar9 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar9 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar14 = (*pcVar9)(iVar2,iVar10,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar14;
        }
      }
    }
    pcVar1 = pcVar1 + 8;
  } while (pcVar1 != (char *)(unaff_r7 + 0x70));
  iVar2 = *(int *)(unaff_r7 + 0x14);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar12 = *(undefined4 *)(unaff_r7 + 100);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x6c);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar17 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar2 + 4) = uVar18;
  *(undefined4 *)(iVar2 + 8) = uVar13;
  *(undefined4 *)(iVar2 + 0xc) = uVar12;
  *(undefined4 *)(iVar2 + 0x10) = uVar14;
  goto LAB_0c2e7f80;
LAB_0c2e8048:
  do {
    pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar11 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar5 = 'A';
    while (*pcVar1 != cVar5) {
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) goto LAB_0c2e8048;
      puVar4 = puVar4 + 1;
      cVar5 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar11 * 4 + 0x2cd9add0);
    cVar3 = cVar5;
    while( true ) {
      if (cVar5 != cVar3) break;
      iVar2 = FUN_0ca4eea8(*puVar4,pcVar1,uVar14);
      if (iVar2 == 0) {
        uVar7 = uVar11 & 0xff;
        if (0x25 < (int)uVar11) goto LAB_0c2e80e2;
        if (uVar7 < 0x24) {
          if (uVar7 < 0x17) {
            unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar7 < 0x14) goto LAB_0c2e7e76;
            iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar17 + 0x28) = iVar2;
            func_0x0c596c98(*(undefined4 *)(iVar17 + 0x24),iVar2,0x10,0xc2e20dd);
            goto FUN_0c2e7c2c;
          }
          if (uVar7 != 0x22) goto LAB_0c2e80e2;
        }
        iVar8 = *(int *)(iVar17 + 0x28);
        iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar2;
        if (iVar8 <= iVar2) goto LAB_0c2e80e2;
        iVar8 = *(int *)(iVar17 + 0x24);
        piVar15 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar17;
        *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
        iVar10 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar8 + iVar2 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar2 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar7;
        pcVar1 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) break;
      cVar3 = *pcVar1;
      cVar5 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
  } while( true );
  while( true ) {
    iVar10 = iVar10 + 1;
    pcVar1 = pcVar1 + 8;
    if (iVar10 == 4) break;
LAB_0c2e82c4:
    cVar5 = *pcVar1;
    if (cVar5 == '\0') {
      iVar2 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) goto LAB_0c2e83d6;
      iVar17 = *piVar15 - iVar2;
      iVar16 = iVar17 + -1;
FUN_0c2e8296:
      iVar17 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar17,unaff_r7 + 0x44);
      iVar19 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar17;
      *(int *)(unaff_r7 + 4) = iVar19;
      if (iVar19 == 0) {
        func_0x0c595e30(iVar17,iVar2,iVar16);
        *(char *)(iVar17 + iVar16) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar2 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) {
LAB_0c2e83d6:
        uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar19 = *(int *)(unaff_r7 + 0x14);
        iVar2 = *(int *)(unaff_r7 + 8);
        iVar16 = *(int *)(unaff_r7 + 0xc);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar17 = *(int *)(unaff_r7 + 0x18);
        if (iVar10 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar17 = *piVar15 - iVar2;
      iVar16 = iVar17 + -1;
      switch(cVar5) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar2 + iVar16,0);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar2 + iVar16);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar16 == 4) {
          iVar2 = FUN_0ca4eea8(iVar2,0x2cbbcebc,4);
          pcVar1[4] = iVar2 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar9 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar9 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar14 = (*pcVar9)(iVar2,iVar16,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar14;
        }
      }
    }
  }
  uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x14);
  iVar2 = *(int *)(unaff_r7 + 8);
  iVar16 = *(int *)(unaff_r7 + 0xc);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar17 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar13 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar8 + iVar2) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar19 + 4) = uVar13;
  uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar16 == 0x25) {
    *(undefined4 *)(iVar19 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar19 + 8) = uVar13;
    uVar13 = uVar14;
    if ((iVar16 == 0x22) && (iVar10 == 4)) {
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
    cVar5 = *pcVar1;
    if (cVar5 == '\0') {
      iVar2 = FUN_0c2e4ea4(piVar15);
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) goto code_r0x0c2e7f3a;
      iVar17 = *piVar15 - iVar2;
      iVar8 = iVar17 + -1;
FUN_0c2e7d26:
      iVar17 = FUN_0c2de060(*puVar4,iVar17,unaff_r7 + 0x44);
      iVar10 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar17;
      *(int *)(unaff_r7 + 0x1c) = iVar10;
      if (iVar10 == 0) {
        func_0x0c595e30(iVar17,iVar2,iVar8);
        *(char *)(iVar17 + iVar8) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
      }
    }
    else {
      iVar2 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) {
code_r0x0c2e7f3a:
        unaff_r11 = *(int *)(unaff_r7 + 0x20);
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x28);
        goto LAB_0c2e7c7e;
      }
      iVar17 = *piVar15 - iVar2;
      iVar8 = iVar17 + -1;
      switch(cVar5) {
      case '\x01':
        goto FUN_0c2e7d26;
      case '\x02':
        uVar14 = FUN_0c2e5684(unaff_r7 + 0x40,iVar2 + iVar8,0);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x03':
        uVar14 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar2 + iVar8);
        *(undefined4 *)(pcVar1 + 4) = uVar14;
        break;
      case '\x04':
        if (iVar8 == 4) {
          iVar2 = FUN_0ca4eea8(iVar2,0x2cbbcebc,4);
          bVar6 = iVar2 == 0;
        }
        else {
          bVar6 = false;
        }
        pcVar1[4] = bVar6;
        break;
      case '\x05':
        if ((code *)puVar4[3] == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar14 = (*(code *)puVar4[3])(iVar2,iVar8,puVar4[4]);
          *(undefined4 *)(pcVar1 + 4) = uVar14;
        }
      }
    }
    pcVar1 = pcVar1 + 8;
  } while (pcVar1 != (char *)(unaff_r7 + 0x68));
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
FUN_0c2e7c2c:
  pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar1 != (char *)0x0) {
    uVar11 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar14 = *(undefined4 *)(unaff_r7 + 0x38);
    cVar5 = 'A';
    while (*pcVar1 != cVar5) {
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) goto FUN_0c2e7c2c;
      puVar4 = puVar4 + 1;
      cVar5 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar11 * 4 + 0x2cd9add0);
    cVar3 = cVar5;
    while( true ) {
      if (cVar5 != cVar3) break;
      iVar2 = FUN_0ca4eea8(*puVar4,pcVar1,uVar14);
      if (iVar2 == 0) {
        uVar7 = uVar11 & 0xff;
        if (uVar11 == 0x35) {
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          iVar17 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
          iVar2 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar2 != 1) goto LAB_0c2e7e76;
          iVar2 = *(int *)(unaff_r7 + 0x4c);
          if (iVar2 < 0) goto LAB_0c2e7e76;
          *(int *)(iVar17 + 0x20) = iVar2;
          if (iVar2 != 0) {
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
        if (0x35 < (int)uVar11) goto LAB_0c2e7e76;
        if (uVar7 < 0x16) {
          if (0x13 < uVar7) {
LAB_0c2e7aaa:
            return 0;
          }
          goto LAB_0c2e7e76;
        }
        if (1 < uVar7 - 0x32) goto LAB_0c2e7e76;
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar17 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar2 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar2 != 1) goto LAB_0c2e7e76;
        iVar2 = *(int *)(unaff_r7 + 0x4c);
        if (iVar2 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar17 + 0x28) = iVar2;
        if (iVar2 != 0) {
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
      uVar11 = uVar11 + 1;
      if (uVar11 == 0x4a) break;
      cVar5 = *pcVar1;
      cVar3 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
    goto FUN_0c2e7c2c;
  }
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


