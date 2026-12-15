// charCodeAt @ 0xc2e8327  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int charCodeAt(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  undefined1 *puVar9;
  int unaff_r4;
  uint uVar10;
  undefined4 uVar11;
  char *unaff_r6;
  undefined4 uVar12;
  int unaff_r7;
  int *piVar13;
  int *unaff_r8;
  int unaff_r9;
  undefined4 uVar14;
  int unaff_r11;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  
code_r0x0c2e8326:
  uVar2 = func_0x0c2e5684(unaff_r7 + 0x40,param_1 + unaff_r9,0);
  *(undefined4 *)(unaff_r6 + 4) = uVar2;
  goto LAB_0c2e82ba;
code_r0x0c2e82dc:
  iVar4 = *unaff_r8 - param_1;
  unaff_r9 = iVar4 + -1;
  switch(cVar5) {
  case '\x01':
code_r0x0c2e8296:
    iVar4 = func_0x0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar4,unaff_r7 + 0x44);
    iVar15 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r6 + 4) = iVar4;
    *(int *)(unaff_r7 + 4) = iVar15;
    if (iVar15 == 0) {
      func_0x0c595e30(iVar4,param_1,unaff_r9);
      *(char *)(iVar4 + unaff_r9) = (char)*(undefined4 *)(unaff_r7 + 4);
    }
  default:
LAB_0c2e82ba:
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = unaff_r6 + 8;
    if (unaff_r4 == 4) {
      uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
      iVar19 = *(int *)(unaff_r7 + 0x14);
      iVar4 = *(int *)(unaff_r7 + 8);
      iVar17 = *(int *)(unaff_r7 + 0xc);
      uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar15 = *(int *)(unaff_r7 + 0x18);
      goto LAB_0c2e83ae;
    }
LAB_0c2e82c4:
    cVar5 = *unaff_r6;
    if (cVar5 == '\0') {
      param_1 = func_0x0c2e4ea4(unaff_r8);
      *(int *)(unaff_r7 + 0x40) = param_1;
      if (param_1 != 0) {
        iVar4 = *unaff_r8 - param_1;
        unaff_r9 = iVar4 + -1;
        goto code_r0x0c2e8296;
      }
    }
    else {
      param_1 = func_0x0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = param_1;
      if (param_1 != 0) goto code_r0x0c2e82dc;
    }
    uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
    iVar19 = *(int *)(unaff_r7 + 0x14);
    iVar4 = *(int *)(unaff_r7 + 8);
    iVar17 = *(int *)(unaff_r7 + 0xc);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
    iVar15 = *(int *)(unaff_r7 + 0x18);
    if (unaff_r4 != 3) {
LAB_0c2e80e2:
      puVar9 = *(undefined1 **)(unaff_r7 + 0x24);
LAB_0c2e7e76:
      iVar4 = 0xa0;
LAB_0c2e7c7e:
      func_0x0c2de558(uVar14,*(undefined4 *)(puVar9 + 0x1c));
      *(undefined4 *)(puVar9 + 0x1c) = 0;
      *(undefined4 *)(puVar9 + 0x20) = 0;
      func_0x0c2de558(uVar14,*(undefined4 *)(puVar9 + 0x24));
      *(undefined4 *)(puVar9 + 0x24) = 0;
      *(undefined4 *)(puVar9 + 0x28) = 0;
      *puVar9 = 0;
      return iVar4;
    }
LAB_0c2e83ae:
    uVar12 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r11 + iVar4) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(iVar19 + 4) = uVar12;
    uVar12 = *(undefined4 *)(unaff_r7 + 0x5c);
    if (iVar17 == 0x25) {
      *(undefined4 *)(iVar19 + 8) = 0;
    }
    else {
      *(undefined4 *)(iVar19 + 8) = uVar12;
      uVar12 = uVar2;
      if ((iVar17 == 0x22) && (unaff_r4 == 4)) {
        uVar12 = *(undefined4 *)(unaff_r7 + 100);
      }
    }
    *(undefined4 *)(iVar19 + 0xc) = uVar12;
