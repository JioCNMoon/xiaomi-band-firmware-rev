// fs_read_file_at @ 0xc8ff399  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * fs_read_file_at(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *unaff_r5;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *unaff_r7;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 unaff_r8;
  undefined4 uVar18;
  int iVar19;
  undefined4 unaff_r9;
  uint uVar20;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  uVar12 = unaff_r7[1];
  uVar13 = unaff_r7[2];
  uVar14 = unaff_r7[3];
  uVar15 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r9;
  unaff_r7[3] = unaff_r8;
  unaff_r7[2] = uVar15;
  unaff_r7[1] = uVar14;
  *unaff_r7 = uVar13;
  unaff_r7[-1] = uVar12;
  cVar3 = unaff_r5[0x11];
  puVar1 = unaff_r7 + -6;
  unaff_r7[-5] = 0;
  unaff_r7[-4] = 0;
  *(undefined1 *)puVar1 = 0;
  uVar12 = _DAT_0c81fc20;
  if (cVar3 == '\x02') {
    unaff_r7[-8] = _DAT_0c81fc1c;
    uVar13 = _DAT_0c81fc2c;
    *(undefined1 *)puVar1 = 1;
    func_0x0ca4ef40(3,0,uVar13,uVar12);
    puVar16 = (undefined1 *)func_0x0c81f520(puVar1,0);
    return puVar16;
  }
  if (cVar3 != '\0') {
    return unaff_r5;
  }
  func_0x0ca46938(_DAT_0c81fc18,0x100,_DAT_0c81fc14,_DAT_0c81fc10);
  uVar12 = _DAT_0c81fc30;
  iVar6 = _DAT_0c81fc18;
  iVar11 = 0xb;
  puVar16 = unaff_r5 + 0x10;
  do {
    unaff_r5 = unaff_r5 + 1;
    iVar5 = func_0x0ca46938(iVar6 + iVar11,0x100 - iVar11,uVar12,*unaff_r5);
    iVar11 = iVar11 + iVar5;
  } while (unaff_r5 != puVar16);
  unaff_r7[-8] = _DAT_0c81fc1c;
  unaff_r7[-7] = iVar6;
  func_0x0ca4ef40(6,0,_DAT_0c81fc24,_DAT_0c81fc20);
  pcVar4 = _DAT_0c81fc28;
  iVar6 = _DAT_0c81fc18;
  uVar12 = unaff_r7[-1];
  uVar13 = *unaff_r7;
  uVar14 = unaff_r7[1];
  uVar15 = unaff_r7[2];
  uVar17 = unaff_r7[3];
  uVar18 = unaff_r7[4];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[2] = uVar18;
  unaff_r7[1] = uVar17;
  *unaff_r7 = uVar15;
  unaff_r7[-1] = uVar14;
  unaff_r7[-2] = uVar13;
  unaff_r7[-3] = uVar12;
  iVar11 = _DAT_0c823000;
  piVar2 = unaff_r7 + -0x14;
  unaff_r7[-0x16] = (uint)*(byte *)(_DAT_0c823000 + 0x55);
  unaff_r7[-0x17] = (uint)*(byte *)(iVar11 + 0x54);
  unaff_r7[-0x18] = _DAT_0c823004;
  uVar12 = _DAT_0c823008;
  unaff_r7[-0x11] = 1;
  func_0x0ca4ef40(6,0,_DAT_0c82300c,uVar12);
  uVar12 = _DAT_0c823014;
  if (*(char *)(iVar11 + 0x54) != '\0') {
    iVar5 = *(int *)(iVar11 + 0x68);
    unaff_r7[-0xe] = 0;
    unaff_r7[-0xd] = 0;
    unaff_r7[-0xc] = 0;
    if (((iVar5 == 0) || (*(int *)(iVar11 + 0x58) == 0)) || (*(int *)(iVar11 + 100) == 0)) {
      unaff_r7[-0x18] = _DAT_0c823380;
      func_0x0ca4ef40(3,0,_DAT_0c823390,_DAT_0c823388);
LAB_0c8231a0:
      unaff_r7[-0xd] = iVar11;
      *(undefined1 *)(unaff_r7 + -0xe) = 1;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(unaff_r7 + -0xe,0);
      }
      func_0x0c820228();
      *(undefined4 *)(iVar11 + 0x58) = 0;
      *(undefined4 *)(iVar11 + 0x5c) = 0;
      return (undefined1 *)0x0;
    }
    iVar5 = func_0x0ca4eed4(iVar6,0x2f);
    if (iVar5 == 0) {
      unaff_r7[-0x18] = _DAT_0c823748;
      unaff_r7[-0x17] = iVar6;
      func_0x0ca4ef40(3,0,_DAT_0c823750,_DAT_0c823744);
      goto LAB_0c8231a0;
    }
    iVar9 = *(int *)(iVar11 + 0x60);
    iVar19 = *(int *)(iVar11 + 0x68) + iVar9 * 0x14;
    iVar5 = iVar5 + 1;
    unaff_r7[-0x12] = *(int *)(iVar11 + 0x68);
    uVar12 = *(undefined4 *)(iVar19 + 4);
    unaff_r7[-0x13] = iVar9 * 0x14;
    iVar9 = func_0x0c597140(uVar12,iVar5);
    iVar10 = unaff_r7[-0x12];
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar11 + 0x5c);
      *piVar2 = 0;
      *(int *)(iVar11 + 0x5c) = iVar9 + 1;
      unaff_r7[-0x12] = *(undefined4 *)(iVar10 + unaff_r7[-0x13]);
    }
    else {
      iVar9 = *(int *)(iVar19 + 8);
      if (iVar9 == 0) {
        uVar7 = *(int *)(iVar11 + 0x60) + 1;
        *(uint *)(iVar11 + 0x60) = uVar7;
        if (*(uint *)(iVar11 + 100) <= uVar7) {
          unaff_r7[-0x16] = *(uint *)(iVar11 + 100);
          unaff_r7[-0x18] = _DAT_0c823748;
          unaff_r7[-0x17] = uVar7;
          func_0x0ca4ef40(3,0,_DAT_0c823760,_DAT_0c823744);
          goto LAB_0c8231a0;
        }
        iVar19 = *(int *)(iVar11 + 0x68) + uVar7 * 0x14;
        uVar12 = *(undefined4 *)(iVar19 + 4);
        unaff_r7[-0x13] = *(int *)(iVar11 + 0x68);
        unaff_r7[-0x12] = uVar7 * 0x14;
        iVar9 = func_0x0c597140(uVar12,iVar5);
        if (iVar9 != 0) {
          uVar12 = *(undefined4 *)(iVar19 + 4);
          unaff_r7[-0x17] = iVar5;
          unaff_r7[-0x15] = uVar12;
          uVar12 = _DAT_0c823748;
          unaff_r7[-0x16] = *(undefined4 *)(iVar11 + 0x60);
          unaff_r7[-0x18] = uVar12;
          func_0x0ca4ef40(3,0,_DAT_0c823774,_DAT_0c823744);
          goto LAB_0c8231a0;
        }
        iVar9 = *(int *)(iVar11 + 0x5c);
        *piVar2 = 0;
        *(int *)(iVar11 + 0x5c) = iVar9 + 1;
        unaff_r7[-0x12] = *(undefined4 *)(unaff_r7[-0x13] + unaff_r7[-0x12]);
      }
      else {
        unaff_r7[-0x12] = iVar10;
        iVar9 = func_0x0c597140(iVar9,iVar5);
        if (iVar9 != 0) {
          uVar12 = *(undefined4 *)(iVar19 + 8);
          unaff_r7[-0x17] = iVar5;
          unaff_r7[-0x15] = uVar12;
          uVar12 = _DAT_0c823748;
          unaff_r7[-0x16] = *(undefined4 *)(iVar11 + 0x60);
          unaff_r7[-0x18] = uVar12;
          func_0x0ca4ef40(3,0,_DAT_0c823768,_DAT_0c823744);
          goto LAB_0c8231a0;
        }
        *(int *)(iVar11 + 0x60) = *(int *)(iVar11 + 0x60) + 1;
        *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + 1;
        unaff_r7[-0x12] = *(undefined4 *)(unaff_r7[-0x12] + unaff_r7[-0x13]);
        *piVar2 = 1;
      }
    }
    uVar12 = _DAT_0c823384;
    unaff_r7[-0x18] = _DAT_0c823380;
    unaff_r7[-0x17] = iVar6;
    func_0x0ca4ef40(6,0,uVar12,_DAT_0c823388);
    func_0x0c874aec();
    uVar12 = func_0x0c874aec();
    unaff_r7[-0x17] = iVar19;
    unaff_r7[-0x16] = uVar12;
    unaff_r7[-0x18] = *piVar2;
    iVar6 = func_0x0c8d2f3c(_DAT_0c82338c,iVar6,unaff_r7[-0x12],iVar5);
    if (iVar6 < 0) {
      unaff_r7[-0x18] = _DAT_0c823748;
      func_0x0ca4ef40(3,0,_DAT_0c823754,_DAT_0c823744);
      goto LAB_0c8231a0;
    }
    unaff_r7[-0xd] = iVar11;
    unaff_r7[-0xc] = iVar5;
    *(undefined1 *)(unaff_r7 + -0xe) = 0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(unaff_r7 + -0xe,0);
    }
    if (*(int *)(iVar11 + 0x5c) + 1U <= *(uint *)(iVar11 + 0x58)) {
      return (undefined1 *)0x0;
    }
    if ((*(uint *)(iVar11 + 0x4c) < 2) || (*(int *)(iVar11 + 0x50) == 0)) goto LAB_0c823474;
    iVar6 = func_0x0c8d2c38(_DAT_0c82338c);
    if (iVar6 == 0) {
      unaff_r7[-0x18] = _DAT_0c823778;
      func_0x0ca4ef40(3,0,_DAT_0c823770,_DAT_0c823744);
      goto LAB_0c823474;
    }
    uVar7 = *(uint *)(iVar6 + 0x34);
    unaff_r7[-0x12] = uVar7;
    if ((1 < uVar7) && (iVar5 = *(int *)(iVar6 + 0x30), *piVar2 = iVar5, iVar5 != 0)) {
      uVar7 = *(uint *)(iVar11 + 0x4c);
      iVar5 = func_0x0ca57f5c(uVar7,0x14);
      unaff_r7[-0x13] = iVar5;
      if (iVar5 != 0) {
        iVar5 = *piVar2;
        uVar8 = unaff_r7[-0x12];
        if (uVar7 != 0) {
          uVar20 = 0;
          unaff_r7[-0x12] = 0;
          do {
            if (uVar8 != 0) {
              uVar7 = 0;
              do {
                iVar9 = *(int *)(iVar5 + uVar7 * 0x14);
                iVar10 = uVar7 * 0x14;
                if (iVar9 != 0) {
                  iVar5 = func_0x0c597140(iVar9,*(undefined4 *)
                                                 (*(int *)(iVar11 + 0x50) + uVar20 * 4));
                  if (iVar5 == 0) {
                    iVar5 = unaff_r7[-0x12];
                    iVar9 = unaff_r7[-0x13];
                    *(undefined4 *)(iVar9 + iVar5 * 0x14) =
                         *(undefined4 *)(*(int *)(iVar6 + 0x30) + uVar7 * 0x14);
                    iVar9 = iVar9 + iVar5 * 0x14;
                    *(undefined4 *)(*(int *)(iVar6 + 0x30) + uVar7 * 0x14) = 0;
                    *(undefined4 *)(iVar9 + 4) =
                         *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 4);
                    *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 4) = 0;
                    *(undefined4 *)(iVar9 + 8) =
                         *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 8);
                    *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 8) = 0;
                    *(undefined1 *)(iVar9 + 0xc) =
                         *(undefined1 *)(*(int *)(iVar6 + 0x30) + iVar10 + 0xc);
                    iVar5 = *(int *)(iVar6 + 0x30);
                    if (*(char *)(iVar5 + iVar10 + 0xd) != '\0') {
                      *(undefined1 *)(iVar9 + 0xd) = 1;
                      *(undefined4 *)(iVar9 + 0x10) =
                           *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 0x10);
                      iVar5 = *(int *)(iVar6 + 0x30);
                    }
                    uVar7 = *(uint *)(iVar11 + 0x4c);
                    unaff_r7[-0x12] = unaff_r7[-0x12] + 1;
                    goto LAB_0c823180;
                  }
                  iVar5 = *(int *)(iVar6 + 0x30);
                  uVar8 = *(uint *)(iVar6 + 0x34);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar8);
              uVar7 = *(uint *)(iVar11 + 0x4c);
            }
