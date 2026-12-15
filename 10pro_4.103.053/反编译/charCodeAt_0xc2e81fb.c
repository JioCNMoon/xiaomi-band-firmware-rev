// charCodeAt @ 0xc2e81fb  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int charCodeAt(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  char *unaff_r4;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  char *unaff_r6;
  undefined4 uVar15;
  int unaff_r7;
  int *unaff_r8;
  int *piVar16;
  int unaff_r9;
  int iVar17;
  uint uVar18;
  int unaff_r11;
  undefined4 uVar19;
  int iVar20;
  
code_r0x0c2e81fa:
  uVar2 = func_0x0c2e5684(unaff_r7 + 0x40,param_1 + unaff_r9,0);
  *(undefined4 *)(unaff_r6 + 4) = uVar2;
  goto LAB_0c2e817c;
code_r0x0c2e819c:
  iVar4 = *unaff_r8 - param_1;
  unaff_r9 = iVar4 + -1;
  switch(cVar6) {
  case '\x02':
    goto code_r0x0c2e81fa;
  case '\x03':
    uVar2 = func_0x0c2e54c0(unaff_r7 + 0x40,param_1 + unaff_r9);
    *(undefined4 *)(unaff_r6 + 4) = uVar2;
  default:
LAB_0c2e817c:
    unaff_r6 = unaff_r6 + 8;
    if (unaff_r6 == unaff_r4) {
      iVar4 = *(int *)(unaff_r7 + 0x14);
      uVar19 = *(undefined4 *)(unaff_r7 + 0x54);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x5c);
      uVar15 = *(undefined4 *)(unaff_r7 + 100);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r11 + *(int *)(unaff_r7 + 0x10) * 4) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar9 = *(int *)(unaff_r7 + 0x18);
      *(undefined4 *)(iVar4 + 4) = uVar19;
      *(undefined4 *)(iVar4 + 8) = uVar5;
      *(undefined4 *)(iVar4 + 0xc) = uVar15;
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
LAB_0c2e7f80:
      do {
        pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                         *(undefined4 *)(unaff_r7 + 0x28));
        if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
        uVar18 = 0;
        uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
        cVar7 = *pcVar1;
        cVar6 = 'A';
        puVar3 = _DAT_0c2e8134;
        while (cVar6 != cVar7) {
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x4a) goto LAB_0c2e7f80;
          puVar3 = puVar3 + 1;
          cVar6 = *(char *)*puVar3;
        }
        puVar3 = _DAT_0c2e8134 + uVar18;
        cVar6 = cVar7;
        while( true ) {
          if (cVar6 != cVar7) break;
          iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
          if (iVar4 == 0) {
            if (uVar18 == 0x38) {
              iVar11 = *(int *)(iVar9 + 0x20);
              iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
              *(int *)(unaff_r7 + 0x20) = iVar4;
              if (iVar11 <= iVar4) goto LAB_0c2e80e2;
              unaff_r11 = *(int *)(iVar9 + 0x1c);
              *(undefined1 *)(unaff_r7 + 0x48) = 3;
              *(undefined1 *)(unaff_r7 + 0x50) = 2;
              *(undefined1 *)(unaff_r7 + 0x58) = 2;
              *(undefined1 *)(unaff_r7 + 0x60) = 2;
              *(undefined1 *)(unaff_r7 + 0x68) = 2;
              *(int *)(unaff_r7 + 0x18) = iVar9;
              *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
              *(int *)(unaff_r7 + 0x10) = iVar4 * 5;
              *(int *)(unaff_r7 + 0x14) = unaff_r11 + iVar4 * 0x14;
              unaff_r8 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
              unaff_r6 = (char *)(unaff_r7 + 0x48);
              unaff_r4 = (char *)(unaff_r7 + 0x70);
              goto LAB_0c2e8182;
            }
            puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
            if (0x38 < (int)uVar18) goto LAB_0c2e7e76;
            uVar18 = uVar18 & 0xff;
            if (uVar18 < 0x16) {
              if (uVar18 < 0x14) goto LAB_0c2e7e76;
            }
            else if (uVar18 != 0x17) goto LAB_0c2e7e76;
            *(int *)(iVar9 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
            goto LAB_0c2e7c2c;
          }
          uVar18 = uVar18 + 1;
          if (uVar18 == 0x4a) break;
          cVar6 = *pcVar1;
          cVar7 = *(char *)puVar3[1];
          puVar3 = puVar3 + 1;
        }
      } while( true );
    }
