//  @ 0xc2a1808  (thumb)

void FUN_0c2a1808(int param_1)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  ushort uVar23;
  undefined8 uVar24;
  int iStack_188;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  
  func_0x0c06b0e8(6,0x2c68e52b,0x2c6cd062,0x2c6cf514);
  piVar22 = piRam200b9684;
  if (param_1 == 0) {
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c68e557;
    goto LAB_0c2a1826;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c68e575;
    goto LAB_0c2a1826;
  }
  pcVar13 = *(char **)(param_1 + 0x18);
  if (*pcVar13 != '\n') {
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c68585a;
    goto LAB_0c2a1826;
  }
  switch(pcVar13[1]) {
  case '\0':
    if (*(short *)(pcVar13 + 8) == 1) {
      iVar21 = FUN_0c29be08(*(undefined4 *)(pcVar13 + 0x18));
      if (iVar21 == 0) {
        func_0x0c06b0e8(3,0x2c6ce0f6,0x2c6cd062,0x2c6cf4ff);
        iVar21 = FUN_0c2a16a0();
        bVar3 = true;
        if (iVar21 == 0) {
          func_0x0c06b0e8(4,0x2c6ce116,0x2c6cd062,0x2c6cf4ff);
          goto code_r0x0c2a18a0;
        }
      }
      else {
        bVar3 = false;
      }
      if ((*(int *)(pcVar13 + 0x10) == 0) || (iVar15 = func_0x0c434c78(iVar21 + 0x21), iVar15 != 0))
      {
        bVar3 = true;
      }
      uVar11 = *(undefined4 *)(pcVar13 + 0x14);
      uVar12 = *(undefined4 *)(pcVar13 + 0x10);
      func_0x0c06b0e8(6,0x2c6ce138,0x2c6cd062,0x2c6cf4ff,uVar12,uVar11);
      if (bVar3) {
        func_0x0c4718a8(iVar21 + 0x21,*(undefined4 *)(pcVar13 + 0x10),0x40);
        func_0x0c4718a8(iVar21 + 0x62,*(undefined4 *)(pcVar13 + 0x14),0x40);
        func_0x0c4718a8(iVar21 + 0xa3,*(undefined4 *)(pcVar13 + 0x18),0x20);
      }
      func_0x0c4718a8(iVar21,*(undefined4 *)(pcVar13 + 0xc),0x20);
      *(undefined2 *)(iVar21 + 200) = *(undefined2 *)(pcVar13 + 0x20);
      *(undefined2 *)(iVar21 + 0xca) = *(undefined2 *)(pcVar13 + 0x28);
      *(undefined2 *)(iVar21 + 0xcc) = *(undefined2 *)(pcVar13 + 0x30);
      *(undefined2 *)(iVar21 + 0xce) = *(undefined2 *)(pcVar13 + 0x38);
      uVar7 = func_0x0c065b16(*(undefined4 *)(pcVar13 + 0x34));
      *(undefined2 *)(iVar21 + 0xd0) = uVar7;
      *(undefined2 *)(iVar21 + 0xd2) = *(undefined2 *)(pcVar13 + 0x40);
      *(undefined2 *)(iVar21 + 0xd4) = *(undefined2 *)(pcVar13 + 0x48);
      func_0x0c4718a8(iVar21 + 0xda,*(undefined4 *)(pcVar13 + 0x44),0x10);
      uVar24 = CONCAT44(uVar11,uVar12);
      if (pcVar13[0x54] != '\0') {
        *(undefined4 *)(iVar21 + 0xc4) = *(undefined4 *)(pcVar13 + 0x58);
        iVar15 = FUN_0c29bfb8(*(undefined4 *)(pcVar13 + 0x18));
        if (iVar15 != 0) {
          setUTCMonth(*(undefined4 *)(pcVar13 + 0x58));
        }
        uVar24 = func_0x0c486028(*(undefined4 *)(iVar21 + 0xc4));
        func_0x0c06b0e8(6,0x2c6ce165,0x2c6cd062,0x2c6cf4ff,uVar24);
      }
      setMonth();
      iVar21 = FUN_0c29bfb8(*(undefined4 *)(pcVar13 + 0x18));
      if (iVar21 != 0) {
        if (*(char *)((int)piRam200b9684 + 9) != '\0') {
          iVar15 = 0;
          uVar1 = *(ushort *)(pcVar13 + 0x4c);
          *(ushort *)((int)piRam200b9684 + 10) = uVar1;
          iStack_188 = 0;
          while( true ) {
            if (((int)(uint)uVar1 <= iVar15) || (iVar15 == 4)) goto code_r0x0c2a1a04;
            iVar16 = iVar15 * 0x14;
            iVar18 = *(int *)(pcVar13 + 0x50) + iVar16;
            iVar10 = *(int *)(iVar18 + 0x10);
            if (iVar10 == 0) break;
            uVar11 = *(undefined4 *)(iVar18 + 8);
            uVar12 = *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16);
            iVar18 = iVar15;
            func_0x0c06b0e8(6,0x2c6ce199,0x2c6cd062,0x2c6cf4ff,iVar15,uVar12,uVar11,iVar10);
            iVar9 = setUTCHours(0x2c62996e,*(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 0x10)
                               );
            if (iVar9 != 0) {
              piVar22 = piRam200b9684 + iVar15 * 0xa0 + 0x93;
              iVar9 = *(int *)(*(int *)(pcVar13 + 0x50) + iVar16 + 8);
              if (iVar9 == 0) {
                func_0x0c06b0e8(4,0x2c6cc50e,0x2c6cd062,0x2c6cf4aa,iVar18,uVar12,uVar11,iVar10);
              }
              else {
                bVar5 = func_0x0c434888(iVar9);
                if (0x1e < bVar5) {
                  bVar5 = 0x1f;
                }
                iVar10 = func_0x0c066608(piVar22,iVar9,bVar5);
                if (iVar10 == 0) goto code_r0x0c2a1be0;
              }
              iVar10 = setUTCHours(piRam200b9684 + iVar15 * 0xa0 + 3,
                                   *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 0x10));
              if (iVar10 != 0) {
                func_0x0c4718a8(piRam200b9684 + iVar15 * 0xa0 + 3,
                                *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 0x10),0x200);
                func_0x0c4718a8(piRam200b9684 + iVar15 * 0xa0 + 0x83,
                                *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16),0x20);
                func_0x0c4718a8(piRam200b9684 + iVar15 * 0xa0 + 0x8b,
                                *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 4),0x20);
                func_0x0c4718a8(piRam200b9684 + iVar15 * 0xa0 + 0x93,
                                *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 8),0x20);
                func_0x0c4718a8(piRam200b9684 + iVar15 * 0xa0 + 0x9b,
                                *(undefined4 *)(*(int *)(pcVar13 + 0x50) + iVar16 + 0xc),0x20);
                iStack_188 = iVar21;
              }
            }