LAB_0c823180:
            uVar20 = uVar20 + 1;
            if (uVar7 <= uVar20) goto LAB_0c8233e6;
            uVar8 = *(uint *)(iVar6 + 0x34);
          } while( true );
        }
        unaff_r7[-0x12] = 0;
        goto LAB_0c8233ee;
      }
      unaff_r7[-0x18] = _DAT_0c823800;
      func_0x0ca4ef40(3,0,_DAT_0c8237fc,_DAT_0c8237ec);
    }
    goto LAB_0c82346e;
  }
  if (*(char *)(iVar11 + 0x55) == '\0') {
    if ((*(int *)(iVar11 + 0x48) != 0) && (*(int *)(iVar11 + 0x44) != 0)) {
      return (undefined1 *)0x0;
    }
    unaff_r7[-0x18] = _DAT_0c823010;
    unaff_r7[-0xb] = 0;
    unaff_r7[-10] = 0;
    unaff_r7[-9] = 0;
    *(undefined1 *)(unaff_r7 + -0xb) = 1;
    func_0x0ca4ef40(3,0,uVar12,_DAT_0c823008);
    unaff_r7[-10] = iVar11;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(unaff_r7 + -0xb,0);
    }
    if (*(uint *)(iVar11 + 0x44) == 0) {
      return (undefined1 *)0x0;
    }
    uVar7 = *(int *)(iVar11 + 0x40) + 1;
    *(uint *)(iVar11 + 0x40) = uVar7;
    if (uVar7 < *(uint *)(iVar11 + 0x44)) {
      return (undefined1 *)0x0;
    }
    goto LAB_0c822e8e;
  }
  unaff_r7[-0xe] = 0;
  unaff_r7[-0xd] = 0;
  unaff_r7[-0xc] = 0;
  if (((*(int *)(iVar11 + 0x68) == 0) || (*(int *)(iVar11 + 0x58) == 0)) ||
     (*(int *)(iVar11 + 100) == 0)) {
    unaff_r7[-0x18] = _DAT_0c823758;
    func_0x0ca4ef40(6,0,_DAT_0c82375c,_DAT_0c823744);
LAB_0c823642:
    unaff_r7[-0xd] = iVar11;
    *(undefined1 *)(unaff_r7 + -0xe) = 1;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(unaff_r7 + -0xe,0);
    }
    func_0x0c820228();
    *(undefined4 *)(iVar11 + 0x58) = 0;
    *(undefined4 *)(iVar11 + 0x5c) = 0;
    return (undefined1 *)0xffffffff;
  }
  iVar5 = func_0x0ca4eed4(iVar6,0x2f);
  if (iVar5 == 0) {
    unaff_r7[-0x18] = _DAT_0c823758;
    unaff_r7[-0x17] = iVar6;
    func_0x0ca4ef40(3,0,_DAT_0c823750,_DAT_0c823744);
    goto LAB_0c823642;
  }
  iVar9 = *(int *)(iVar11 + 0x60);
  iVar10 = *(int *)(iVar11 + 0x68);
  unaff_r7[-0x12] = iVar5 + 1;
  iVar5 = iVar10 + iVar9 * 0x14;
  uVar12 = *(undefined4 *)(iVar5 + 4);
  *piVar2 = iVar10;
  unaff_r7[-0x13] = iVar5;
  iVar5 = func_0x0c597140(uVar12);
  iVar9 = iVar9 * 0x14;
  iVar10 = *piVar2;
  if (iVar5 == 0) {
    *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + 1;
    uVar13 = *(undefined4 *)(iVar10 + iVar9);
    uVar12 = 0;
  }
  else {
    iVar5 = *(int *)(unaff_r7[-0x13] + 8);
    if (iVar5 == 0) {
      uVar7 = *(int *)(iVar11 + 0x60) + 1;
      *(uint *)(iVar11 + 0x60) = uVar7;
      if (*(uint *)(iVar11 + 100) <= uVar7) {
        unaff_r7[-0x16] = *(uint *)(iVar11 + 100);
        unaff_r7[-0x18] = _DAT_0c823758;
        unaff_r7[-0x17] = uVar7;
        func_0x0ca4ef40(3,0,_DAT_0c823760,_DAT_0c823744);
        goto LAB_0c823642;
      }
      iVar9 = *(int *)(iVar11 + 0x68);
      iVar5 = iVar9 + uVar7 * 0x14;
      uVar12 = *(undefined4 *)(iVar5 + 4);
      unaff_r7[-0x13] = iVar5;
      iVar5 = func_0x0c597140(uVar12,unaff_r7[-0x12]);
      if (iVar5 != 0) {
        unaff_r7[-0x15] = *(undefined4 *)(unaff_r7[-0x13] + 4);
        unaff_r7[-0x17] = unaff_r7[-0x12];
        uVar12 = _DAT_0c8237e8;
        unaff_r7[-0x16] = *(undefined4 *)(iVar11 + 0x60);
        unaff_r7[-0x18] = uVar12;
        func_0x0ca4ef40(3,0,_DAT_0c8237f0,_DAT_0c8237ec);
        goto LAB_0c823642;
      }
      *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + 1;
      uVar13 = *(undefined4 *)(iVar9 + uVar7 * 0x14);
      uVar12 = 0;
    }
    else {
      *piVar2 = iVar10;
      iVar5 = func_0x0c597140(iVar5,unaff_r7[-0x12]);
      if (iVar5 != 0) {
        unaff_r7[-0x15] = *(undefined4 *)(unaff_r7[-0x13] + 8);
        unaff_r7[-0x17] = unaff_r7[-0x12];
        uVar12 = _DAT_0c8237e8;
        unaff_r7[-0x16] = *(undefined4 *)(iVar11 + 0x60);
        unaff_r7[-0x18] = uVar12;
        func_0x0ca4ef40(3,0,_DAT_0c8237f4,_DAT_0c8237ec);
        goto LAB_0c823642;
      }
      uVar12 = 1;
      iVar5 = *piVar2;
      *(int *)(iVar11 + 0x60) = *(int *)(iVar11 + 0x60) + 1;
      *(int *)(iVar11 + 0x5c) = *(int *)(iVar11 + 0x5c) + 1;
      uVar13 = *(undefined4 *)(iVar5 + iVar9);
    }
  }
  uVar15 = _DAT_0c82301c;
  uVar14 = _DAT_0c823018;
  unaff_r7[-0x17] = iVar6;
  unaff_r7[-0x18] = uVar14;
  func_0x0ca4ef40(6,0,uVar15,_DAT_0c823008);
  unaff_r7[-0x18] = uVar12;
  unaff_r7[-0x17] = unaff_r7[-0x13];
  iVar5 = _DAT_0c823000;
  unaff_r7[-0x16] = 0;
  iVar6 = func_0x0c8d4578(iVar5,iVar6,uVar13,unaff_r7[-0x12]);
  if (iVar6 < 0) {
    unaff_r7[-0x18] = _DAT_0c823758;
    func_0x0ca4ef40(3,0,_DAT_0c82377c,_DAT_0c823744);
    goto LAB_0c823642;
  }
  *(undefined1 *)(unaff_r7 + -0xe) = 0;
  unaff_r7[-0xc] = unaff_r7[-0x12];
  unaff_r7[-0xd] = iVar11;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(unaff_r7 + -0xe,0);
  }
  if (*(int *)(iVar11 + 0x5c) + 1U <= *(uint *)(iVar11 + 0x58)) {
    return (undefined1 *)0x0;
  }
  if ((1 < *(uint *)(iVar11 + 0x4c)) && (*(int *)(iVar11 + 0x50) != 0)) {
    iVar6 = func_0x0c8d2c38(_DAT_0c823000);
    if (iVar6 != 0) {
      uVar7 = *(uint *)(iVar6 + 0x3c);
      unaff_r7[-0x12] = uVar7;
      if ((1 < uVar7) && (iVar5 = *(int *)(iVar6 + 0x38), *piVar2 = iVar5, iVar5 != 0)) {
        uVar7 = *(uint *)(iVar11 + 0x4c);
        iVar5 = func_0x0ca57f5c(uVar7,0x14);
        unaff_r7[-0x13] = iVar5;
        if (iVar5 != 0) {
          iVar5 = *piVar2;
          uVar8 = unaff_r7[-0x12];
          if (uVar7 != 0) {
            uVar20 = 0;
            unaff_r7[-0x12] = 0;
            do {
              if (uVar8 != 0) {
                uVar7 = 0;
                do {
                  iVar9 = *(int *)(iVar5 + uVar7 * 0x14);
                  iVar10 = uVar7 * 0x14;
                  if (iVar9 != 0) {
                    iVar5 = func_0x0c597140(iVar9,*(undefined4 *)
                                                   (*(int *)(iVar11 + 0x50) + uVar20 * 4));
                    if (iVar5 == 0) {
                      iVar5 = unaff_r7[-0x12];
                      iVar9 = unaff_r7[-0x13];
                      *(undefined4 *)(iVar9 + iVar5 * 0x14) =
                           *(undefined4 *)(*(int *)(iVar6 + 0x38) + uVar7 * 0x14);
                      iVar9 = iVar9 + iVar5 * 0x14;
                      *(undefined4 *)(*(int *)(iVar6 + 0x38) + uVar7 * 0x14) = 0;
                      *(undefined4 *)(iVar9 + 4) =
                           *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 4);
                      *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 4) = 0;
                      *(undefined4 *)(iVar9 + 8) =
                           *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 8);
                      *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 8) = 0;
                      *(undefined1 *)(iVar9 + 0xc) =
                           *(undefined1 *)(*(int *)(iVar6 + 0x38) + iVar10 + 0xc);
                      iVar5 = *(int *)(iVar6 + 0x38);
                      if (*(char *)(iVar5 + iVar10 + 0xd) != '\0') {
                        *(undefined1 *)(iVar9 + 0xd) = 1;
                        *(undefined4 *)(iVar9 + 0x10) =
                             *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 0x10);
                        iVar5 = *(int *)(iVar6 + 0x38);
                      }
                      uVar7 = *(uint *)(iVar11 + 0x4c);
                      unaff_r7[-0x12] = unaff_r7[-0x12] + 1;
                      goto LAB_0c822ff0;
                    }
                    iVar5 = *(int *)(iVar6 + 0x38);
                    uVar8 = *(uint *)(iVar6 + 0x3c);
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar8);
                uVar7 = *(uint *)(iVar11 + 0x4c);
              }
LAB_0c822ff0:
              uVar20 = uVar20 + 1;
              if (uVar7 <= uVar20) goto LAB_0c8231c8;
              uVar8 = *(uint *)(iVar6 + 0x3c);
            } while( true );
          }
          unaff_r7[-0x12] = 0;
          goto LAB_0c8231ca;
        }
        unaff_r7[-0x18] = _DAT_0c8237f8;
        func_0x0ca4ef40(3,0,_DAT_0c8237fc,_DAT_0c8237ec);
      }
      goto LAB_0c823250;
    }
    unaff_r7[-0x18] = _DAT_0c82376c;
    func_0x0ca4ef40(3,0,_DAT_0c823770,_DAT_0c823744);
  }
