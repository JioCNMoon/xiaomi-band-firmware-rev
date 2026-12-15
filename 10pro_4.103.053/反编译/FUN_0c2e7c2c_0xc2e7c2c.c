// FUN_0c2e7c2c @ 0xc2e7c2c  (thumb)

int FUN_0c2e7c2c(void)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined1 *unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r7;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  
code_r0x0c2e7c2c:
  do {
    pcVar2 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
    if (pcVar2 == (char *)0x0) {
LAB_0c2e7e76:
      iVar1 = 0xa0;
LAB_0c2e7c7e:
      FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x1c));
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      FUN_0c2de558(unaff_r5,*(undefined4 *)(unaff_r4 + 0x24));
      *(undefined4 *)(unaff_r4 + 0x24) = 0;
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
      *unaff_r4 = 0;
      return iVar1;
    }
    uVar10 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x38);
    cVar3 = 'A';
    while (*pcVar2 != cVar3) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto code_r0x0c2e7c2c;
      puVar4 = puVar4 + 1;
      cVar3 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar5 = cVar3;
    while( true ) {
      if (cVar3 != cVar5) break;
      iVar1 = FUN_0ca4eea8(*puVar4,pcVar2,uVar13);
      if (iVar1 == 0) {
        uVar6 = uVar10 & 0xff;
        if (uVar10 == 0x35) {
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          iVar16 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
          iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
          if (iVar1 != 1) goto LAB_0c2e7e76;
          iVar1 = *(int *)(unaff_r7 + 0x4c);
          if (iVar1 < 0) goto LAB_0c2e7e76;
          *(int *)(iVar16 + 0x20) = iVar1;
          if (iVar1 != 0) {
            uVar13 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
            *(undefined4 *)(iVar16 + 0x1c) = uVar13;
            iVar1 = *(int *)(unaff_r7 + 0x48);
            if (iVar1 != 0) goto LAB_0c2e7c7e;
          }
          *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
          *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
          *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
          goto LAB_0c2e7f80;
        }
        if (0x35 < (int)uVar10) goto LAB_0c2e7e76;
        if (uVar6 < 0x16) {
          if (0x13 < uVar6) {
            return 0;
          }
          goto LAB_0c2e7e76;
        }
        if (1 < uVar6 - 0x32) goto LAB_0c2e7e76;
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar16 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar1 = FUN_0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar1 != 1) goto LAB_0c2e7e76;
        iVar1 = *(int *)(unaff_r7 + 0x4c);
        if (iVar1 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar16 + 0x28) = iVar1;
        if (iVar1 != 0) {
          uVar13 = FUN_0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
          *(undefined4 *)(iVar16 + 0x24) = uVar13;
          iVar1 = *(int *)(unaff_r7 + 0x48);
          if (iVar1 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        *(undefined1 **)(unaff_r7 + 0x24) = unaff_r4;
        goto LAB_0c2e8048;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar3 = *pcVar2;
      cVar5 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
  } while( true );
LAB_0c2e7f80:
  do {
    pcVar2 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar2 == (char *)0x0) goto LAB_0c2e80e2;
    uVar10 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar5 = *pcVar2;
    cVar3 = 'A';
    while (cVar3 != cVar5) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto LAB_0c2e7f80;
      puVar4 = puVar4 + 1;
      cVar3 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar3 = cVar5;
    while( true ) {
      if (cVar3 != cVar5) break;
      iVar1 = FUN_0ca4eea8(*puVar4,pcVar2,uVar13);
      if (iVar1 == 0) {
        if (uVar10 == 0x38) {
          iVar7 = *(int *)(iVar16 + 0x20);
          iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar1;
          if (iVar7 <= iVar1) goto LAB_0c2e80e2;
          iVar7 = *(int *)(iVar16 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar16;
          *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
          *(int *)(unaff_r7 + 0x10) = iVar1 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar7 + iVar1 * 0x14;
          piVar14 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar2 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar10) goto LAB_0c2e7e76;
        uVar10 = uVar10 & 0xff;
        if (uVar10 < 0x16) {
          if (uVar10 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar10 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar16 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto code_r0x0c2e7c2c;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar3 = *pcVar2;
      cVar5 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar3 = *pcVar2;
    if (cVar3 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar14);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e8396;
      iVar16 = *piVar14 - iVar1;
      iVar9 = iVar16 + -1;
FUN_0c2e8158:
      iVar16 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar16,unaff_r7 + 0x44);
      iVar15 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar2 + 4) = iVar16;
      *(int *)(unaff_r7 + 0xc) = iVar15;
      if (iVar15 == 0) {
        func_0x0c595e30(iVar16,iVar1,iVar9);
        *(char *)(iVar16 + iVar9) = (char)*(undefined4 *)(unaff_r7 + 0xc);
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
      iVar16 = *piVar14 - iVar1;
      iVar9 = iVar16 + -1;
      switch(cVar3) {
      case '\x01':
        goto FUN_0c2e8158;
      case '\x02':
        uVar13 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar9,0);
        *(undefined4 *)(pcVar2 + 4) = uVar13;
        break;
      case '\x03':
        uVar13 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar9);
        *(undefined4 *)(pcVar2 + 4) = uVar13;
        break;
      case '\x04':
        if (iVar9 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar2[4] = iVar1 == 0;
        }
        else {
          pcVar2[4] = '\0';
        }
        break;
      case '\x05':
        pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar8 == (code *)0x0) {
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
        }
        else {
          uVar13 = (*pcVar8)(iVar1,iVar9,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar2 + 4) = uVar13;
        }
      }
    }
    pcVar2 = pcVar2 + 8;
  } while (pcVar2 != (char *)(unaff_r7 + 0x70));
  iVar1 = *(int *)(unaff_r7 + 0x14);
  uVar17 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar11 = *(undefined4 *)(unaff_r7 + 100);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x6c);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar7 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar16 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar1 + 4) = uVar17;
  *(undefined4 *)(iVar1 + 8) = uVar12;
  *(undefined4 *)(iVar1 + 0xc) = uVar11;
  *(undefined4 *)(iVar1 + 0x10) = uVar13;
  goto LAB_0c2e7f80;