code_r0x0c2a1be0:
            uVar24 = CONCAT44(uVar12,iVar18);
            iVar15 = iVar15 + 1;
          }
          func_0x0c06b0e8(6,0x2c6ce17d,0x2c6cd062,0x2c6cf4ff,uVar24);
code_r0x0c2a1a04:
          if (iStack_188 != 0) {
            func_0x0c46f504();
            setHours();
          }
        }
        uRam200c9870 = *(undefined2 *)(pcVar13 + 0x20);
        uRam200c9874 = *(undefined2 *)(pcVar13 + 0x28);
        uRam200c9876 = *(undefined2 *)(pcVar13 + 0x30);
        uRam200c9878 = *(undefined2 *)(pcVar13 + 0x38);
        uRam200c987a = func_0x0c065b16(*(undefined4 *)(pcVar13 + 0x34));
        uRam200c987c = *(undefined2 *)(pcVar13 + 0x40);
        uRam200c987e = *(undefined2 *)(pcVar13 + 0x48);
        func_0x0c4718a8(0x200c9884,*(undefined4 *)(pcVar13 + 0x44),0x10);
        if (pcVar13[0x54] != '\0') {
          uRam200c9880 = *(undefined4 *)(pcVar13 + 0x58);
        }
        if (*(short *)(pcVar13 + 0x4c) != 0) {
          func_0x0c4718a8(0x200c98a4,**(undefined4 **)(pcVar13 + 0x50),0x10);
          func_0x0c4718a8(0x200c98c4,*(undefined4 *)(*(int *)(pcVar13 + 0x50) + 4),0x10);
        }
        func_0x0c06b0e8(6,0x2c6ce1ba,0x2c6cd062,0x2c6cf3d4);
        FUN_0c29c338(0);
      }