LAB_0c2e8048:
    do {
      pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                       *(undefined4 *)(unaff_r7 + 0x28));
      if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
      uVar10 = 0;
      uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
      cVar5 = 'A';
      puVar3 = _DAT_0c2e8134;
      while (*pcVar1 != cVar5) {
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x4a) goto LAB_0c2e8048;
        puVar3 = puVar3 + 1;
        cVar5 = *(char *)*puVar3;
      }
      puVar3 = _DAT_0c2e8134 + uVar10;
      cVar6 = cVar5;
      while( true ) {
        if (cVar5 != cVar6) break;
        iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
        uVar12 = _DAT_0c2e813c;
        if (iVar4 == 0) {
          uVar16 = uVar10 & 0xff;
          if (0x25 < (int)uVar10) goto LAB_0c2e80e2;
          if (uVar16 < 0x24) {
            if (uVar16 < 0x17) {
              puVar9 = *(undefined1 **)(unaff_r7 + 0x24);
              if (uVar16 < 0x14) goto LAB_0c2e7e76;
              iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
              *(int *)(iVar15 + 0x28) = iVar4;
              func_0x0c596c98(*(undefined4 *)(iVar15 + 0x24),iVar4,0x10,uVar12);
              goto LAB_0c2e7c2c;
            }
            if (uVar16 != 0x22) goto LAB_0c2e80e2;
          }
          iVar17 = *(int *)(iVar15 + 0x28);
          iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar4;
          if (iVar17 <= iVar4) goto LAB_0c2e80e2;
          unaff_r11 = *(int *)(iVar15 + 0x24);
          unaff_r8 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          *(int *)(unaff_r7 + 0x18) = iVar15;
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
          unaff_r4 = 0;
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(int *)(unaff_r7 + 0x14) = unaff_r11 + iVar4 * 0x10;
          *(int *)(unaff_r7 + 8) = iVar4 * 0x10;
          *(uint *)(unaff_r7 + 0xc) = uVar16;
          unaff_r6 = (char *)(unaff_r7 + 0x48);
          *(undefined1 *)(unaff_r7 + 0x48) = 5;
          *(undefined1 *)(unaff_r7 + 0x50) = 5;
          *(undefined1 *)(unaff_r7 + 0x58) = 3;
          *(undefined1 *)(unaff_r7 + 0x60) = 3;
          goto LAB_0c2e82c4;
        }
        uVar10 = uVar10 + 1;
        if (uVar10 == 0x4a) break;
        cVar6 = *pcVar1;
        cVar5 = *(char *)puVar3[1];
        puVar3 = puVar3 + 1;
      }
    } while( true );
  case '\x02':
    goto code_r0x0c2e8326;
  case '\x03':
    uVar2 = func_0x0c2e54c0(unaff_r7 + 0x40,param_1 + unaff_r9);
    *(undefined4 *)(unaff_r6 + 4) = uVar2;
    goto LAB_0c2e82ba;
  case '\x04':
    if (unaff_r9 == 4) {
      iVar4 = func_0x0ca4eea8(param_1,_DAT_0c2e8428,4);
      unaff_r6[4] = iVar4 == 0;
    }
    else {
      unaff_r6[4] = '\0';
    }
    goto LAB_0c2e82ba;
  case '\x05':
    pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
    if (pcVar8 == (code *)0x0) {
      unaff_r6[4] = '\0';
      unaff_r6[5] = '\0';
      unaff_r6[6] = '\0';
      unaff_r6[7] = '\0';
    }
    else {
      uVar2 = (*pcVar8)(param_1,unaff_r9,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
      *(undefined4 *)(unaff_r6 + 4) = uVar2;
    }
    goto LAB_0c2e82ba;
  }