LAB_0c2e8182:
    cVar6 = *unaff_r6;
    if (cVar6 != '\0') {
      param_1 = func_0x0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = param_1;
      if (param_1 == 0) goto LAB_0c2e8396;
      goto code_r0x0c2e819c;
    }
    param_1 = func_0x0c2e4ea4(unaff_r8);
    *(int *)(unaff_r7 + 0x40) = param_1;
    if (param_1 == 0) {
LAB_0c2e8396:
      uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
      puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
      goto LAB_0c2e7e76;
    }
    iVar4 = *unaff_r8 - param_1;
    unaff_r9 = iVar4 + -1;
  case '\x01':
    iVar4 = func_0x0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar4,unaff_r7 + 0x44);
    iVar9 = *(int *)(unaff_r7 + 0x44);
    *(int *)(unaff_r6 + 4) = iVar4;
    *(int *)(unaff_r7 + 0xc) = iVar9;
    if (iVar9 == 0) {
      func_0x0c595e30(iVar4,param_1,unaff_r9);
      *(char *)(iVar4 + unaff_r9) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    }
    goto LAB_0c2e817c;
  case '\x04':
    if (unaff_r9 == 4) {
      iVar4 = func_0x0ca4eea8(param_1,_DAT_0c2e8428,4);
      unaff_r6[4] = iVar4 == 0;
    }
    else {
      unaff_r6[4] = '\0';
    }
    goto LAB_0c2e817c;
  case '\x05':
    pcVar10 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
    if (pcVar10 == (code *)0x0) {
      unaff_r6[4] = '\0';
      unaff_r6[5] = '\0';
      unaff_r6[6] = '\0';
      unaff_r6[7] = '\0';
    }
    else {
      uVar2 = (*pcVar10)(param_1,unaff_r9,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
      *(undefined4 *)(unaff_r6 + 4) = uVar2;
    }
    goto LAB_0c2e817c;
  }
LAB_0c2e7c2c:
  pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),unaff_r7 + 0x38);
  if (pcVar1 == (char *)0x0) goto LAB_0c2e7e76;
  uVar18 = 0;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x38);
  cVar6 = 'A';
  puVar3 = _DAT_0c2e7dfc;
  while (*pcVar1 != cVar6) {
    uVar18 = uVar18 + 1;
    if (uVar18 == 0x4a) goto LAB_0c2e7c2c;
    puVar3 = puVar3 + 1;
    cVar6 = *(char *)*puVar3;
  }
  puVar3 = _DAT_0c2e7dfc + uVar18;
  cVar7 = cVar6;
  while( true ) {
    if (cVar6 != cVar7) break;
    iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
    if (iVar4 == 0) {
      uVar8 = uVar18 & 0xff;
      if (uVar18 == 0x35) {
        *(undefined1 *)(unaff_r7 + 0x48) = 3;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        iVar9 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
        iVar4 = func_0x0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
        if (iVar4 != 1) goto LAB_0c2e7e76;
        iVar4 = *(int *)(unaff_r7 + 0x4c);
        if (iVar4 < 0) goto LAB_0c2e7e76;
        *(int *)(iVar9 + 0x20) = iVar4;
        if (iVar4 != 0) {
          uVar2 = func_0x0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x14);
          *(undefined4 *)(iVar9 + 0x1c) = uVar2;
          iVar4 = *(int *)(unaff_r7 + 0x48);
          if (iVar4 != 0) goto LAB_0c2e7c7e;
        }
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
        *(undefined1 **)(unaff_r7 + 0x24) = puVar13;
        *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
        goto LAB_0c2e7f80;
      }
      if (0x35 < (int)uVar18) goto LAB_0c2e7e76;
      if (uVar8 < 0x16) {
        if (0x13 < uVar8) {
          return 0;
        }
        goto LAB_0c2e7e76;
      }
      if (1 < uVar8 - 0x32) goto LAB_0c2e7e76;
      *(undefined1 *)(unaff_r7 + 0x48) = 3;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      iVar9 = *(int *)(*(int *)(unaff_r7 + 0x2c) + 8);
      iVar4 = func_0x0c2e5944(*(int *)(unaff_r7 + 0x2c),unaff_r7 + 0x48);
      if (iVar4 != 1) goto LAB_0c2e7e76;
      iVar4 = *(int *)(unaff_r7 + 0x4c);
      if (iVar4 < 0) goto LAB_0c2e7e76;
      *(int *)(iVar9 + 0x28) = iVar4;
      if (iVar4 != 0) {
        uVar2 = func_0x0c2de088(**(undefined4 **)(unaff_r7 + 0x2c),0x10);
        *(undefined4 *)(iVar9 + 0x24) = uVar2;
        iVar4 = *(int *)(unaff_r7 + 0x48);
        if (iVar4 != 0) goto LAB_0c2e7c7e;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffffffff;
      *(int *)(unaff_r7 + 0x28) = unaff_r7 + 0x3c;
      *(undefined1 **)(unaff_r7 + 0x24) = puVar13;
      goto LAB_0c2e8048;
    }
    uVar18 = uVar18 + 1;
    if (uVar18 == 0x4a) break;
    cVar6 = *pcVar1;
    cVar7 = *(char *)puVar3[1];
    puVar3 = puVar3 + 1;
  }
  goto LAB_0c2e7c2c;