LAB_0c2e8048:
  do {
    pcVar2 = (char *)FUN_0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                  *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar2 == (char *)0x0) goto LAB_0c2e80e2;
    uVar10 = 0;
    puVar4 = (undefined4 *)0x2cd9add0;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar3 = 'A';
    while (*pcVar2 != cVar3) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto LAB_0c2e8048;
      puVar4 = puVar4 + 1;
      cVar3 = *(char *)*puVar4;
    }
    puVar4 = (undefined4 *)(uVar10 * 4 + 0x2cd9add0);
    cVar5 = cVar3;
    while( true ) {
      if (cVar3 != cVar5) break;
      iVar1 = FUN_0ca4eea8(*puVar4,pcVar2,uVar13);
      if (iVar1 == 0) {
        uVar6 = uVar10 & 0xff;
        if (0x25 < (int)uVar10) goto LAB_0c2e80e2;
        if (uVar6 < 0x24) {
          if (uVar6 < 0x17) {
            unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar6 < 0x14) goto LAB_0c2e7e76;
            iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar16 + 0x28) = iVar1;
            func_0x0c596c98(*(undefined4 *)(iVar16 + 0x24),iVar1,0x10,0xc2e20dd);
            goto code_r0x0c2e7c2c;
          }
          if (uVar6 != 0x22) goto LAB_0c2e80e2;
        }
        iVar7 = *(int *)(iVar16 + 0x28);
        iVar1 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar1;
        if (iVar7 <= iVar1) goto LAB_0c2e80e2;
        iVar7 = *(int *)(iVar16 + 0x24);
        piVar14 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar16;
        *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r5;
        iVar9 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar7 + iVar1 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar1 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar6;
        pcVar2 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar5 = *pcVar2;
      cVar3 = *(char *)puVar4[1];
      puVar4 = puVar4 + 1;
    }
  } while( true );
  while( true ) {
    iVar9 = iVar9 + 1;
    pcVar2 = pcVar2 + 8;
    if (iVar9 == 4) break;
LAB_0c2e82c4:
    cVar3 = *pcVar2;
    if (cVar3 == '\0') {
      iVar1 = FUN_0c2e4ea4(piVar14);
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) goto LAB_0c2e83d6;
      iVar16 = *piVar14 - iVar1;
      iVar15 = iVar16 + -1;
FUN_0c2e8296:
      iVar16 = FUN_0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar16,unaff_r7 + 0x44);
      iVar18 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar2 + 4) = iVar16;
      *(int *)(unaff_r7 + 4) = iVar18;
      if (iVar18 == 0) {
        func_0x0c595e30(iVar16,iVar1,iVar15);
        *(char *)(iVar16 + iVar15) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar1 = FUN_0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar1;
      if (iVar1 == 0) {
LAB_0c2e83d6:
        uVar13 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar18 = *(int *)(unaff_r7 + 0x14);
        iVar1 = *(int *)(unaff_r7 + 8);
        iVar15 = *(int *)(unaff_r7 + 0xc);
        unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar16 = *(int *)(unaff_r7 + 0x18);
        if (iVar9 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar16 = *piVar14 - iVar1;
      iVar15 = iVar16 + -1;
      switch(cVar3) {
      case '\x01':
        goto FUN_0c2e8296;
      case '\x02':
        uVar13 = FUN_0c2e5684(unaff_r7 + 0x40,iVar1 + iVar15,0);
        *(undefined4 *)(pcVar2 + 4) = uVar13;
        break;
      case '\x03':
        uVar13 = FUN_0c2e54c0(unaff_r7 + 0x40,iVar1 + iVar15);
        *(undefined4 *)(pcVar2 + 4) = uVar13;
        break;
      case '\x04':
        if (iVar15 == 4) {
          iVar1 = FUN_0ca4eea8(iVar1,0x2cbbcebc,4);
          pcVar2[4] = iVar1 == 0;
        }
        else {
          pcVar2[4] = '\0';
        }
        break;
      case '\x05':
        pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar8 == (code *)0x0) {
          pcVar2[4] = '\0';
          pcVar2[5] = '\0';
          pcVar2[6] = '\0';
          pcVar2[7] = '\0';
        }
        else {
          uVar13 = (*pcVar8)(iVar1,iVar15,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar2 + 4) = uVar13;
        }
      }
    }
  }
  uVar13 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar18 = *(int *)(unaff_r7 + 0x14);
  iVar1 = *(int *)(unaff_r7 + 8);
  iVar15 = *(int *)(unaff_r7 + 0xc);
  unaff_r5 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar16 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar12 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar7 + iVar1) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar18 + 4) = uVar12;
  uVar12 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar15 == 0x25) {
    *(undefined4 *)(iVar18 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar18 + 8) = uVar12;
    uVar12 = uVar13;
    if ((iVar15 == 0x22) && (iVar9 == 4)) {
      uVar12 = *(undefined4 *)(unaff_r7 + 100);
    }
  }
  *(undefined4 *)(iVar18 + 0xc) = uVar12;
  goto LAB_0c2e8048;
LAB_0c2e80e2:
  unaff_r4 = *(undefined1 **)(unaff_r7 + 0x24);
  goto LAB_0c2e7e76;
}