code_r0x0c2a18a0:
      uStack_180 = func_0x0c06b470(0);
      func_0x0c0712d4(&uStack_180,&uStack_178);
      func_0x0c46f434(0x2c68ad3e,&uStack_180,8);
      uRam200c8d30 = uStack_178;
      uRam200c8d34 = uStack_174;
      uRam200c8d38 = uStack_170;
      uRam200c8d3c = uStack_16c;
      uRam200c8d40 = uStack_168;
      uRam200c8d44 = uStack_164;
      return;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce0bf;
    break;
  case '\x01':
    if (*(short *)(pcVar13 + 8) == 2) {
      iVar21 = FUN_0c29be08(*(undefined4 *)(pcVar13 + 0x18));
      if (iVar21 == 0) {
        func_0x0c06b0e8(6,0x2c6ce0f6,0x2c6cd062,0x2c6cf3bf);
        iVar21 = FUN_0c2a16a0();
        if (iVar21 == 0) {
          uVar12 = 0x2c6cf3bf;
code_r0x0c2a1c16:
          uVar8 = 4;
          uVar11 = 0x2c6ce116;
          goto LAB_0c2a1c1c;
        }
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar11 = *(undefined4 *)(pcVar13 + 0x14);
      func_0x0c06b0e8(6,0x2c6ce138,0x2c6cd062,0x2c6cf3bf,*(undefined4 *)(pcVar13 + 0x10),uVar11);
      if (bVar3) {
        func_0x0c4718a8(iVar21 + 0x21,*(undefined4 *)(pcVar13 + 0x10),0x40);
        func_0x0c4718a8(iVar21 + 0x62,*(undefined4 *)(pcVar13 + 0x14),0x40);
        func_0x0c4718a8(iVar21 + 0xa3,*(undefined4 *)(pcVar13 + 0x18),0x20);
      }
      func_0x0c4718a8(iVar21,*(undefined4 *)(pcVar13 + 0xc),0x20);
      uVar1 = *(ushort *)(pcVar13 + 0x20);
      uVar20 = (uint)uVar1;
      func_0x0c06b0e8(6,0x2c6ce20e,0x2c6cd062,0x2c6cf3bf,uVar20,uVar11);
      if (uVar20 < 0x19) {
        bVar3 = false;
        uVar23 = 0;
        iVar15 = uVar20 * 0x18 + iVar21;
        *(ushort *)(iVar21 + 0x17c) = uVar1;
        while (uVar20 = uVar20 - 1, uVar20 != 0xffffffff) {
          iVar10 = uVar20 * 0x30;
          iVar18 = *(int *)(pcVar13 + 0x24) + iVar10;
          if ((*(int *)(iVar18 + 0x10) == 0) &&
             (*(short *)(iVar18 + 0xc) == 0 && *(short *)(iVar18 + 10) == 0)) {
            if (!bVar3) {
              uVar23 = uVar23 + 1 & 0xff;
            }
          }
          else {
            bVar3 = true;
          }
          *(short *)(iVar15 + 0x166) = *(short *)(iVar18 + 10);
          *(undefined2 *)(iVar15 + 0x168) = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0xc)
          ;
          *(undefined2 *)(iVar15 + 0x16a) =
               *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x10);
          *(undefined2 *)(iVar15 + 0x16c) =
               *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x12);
          if ((uVar20 == 0) && (*(char *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x18) != '\0')) {
            uVar6 = FUN_0c2a1738(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x1c));
            *(undefined1 *)(iVar21 + 0xd6) = uVar6;
            uVar6 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x1c));
            *(undefined1 *)(iVar21 + 0xd7) = uVar6;
            uVar6 = FUN_0c2a1738(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x20));
            *(undefined1 *)(iVar21 + 0xd8) = uVar6;
            uVar6 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar10 + 0x20));
            *(undefined1 *)(iVar21 + 0xd9) = uVar6;
          }
          iVar15 = iVar15 + -0x18;
        }
        *(ushort *)(iVar21 + 0x17c) = uVar1 - uVar23;
        setMonth();
        iVar21 = FUN_0c29bfb8(*(undefined4 *)(pcVar13 + 0x18));
        if (iVar21 == 0) {
          return;
        }
        if (*(short *)(pcVar13 + 0x20) == 0) {
          return;
        }
        uRam200c98e4 = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + 10);
        uRam200c98e6 = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + 0xc);
        uRam200c98e8 = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + 0x10);
        uRam200c98ea = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + 0x12);
        uRam200c98ec = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + 4);
        if (*(char *)(*(int *)(pcVar13 + 0x24) + 0x18) != '\0') {
          uRam200c98ee = FUN_0c2a1738(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + 0x1c));
          uRam200c98ef = FUN_0c2a17a0(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + 0x1c));
          uRam200c98f0 = FUN_0c2a1738(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + 0x20));
          uRam200c98f1 = FUN_0c2a17a0(*(undefined4 *)(*(int *)(pcVar13 + 0x24) + 0x20));
        }
        func_0x0c06b0e8(6,0x2c6ce23d,0x2c6cd062,0x2c6cf392);
        FUN_0c29c338(0);
        return;
      }
      uVar12 = 0x2c6cf3bf;