LAB_0c2e8048:
  do {
    pcVar1 = (char *)func_0x0c2e609c(*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 4),
                                     *(undefined4 *)(unaff_r7 + 0x28));
    if (pcVar1 == (char *)0x0) goto LAB_0c2e80e2;
    uVar18 = 0;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x3c);
    cVar6 = 'A';
    puVar3 = _DAT_0c2e8134;
    while (*pcVar1 != cVar6) {
      uVar18 = uVar18 + 1;
      if (uVar18 == 0x4a) goto LAB_0c2e8048;
      puVar3 = puVar3 + 1;
      cVar6 = *(char *)*puVar3;
    }
    puVar3 = _DAT_0c2e8134 + uVar18;
    cVar7 = cVar6;
    while( true ) {
      if (cVar6 != cVar7) break;
      iVar4 = func_0x0ca4eea8(*puVar3,pcVar1,uVar2);
      uVar5 = _DAT_0c2e813c;
      if (iVar4 == 0) {
        uVar8 = uVar18 & 0xff;
        if (0x25 < (int)uVar18) goto LAB_0c2e80e2;
        if (uVar8 < 0x24) {
          if (uVar8 < 0x17) {
            puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
            if (uVar8 < 0x14) goto LAB_0c2e7e76;
            iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
            *(int *)(iVar9 + 0x28) = iVar4;
            func_0x0c596c98(*(undefined4 *)(iVar9 + 0x24),iVar4,0x10,uVar5);
            goto LAB_0c2e7c2c;
          }
          if (uVar8 != 0x22) goto LAB_0c2e80e2;
        }
        iVar11 = *(int *)(iVar9 + 0x28);
        iVar4 = *(int *)(unaff_r7 + 0x20) + 1;
        *(int *)(unaff_r7 + 0x20) = iVar4;
        if (iVar11 <= iVar4) goto LAB_0c2e80e2;
        iVar11 = *(int *)(iVar9 + 0x24);
        piVar16 = *(int **)(*(int *)(unaff_r7 + 0x2c) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar9;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar14;
        iVar12 = 0;
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(int *)(unaff_r7 + 0x14) = iVar11 + iVar4 * 0x10;
        *(int *)(unaff_r7 + 8) = iVar4 * 0x10;
        *(uint *)(unaff_r7 + 0xc) = uVar8;
        pcVar1 = (char *)(unaff_r7 + 0x48);
        *(undefined1 *)(unaff_r7 + 0x48) = 5;
        *(undefined1 *)(unaff_r7 + 0x50) = 5;
        *(undefined1 *)(unaff_r7 + 0x58) = 3;
        *(undefined1 *)(unaff_r7 + 0x60) = 3;
        goto LAB_0c2e82c4;
      }
      uVar18 = uVar18 + 1;
      if (uVar18 == 0x4a) break;
      cVar7 = *pcVar1;
      cVar6 = *(char *)puVar3[1];
      puVar3 = puVar3 + 1;
    }
  } while( true );
  while( true ) {
    iVar12 = iVar12 + 1;
    pcVar1 = pcVar1 + 8;
    if (iVar12 == 4) break;
LAB_0c2e82c4:
    cVar6 = *pcVar1;
    if (cVar6 == '\0') {
      iVar4 = func_0x0c2e4ea4(piVar16);
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 == 0) goto LAB_0c2e83d6;
      iVar9 = *piVar16 - iVar4;
      iVar17 = iVar9 + -1;
code_r0x0c2e8296:
      iVar9 = func_0x0c2de060(**(undefined4 **)(unaff_r7 + 0x2c),iVar9,unaff_r7 + 0x44);
      iVar20 = *(int *)(unaff_r7 + 0x44);
      *(int *)(pcVar1 + 4) = iVar9;
      *(int *)(unaff_r7 + 4) = iVar20;
      if (iVar20 == 0) {
        func_0x0c595e30(iVar9,iVar4,iVar17);
        *(char *)(iVar9 + iVar17) = (char)*(undefined4 *)(unaff_r7 + 4);
      }
    }
    else {
      iVar4 = func_0x0c2e4bcc();
      *(int *)(unaff_r7 + 0x40) = iVar4;
      if (iVar4 == 0) {
LAB_0c2e83d6:
        uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
        iVar20 = *(int *)(unaff_r7 + 0x14);
        iVar4 = *(int *)(unaff_r7 + 8);
        iVar17 = *(int *)(unaff_r7 + 0xc);
        uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
        iVar9 = *(int *)(unaff_r7 + 0x18);
        if (iVar12 != 3) goto LAB_0c2e80e2;
        goto LAB_0c2e83ae;
      }
      iVar9 = *piVar16 - iVar4;
      iVar17 = iVar9 + -1;
      switch(cVar6) {
      case '\x01':
        goto code_r0x0c2e8296;
      case '\x02':
        uVar2 = func_0x0c2e5684(unaff_r7 + 0x40,iVar4 + iVar17,0);
        *(undefined4 *)(pcVar1 + 4) = uVar2;
        break;
      case '\x03':
        uVar2 = func_0x0c2e54c0(unaff_r7 + 0x40,iVar4 + iVar17);
        *(undefined4 *)(pcVar1 + 4) = uVar2;
        break;
      case '\x04':
        if (iVar17 == 4) {
          iVar4 = func_0x0ca4eea8(iVar4,_DAT_0c2e8428,4);
          pcVar1[4] = iVar4 == 0;
        }
        else {
          pcVar1[4] = '\0';
        }
        break;
      case '\x05':
        pcVar10 = *(code **)(*(int *)(unaff_r7 + 0x2c) + 0xc);
        if (pcVar10 == (code *)0x0) {
          pcVar1[4] = '\0';
          pcVar1[5] = '\0';
          pcVar1[6] = '\0';
          pcVar1[7] = '\0';
        }
        else {
          uVar2 = (*pcVar10)(iVar4,iVar17,*(undefined4 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
          *(undefined4 *)(pcVar1 + 4) = uVar2;
        }
      }
    }
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x10);
  iVar20 = *(int *)(unaff_r7 + 0x14);
  iVar4 = *(int *)(unaff_r7 + 8);
  iVar17 = *(int *)(unaff_r7 + 0xc);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x1c);
  iVar9 = *(int *)(unaff_r7 + 0x18);