LAB_0c2e7c2c:
  pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar1 == (char *)0x0) goto LAB_0c2e7e76;
  uVar10 = 0;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x38);
  cVar5 = 'A';
  puVar3 = _DAT_0c2e7dfc;
  while (*pcVar1 != cVar5) {
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x4a) goto LAB_0c2e7c2c;
    puVar3 = puVar3 + 1;
    cVar5 = *(char *)*puVar3;
  }
  puVar3 = _DAT_0c2e7dfc + uVar10;
  cVar6 = cVar5;
  while( true ) {
    if (cVar5 != cVar6) break;
    iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
    if (iVar4 == 0) {
      uVar16 = uVar10 & 0xff;
      if (uVar10 == 0x35) {
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar4 = func_0x0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar4 != 1) goto LAB_0c2e7e76;
        iVar4 = *(int *)(unaff_r7 + 0x4c);
        if (iVar4 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar15 + 0x20) = iVar4;
        if (iVar4 != 0) {
          uVar2 = func_0x0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
          *(undefined4 *)(iVar15 + 0x1c) = uVar2;
          iVar4 = *(int *)(unaff_r7 + 0x48);
          if (iVar4 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined1 **)(unaff_r7 + 0x24) = puVar9;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        goto LAB_0c2e7f80;
      }
      if (0x35 < (int)uVar10) goto LAB_0c2e7e76;
      if (uVar16 < 0x16) {
        if (0x13 < uVar16) {
          return 0;
        }
        goto LAB_0c2e7e76;
      }
      if (1 < uVar16 - 0x32) goto LAB_0c2e7e76;
      *(undefined1 *)(unaff_r7 + 0x48) = 3;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar15 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar4 = func_0x0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
      if (iVar4 != 1) goto LAB_0c2e7e76;
      iVar4 = *(int *)(unaff_r7 + 0x4c);
      if (iVar4 < 0) goto LAB_0c2e7e76;
      *(int *)(iVar15 + 0x28) = iVar4;
      if (iVar4 != 0) {
        uVar2 = func_0x0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
        *(undefined4 *)(iVar15 + 0x24) = uVar2;
        iVar4 = *(int *)(unaff_r7 + 0x48);
        if (iVar4 != 0) goto LAB_0c2e7c7e;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar9;
      goto LAB_0c2e8048;
    }
    uVar10 = uVar10 + 1;
    if (uVar10 == 0x4a) break;
    cVar5 = *pcVar1;
    cVar6 = *(char *)puVar3[1];
    puVar3 = puVar3 + 1;
  }
  goto LAB_0c2e7c2c;
LAB_0c2e7f80:
  do {
    pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                     *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar10 = 0;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar6 = *pcVar1;
    cVar5 = 'A';
    puVar3 = _DAT_0c2e8134;
    while (cVar5 != cVar6) {
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) goto LAB_0c2e7f80;
      puVar3 = puVar3 + 1;
      cVar5 = *(char *)*puVar3;
    }
    puVar3 = _DAT_0c2e8134 + uVar10;
    cVar5 = cVar6;
    while( true ) {
      if (cVar5 != cVar6) break;
      iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
      if (iVar4 == 0) {
        if (uVar10 == 0x38) {
          iVar17 = *(int *)(iVar15 + 0x20);
          iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar4;
          if (iVar17 <= iVar4) goto LAB_0c2e80e2;
          iVar17 = *(int *)(iVar15 + 0x1c);
          *(undefined1 *)(unaff_r7 + 0x48) = 3;
          *(undefined1 *)(unaff_r7 + 0x50) = 2;
          *(undefined1 *)(unaff_r7 + 0x58) = 2;
          *(undefined1 *)(unaff_r7 + 0x60) = 2;
          *(undefined1 *)(unaff_r7 + 0x68) = 2;
          *(int *)(unaff_r7 + 0x18) = iVar15;
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
          *(int *)(unaff_r7 + 0x10) = iVar4 * 5;
          *(int *)(unaff_r7 + 0x14) = iVar17 + iVar4 * 0x14;
          piVar13 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
          pcVar1 = (char *)(unaff_r7 + 0x48);
          goto LAB_0c2e8182;
        }
        puVar9 = *(undefined1 **)(unaff_r7 + 0x24);
        if (0x38 < (int)uVar10) goto LAB_0c2e7e76;
        uVar10 = uVar10 & 0xff;
        if (uVar10 < 0x16) {
          if (uVar10 < 0x14) goto LAB_0c2e7e76;
        }
        else if (uVar10 != 0x17) goto LAB_0c2e7e76;
        *(int *)(iVar15 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
        goto LAB_0c2e7c2c;
      }
      uVar10 = uVar10 + 1;
      if (uVar10 == 0x4a) break;
      cVar5 = *pcVar1;
      cVar6 = *(char *)puVar3[1];
      puVar3 = puVar3 + 1;
    }
  } while( true );
LAB_0c2e8182:
  do {
    cVar5 = *pcVar1;
    if (cVar5 == '\0') {
      iVar4 = func_0x0c2e4ea4(piVar13);
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 == 0) goto LAB_0c2e8396;
      iVar15 = *piVar13 - iVar4;
      iVar19 = iVar15 + -1;
code_r0x0c2e8158:
      iVar15 = func_0x0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar15,unaff_r7 + 0x44);
      iVar7 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar15;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      if (iVar7 == 0) {
        func_0x0c595e30(iVar15,iVar4,iVar19);
        *(char *)(iVar15 + iVar19) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      }
    }
    else {
      iVar4 = func_0x0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 == 0) {
LAB_0c2e8396:
        uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
        puVar9 = *(undefined1 **)(unaff_r7 + 0x24);
        goto LAB_0c2e7e76;
      }
      iVar15 = *piVar13 - iVar4;
      iVar19 = iVar15 + -1;
      switch(cVar5) {
      case '\x01':
        goto code_r0x0c2e8158;
      case '\x02':
        uVar2 = func_0x0c2e5684(unaff_r7 + 0x40,iVar4 + iVar19,0);
        *(undefined4 *)(pcVar1 + 4) = uVar2;
        break;
      case '\x03':
        uVar2 = func_0x0c2e54c0(unaff_r7 + 0x40,iVar4 + iVar19);
        *(undefined4 *)(pcVar1 + 4) = uVar2;
        break;
      case '\x04':
        if (iVar19 == 4) {
          iVar4 = func_0x0ca4eea8(iVar4,_DAT_0c2e8428,4);
          pcVar1[4] = iVar4 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar8 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar8 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar2 = (*pcVar8)(iVar4,iVar19,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar2;
        }
      }
    }
    pcVar1 = pcVar1 + 8;
  } while (pcVar1 != (char *)(unaff_r7 + 0x70));
  iVar4 = *(int *)(unaff_r7 + 0x14);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar11 = *(undefined4 *)(unaff_r7 + 100);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar17 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar15 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(iVar4 + 4) = uVar18;
  *(undefined4 *)(iVar4 + 8) = uVar12;
  *(undefined4 *)(iVar4 + 0xc) = uVar11;
  *(undefined4 *)(iVar4 + 0x10) = uVar2;
  goto LAB_0c2e7f80;
}