LAB_0c823256:
  func_0x0c8d2cf0(_DAT_0c82338c);
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  uVar12 = _DAT_0c823394;
  unaff_r7[-0xb] = iVar11;
  unaff_r7[-10] = 0;
  unaff_r7[-9] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  unaff_r7[-6] = 0;
  unaff_r7[-5] = 0;
  unaff_r7[-0x10] = 0xd;
  func_0x0c8f7474(uVar12,unaff_r7 + -0x10,1);
  if (unaff_r7[-0x11] != 0) {
    func_0x0c8da45c(_DAT_0c8233a0,0xd);
  }
  iVar6 = func_0x0c8d2b94(_DAT_0c82338c);
  uVar12 = _DAT_0c823388;
  if ((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 0xc4), iVar6 != 0)) {
    uVar13 = *(undefined4 *)(iVar6 + 0x3c);
    unaff_r7[-0x17] = iVar11;
    unaff_r7[-0x16] = uVar13;
    uVar13 = _DAT_0c82339c;
    unaff_r7[-0x18] = _DAT_0c823398;
    func_0x0ca4ef40(6,0,uVar13,uVar12);
    uVar13 = _DAT_0c8233a4;
    uVar12 = _DAT_0c823388;
    if (*(int *)(iVar6 + 0x3c) != 0) {
      iVar11 = 0;
      uVar7 = 0;
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar11);
        unaff_r7[-0x17] = uVar7;
        unaff_r7[-0x16] = uVar14;
        unaff_r7[-0x18] = _DAT_0c823398;
        func_0x0ca4ef40(6,0,uVar13,uVar12);
        uVar7 = uVar7 + 1;
        iVar11 = iVar11 + 0x14;
      } while (uVar7 < *(uint *)(iVar6 + 0x3c));
    }
  }