code_r0x0c2a1c7e:
      uVar11 = 0x2c6ce227;
    }
    else {
      uVar12 = 0x2c6cf514;
      uVar11 = 0x2c6ce1d7;
    }
    break;
  case '\x02':
    if (*(short *)(pcVar13 + 8) == 2) {
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf37c);
      iVar21 = FUN_0c29be08(*(undefined4 *)(pcVar13 + 0x18));
      if (iVar21 == 0) {
        func_0x0c06b0e8(6,0x2c6ce0f6,0x2c6cd062,0x2c6cf37c);
        iVar21 = FUN_0c2a16a0();
        if (iVar21 == 0) {
          uVar12 = 0x2c6cf37c;
          goto code_r0x0c2a1c16;
        }
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      iVar15 = *(int *)(pcVar13 + 0x14);
      func_0x0c06b0e8(6,0x2c6ce138,0x2c6cd062,0x2c6cf37c,*(undefined4 *)(pcVar13 + 0x10),iVar15);
      if (bVar3) {
        func_0x0c4718a8(iVar21 + 0x21,*(undefined4 *)(pcVar13 + 0x10),0x40);
        func_0x0c4718a8(iVar21 + 0x62,*(undefined4 *)(pcVar13 + 0x14),0x40);
        func_0x0c4718a8(iVar21 + 0xa3,*(undefined4 *)(pcVar13 + 0x18),0x20);
      }
      func_0x0c4718a8(iVar21,*(undefined4 *)(pcVar13 + 0xc),0x20);
      uVar1 = *(ushort *)(pcVar13 + 0x20);
      uVar20 = (uint)uVar1;
      func_0x0c06b0e8(6,0x2c6ce294,0x2c6cd062,0x2c6cf37c,uVar20,iVar15);
      if (uVar20 < 0x19) {
        *(ushort *)(iVar21 + 0x3d6) = uVar1;
        iVar21 = iVar21 + 0x3da;
        for (iVar10 = 0; iVar10 < (int)uVar20; iVar10 = iVar10 + 1) {
          iVar18 = iVar10 * 0x30;
          func_0x0c06b0e8(6,0x2c6ce2af,0x2c6cd062,0x2c6cf37c,iVar10,iVar15);
          *(undefined2 *)(iVar21 + -2) = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar18 + 4);
          func_0x0c4718a8(iVar21,*(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar18),6);
          iVar15 = (int)*(short *)(*(int *)(pcVar13 + 0x24) + iVar18 + 4);
          func_0x0c06b0e8(6,0x2c6ce2c0,0x2c6cd062,0x2c6cf37c,
                          *(undefined4 *)(*(int *)(pcVar13 + 0x24) + iVar18));
          if (*(char *)(*(int *)(pcVar13 + 0x24) + iVar18 + 8) != '\0') {
            *(undefined2 *)(iVar21 + 0x12) = *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar18 + 10)
            ;
            *(undefined2 *)(iVar21 + 0x14) =
                 *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar18 + 0xc);
          }
          if (*(char *)(*(int *)(pcVar13 + 0x24) + iVar18 + 0xe) != '\0') {
            *(undefined2 *)(iVar21 + 0x16) =
                 *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar18 + 0x10);
            *(undefined2 *)(iVar21 + 0x18) =
                 *(undefined2 *)(*(int *)(pcVar13 + 0x24) + iVar18 + 0x12);
          }
          iVar21 = iVar21 + 0x30;
        }
        setMonth();
        func_0x0c46f4c4();
        return;
      }
      uVar12 = 0x2c6cf37c;
      goto code_r0x0c2a1c7e;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce25c;
    break;
  default:
    goto LAB_0c2a18dc;
  case '\x04':
    if (*(short *)(pcVar13 + 8) == 3) {
      uVar11 = *(undefined4 *)(pcVar13 + 0xc);
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf365);
      setUTCMonth(uVar11);
      return;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce2d8;
    break;
  case '\x05':
    func_0x0c4349c0(&uStack_178,0,0x150);
    uStack_178 = 0xc050a;
    uStack_170 = CONCAT22(uStack_170._2_2_,4);
    uStack_16c = CONCAT22(uStack_16c._2_2_,(short)piVar22[0x283]);
    iVar15 = (int)piVar22 + 0xa2f;
    piVar17 = (int *)0x200cee84;
    for (iVar21 = 0; (iVar21 < (int)(uint)*(ushort *)(piVar22 + 0x283) && (iVar21 != 10));
        iVar21 = iVar21 + 1) {
      piVar17[1] = iVar15;
      *piVar17 = iVar15 + -0x21;
      func_0x0c06b0e8(6,0x2c6ce30d,0x2c6cd062,0x2c6cf351,iVar21,iVar15,iVar15 + -0x21);
      iVar15 = iVar15 + 0x62;
      piVar17 = piVar17 + 2;
    }
    uStack_168 = 0x200cee84;
    func_0x0c44f53e(&uStack_178);
    uVar8 = 6;
    uVar12 = 0x2c6cf351;
    uVar11 = 0x2c6ce342;
    goto LAB_0c2a1c1c;
  case '\x06':
    if (*(short *)(pcVar13 + 8) == 4) {
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf33e);
      piVar22 = piRam200b9684;
      uVar1 = *(ushort *)(pcVar13 + 0xc);
      if (uVar1 < 0xb) {
        *(ushort *)(piRam200b9684 + 0x283) = uVar1;
        func_0x0c06b0e8(6,0x2c6ce3c5,0x2c6cd062,0x2c6cf33e,uVar1);
        iVar15 = (int)piVar22 + 0xa2f;
        for (iVar21 = 0; iVar21 < (int)(uint)*(ushort *)(piVar22 + 0x283); iVar21 = iVar21 + 1) {
          func_0x0c4718a8(iVar15,*(undefined4 *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8 + 4),0x40);
          func_0x0c4718a8(iVar15 + -0x21,*(undefined4 *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8),0x20
                         );
          func_0x0c06b0e8(6,0x2c6ce3da,0x2c6cd062,0x2c6cf33e,iVar21,
                          *(undefined4 *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8 + 4),
                          *(undefined4 *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8));
          iVar15 = iVar15 + 0x62;
        }
        setMonth();
        func_0x0c46f540();
      }
      else {
        func_0x0c06b0e8(4,0x2c6ce3a2,0x2c6cd062,0x2c6cf33e);
      }
      func_0x0c42cc48(6);
      piVar22 = piRam200b9684;
      iVar21 = FUN_0c29be08((int)piRam200b9684 + 0xa0e);
      *piVar22 = iVar21;
      return;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce369;
    break;
  case '\a':
    if (*(short *)(pcVar13 + 8) == 5) {
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf332);
      piVar22 = piRam200b9684;
      uVar20 = (uint)*(ushort *)(piRam200b9684 + 0x283);
      if (uVar20 < 10) {
        iVar15 = (int)piRam200b9684 + 0xa0e;
        for (iVar21 = 0; iVar21 < (int)uVar20; iVar21 = iVar21 + 1) {
          iVar10 = setUTCHours(iVar15,*(undefined4 *)(pcVar13 + 0xc));
          iVar15 = iVar15 + 0x62;
          if (iVar10 == 0) {
            uVar11 = 0x2c6ce459;
            goto code_r0x0c2a21ca;
          }
        }
        *(short *)(piVar22 + 0x283) = (short)piVar22[0x283] + 1;
        func_0x0c4718a8(uVar20 * 0x62 + 0xa2f + (int)piVar22,*(undefined4 *)(pcVar13 + 0x10),0x40);
        func_0x0c4718a8(uVar20 * 0x62 + 0xa0e + (int)piVar22,*(undefined4 *)(pcVar13 + 0xc),0x20);
        func_0x0c06b0e8(6,0x2c6ce481,0x2c6cd062,0x2c6cf332,uVar20,*(undefined4 *)(pcVar13 + 0x10),
                        *(undefined4 *)(pcVar13 + 0xc));
        setMonth();
        func_0x0c46f540();
      }
      else {
        uVar11 = 0x2c6ce437;
code_r0x0c2a21ca:
        func_0x0c06b0e8(4,uVar11,0x2c6cd062,0x2c6cf332);
      }
      uVar11 = 7;
      goto code_r0x0c2a21d2;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce402;
    break;
  case '\b':
    if (*(short *)(pcVar13 + 8) == 4) {
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf239);
      piVar22 = piRam200b9684;
      if (*(ushort *)(piRam200b9684 + 0x283) < 0xb) {
        bVar5 = pcVar13[0xc];
        uVar19 = (uint)bVar5;
        uVar20 = uVar19;
        func_0x0c06b0e8(6,0x2c6ce512,0x2c6cd062,0x2c6cf239,uVar19);
        if (*(ushort *)(piVar22 + 0x283) < uVar19) {
          uVar11 = 0x2c6ce52b;
          goto code_r0x0c2a2226;
        }
        bVar3 = false;
        for (iVar21 = 0; iVar21 < (int)uVar19; iVar21 = iVar21 + 1) {
          iVar15 = FUN_0c29bd3c(*(undefined4 *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8));
          if (iVar15 != 0) {
            func_0x0c4349c0(iVar15,0,0x62);
          }
          if ((*piRam200b9684 != 0) &&
             (*(int *)(*(int *)(pcVar13 + 0x10) + iVar21 * 8) == *piRam200b9684 + 0xa3)) {
            bVar3 = true;
          }
        }
        bVar2 = *(byte *)(piVar22 + 0x283);
        iVar21 = (int)piVar22 + 0xa0e;
        for (uVar19 = 1; ((uVar19 - 1 & 0xff) < (uint)bVar2 && (uVar19 != 0xb)); uVar19 = uVar19 + 1
            ) {
          uVar4 = uVar19;
          if (*(char *)(iVar21 + 0x21) == '\0') {
            do {
              uVar14 = uVar4;
              if (((uint)bVar2 <= (uVar14 & 0xff)) || ((uVar14 & 0xff) == 10))
              goto code_r0x0c2a2322;
              uVar4 = uVar14 + 1;
            } while (*(char *)((int)piVar22 + uVar14 * 0x62 + 0xa2f) == '\0');
            iVar15 = (int)piVar22 + uVar14 * 0x62 + 0xa0e;
            func_0x0c4349f0(iVar21,iVar15,0x62);
            func_0x0c4349c0(iVar15,0,0x62);
          }
code_r0x0c2a2322:
          iVar21 = iVar21 + 0x62;
        }
        *(ushort *)(piVar22 + 0x283) = (short)piVar22[0x283] - (ushort)bVar5;
        func_0x0c06b0e8(6,0x2c6ce549,0x2c6cd062,0x2c6cf239,uVar20);
        setMonth();
        func_0x0c46f540();
        if (!bVar3) {
          *piRam200b9684 = piRam200b9684[1];
        }
      }
      else {
        uVar11 = 0x2c6ce4f3;
code_r0x0c2a2226:
        func_0x0c06b0e8(3,uVar11,0x2c6cd062,0x2c6cf239);
      }
      uVar11 = 8;
