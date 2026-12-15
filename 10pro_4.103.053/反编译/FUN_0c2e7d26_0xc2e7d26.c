// FUN_0c2e7d26 @ 0xc2e7d26  (thumb)

int FUN_0c2e7d26(undefined4 param_1,int param_2)

{
  char *pcVar1;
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
  int iVar12;
  code *pcVar13;
  int unaff_r4;
  undefined1 *puVar14;
  int iVar15;
  int unaff_r5;
  undefined4 uVar16;
  uint uVar17;
  int unaff_r7;
  char *unaff_r8;
  int *piVar18;
  char *unaff_r9;
  int iVar19;
  int *unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar20;
  int iVar21;
  
code_r0x0c2e7d26:
  iVar2 = FUN_0c2de060(*unaff_r11,param_2,unaff_r7 + 0x44);
  iVar9 = *(int *)(unaff_r7 + 0x44);
  *(int *)(unaff_r9 + 4) = iVar2;
  *(int *)(unaff_r7 + 0x1c) = iVar9;
  if (iVar9 == 0) {
    func_0x0c595e30(iVar2,unaff_r4,unaff_r5);
    *(char *)(iVar2 + unaff_r5) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  }
  goto LAB_0c2e7d4a;
  do {
    param_2 = *unaff_r10 - unaff_r4;
    unaff_r5 = param_2 + -1;
    switch(cVar7) {
    case '\x01':
      goto code_r0x0c2e7d26;
    case '\x02':
      uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,unaff_r4 + unaff_r5,0);
      *(undefined4 *)(unaff_r9 + 4) = uVar3;
    default:
LAB_0c2e7d4a:
      unaff_r9 = unaff_r9 + 8;
      if (unaff_r9 == unaff_r8) {
        uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
        uVar10 = *(undefined4 *)(unaff_r7 + 100);
        puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x28);
        iVar2 = *(int *)(unaff_r7 + 0x20);
        *(undefined4 *)(puVar14 + 4) = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(puVar14 + 8) = uVar3;
        *(undefined4 *)(puVar14 + 0xc) = uVar6;
        *(undefined4 *)(puVar14 + 0x10) = uVar10;
FUN_0c2e7ac4:
        do {
          pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                        unaff_r7 + 0x34);
          if (pcVar1 == (char *)0x0) goto LAB_0c2e7c7e;
          uVar17 = 0;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x34);
          puVar5 = (undefined4 *)0x2cd9add0;
          cVar7 = 'A';
          while (*pcVar1 != cVar7) {
            uVar17 = uVar17 + 1;
            if (uVar17 == 0x4a) goto FUN_0c2e7ac4;
            puVar5 = puVar5 + 1;
            cVar7 = *(char *)*puVar5;
          }
          puVar5 = (undefined4 *)(uVar17 * 4 + 0x2cd9add0);
          cVar4 = cVar7;
          while( true ) {
            if (cVar4 != cVar7) break;
            iVar9 = FUN_0ca4eea8(*puVar5,pcVar1,uVar3);
            if (iVar9 == 0) {
              switch(uVar17 & 0xff) {
              case 0:
                *(undefined1 *)(unaff_r7 + 0x48) = 2;
                iVar9 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
                if (iVar9 != 1) goto LAB_0c2e7c7e;
                *(undefined4 *)(puVar14 + 0x14) = *(undefined4 *)(unaff_r7 + 0x4c);
                break;
              case 0xe:
                *(undefined1 *)(unaff_r7 + 0x48) = 2;
                iVar9 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
                if (iVar9 != 1) goto LAB_0c2e7c7e;
                *(undefined4 *)(puVar14 + 0x18) = *(undefined4 *)(unaff_r7 + 0x4c);
                break;
              case 0x14:
                goto LAB_0c2e7aaa;
              case 0x1a:
                unaff_r11 = *(undefined4 **)(unaff_r7 + 0x2c);
                *(int *)(unaff_r7 + 0x20) = iVar2;
                *(undefined1 **)(unaff_r7 + 0x24) = puVar14;
                *(undefined4 *)(unaff_r7 + 0x28) = uVar16;
                unaff_r10 = (int *)unaff_r11[1];
                unaff_r9 = (char *)(unaff_r7 + 0x48);
                unaff_r8 = (char *)(unaff_r7 + 0x68);
                *(undefined1 *)(unaff_r7 + 0x48) = 2;
                *(undefined1 *)(unaff_r7 + 0x50) = 2;
                *(undefined1 *)(unaff_r7 + 0x58) = 2;
                *(undefined1 *)(unaff_r7 + 0x60) = 2;
                goto LAB_0c2e7d52;
              case 0x1e:
                *(undefined1 *)(unaff_r7 + 0x48) = 4;
                iVar9 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
                if (iVar9 != 1) goto LAB_0c2e7c7e;
                *puVar14 = *(undefined1 *)(unaff_r7 + 0x4c);
                break;
              case 0x28:
                *(undefined1 *)(unaff_r7 + 0x48) = 3;
                iVar9 = FUN_0c2e5944(*(undefined4 *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
                if (iVar9 != 1) goto LAB_0c2e7c7e;
                if ((*(uint *)(unaff_r7 + 0x4c) & 0xfffffffd) != 0) {
                  iVar2 = 7;
                  goto LAB_0c2e7c7e;
                }
                break;
              case 0x2d:
                iVar12 = *(int *)(unaff_r7 + 0x2c);
                *(undefined1 *)(unaff_r7 + 0x48) = 3;
                iVar9 = FUN_0c2e5944(iVar12,unaff_r7 + 0x48);
                if (iVar9 == 1) {
                  iVar2 = *(int *)(unaff_r7 + 0x4c);
                  if (0 < iVar2) {
                    do {
                      iVar2 = iVar2 + -1;
                      iVar9 = *(int *)(iVar12 + 4);
                      if (*(int *)(iVar9 + 0xc) < 2) {
                        FUN_0c2e4ea4(iVar9);
                      }
                      while( true ) {
                        *(undefined4 *)(iVar9 + 0xc) = 0;
                        iVar15 = FUN_0c2e4bcc(iVar9);
                        if (iVar15 != 0) break;
                        if (*(int *)(iVar9 + 0xc) != 2) {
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
                    puVar5 = (undefined4 *)0x2cd9add0;
                    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
                    cVar7 = 'A';
                    while (*pcVar1 != cVar7) {
                      iVar2 = iVar2 + 1;
                      if (iVar2 == 0x4a) goto LAB_0c2e7ef2;
                      puVar5 = puVar5 + 1;
                      cVar7 = *(char *)*puVar5;
                    }
                    puVar5 = (undefined4 *)(iVar2 * 4 + 0x2cd9add0);
                    cVar4 = cVar7;
                    while( true ) {
                      if (cVar4 != cVar7) break;
                      iVar9 = FUN_0ca4eea8(*puVar5,pcVar1,uVar3);
                      if (iVar9 == 0) {
                        if ((iVar2 == 0x11) || (iVar2 == 0x14)) {
                          iVar2 = 0;
                          goto FUN_0c2e7ac4;
                        }
                        break;
                      }
                      iVar2 = iVar2 + 1;
                      if (iVar2 == 0x4a) break;
                      cVar7 = *pcVar1;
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
            uVar17 = uVar17 + 1;
            if (uVar17 == 0x4a) break;
            cVar4 = *pcVar1;
            cVar7 = *(char *)puVar5[1];
            puVar5 = puVar5 + 1;
          }
        } while( true );
      }
LAB_0c2e7d52:
      cVar7 = *unaff_r9;
      if (cVar7 == '\0') {
        unaff_r4 = FUN_0c2e4ea4(unaff_r10);
        *(int *)(unaff_r7 + 0x40) = unaff_r4;
        if (unaff_r4 == 0) {
LAB_0c2e7f3a:
          iVar2 = *(int *)(unaff_r7 + 0x20);
          puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
          uVar16 = *(undefined4 *)(unaff_r7 + 0x28);
          goto LAB_0c2e7c7e;
        }
        param_2 = *unaff_r10 - unaff_r4;
        unaff_r5 = param_2 + -1;
        goto code_r0x0c2e7d26;
      }
      unaff_r4 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = unaff_r4;
      if (unaff_r4 == 0) goto LAB_0c2e7f3a;
      break;
    case '\x03':
      uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,unaff_r4 + unaff_r5);
      *(undefined4 *)(unaff_r9 + 4) = uVar3;
      break;
    case '\x04':
      if (unaff_r5 == 4) {
        iVar2 = FUN_0ca4eea8(unaff_r4,0x2cbbcebc,4);
        bVar8 = iVar2 == 0;
      }
      else {
        bVar8 = false;
      }
      unaff_r9[4] = bVar8;
      break;
    case '\x05':
      if ((code *)unaff_r11[3] == (code *)0x0) {
        unaff_r9[4] = '\0';
        unaff_r9[5] = '\0';
        unaff_r9[6] = '\0';
        unaff_r9[7] = '\0';
      }
      else {
        uVar3 = (*(code *)unaff_r11[3])(unaff_r4,unaff_r5,unaff_r11[4]);
        *(undefined4 *)(unaff_r9 + 4) = uVar3;
      }
      break;
    }
  } while( true );
FUN_0c2e7c2c:
  pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar1 == (char *)0x0) {
LAB_0c2e7e76:
    iVar2 = 0xa0;
LAB_0c2e7c7e:
    FUN_0c2de558(uVar16,*(undefined4 *)(puVar14 + 0x1c));
    *(undefined4 *)(puVar14 + 0x1c) = 0;
    *(undefined4 *)(puVar14 + 0x20) = 0;
    FUN_0c2de558(uVar16,*(undefined4 *)(puVar14 + 0x24));
    *(undefined4 *)(puVar14 + 0x24) = 0;
    *(undefined4 *)(puVar14 + 0x28) = 0;
    *puVar14 = 0;
    return iVar2;
  }
  uVar17 = 0;
  puVar5 = (undefined4 *)0x2cd9add0;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
  cVar7 = 'A';
  while (*pcVar1 != cVar7) {
    uVar17 = uVar17 + 1;
    if (uVar17 == 0x4a) goto FUN_0c2e7c2c;
    puVar5 = puVar5 + 1;
    cVar7 = *(char *)*puVar5;
  }
  puVar5 = (undefined4 *)(uVar17 * 4 + 0x2cd9add0);
  cVar4 = cVar7;
  while( true ) {
    if (cVar7 != cVar4) break;
    iVar2 = FUN_0ca4eea8(*puVar5,pcVar1,uVar3);
    if (iVar2 == 0) {
      uVar11 = uVar17 & 0xff;
      if (uVar17 == 0x35) {
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar2 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar2 != 1) goto LAB_0c2e7e76;
        iVar2 = *(int *)(unaff_r7 + 0x4c);
        if (iVar2 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar9 + 0x20) = iVar2;
        if (iVar2 != 0) {
          uVar3 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
          *(undefined4 *)(iVar9 + 0x1c) = uVar3;
          iVar2 = *(int *)(unaff_r7 + 0x48);
          if (iVar2 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined1 **)(unaff_r7 + 0x24) = puVar14;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        goto LAB_0c2e7f80;
      }
      if (0x35 < (int)uVar17) goto LAB_0c2e7e76;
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
      iVar9 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar2 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
      if (iVar2 != 1) goto LAB_0c2e7e76;
      iVar2 = *(int *)(unaff_r7 + 0x4c);
      if (iVar2 < 0) goto LAB_0c2e7e76;
      *(int *)(iVar9 + 0x28) = iVar2;
      if (iVar2 != 0) {
        uVar3 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
        *(undefined4 *)(iVar9 + 0x24) = uVar3;
        iVar2 = *(int *)(unaff_r7 + 0x48);
        if (iVar2 != 0) goto LAB_0c2e7c7e;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar14;
      goto LAB_0c2e8048;
    }
    uVar17 = uVar17 + 1;
    if (uVar17 == 0x4a) break;
    cVar7 = *pcVar1;
    cVar4 = *(char *)puVar5[1];
    puVar5 = puVar5 + 1;
  }
  goto FUN_0c2e7c2c;
LAB_0c2e7f80:
  do {
    pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar17 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar4 = *pcVar1;
    cVar7 = 'A';
    while (cVar7 != cVar4) {
      uVar17 = uVar17 + 1;
      if (uVar17 == 0x4a) goto LAB_0c2e7f80;
      puVar5 = puVar5 + 1;
      cVar7 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar17 * 4 + 0x2cd9add0);
    cVar7 = cVar4;
    while( true ) {
      if (cVar7 != cVar4) break;
      iVar2 = FUN_0ca4eea8(*puVar5,pcVar1,uVar3);
      if (iVar2 == 0) {
        if (uVar17 == 0x38) {
          iVar12 = *(int *)(iVar9 + 0x20);
          iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar2;
          if (iVar12 <= iVar2) goto LAB_0c2e80e2;
          iVar12 = *(int *)(iVar9 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar16;
          *(int *)(unaff_r7 + 0x10) = iVar2 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar12 + iVar2 * 0x14;
          piVar18 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar1 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar17) goto LAB_0c2e7e76;
        uVar17 = uVar17 & 0xff;
        if (uVar17 < 0x16) {
          if (uVar17 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar17 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar9 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto FUN_0c2e7c2c;
      }
      uVar17 = uVar17 + 1;
      if (uVar17 == 0x4a) break;
      cVar7 = *pcVar1;
      cVar4 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar7 = *pcVar1;
    if (cVar7 == '\0') {
      iVar2 = FUN_0c2e4ea4(piVar18);
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) goto LAB_0c2e8396;
      iVar9 = *piVar18 - iVar2;
      iVar15 = iVar9 + -1;
FUN_0c2e8158:
      iVar9 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar9,unaff_r7 + 0x44);
      iVar19 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar9;
      *(int *)(unaff_r7 + 0xc) = iVar19;
      if (iVar19 == 0) {
        func_0x0c595e30(iVar9,iVar2,iVar15);
        *(char *)(iVar9 + iVar15) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
    }
    else {
      iVar2 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) {
LAB_0c2e8396:
        uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
        goto LAB_0c2e7e76;
      }
      iVar9 = *piVar18 - iVar2;
      iVar15 = iVar9 + -1;
      switch(cVar7) {
      case '\x01':
        goto FUN_0c2e8158;
      case '\x02':
        uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,iVar2 + iVar15,0);
        *(undefined4 *)(pcVar1 + 4) = uVar3;
        break;
      case '\x03':
        uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar2 + iVar15);
        *(undefined4 *)(pcVar1 + 4) = uVar3;
        break;
      case '\x04':
        if (iVar15 == 4) {
          iVar2 = FUN_0ca4eea8(iVar2,0x2cbbcebc,4);
          pcVar1[4] = iVar2 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar13 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar13 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar3 = (*pcVar13)(iVar2,iVar15,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar3;
        }
      }
    }
    pcVar1 = pcVar1 + 8;
  } while (pcVar1 != (char *)(unaff_r7 + 0x70));
  iVar2 = *(int *)(unaff_r7 + 0x14);
  uVar20 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar10 = *(undefined4 *)(unaff_r7 + 100);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar9 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar2 + 4) = uVar20;
  *(undefined4 *)(iVar2 + 8) = uVar6;
  *(undefined4 *)(iVar2 + 0xc) = uVar10;
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  goto LAB_0c2e7f80;
LAB_0c2e8048:
  do {
    pcVar1 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar17 = 0;
    puVar5 = (undefined4 *)0x2cd9add0;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar7 = 'A';
    while (*pcVar1 != cVar7) {
      uVar17 = uVar17 + 1;
      if (uVar17 == 0x4a) goto LAB_0c2e8048;
      puVar5 = puVar5 + 1;
      cVar7 = *(char *)*puVar5;
    }
    puVar5 = (undefined4 *)(uVar17 * 4 + 0x2cd9add0);
    cVar4 = cVar7;
    while( true ) {
      if (cVar7 != cVar4) break;
      iVar2 = FUN_0ca4eea8(*puVar5,pcVar1,uVar3);
      if (iVar2 == 0) {
        uVar11 = uVar17 & 0xff;
        if (0x25 < (int)uVar17) goto LAB_0c2e80e2;
        if (uVar11 < 0x24) {
          if (uVar11 < 0x17) {
            puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar11 < 0x14) goto LAB_0c2e7e76;
            iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar9 + 0x28) = iVar2;
            func_0x0c596c98(*(undefined4 *)(iVar9 + 0x24),iVar2,0x10,0xc2e20dd);
            goto FUN_0c2e7c2c;
          }
          if (uVar11 != 0x22) goto LAB_0c2e80e2;
        }
        iVar12 = *(int *)(iVar9 + 0x28);
        iVar2 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar2;
        if (iVar12 <= iVar2) goto LAB_0c2e80e2;
        iVar12 = *(int *)(iVar9 + 0x24);
        piVar18 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar9;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar16;
        iVar15 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar12 + iVar2 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar2 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        pcVar1 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar17 = uVar17 + 1;
      if (uVar17 == 0x4a) break;
      cVar4 = *pcVar1;
      cVar7 = *(char *)puVar5[1];
      puVar5 = puVar5 + 1;
    }
  } while( true );
  while( true ) {
    iVar15 = iVar15 + 1;
    pcVar1 = pcVar1 + 8;
    if (iVar15 == 4) break;
LAB_0c2e82c4:
    cVar7 = *pcVar1;
    if (cVar7 == '\0') {
      iVar2 = FUN_0c2e4ea4(piVar18);
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) goto LAB_0c2e83d6;
      iVar9 = *piVar18 - iVar2;
      iVar19 = iVar9 + -1;
FUN_0c2e8296:
      iVar9 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar9,unaff_r7 + 0x44);
      iVar21 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar9;
      *(int *)(unaff_r7 + 4) = iVar21;
      if (iVar21 == 0) {
        func_0x0c595e30(iVar9,iVar2,iVar19);
        *(char *)(iVar9 + iVar19) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar2 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar2;
      if (iVar2 == 0) {
LAB_0c2e83d6:
        uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar21 = *(int *)(unaff_r7 + 0x14);
        iVar2 = *(int *)(unaff_r7 + 8);
        iVar19 = *(int *)(unaff_r7 + 0xc);
        uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar9 = *(int *)(unaff_r7 + 0x18);
        if (iVar15 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar9 = *piVar18 - iVar2;
      iVar19 = iVar9 + -1;
      switch(cVar7) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        uVar3 = FUN_0c2e5684(unaff_r7 + 0x40,iVar2 + iVar19,0);
        *(undefined4 *)(pcVar1 + 4) = uVar3;
        break;
      case '\x03':
        uVar3 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar2 + iVar19);
        *(undefined4 *)(pcVar1 + 4) = uVar3;
        break;
      case '\x04':
        if (iVar19 == 4) {
          iVar2 = FUN_0ca4eea8(iVar2,0x2cbbcebc,4);
          pcVar1[4] = iVar2 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar13 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar13 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar3 = (*pcVar13)(iVar2,iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar3;
        }
      }
    }
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar21 = *(int *)(unaff_r7 + 0x14);
  iVar2 = *(int *)(unaff_r7 + 8);
  iVar19 = *(int *)(unaff_r7 + 0xc);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar9 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar12 + iVar2) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar21 + 4) = uVar6;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar19 == 0x25) {
    *(undefined4 *)(iVar21 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar21 + 8) = uVar6;
    uVar6 = uVar3;
    if ((iVar19 == 0x22) && (iVar15 == 4)) {
      uVar6 = *(undefined4 *)(unaff_r7 + 100);
    }
  }
  *(undefined4 *)(iVar21 + 0xc) = uVar6;
  goto LAB_0c2e8048;
LAB_0c2e80e2:
  puVar14 = *(undefined1 **)(unaff_r7 + 0x24);
  goto LAB_0c2e7e76;
}