LAB_0c822e8e:
  func_0x0c820228();
  return (undefined1 *)0x0;
LAB_0c8231c8:
  if (iVar5 != 0) {
LAB_0c8231ca:
    if (*(int *)(iVar6 + 0x34) != 0) {
      uVar7 = 0;
      do {
        while( true ) {
          iVar10 = uVar7 * 0x14;
          iVar9 = iVar5 + uVar7 * 0x14;
          if (*(int *)(iVar5 + uVar7 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar6 + 0x38) + uVar7 * 0x14) = 0;
            iVar5 = *(int *)(iVar6 + 0x38);
            iVar9 = iVar5 + iVar10;
          }
          if (*(int *)(iVar9 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 4) = 0;
            iVar5 = *(int *)(iVar6 + 0x38);
            iVar9 = iVar5 + iVar10;
          }
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x0c596b38();
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar10 + 8) = 0;
          iVar5 = *(int *)(iVar6 + 0x38);
          if (*(uint *)(iVar6 + 0x34) <= uVar7) goto LAB_0c823234;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x34));
LAB_0c823234:
      if (iVar5 == 0) goto LAB_0c82323c;
    }
    func_0x0c596b38(iVar5);
  }
LAB_0c82323c:
  *(undefined4 *)(iVar6 + 0x38) = unaff_r7[-0x13];
  uVar12 = _DAT_0c82338c;
  *(undefined4 *)(iVar6 + 0x3c) = unaff_r7[-0x12];
  func_0x0c8d2c58(uVar12,iVar6);