code_r0x0c2a21d2:
      func_0x0c42cc48(uVar11);
      return;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce4b9;
    break;
  case '\t':
    func_0x0c4349c0(&uStack_178,0,0x150);
    uStack_178 = 0xc090a;
    uStack_170 = CONCAT22(uStack_170._2_2_,6);
    if (*(char *)((int)piVar22 + 9) == '\0') {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    uStack_16c = CONCAT13(uVar6,0x10001);
    if ((char)piVar22[2] == '\0') {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    uStack_16c._0_2_ = CONCAT11(uVar6,1);
    func_0x0c44f53e(&uStack_178);
    func_0x0c06b0e8(6,0x2c6ce561,0x2c6cd062,0x2c6cf227,uStack_16c >> 0x18,uStack_16c >> 8 & 0xff);
    return;
  case '\n':
    if (*(short *)(pcVar13 + 8) == 6) {
      func_0x0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf215);
      piVar22 = piRam200b9684;
      if (pcVar13[0xe] != '\0') {
        *(bool *)((int)piRam200b9684 + 9) = pcVar13[0xf] == '\x01';
      }
      if (pcVar13[0xc] != '\0') {
        *(bool *)(piVar22 + 2) = pcVar13[0xd] == '\x02';
      }
      func_0x0c06b0e8(6,0x2c6ce5ba,0x2c6cd062,0x2c6cf215,pcVar13[0xe],pcVar13[0xf],pcVar13[0xc],
                      pcVar13[0xd]);
      func_0x0c06b0e8(6,0x2c6ce5e1,0x2c6cd062,0x2c6cf215,*(undefined1 *)((int)piVar22 + 9),
                      (char)piVar22[2]);
      func_0x0c46f59c();
      FUN_0c29c338(0);
      uVar11 = 10;
      goto code_r0x0c2a21d2;
    }
    uVar12 = 0x2c6cf514;
    uVar11 = 0x2c6ce587;
  }
LAB_0c2a1826:
  uVar8 = 3;
LAB_0c2a1c1c:
  func_0x0c06b0e8(uVar8,uVar11,0x2c6cd062,uVar12);
LAB_0c2a18dc:
  return;
}


