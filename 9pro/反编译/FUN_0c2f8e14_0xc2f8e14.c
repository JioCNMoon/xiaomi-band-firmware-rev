//  @ 0xc2f8e14  (thumb)

/* WARNING: Instruction at (ram,0x0c3791cc) overlaps instruction at (ram,0x0c3791ca)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c2f8e14(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined *puVar9;
  undefined4 uVar10;
  byte bVar11;
  code *pcVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *unaff_r5;
  int unaff_r6;
  byte *pbVar22;
  byte *pbVar23;
  int unaff_r7;
  byte *unaff_r8;
  int iVar24;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  byte *unaff_r11;
  int in_r12;
  int iVar25;
  bool bVar26;
  undefined8 uVar27;
  
  if (param_1 == (undefined4 *)0x0) {
    if (unaff_r8 != (byte *)0x30a) {
      return (undefined4 *)0x0;
    }
LAB_0c2f8e2c:
    pcVar12 = *(code **)(unaff_r6 + 8);
    if ((pcVar12 == (code *)0x0) || (pcVar12 = *(code **)(pcVar12 + 4), pcVar12 == (code *)0x0)) {
      func_0x0c064b8a(0x2c6f02a6,0x5e9,0);
    }
    iVar19 = *(int *)(unaff_r6 + 4);
    iVar4 = (*pcVar12)();
    if (iVar4 << 0x1f < 0) {
      bVar11 = *(byte *)(iVar19 + 0x1d);
      if ((unaff_r5 == (int *)0x0) || (*unaff_r5 == 0)) {
        bVar11 = bVar11 & 0xf7;
      }
      else {
        bVar11 = bVar11 | 8;
      }
      *(byte *)(iVar19 + 0x1d) = bVar11;
      return (undefined4 *)0x0;
    }
    return (undefined4 *)0xffffffda;
  }
  if (param_1 != (undefined4 *)0xffffffe7) {
    return param_1;
  }
  if (unaff_r8 == (byte *)0x30a) goto LAB_0c2f8e2c;
  func_0x0c46a920();
  if (unaff_r8 == (byte *)0x72a) {
    iVar4 = FUN_0c2f78f0((int)(short)unaff_r5[4]);
    if (iVar4 == 0) goto LAB_0c2f9082;
LAB_0c2f908e:
    func_0x0c0669c8();
    puVar20 = (undefined4 *)0x0;
  }
  else if ((int)unaff_r8 < 0x72b) {
    if (unaff_r8 == (byte *)0x717) {
      iVar4 = 0;
      func_0x0c46a920();
      for (piVar21 = (int *)iRam200b39d8; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        iVar4 = iVar4 + 1;
      }
      FUN_0c2f76e4();
      unaff_r5[5] = iVar4;
      puVar20 = (undefined4 *)0x0;
    }
    else {
      if (unaff_r8 != (byte *)0x718) {
        if (0x717 < (int)unaff_r8) goto LAB_0c2f8e9e;
        if (0x700 < (int)unaff_r8) goto LAB_0c2f8eae;
        goto LAB_0c2f8e8e;
      }
      *(int *)(unaff_r7 + 0xc) = *unaff_r5;
      *(int **)(unaff_r7 + 0x10) = unaff_r5;
      *unaff_r5 = 0;
      puVar20 = (undefined4 *)FUN_0c2f61e8(&UNK_0c378465,unaff_r7 + 0xc);
    }
  }
  else {
    if (unaff_r8 == (byte *)0x734) {
      iVar4 = FUN_0c2f78f0((int)(short)unaff_r5[4]);
      if (iVar4 != 0) goto LAB_0c2f908e;
    }
    else {
LAB_0c2f8e9e:
      if (((byte *)0x1a < unaff_r8 + -0x71a) ||
         (-1 < (int)((0x6fe1e03U >> ((uint)(unaff_r8 + -0x71a) & 0xff)) << 0x1f))) {
LAB_0c2f8e8e:
        puVar20 = (undefined4 *)0xffffffe7;
        goto LAB_0c2f8fb4;
      }
LAB_0c2f8eae:
      if (unaff_r5 != (int *)0x0) {
        iVar19 = 0xc2f8ebb;
        uVar27 = FUN_0c2f788c();
        iVar4 = (int)((ulonglong)uVar27 >> 0x20);
        pbVar22 = (byte *)uVar27;
        if (pbVar22 != (byte *)0x0) {
          pbVar13 = unaff_r8 + -0x701;
          pbVar6 = unaff_r8 + -0x733;
          bVar26 = pbVar13 == (byte *)0x32;
          puVar9 = &UNK_0c2f8ed4;
          uVar14 = 0xffffffe7;
          pbVar23 = pbVar22;
          switch(pbVar13) {
          case (byte *)0x0:
code_r0x0c3790aa:
            uVar14 = func_0x0c374e58(unaff_r7 + 0x1c);
            if (uVar14 == 0) {
              uVar27 = CONCAT44(0x2c7423ff,unaff_r5);
              unaff_r11[8] = 4;
code_r0x0c3790c0:
              func_0x0c0783be((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            }
code_r0x0c3790c4:
            do {
              unaff_r8 = (byte *)func_0x0c374d58(unaff_r9);
              bVar26 = unaff_r8 == (byte *)0x0;
code_r0x0c3790ce:
              pbVar23 = pbVar22;
              if (!bVar26) goto code_r0x0c37915e;
code_r0x0c3790d2:
              pbVar22 = (byte *)func_0x0c374d58(pbVar23);
              unaff_r8 = pbVar22;
code_r0x0c3790d8:
              if (pbVar22 != (byte *)0x0) {
                uVar15 = *(undefined4 *)(unaff_r9 + 4);
                uVar10 = *(undefined4 *)(unaff_r9 + 8);
                *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
                *(undefined4 *)(unaff_r7 + 0x1dc) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x1e0) = uVar10;
                uVar15 = *(undefined4 *)(pbVar23 + 4);
                uVar10 = *(undefined4 *)(pbVar23 + 8);
                *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar23;
                *(undefined4 *)(unaff_r9 + 4) = uVar15;
                *(undefined4 *)(unaff_r9 + 8) = uVar10;
                uVar15 = *(undefined4 *)(unaff_r7 + 0x1dc);
                uVar10 = *(undefined4 *)(unaff_r7 + 0x1e0);
                *(undefined4 *)pbVar23 = *(undefined4 *)(unaff_r7 + 0x1d8);
                *(undefined4 *)(pbVar23 + 4) = uVar15;
                *(undefined4 *)(pbVar23 + 8) = uVar10;
                if (uVar14 == 5) goto code_r0x0c3791e6;
                if (uVar14 == 4) {
                  uVar14 = 2;
                }
                else if (uVar14 == 3) {
                  uVar14 = 5;
                }
                else if (uVar14 == 2) {
                  uVar14 = 4;
                }
                goto code_r0x0c37915e;
              }
              unaff_r11[8] = 4;
              func_0x0c0783be(unaff_r5,0x2c742422);
code_r0x0c3790e8:
              func_0x0c0761d8(unaff_r7 + 0x1c);
              func_0x0c0761d8(unaff_r7 + 0x28);
code_r0x0c3790f8:
              iVar4 = unaff_r7 + 0x34;
code_r0x0c3790fc:
              func_0x0c0761d8(iVar4);
code_r0x0c3796c4:
              func_0x0c47290c(unaff_r7 + 0xc0);
              func_0x0c187518(unaff_r7 + 0x110);
code_r0x0c3796d4:
              func_0x0c0761d8(unaff_r7 + 0x40);
code_r0x0c3796dc:
              if (unaff_r11[8] == 4) goto code_r0x0c379f04;
              unaff_r8 = *(byte **)(unaff_r7 + 0x5c);
              pbVar22 = *(byte **)(unaff_r7 + 0x60);
              uVar14 = (uint)*(byte *)(unaff_r10 + 4);
              unaff_r5 = unaff_r10 + 1;
              unaff_r11 = pbVar22 + -(int)unaff_r8;
              *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
              if (uVar14 == 0) {
                unaff_r10[1] = 0;
                unaff_r10[2] = 0;
                unaff_r10[3] = 0;
                if (unaff_r11 != (byte *)0x0) {
                  if ((int)unaff_r11 < 0) goto code_r0x0c37924e;
                  iVar4 = func_0x0c4916d8(unaff_r11);
                  uVar15 = *(undefined4 *)(unaff_r7 + 0x5c);
                  uVar10 = *(undefined4 *)(unaff_r7 + 0x60);
                  unaff_r10[1] = iVar4;
                  unaff_r10[2] = iVar4;
                  unaff_r10[3] = unaff_r11 + iVar4;
                  func_0x0c425d92(unaff_r5,uVar15,uVar10);
                }
                *(undefined1 *)(unaff_r10 + 4) = 1;
                goto code_r0x0c379f04;
              }
              unaff_r9 = (byte *)unaff_r10[1];
              if (unaff_r11 <= (byte *)(unaff_r10[3] - (int)unaff_r9)) {
                if ((byte *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
                  pbVar6 = unaff_r8 + (unaff_r10[2] - (int)unaff_r9);
                }
                else {
                  uVar14 = 0;
                  pbVar6 = pbVar22;
                }
                iVar4 = (int)pbVar6 - (int)unaff_r8;
                if (iVar4 != 0) {
                  *(int *)(unaff_r7 + 0x10) = iVar4;
                  func_0x0c434b28(unaff_r9,unaff_r8);
                  iVar4 = *(int *)(unaff_r7 + 0x10);
                }
                if (uVar14 == 0) {
                  unaff_r10[2] = unaff_r9 + iVar4;
                  goto code_r0x0c379f04;
                }
code_r0x0c379744:
                func_0x0c425d92(unaff_r5,pbVar6,pbVar22);
code_r0x0c379f04:
                func_0x0c187518(unaff_r7 + 0x5c);
                func_0x0c187518(unaff_r7 + 0x158);
                func_0x0c187518(unaff_r7 + 0x1a0);
                func_0x0c47290c(unaff_r7 + 0x98);
                return unaff_r10;
              }
              func_0x0c375498(unaff_r5);
              if (-1 < (int)unaff_r11) {
                if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
                  uVar14 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
                  if (uVar14 < (uint)((int)unaff_r11 >> 5)) {
                    uVar14 = (int)unaff_r11 >> 5;
                  }
                }
                else {
                  uVar14 = 0x7ffffff;
                }
                iVar4 = func_0x0c4916d8(uVar14 * 0x20);
                unaff_r10[1] = iVar4;
                unaff_r10[2] = iVar4;
                unaff_r10[3] = iVar4 + uVar14 * 0x20;
                pbVar6 = unaff_r8;
                goto code_r0x0c379744;
              }
code_r0x0c37924e:
              func_0x0c064b80();
code_r0x0c379252:
              if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                uVar8 = *(uint *)(unaff_r7 + 0x2c);
                iVar4 = *(int *)(unaff_r7 + 0x30);
              }
              else {
                iVar4 = unaff_r7 + 0x29;
                uVar8 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
              }
              iVar4 = func_0x0c42840c(iVar4,uVar8 + iVar4,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
              if (iVar4 == 0) {
                *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
                *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
                func_0x0c47290c(unaff_r7 + 0xe8);
                func_0x0c187518(unaff_r7 + 0x1d8);
                pbVar22 = (byte *)(unaff_r7 + 0x4c);
code_r0x0c3791da:
                func_0x0c0761d8(pbVar22);
code_r0x0c3791de:
                unaff_r11[8] = 4;
                goto code_r0x0c3790e8;
              }
              puVar20 = *(undefined4 **)(unaff_r7 + 0x1d8);
              if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar20) {
                puVar20 = (undefined4 *)(unaff_r7 + 0x1e4);
              }
              if (*(char *)(puVar20 + 2) != '\0') goto code_r0x0c37934e;
              *(undefined4 *)(unaff_r7 + 0x68) = 0;
              *(undefined4 *)(unaff_r7 + 0x6c) = 0;
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              while( true ) {
                if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                  func_0x0c4908d4(*(undefined4 *)(unaff_r7 + 0x30),
                                  *(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
                }
                *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x68);
                *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x6c);
                *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x70);
                func_0x0c47290c(unaff_r7 + 0xe8);
                func_0x0c187518(unaff_r7 + 0x1d8);
                func_0x0c0761d8(unaff_r7 + 0x4c);
code_r0x0c3792f2:
                uVar3 = (undefined1)uVar14;
                if (*(int *)(unaff_r7 + 8) != 1) {
                  if (*(int *)(unaff_r7 + 8) != 2) {
                    unaff_r9 = (byte *)0x0;
                    *(undefined4 *)(unaff_r7 + 0x10) = 0;
                    *(undefined4 *)(unaff_r7 + 8) = 0;
                    goto code_r0x0c3793c0;
                  }
                  if (*(int *)(unaff_r7 + 0x10) == 0) {
                    unaff_r9 = (byte *)func_0x0c457d74(unaff_r7 + 0x28);
                  }
                  puVar20 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
                  *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
                  *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
                  uVar15 = puVar20[1];
                  uVar10 = puVar20[2];
                  uVar16 = puVar20[3];
                  *(undefined4 *)(unaff_r7 + 0x80) = *puVar20;
                  *(undefined4 *)(unaff_r7 + 0x84) = uVar15;
                  *(undefined4 *)(unaff_r7 + 0x88) = uVar10;
                  *(undefined4 *)(unaff_r7 + 0x8c) = uVar16;
                  goto code_r0x0c3793bc;
                }
                func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
                *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r7 + 0x30);
                }
                else {
                  iVar4 = unaff_r7 + 0x29;
                }
                puVar20 = (undefined4 *)func_0x0c064120();
                unaff_r9 = (byte *)*puVar20;
                puVar20 = (undefined4 *)func_0x0c064120();
                *puVar20 = 0;
                uVar27 = func_0x0c066578(iVar4,unaff_r7 + 0xe8);
                *(undefined8 *)(unaff_r7 + 0x10) = uVar27;
                puVar7 = (undefined4 *)func_0x0c064120();
                puVar20 = (undefined4 *)*puVar7;
                *puVar7 = unaff_r9;
                if (puVar20 != (undefined4 *)0x22) break;
                func_0x0c07856c(unaff_r7 + 0x1d8);
code_r0x0c37934e:
                func_0x0c375574(unaff_r7 + 0x68,*puVar20,puVar20[1]);
              }
              if (iVar4 == *(int *)(unaff_r7 + 0xe8)) {
                func_0x0c078530(unaff_r7 + 0x1d8);
                unaff_r5 = (int *)0xe;
                uVar3 = 0x72;
              }
              func_0x0c0761d8();
              *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
              unaff_r9 = *(byte **)(unaff_r7 + 0x10);
code_r0x0c3793bc:
              *(undefined4 *)(unaff_r7 + 0x10) = 1;
code_r0x0c3793c0:
              puVar20 = (undefined4 *)(unaff_r7 + 0x80);
              *(byte **)(unaff_r7 + 0x88) = unaff_r9;
              unaff_r9 = (byte *)(unaff_r7 + 0x68);
              *(char *)puVar20 = (char)*(undefined4 *)(unaff_r7 + 8);
              *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
              *(undefined4 *)unaff_r9 = *puVar20;
              *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
              *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
              if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c3791de;
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
              *puVar20 = *(undefined4 *)unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
              if (*(int *)(unaff_r7 + 8) == 0) goto code_r0x0c3791de;
              *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
              *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar20;
              *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0xe8) = *puVar20;
              *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
              func_0x0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),
                              *(undefined4 *)(unaff_r7 + 0x1d8),*(undefined4 *)(unaff_r7 + 0x1dc));
              func_0x0c0761d8(unaff_r7 + 0x1c);
              func_0x0c0761d8(unaff_r7 + 0x28);
              func_0x0c0761d8(unaff_r7 + 0x34);
code_r0x0c37945a:
              func_0x0c47290c(unaff_r7 + 0xc0);
              func_0x0c187518(unaff_r7 + 0x110);
code_r0x0c37946a:
              func_0x0c0761d8(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r7 + 400);
              *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x194);
              *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x198);
              *(undefined2 *)(unaff_r7 + 0x1e4) = *(undefined2 *)(unaff_r7 + 0x19c);
              func_0x0c469b78(unaff_r7 + 0x1e8,unaff_r7 + 0x1a0);
              *(int *)(unaff_r7 + 500) = *(int *)(unaff_r7 + 0x1ac);
              *(undefined4 *)(unaff_r7 + 0x1f8) = *(undefined4 *)(unaff_r7 + 0x1b0);
              *(undefined4 *)(unaff_r7 + 0x1fc) = *(undefined4 *)(unaff_r7 + 0x1b4);
              *(undefined4 *)(unaff_r7 + 0x200) = *(undefined4 *)(unaff_r7 + 0x1b8);
              *(undefined4 *)(unaff_r7 + 0x204) = *(undefined4 *)(unaff_r7 + 0x1bc);
              *(undefined4 *)(unaff_r7 + 0x208) = *(undefined4 *)(unaff_r7 + 0x1c0);
              *(undefined4 *)(unaff_r7 + 0x20c) = *(undefined4 *)(unaff_r7 + 0x1c4);
              *(undefined4 *)(unaff_r7 + 0x210) = *(undefined4 *)(unaff_r7 + 0x1c8);
              *(undefined4 *)(unaff_r7 + 0x214) = *(undefined4 *)(unaff_r7 + 0x1cc);
              uVar2 = *(ushort *)(unaff_r7 + 0x19c);
              *(undefined1 *)(unaff_r7 + 0x218) = *(undefined1 *)(unaff_r7 + 0x1d0);
              *(undefined4 *)(unaff_r7 + 0x21c) = *(undefined4 *)(unaff_r7 + 0x1d4);
              *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x800;
              piVar21 = *(int **)(unaff_r7 + 0x1a0);
              if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
                piVar21 = (int *)(unaff_r7 + 0x1ac);
              }
              iVar19 = piVar21[1];
              iVar4 = *piVar21;
              *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
              if (iVar19 == iVar4) {
                if (iVar19 == *(int *)(unaff_r7 + 0x194)) {
                  func_0x0c4692dc(unaff_r7 + 0x110);
                  func_0x0c375498(unaff_r7 + 0x1a0);
                  *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                  *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                  *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                  uVar15 = 0;
                  goto code_r0x0c379530;
                }
                uVar15 = *(undefined4 *)(unaff_r7 + 0x198);
                func_0x0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
                unaff_r9 = (byte *)func_0x0c378b28(uVar15,iVar19,*(undefined4 *)(unaff_r7 + 0x10),
                                                   unaff_r7 + 0x110);
                iVar4 = *(int *)(unaff_r7 + 0x128);
                func_0x0c3769b4(unaff_r7 + 0x1a0,
                                (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                -0x55555555);
                for (uVar14 = 0;
                    uVar14 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                   -0x55555555); uVar14 = uVar14 + 1) {
                  uVar8 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                          -0x55555555;
                  iVar24 = uVar14 * 0xc;
                  if (uVar8 < uVar14 || uVar8 - uVar14 == 0) {
                    piVar21 = (int *)(unaff_r7 + 0x11c);
                  }
                  else {
                    piVar21 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar24);
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar24) = (*piVar21 - iVar4) + iVar19;
                  iVar5 = *(int *)(unaff_r7 + 0x110);
                  if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar25 = iVar5 + iVar24;
                  }
                  else {
                    iVar25 = unaff_r7 + 0x11c;
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar24 + 4) =
                       (*(int *)(iVar25 + 4) - iVar4) + iVar19;
                  if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar5 = iVar5 + iVar24;
                  }
                  else {
                    iVar5 = unaff_r7 + 0x11c;
                  }
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar24 + 8) =
                       *(undefined1 *)(iVar5 + 8);
                }
                *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar19;
                *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar19;
                *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar19;
                *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar4) + iVar19;
                *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                func_0x0c187518(unaff_r7 + 0x110);
                if (unaff_r9 == (byte *)0x0) {
                  iVar19 = iVar19 + 1;
                  goto code_r0x0c379c58;
                }
              }
              else {
code_r0x0c379c58:
                uVar2 = *(ushort *)(unaff_r7 + 0x19c);
                unaff_r9 = *(byte **)(unaff_r7 + 0x194);
                uVar15 = *(undefined4 *)(unaff_r7 + 0x198);
                *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
                func_0x0c37546e(unaff_r7 + 0x110,iVar19);
                uVar15 = func_0x0c378b28(uVar15,extraout_r1,unaff_r9,unaff_r7 + 0x110);
                *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
                *(undefined4 *)(unaff_r7 + 0x10) = uVar15;
                iVar4 = *(int *)(unaff_r7 + 0x128);
                func_0x0c3769b4(unaff_r7 + 0x1a0,
                                (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                                -0x55555555);
                for (uVar14 = 0;
                    uVar14 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                   -0x55555555); uVar14 = uVar14 + 1) {
                  uVar8 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                          -0x55555555;
                  iVar24 = uVar14 * 0xc;
                  if (uVar8 < uVar14 || uVar8 - uVar14 == 0) {
                    piVar21 = (int *)(unaff_r7 + 0x11c);
                  }
                  else {
                    piVar21 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar24);
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar24) = (*piVar21 - iVar4) + iVar19;
                  iVar5 = *(int *)(unaff_r7 + 0x110);
                  if (uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar25 = iVar5 + iVar24;
                  }
                  else {
                    iVar25 = unaff_r7 + 0x11c;
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar24 + 4) =
                       (*(int *)(iVar25 + 4) - iVar4) + iVar19;
                  bVar26 = uVar14 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555);
                  if (bVar26) {
                    iVar5 = iVar5 + iVar24;
                  }
                  if (!bVar26) {
                    iVar5 = unaff_r7 + 0x11c;
                  }
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar24 + 8) =
                       *(undefined1 *)(iVar5 + 8);
                }
                *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar19;
                *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar19;
                iVar24 = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar19;
                *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
                *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
                *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                *(int *)(unaff_r7 + 0x1b8) = iVar24;
                *(int *)(unaff_r7 + 0x1c8) = iVar19 + (*(int *)(unaff_r7 + 0x138) - iVar4);
                if (*(int *)(unaff_r7 + 8) == 0) {
                  *(int *)(unaff_r7 + 0x1d4) = iVar24;
                }
                *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                func_0x0c187518(unaff_r7 + 0x110);
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  func_0x0c4692dc(unaff_r7 + 0x110);
                  func_0x0c375498(unaff_r7 + 0x1a0);
                  *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                  *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                  *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                  uVar15 = *(undefined4 *)(unaff_r7 + 0x10);
code_r0x0c379530:
                  *(undefined4 *)(unaff_r7 + 0x114) = uVar15;
                  *(undefined4 *)(unaff_r7 + 0x118) = uVar15;
                  *(undefined4 *)(unaff_r7 + 0x110) = uVar15;
                  *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x11c);
                  *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x120);
                  *(undefined1 *)(unaff_r7 + 0x1b4) = *(undefined1 *)(unaff_r7 + 0x124);
                  *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(unaff_r7 + 0x128);
                  *(undefined4 *)(unaff_r7 + 0x1bc) = *(undefined4 *)(unaff_r7 + 300);
                  *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                  *(undefined4 *)(unaff_r7 + 0x1c4) = *(undefined4 *)(unaff_r7 + 0x134);
                  *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(unaff_r7 + 0x138);
                  *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                  *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                  *(undefined4 *)(unaff_r7 + 0x1d4) = *(undefined4 *)(unaff_r7 + 0x144);
                  func_0x0c187518(unaff_r7 + 0x110);
                }
              }
              func_0x0c187518(unaff_r7 + 0x1e8);
code_r0x0c378df0:
              puVar20 = *(undefined4 **)(unaff_r7 + 0x1a0);
              puVar7 = *(undefined4 **)(unaff_r7 + 0x158);
              if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar20) {
                if (puVar7 == *(undefined4 **)(unaff_r7 + 0x15c)) goto code_r0x0c3796dc;
              }
              else if (((puVar7 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                       (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                      ((*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c) &&
                       ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                        (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))))) {
                if (*(char *)(puVar20 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x1d8,*puVar20,puVar20[1]);
                }
                if (*(char *)(puVar7 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x110) = 0;
                  *(undefined4 *)(unaff_r7 + 0x114) = 0;
                  *(undefined4 *)(unaff_r7 + 0x118) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x110,*puVar7,puVar7[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                  uVar14 = *(uint *)(unaff_r7 + 0x114);
                  iVar4 = *(int *)(unaff_r7 + 0x118);
                }
                else {
                  uVar14 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                  iVar4 = unaff_r7 + 0x111;
                }
                *(int *)(unaff_r7 + 0xe8) = iVar4;
                *(uint *)(unaff_r7 + 0xec) = uVar14;
                iVar4 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
                func_0x0c0761d8(unaff_r7 + 0x110);
                func_0x0c0761d8(unaff_r7 + 0x1d8);
                if (iVar4 == 0) goto code_r0x0c3796dc;
              }
              puVar20 = *(undefined4 **)(unaff_r7 + 0x1a0);
              if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar20) {
                puVar20 = (undefined4 *)(unaff_r7 + 0x1ac);
              }
              if (*(char *)(puVar20 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x40) = 0;
                *(undefined4 *)(unaff_r7 + 0x44) = 0;
                *(undefined4 *)(unaff_r7 + 0x48) = 0;
              }
              else {
                func_0x0c375574(unaff_r7 + 0x40,*puVar20,puVar20[1]);
              }
              if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
                uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                iVar4 = unaff_r7 + 0x41;
              }
              else {
                uVar14 = *(uint *)(unaff_r7 + 0x44);
                iVar4 = *(int *)(unaff_r7 + 0x48);
              }
              iVar24 = iVar4 + uVar14;
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c742360);
              if ((iVar24 != iVar19) && (iVar19 - iVar4 != -1)) {
                *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
code_r0x0c378e54:
                uVar15 = 1;
code_r0x0c378e56:
                *(undefined4 *)(unaff_r7 + 4) = uVar15;
                goto code_r0x0c37946a;
              }
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c67dbad);
              if (((iVar24 != iVar19) && (iVar19 - iVar4 != -1)) ||
                 ((iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c74236b), iVar24 != iVar19 &&
                  (iVar19 - iVar4 != -1)))) goto code_r0x0c378e54;
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c64ae81);
              if ((((iVar24 != iVar19) && (iVar19 - iVar4 != -1)) && (*(int *)(unaff_r7 + 4) != 0))
                 && (unaff_r11[8] == 1)) {
                uVar15 = 0;
                goto code_r0x0c378e56;
              }
              iVar5 = func_0x0c076fb6(iVar4,iVar24,0x2c6a6ff8);
              if ((iVar24 == iVar5) || (iVar5 - iVar4 == -1)) {
                if ((((iVar24 == iVar19) || (iVar19 - iVar4 == -1)) &&
                    ((iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c65e646), iVar24 == iVar19 ||
                     (iVar19 - iVar4 == -1)))) &&
                   ((iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c62afc6), iVar24 == iVar19 ||
                    (iVar19 - iVar4 == -1)))) {
                  uVar15 = 0x2c7424ee;
                  unaff_r11[8] = 4;
                  goto code_r0x0c378f7c;
                }
                bVar11 = unaff_r11[8];
                *(uint *)(unaff_r7 + 0xc) = (uint)bVar11;
                if (bVar11 != 2) {
                  uVar15 = 0x2c742503;
                  unaff_r11[8] = 4;
                  goto code_r0x0c378f7c;
                }
                unaff_r11[8] = 3;
                iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c65e646);
                if ((iVar24 == iVar19) || (iVar19 - iVar4 == -1)) {
                  iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c62afc6);
                  if (iVar24 == iVar19) {
                    uVar15 = 1;
                  }
                  else {
                    uVar15 = *(undefined4 *)(unaff_r7 + 0xc);
                    if (iVar19 - iVar4 == -1) {
                      uVar15 = 1;
                    }
                  }
                  *(undefined4 *)(unaff_r7 + 0xc) = uVar15;
                }
                goto code_r0x0c37946a;
              }
              unaff_r11[8] = 2;
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c6dfa30);
              if ((iVar24 == iVar19) || (iVar19 - iVar4 == -1)) {
                uVar15 = 0x2c742377;
                unaff_r11[8] = 4;
code_r0x0c378f7c:
                func_0x0c0783be(unaff_r5,uVar15);
                goto code_r0x0c3796d4;
              }
              func_0x0c4692dc(unaff_r7 + 0x110);
              func_0x0c4692b4(unaff_r7 + 0xc0);
              *(undefined4 *)(unaff_r7 + 0xd0) = 0;
              *(undefined4 *)(unaff_r7 + 0xd4) = 0;
              *(undefined4 *)(unaff_r7 + 0xd8) = 0;
              *(undefined4 *)(unaff_r7 + 0xdc) = 0;
              *(undefined4 *)(unaff_r7 + 0xe0) = 0;
              *(undefined4 *)(unaff_r7 + 0xe4) = 0;
              *(undefined2 *)(unaff_r7 + 0xcc) = 0;
              func_0x0c427334(unaff_r7 + 0xc0,0x2c74238d);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                uVar14 = *(uint *)(unaff_r7 + 0x44);
                iVar4 = *(int *)(unaff_r7 + 0x48);
              }
              else {
                iVar4 = unaff_r7 + 0x41;
                uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
              }
              iVar4 = func_0x0c42840c(iVar4,uVar14 + iVar4,unaff_r7 + 0x110,unaff_r7 + 0xc0);
              if (iVar4 == 0) {
                puVar20 = (undefined4 *)(unaff_r7 + 0x1d8);
                func_0x0c4692b4(puVar20);
                *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
                *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
                *(undefined4 *)(unaff_r7 + 500) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
                *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
                func_0x0c427334(puVar20,0x2c742477);
                func_0x0c076d6a(*(undefined4 *)(unaff_r7 + 0x1d8));
                func_0x0c477e48(*(undefined4 *)(unaff_r7 + 0xc0));
                *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x1d8);
                *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 0x1dc);
                *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0xdc);
                *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x1e0);
                *(undefined2 *)(unaff_r7 + 0xcc) = *(undefined2 *)(unaff_r7 + 0x1e4);
                *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x1e8);
                *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0x1ec);
                *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(unaff_r7 + 0x1f0);
                uVar15 = *(undefined4 *)(unaff_r7 + 0x1f8);
                *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
                *(undefined4 *)(unaff_r7 + 500) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
                *(undefined4 *)(unaff_r7 + 0xe0) = uVar15;
                func_0x0c46978e(unaff_r7 + 0xe8);
                *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
                func_0x0c47290c(puVar20);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                  uVar14 = *(uint *)(unaff_r7 + 0x44);
                  iVar4 = *(int *)(unaff_r7 + 0x48);
                }
                else {
                  iVar4 = unaff_r7 + 0x41;
                  uVar14 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                }
                pbVar22 = (byte *)func_0x0c42840c(iVar4,uVar14 + iVar4,unaff_r7 + 0x110,
                                                  unaff_r7 + 0xc0);
                if (pbVar22 == (byte *)0x0) goto code_r0x0c378fe6;
                iVar4 = *(int *)(unaff_r7 + 0x110);
                if (*(int *)(unaff_r7 + 0x114) - iVar4 != 0x48) {
                  unaff_r11[8] = 4;
                  goto code_r0x0c3796c4;
                }
                if (*(char *)(iVar4 + 0x20) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x68) = 0;
                  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x70) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar4 + 0x18),
                                  *(undefined4 *)(iVar4 + 0x1c));
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                  uVar14 = *(uint *)(unaff_r7 + 0x6c);
                }
                else {
                  uVar14 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                }
                if ((uVar14 == 1) &&
                   (iVar4 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar4 == 0)) {
                  pbVar6 = (byte *)0x0;
code_r0x0c3797c0:
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                    puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                  }
                  if (*(char *)(puVar7 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                    *(undefined4 *)(unaff_r7 + 0xec) = 0;
                    *(undefined4 *)(unaff_r7 + 0xf0) = 0;
                  }
                  else {
                    func_0x0c375574(unaff_r7 + 0xe8,*puVar7,puVar7[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                    uVar14 = *(uint *)(unaff_r7 + 0xec);
                  }
                  else {
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
                  }
                  if (uVar14 == 1) {
                    iVar4 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                    pbVar23 = (byte *)0x0;
                    if (iVar4 != 0) goto code_r0x0c3797fc;
                  }
                  else {
code_r0x0c3797fc:
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                      puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                    }
                    if (*(char *)(puVar7 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                    }
                    else {
                      func_0x0c375574(puVar20,*puVar7,puVar7[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                      uVar14 = *(uint *)(unaff_r7 + 0x1dc);
                    }
                    else {
                      uVar14 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                    }
                    if ((uVar14 == 2) &&
                       (pbVar22 = (byte *)func_0x0c4593c0(puVar20,0x2c64aedc),
                       pbVar22 != (byte *)0x0)) {
                      pbVar22 = (byte *)0x1;
                    }
                    func_0x0c0761d8(puVar20);
                    pbVar23 = pbVar22;
                  }
                  func_0x0c0761d8(unaff_r7 + 0xe8);
                  pbVar22 = pbVar23;
                  unaff_r9 = pbVar6;
                  if (pbVar6 != (byte *)0x0) goto code_r0x0c379850;
                }
                else {
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                    puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                  }
                  if (*(char *)(puVar7 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x80) = 0;
                    *(undefined4 *)(unaff_r7 + 0x84) = 0;
                    *(undefined4 *)(unaff_r7 + 0x88) = 0;
                  }
                  else {
                    func_0x0c375574(unaff_r7 + 0x80,*puVar7,puVar7[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                    uVar14 = *(uint *)(unaff_r7 + 0x84);
                  }
                  else {
                    uVar14 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
                  }
                  if ((uVar14 == 2) &&
                     (iVar4 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar6 = pbVar22,
                     iVar4 == 0)) goto code_r0x0c3797c0;
code_r0x0c379850:
                  func_0x0c0761d8(unaff_r7 + 0x80);
                }
                puVar7 = (undefined4 *)(unaff_r7 + 0x68);
                func_0x0c0761d8(puVar7);
                if (pbVar22 != (byte *)0x0) {
                  uVar15 = 0x2c7424d2;
                  unaff_r11[8] = 4;
                  goto code_r0x0c379870;
                }
                func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
                  puVar17 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar17 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
                }
                if (*(char *)(puVar17 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  func_0x0c375574(puVar20,*puVar17,puVar17[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r7 + 0x1e0);
                }
                else {
                  iVar4 = unaff_r7 + 0x1d9;
                }
                *(int *)(unaff_r7 + 0x10) = iVar4;
                uVar15 = func_0x0c434888(iVar4);
                func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar15);
                uVar15 = func_0x0c457d74(unaff_r7 + 0xe8);
                *(undefined4 *)(unaff_r7 + 0x10) = uVar15;
                func_0x0c0761d8(unaff_r7 + 0xe8);
                func_0x0c0761d8(puVar20);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                  puVar17 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar17 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                }
                if (*(char *)(puVar17 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x50) = 0;
                  *(undefined4 *)(unaff_r7 + 0x54) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x4c,*puVar17,puVar17[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  puVar18 = *(undefined1 **)(unaff_r7 + 0x54);
                }
                else {
                  puVar18 = (undefined1 *)(unaff_r7 + 0x4d);
                }
                *puVar18 = 0x3e;
                unaff_r9 = (byte *)func_0x0c374e58(unaff_r7 + 0x4c);
                if (unaff_r9 == (byte *)0x0) {
code_r0x0c379962:
                  func_0x0c0783be(unaff_r5,0x2c7423ff);
                  iVar4 = unaff_r7 + 0x4c;
                  unaff_r11[8] = 4;
                  goto code_r0x0c3790fc;
                }
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                  puVar17 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar17 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
                }
                if (*(char *)(puVar17 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  func_0x0c375574(puVar20,*puVar17,puVar17[1]);
                }
                iVar4 = func_0x0c374d58(puVar20);
                func_0x0c0761d8(puVar20);
                if (iVar4 == 0) goto code_r0x0c379962;
                *(undefined1 *)(unaff_r7 + 0x80) = 2;
                *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
                func_0x0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar20,
                                *(undefined4 *)(unaff_r7 + 0x1dc));
                func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
                  puVar20 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar20 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
                }
                if (*(char *)(puVar20 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x1d8,*puVar20,puVar20[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                  iVar19 = *(int *)(unaff_r7 + 0x1e0);
                }
                else {
                  iVar19 = unaff_r7 + 0x1d9;
                }
                uVar15 = func_0x0c065b16(iVar19);
                func_0x0c0761d8(unaff_r7 + 0x1d8);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                  puVar20 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar20 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                }
                if (*(char *)(puVar20 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x34) = 0;
                  *(undefined4 *)(unaff_r7 + 0x38) = 0;
                  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                }
                else {
                  func_0x0c375574(unaff_r7 + 0x34,*puVar20,puVar20[1]);
                }
                uVar3 = func_0x0c374e58(unaff_r7 + 0x34);
                *(undefined4 *)(unaff_r7 + 0x70) = uVar15;
                *(undefined1 *)puVar7 = 2;
                uVar15 = *(undefined4 *)(unaff_r7 + 0x6c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *puVar7;
                *(undefined4 *)(unaff_r7 + 0xec) = uVar15;
                *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
                *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x1e4) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
                func_0x0c3761dc(unaff_r7 + 0x58,uVar15,*(undefined4 *)(unaff_r7 + 0x1d8),
                                *(undefined4 *)(unaff_r7 + 0x1dc));
                func_0x0c0761d8(unaff_r7 + 0x34);
                func_0x0c0761d8(unaff_r7 + 0x4c);
                *(undefined4 *)(unaff_r7 + 0xc) = 1;
                goto code_r0x0c37945a;
              }
              pbVar13 = *(byte **)(unaff_r7 + 0x110);
              if (*(int *)(unaff_r7 + 0x114) - (int)pbVar13 != 0x30) {
code_r0x0c378fe6:
                uVar15 = 0x2c7423db;
                unaff_r11[8] = 4;
code_r0x0c379870:
                func_0x0c0783be(unaff_r5,uVar15);
                goto code_r0x0c3796c4;
              }
              unaff_r9 = (byte *)(unaff_r7 + 0x34);
              if (pbVar13[0x14] == 0) {
                unaff_r9[0] = 0;
                unaff_r9[1] = 0;
                unaff_r9[2] = 0;
                unaff_r9[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x38) = 0;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
              }
              else {
code_r0x0c379102:
                func_0x0c375574(unaff_r9,*(undefined4 *)(pbVar13 + 0xc),
                                *(undefined4 *)(pbVar13 + 0x10));
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                puVar20 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar20 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
              }
              pbVar22 = (byte *)(unaff_r7 + 0x28);
              if (*(char *)(puVar20 + 2) == '\0') {
                pbVar22[0] = 0;
                pbVar22[1] = 0;
                pbVar22[2] = 0;
                pbVar22[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x2c) = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
              }
              else {
                func_0x0c375574(pbVar22,*puVar20,puVar20[1]);
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                puVar20 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar20 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
              }
              if (*(char *)(puVar20 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                *(undefined4 *)(unaff_r7 + 0x20) = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
              }
              else {
                func_0x0c375574(unaff_r7 + 0x1c,*puVar20,puVar20[1]);
              }
              if ((*unaff_r9 & 1) == 0) {
                uVar14 = (uint)(*unaff_r9 >> 1);
                iVar4 = unaff_r7 + 0x35;
              }
              else {
                uVar14 = *(uint *)(unaff_r9 + 4);
                iVar4 = *(int *)(unaff_r9 + 8);
              }
              iVar24 = iVar4 + uVar14;
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c7423f5);
              if ((iVar24 != iVar19) && (iVar19 == iVar4)) {
                uVar14 = 5;
                goto code_r0x0c3790c4;
              }
              iVar19 = func_0x0c076fb6(iVar4,iVar24,0x2c7423fa);
              if ((iVar24 == iVar19) || (iVar19 != iVar4)) goto code_r0x0c3790aa;
code_r0x0c37912c:
              uVar14 = 3;
            } while( true );
          case (byte *)0x1:
            goto code_r0x0c3790c0;
          case (byte *)0x2:
            goto code_r0x0c3790ce;
          case (byte *)0x3:
            goto code_r0x0c3790d2;
          case (byte *)0x4:
            goto code_r0x0c3790d8;
          case (byte *)0x5:
code_r0x0c3791e6:
            uVar14 = 3;
code_r0x0c37915e:
            func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
            *(uint *)(unaff_r7 + 8) = (uint)unaff_r8[0x2c742591];
            if (((*(code **)(unaff_r11 + 4) == (code *)0x0) || (*(int *)unaff_r11 == 0)) ||
               (iVar4 = (**(code **)(unaff_r11 + 4))(unaff_r8), iVar4 == 0)) {
              unaff_r9 = (byte *)0x0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              if (*(int *)(unaff_r7 + 8) - 1U < 2) {
                func_0x0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
                func_0x0c4692dc(unaff_r7 + 0x1d8);
                func_0x0c4692b4(unaff_r7 + 0xe8);
                uVar15 = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined4 *)(unaff_r7 + 0xf8) = uVar15;
                *(undefined4 *)(unaff_r7 + 0xfc) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x100) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x104) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x108) = uVar15;
                *(undefined4 *)(unaff_r7 + 0x10c) = uVar15;
                *(short *)(unaff_r7 + 0xf4) = (short)uVar15;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  uVar8 = *(uint *)(unaff_r7 + 0x50);
                  iVar4 = *(int *)(unaff_r7 + 0x54);
                }
                else {
                  uVar8 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                  iVar4 = unaff_r7 + 0x4d;
                }
                iVar19 = func_0x0c426fac(unaff_r7 + 0xe8,iVar4,uVar8 + iVar4);
                if (uVar8 + iVar4 == iVar19) goto code_r0x0c379252;
                goto code_r0x0c37924e;
              }
              goto code_r0x0c37935c;
            }
            (**(code **)unaff_r11)(unaff_r7 + 0x1d8,unaff_r8,pbVar23);
            pbVar13 = (byte *)(uint)*(byte *)(unaff_r7 + 0x1dc);
          case (byte *)0x1a:
            unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
          case (byte *)0x13:
            *(byte **)(unaff_r7 + 0x10) = pbVar13;
            if ((pbVar13 != (byte *)0x0) && (unaff_r9 != (byte *)0xffffffff)) {
code_r0x0c37935c:
              if (*(int *)(unaff_r7 + 8) != 0) goto code_r0x0c3792f2;
              *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
              *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
              *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
              goto code_r0x0c3791de;
            }
            func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
            puVar9 = (undefined *)(uint)*pbVar23;
            pbVar6 = (byte *)((int)puVar9 << 0x1f);
          case (byte *)0x14:
            if ((int)pbVar6 < 0) {
              uVar14 = *(uint *)(pbVar23 + 4);
              iVar4 = *(int *)(pbVar23 + 8);
            }
            else {
              uVar14 = (uint)puVar9 >> 1;
              iVar4 = unaff_r7 + 0x29;
            }
            uVar15 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar4,uVar14);
            iVar4 = func_0x0c07833a(uVar15,0x2c74250e);
code_r0x0c3791d0:
            func_0x0c477d7a(unaff_r5,iVar4);
            pbVar22 = (byte *)(unaff_r7 + 0x1d8);
            goto code_r0x0c3791da;
          case (byte *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (byte *)0x7:
            goto code_r0x0c3790e8;
          case (byte *)0x8:
          case (byte *)0x11:
            goto code_r0x0c3790f8;
          case (byte *)0x9:
          case (byte *)0xa:
          case (byte *)0xb:
          case (byte *)0xc:
          case (byte *)0xd:
          case (byte *)0xe:
          case (byte *)0xf:
          case (byte *)0x10:
          case (byte *)0x12:
          case (byte *)0x16:
          case (byte *)0x17:
          case (byte *)0x18:
          case (byte *)0x1b:
          case (byte *)0x1c:
          case (byte *)0x1d:
          case (byte *)0x1e:
          case (byte *)0x1f:
          case (byte *)0x20:
          case (byte *)0x21:
          case (byte *)0x22:
          case (byte *)0x23:
          case (byte *)0x24:
          case (byte *)0x25:
          case (byte *)0x26:
          case (byte *)0x27:
          case (byte *)0x28:
          case (byte *)0x29:
          case (byte *)0x2b:
          case (byte *)0x2c:
          case (byte *)0x2d:
          case (byte *)0x2e:
          case (byte *)0x2f:
          case (byte *)0x30:
          case (byte *)0x31:
            while( true ) {
              if (pbVar13 < (byte *)((int)unaff_r9 * ((int)puVar9 >> 2))) {
                iVar24 = iVar19 + in_r12;
              }
              else {
                iVar24 = unaff_r7 + 0x1e4;
              }
              *(int *)(*(int *)(unaff_r7 + 0x1a0) + in_r12 + 4) =
                   (*(int *)(iVar24 + 4) - (int)unaff_r8) + -0x19;
              bVar26 = pbVar13 < (byte *)((int)unaff_r9 * (*(int *)(unaff_r7 + 0x1dc) - iVar19 >> 2)
                                         );
              if (bVar26) {
                iVar19 = iVar19 + in_r12;
              }
              if (!bVar26) {
                iVar19 = unaff_r7 + 0x1e4;
              }
              *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + in_r12 + 8) = *(undefined1 *)(iVar19 + 8)
              ;
              pbVar13 = pbVar13 + 1;
              if ((byte *)((int)unaff_r9 *
                          (*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2)) <= pbVar13
                 ) break;
              in_r12 = (int)pbVar22 * (int)pbVar13;
              pbVar6 = (byte *)((int)unaff_r9 *
                               (*(int *)(unaff_r7 + 0x1dc) - *(int *)(unaff_r7 + 0x1d8) >> 2));
              if (pbVar6 < pbVar13 || (int)pbVar6 - (int)pbVar13 == 0) {
                piVar21 = (int *)(unaff_r7 + 0x1e4);
              }
              else {
                piVar21 = (int *)(*(int *)(unaff_r7 + 0x1d8) + in_r12);
              }
              *(int *)(*(int *)(unaff_r7 + 0x1a0) + in_r12) = (*piVar21 - (int)unaff_r8) + -0x19;
              iVar19 = *(int *)(unaff_r7 + 0x1d8);
              puVar9 = (undefined *)(*(int *)(unaff_r7 + 0x1dc) - iVar19);
            }
            *(int *)(unaff_r7 + 0x1ac) = iVar4 << 8;
            *(int *)(unaff_r7 + 0x1b0) = iVar4 << 8;
            *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 500) - (int)unaff_r8) + -0x19;
            *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x1f8);
            iVar4 = (*(int *)(unaff_r7 + 0x1f0) - (int)unaff_r8) + -0x19;
            *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x1fc) - (int)unaff_r8) + -0x19;
            *(int *)(unaff_r7 + 0x1b8) = iVar4;
            *(int *)(unaff_r7 + 0x1d4) = iVar4;
            *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x204);
            *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x208);
            *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
            *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x200) - (int)unaff_r8) + -0x19;
            func_0x0c187518(unaff_r7 + 0x1d8);
            *(undefined4 *)(unaff_r7 + 0x148) = 0;
            *(undefined4 *)(unaff_r7 + 0x14c) = 0;
            *(undefined4 *)(unaff_r7 + 0x150) = 0;
            *(undefined2 *)(unaff_r7 + 0x154) = 0;
            func_0x0c4692dc(unaff_r7 + 0x158);
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            *(undefined4 *)(unaff_r7 + 4) = 0;
            goto code_r0x0c378df0;
          case (byte *)0x15:
            goto code_r0x0c3791d0;
          case (byte *)0x19:
            goto code_r0x0c37912c;
          case (byte *)0x2a:
            goto code_r0x0c3791da;
          case (byte *)0x32:
            goto code_r0x0c379102;
          }
          goto LAB_0c2f8e8e;
        }
      }
    }
LAB_0c2f9082:
    puVar20 = (undefined4 *)0xffffffed;
  }
LAB_0c2f8fb4:
  FUN_0c2f76e4();
  if (puVar20 != (undefined4 *)0xffffffe7) {
    return puVar20;
  }
  if (unaff_r8 == (byte *)0x802) {
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    puVar20 = (undefined4 *)FUN_0c2f64e4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4));
    if (puVar20 == (undefined4 *)0x0) {
      return (undefined4 *)0xfffffffe;
    }
    *puVar20 = 0;
    return (undefined4 *)0x0;
  }
  if (unaff_r8 == (byte *)0x803) {
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    puVar20 = (undefined4 *)
              FUN_0c2f653c(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                           (short *)((int)unaff_r5 + 0x12),*(undefined4 *)(unaff_r7 + 8));
    if (-1 < (int)puVar20) {
      *(short *)(unaff_r5 + 4) = 1;
      return (undefined4 *)0x0;
    }
  }
  else {
    if (unaff_r8 != (byte *)0x801) goto LAB_0c2f901c;
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)unaff_r5[4] != 1) {
      return (undefined4 *)0xffffffea;
    }
    puVar20 = (undefined4 *)
              FUN_0c2f6584(*(int *)(unaff_r7 + 8),*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                           (short *)((int)unaff_r5 + 0x12));
  }
  if (puVar20 != (undefined4 *)0xffffffe7) {
    return puVar20;
  }
LAB_0c2f901c:
  if (unaff_r8 != (byte *)0x721) {
    if (unaff_r8 != (byte *)0x722) {
      return (undefined4 *)0xffffffe7;
    }
    if (unaff_r5 == (int *)0x0) {
      return (undefined4 *)0xffffffea;
    }
    iVar4 = unaff_r5[1];
    iVar19 = unaff_r5[0x41];
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar19;
    iVar4 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
    if (iVar4 == 0) {
      return (undefined4 *)0xfffffffe;
    }
    return (undefined4 *)0x0;
  }
  if (unaff_r5 == (int *)0x0) {
    return (undefined4 *)0xffffffea;
  }
  iVar24 = unaff_r5[1];
  iVar19 = unaff_r5[0x41];
  iVar4 = unaff_r5[0x21];
  func_0x0c46a920();
  piVar21 = piRam200afb20;
  if (piRam200afb20 != (int *)0x0) {
    if ((int *)piRam200afb20[3] == (int *)0x0) {
      uRam200afb24 = 0;
    }
    piVar1 = piRam200afb20 + 3;
    piRam200afb20 = (int *)piRam200afb20[3];
    *piVar1 = 0;
  }
  FUN_0c2f76e4();
  if (piVar21 != (int *)0x0) {
    *piVar21 = iVar24;
    piVar21[1] = iVar19;
    piVar21[2] = iVar4;
    func_0x0c46a920();
    piVar21[3] = 0;
    if (piRam200b0548 == (int *)0x0) {
      piRam200b0548 = piVar21;
    }
    else {
      *(int **)((int)piRam200b054c + 0xc) = piVar21;
    }
    piRam200b054c = piVar21;
    FUN_0c2f76e4();
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0xfffffff4;
}