LAB_0c823250:
  func_0x0c8d2c48(iVar6);
  goto LAB_0c823256;
LAB_0c8233e6:
  if (iVar5 != 0) {
    if (*(int *)(iVar6 + 0x34) != 0) {
LAB_0c8233ee:
      uVar7 = 0;
      do {
        while( true ) {
          iVar10 = uVar7 * 0x14;
          iVar9 = iVar5 + uVar7 * 0x14;
          if (*(int *)(iVar5 + uVar7 * 0x14) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar6 + 0x30) + uVar7 * 0x14) = 0;
            iVar5 = *(int *)(iVar6 + 0x30);
            iVar9 = iVar5 + iVar10;
          }
          if (*(int *)(iVar9 + 4) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 4) = 0;
            iVar5 = *(int *)(iVar6 + 0x30);
            iVar9 = iVar5 + iVar10;
          }
          if (*(int *)(iVar9 + 8) == 0) break;
          func_0x0c596b38();
          uVar7 = uVar7 + 1;
          *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar10 + 8) = 0;
          iVar5 = *(int *)(iVar6 + 0x30);
          if (*(uint *)(iVar6 + 0x34) <= uVar7) goto LAB_0c823452;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar6 + 0x34));
LAB_0c823452:
      if (iVar5 == 0) goto LAB_0c82345a;
    }
    func_0x0c596b38(iVar5);
  }