LAB_0c2e83ae:
  uVar5 = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(iVar11 + iVar4) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(iVar20 + 4) = uVar5;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x5c);
  if (iVar17 == 0x25) {
    *(undefined4 *)(iVar20 + 8) = 0;
  }
  else {
    *(undefined4 *)(iVar20 + 8) = uVar5;
    uVar5 = uVar2;
    if ((iVar17 == 0x22) && (iVar12 == 4)) {
      uVar5 = *(undefined4 *)(unaff_r7 + 100);
    }
  }
  *(undefined4 *)(iVar20 + 0xc) = uVar5;
  goto LAB_0c2e8048;
LAB_0c2e80e2:
  puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
LAB_0c2e7e76:
  iVar4 = 0xa0;
LAB_0c2e7c7e:
  func_0x0c2de558(uVar14,*(undefined4 *)(puVar13 + 0x1c));
  *(undefined4 *)(puVar13 + 0x1c) = 0;
  *(undefined4 *)(puVar13 + 0x20) = 0;
  func_0x0c2de558(uVar14,*(undefined4 *)(puVar13 + 0x24));
  *(undefined4 *)(puVar13 + 0x24) = 0;
  *(undefined4 *)(puVar13 + 0x28) = 0;
  *puVar13 = 0;
  return iVar4;
}