LAB_0c82345a:
  *(undefined4 *)(iVar6 + 0x30) = unaff_r7[-0x13];
  uVar12 = _DAT_0c82373c;
  *(undefined4 *)(iVar6 + 0x34) = unaff_r7[-0x12];
  func_0x0c8d2c58(uVar12,iVar6);
LAB_0c82346e:
  func_0x0c8d2c48(iVar6);
LAB_0c823474:
  uVar12 = _DAT_0c82373c;
  unaff_r7[-0xb] = iVar11;
  unaff_r7[-10] = 0;
  unaff_r7[-9] = 0;
  unaff_r7[-8] = 0;
  unaff_r7[-7] = 0;
  unaff_r7[-6] = 0;
  unaff_r7[-5] = 0;
  func_0x0c8d2e00(uVar12);
  uVar12 = _DAT_0c823740;
  unaff_r7[-0x10] = 4;
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  func_0x0c8f7474(uVar12,unaff_r7 + -0x10,1);
  if (unaff_r7[-0x11] != 0) {
    func_0x0c8da45c(_DAT_0c823764,0xd);
  }
  iVar6 = func_0x0c8d2b94(_DAT_0c82373c);
  uVar12 = _DAT_0c823744;
  if ((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 0xc4), iVar6 != 0)) {
    unaff_r7[-0x16] = *(undefined4 *)(iVar6 + 0x34);
    unaff_r7[-0x18] = _DAT_0c823748;
    uVar13 = _DAT_0c82374c;
    unaff_r7[-0x17] = iVar11;
    func_0x0ca4ef40(6,0,uVar13,uVar12);
    uVar13 = _DAT_0c823780;
    uVar12 = _DAT_0c823744;
    if (*(int *)(iVar6 + 0x34) != 0) {
      iVar11 = 0;
      uVar7 = 0;
      do {
        uVar14 = *(undefined4 *)(*(int *)(iVar6 + 0x30) + iVar11);
        unaff_r7[-0x17] = uVar7;
        unaff_r7[-0x16] = uVar14;
        unaff_r7[-0x18] = _DAT_0c823748;
        func_0x0ca4ef40(6,0,uVar13,uVar12);
        uVar7 = uVar7 + 1;
        iVar11 = iVar11 + 0x14;
      } while (uVar7 < *(uint *)(iVar6 + 0x34));
    }
  }
  uVar12 = _DAT_0c823740;
  unaff_r7[-0x10] = 8;
  unaff_r7[-0xf] = unaff_r7 + -0xb;
  func_0x0c8f7474(uVar12,unaff_r7 + -0x10,1);
  uVar12 = _DAT_0c823740;
  *(undefined1 *)(unaff_r7 + -0x10) = 9;
  func_0x0c8f7474(uVar12,unaff_r7 + -0x10,1);
  uVar12 = _DAT_0c823740;
  *(undefined1 *)(unaff_r7 + -0x10) = 2;
  func_0x0c8f7474(uVar12,unaff_r7 + -0x10,1);
  func_0x0c820228();
  return (undefined1 *)0x0;
}


