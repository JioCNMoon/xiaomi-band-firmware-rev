//  @ 0xc379c0c  (thumb)

void FUN_0c379c0c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte *pbVar14;
  undefined4 uVar15;
  int unaff_r7;
  int iVar16;
  byte *pbVar17;
  int unaff_r8;
  int iVar18;
  byte *pbVar19;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  
code_r0x0c379c0c:
  *(int *)(unaff_r7 + 0x1bc) = (param_4 - unaff_r8) + unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
  *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - unaff_r8) + unaff_r4;
  *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - unaff_r8) + unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
  *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
  func_0x0c187518(param_1);
  if (unaff_r9 != (byte *)0x0) goto LAB_0c379598;
  unaff_r4 = unaff_r4 + 1;
LAB_0c379c58:
  uVar2 = *(ushort *)(unaff_r7 + 0x19c);
  unaff_r9 = *(byte **)(unaff_r7 + 0x194);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x198);
  *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
  FUN_0c37546e(unaff_r7 + 0x110,unaff_r4);
  uVar15 = FUN_0c378b28(uVar15,extraout_r1,unaff_r9,unaff_r7 + 0x110);
  *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar15;
  iVar18 = *(int *)(unaff_r7 + 0x128);
  FUN_0c3769b4(unaff_r7 + 0x1a0,
               (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
  for (uVar11 = 0;
      uVar11 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555);
      uVar11 = uVar11 + 1) {
    uVar6 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
    iVar12 = uVar11 * 0xc;
    if (uVar6 < uVar11 || uVar6 - uVar11 == 0) {
      piVar20 = (int *)(unaff_r7 + 0x11c);
    }
    else {
      piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar12);
    }
    *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12) = (*piVar20 - iVar18) + unaff_r4;
    iVar16 = *(int *)(unaff_r7 + 0x110);
    if (uVar11 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar16 >> 2) * -0x55555555)) {
      iVar4 = iVar16 + iVar12;
    }
    else {
      iVar4 = unaff_r7 + 0x11c;
    }
    *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 4) = (*(int *)(iVar4 + 4) - iVar18) + unaff_r4;
    bVar21 = uVar11 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar16 >> 2) * -0x55555555);
    if (bVar21) {
      iVar16 = iVar16 + iVar12;
    }
    if (!bVar21) {
      iVar16 = unaff_r7 + 0x11c;
    }
    *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar12 + 8) = *(undefined1 *)(iVar16 + 8);
  }
  *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
  *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar18) + unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
  *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar18) + unaff_r4;
  iVar12 = (*(int *)(unaff_r7 + 0x128) - iVar18) + unaff_r4;
  *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
  *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
  *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
  *(int *)(unaff_r7 + 0x1b8) = iVar12;
  *(int *)(unaff_r7 + 0x1c8) = unaff_r4 + (*(int *)(unaff_r7 + 0x138) - iVar18);
  if (*(int *)(unaff_r7 + 8) == 0) {
    *(int *)(unaff_r7 + 0x1d4) = iVar12;
  }
  *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
  func_0x0c187518(unaff_r7 + 0x110);
  if (*(int *)(unaff_r7 + 0x10) != 0) goto LAB_0c379598;
  func_0x0c4692dc(unaff_r7 + 0x110);
  FUN_0c375498(unaff_r7 + 0x1a0);
  *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
  *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
  *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c379530:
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
LAB_0c379598:
  func_0x0c187518(unaff_r7 + 0x1e8);
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1a0);
  puVar13 = *(undefined4 **)(unaff_r7 + 0x158);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar7) {
    if (puVar13 == *(undefined4 **)(unaff_r7 + 0x15c)) goto LAB_0c3796dc;
  }
  else if ((((puVar13 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
            (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
           (*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c))) &&
          ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
           (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))) {
    if (*(char *)(puVar7 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x1d8,*puVar7,puVar7[1]);
    }
    if (*(char *)(puVar13 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x110) = 0;
      *(undefined4 *)(unaff_r7 + 0x114) = 0;
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x110,*puVar13,puVar13[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x114);
      iVar18 = *(int *)(unaff_r7 + 0x118);
    }
    else {
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
      iVar18 = unaff_r7 + 0x111;
    }
    *(int *)(unaff_r7 + 0xe8) = iVar18;
    *(uint *)(unaff_r7 + 0xec) = uVar11;
    iVar18 = func_0x0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
    func_0x0c0761d8(unaff_r7 + 0x110);
    func_0x0c0761d8(unaff_r7 + 0x1d8);
    if (iVar18 == 0) goto LAB_0c3796dc;
  }
  puVar7 = *(undefined4 **)(unaff_r7 + 0x1a0);
  if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar7) {
    puVar7 = (undefined4 *)(unaff_r7 + 0x1ac);
  }
  if (*(char *)(puVar7 + 2) == '\0') {
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
  }
  else {
    FUN_0c375574(unaff_r7 + 0x40,*puVar7,puVar7[1]);
  }
  if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
    uVar11 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    iVar18 = unaff_r7 + 0x41;
  }
  else {
    uVar11 = *(uint *)(unaff_r7 + 0x44);
    iVar18 = *(int *)(unaff_r7 + 0x48);
  }
  iVar16 = iVar18 + uVar11;
  iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c742360);
  if ((iVar16 == iVar12) || (iVar12 - iVar18 == -1)) {
    iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c67dbad);
    if (((iVar16 != iVar12) && (iVar12 - iVar18 != -1)) ||
       ((iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c74236b), iVar16 != iVar12 &&
        (iVar12 - iVar18 != -1)))) goto LAB_0c378e54;
    iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c64ae81);
    if ((iVar16 != iVar12) &&
       (((iVar12 - iVar18 != -1 && (*(int *)(unaff_r7 + 4) != 0)) && ((char)unaff_r11[2] == '\x01'))
       )) {
      uVar15 = 0;
      goto LAB_0c378e56;
    }
    iVar4 = func_0x0c076fb6(iVar18,iVar16,0x2c6a6ff8);
    if ((iVar16 == iVar4) || (iVar4 - iVar18 == -1)) {
      if (((iVar16 == iVar12) || (iVar12 - iVar18 == -1)) &&
         (((iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c65e646), iVar16 == iVar12 ||
           (iVar12 - iVar18 == -1)) &&
          ((iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c62afc6), iVar16 == iVar12 ||
           (iVar12 - iVar18 == -1)))))) {
        uVar15 = 0x2c7424ee;
        *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c378f7c:
        func_0x0c0783be(unaff_r5,uVar15);
        goto LAB_0c3796d4;
      }
      bVar1 = *(byte *)(unaff_r11 + 2);
      *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
      if (bVar1 != 2) {
        uVar15 = 0x2c742503;
        *(undefined1 *)(unaff_r11 + 2) = 4;
        goto LAB_0c378f7c;
      }
      *(undefined1 *)(unaff_r11 + 2) = 3;
      iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c65e646);
      if ((iVar16 == iVar12) || (iVar12 - iVar18 == -1)) {
        iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c62afc6);
        if (iVar16 == iVar12) {
          uVar15 = 1;
        }
        else {
          uVar15 = *(undefined4 *)(unaff_r7 + 0xc);
          if (iVar12 - iVar18 == -1) {
            uVar15 = 1;
          }
        }
        *(undefined4 *)(unaff_r7 + 0xc) = uVar15;
      }
      goto LAB_0c37946a;
    }
    *(undefined1 *)(unaff_r11 + 2) = 2;
    iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c6dfa30);
    if ((iVar16 == iVar12) || (iVar12 - iVar18 == -1)) {
      uVar15 = 0x2c742377;
      *(undefined1 *)(unaff_r11 + 2) = 4;
      goto LAB_0c378f7c;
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
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      iVar18 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      iVar18 = unaff_r7 + 0x41;
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    iVar18 = func_0x0c42840c(iVar18,uVar11 + iVar18,unaff_r7 + 0x110,unaff_r7 + 0xc0);
    if (iVar18 != 0) {
      iVar18 = *(int *)(unaff_r7 + 0x110);
      if (*(int *)(unaff_r7 + 0x114) - iVar18 == 0x30) {
        unaff_r9 = (byte *)(unaff_r7 + 0x34);
        if (*(char *)(iVar18 + 0x14) == '\0') {
          unaff_r9[0] = 0;
          unaff_r9[1] = 0;
          unaff_r9[2] = 0;
          unaff_r9[3] = 0;
          *(undefined4 *)(unaff_r7 + 0x38) = 0;
          *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        }
        else {
          FUN_0c375574(unaff_r9,*(undefined4 *)(iVar18 + 0xc),*(undefined4 *)(iVar18 + 0x10));
        }
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
          puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
        }
        pbVar14 = (byte *)(unaff_r7 + 0x28);
        if (*(char *)(puVar7 + 2) == '\0') {
          pbVar14[0] = 0;
          pbVar14[1] = 0;
          pbVar14[2] = 0;
          pbVar14[3] = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        else {
          FUN_0c375574(pbVar14,*puVar7,puVar7[1]);
        }
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
          puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
        }
        if (*(char *)(puVar7 + 2) == '\0') {
          *(undefined4 *)(unaff_r7 + 0x1c) = 0;
          *(undefined4 *)(unaff_r7 + 0x20) = 0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
        }
        else {
          FUN_0c375574(unaff_r7 + 0x1c,*puVar7,puVar7[1]);
        }
        if ((*unaff_r9 & 1) == 0) {
          uVar11 = (uint)(*unaff_r9 >> 1);
          iVar18 = unaff_r7 + 0x35;
        }
        else {
          uVar11 = *(uint *)(unaff_r7 + 0x38);
          iVar18 = *(int *)(unaff_r7 + 0x3c);
        }
        iVar16 = iVar18 + uVar11;
        iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c7423f5);
        if ((iVar16 == iVar12) || (iVar12 != iVar18)) {
          iVar12 = func_0x0c076fb6(iVar18,iVar16,0x2c7423fa);
          if ((iVar16 == iVar12) || (iVar12 != iVar18)) {
            uVar11 = FUN_0c374e58(unaff_r7 + 0x1c);
            if (uVar11 == 0) {
              *(undefined1 *)(unaff_r11 + 2) = 4;
              func_0x0c0783be(unaff_r5,0x2c7423ff);
            }
          }
          else {
            uVar11 = 3;
          }
        }
        else {
          uVar11 = 5;
        }
        iVar18 = FUN_0c374d58(unaff_r9);
        if (iVar18 == 0) {
          iVar18 = FUN_0c374d58(pbVar14);
          if (iVar18 == 0) {
            *(undefined1 *)(unaff_r11 + 2) = 4;
            func_0x0c0783be(unaff_r5,0x2c742422);
            goto LAB_0c3790e8;
          }
          *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
          *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x38);
          *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x3c);
          *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar14;
          *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
          *(undefined4 *)pbVar14 = *(undefined4 *)(unaff_r7 + 0x1d8);
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1dc);
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x1e0);
          if (uVar11 == 5) {
            uVar11 = 3;
          }
          else if (uVar11 == 4) {
            uVar11 = 2;
          }
          else if (uVar11 == 3) {
            uVar11 = 5;
          }
          else if (uVar11 == 2) {
            uVar11 = 4;
          }
        }
        func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(iVar18 + 0x2c742591);
        if ((((code *)unaff_r11[1] == (code *)0x0) || (*unaff_r11 == 0)) ||
           (iVar12 = (*(code *)unaff_r11[1])(iVar18), iVar12 == 0)) {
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
              uVar6 = *(uint *)(unaff_r7 + 0x50);
              iVar12 = *(int *)(unaff_r7 + 0x54);
            }
            else {
              uVar6 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
              iVar12 = unaff_r7 + 0x4d;
            }
            iVar16 = func_0x0c426fac(unaff_r7 + 0xe8,iVar12,uVar6 + iVar12);
            if (uVar6 + iVar12 == iVar16) goto LAB_0c379252;
            goto LAB_0c37924e;
          }
        }
        else {
          (*(code *)*unaff_r11)(unaff_r7 + 0x1d8,iVar18,pbVar14);
          unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
          *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r7 + 0x1dc);
          if ((*(byte *)(unaff_r7 + 0x1dc) == 0) || (unaff_r9 == (byte *)0xffffffff)) {
            func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
            if ((int)((uint)*pbVar14 << 0x1f) < 0) {
              uVar11 = *(uint *)(unaff_r7 + 0x2c);
              iVar18 = *(int *)(unaff_r7 + 0x30);
            }
            else {
              uVar11 = (uint)(*pbVar14 >> 1);
              iVar18 = unaff_r7 + 0x29;
            }
            uVar15 = func_0x0c0782c0(unaff_r7 + 0x1d8,iVar18,uVar11);
            uVar15 = func_0x0c07833a(uVar15,0x2c74250e);
            func_0x0c477d7a(unaff_r5,uVar15);
            iVar18 = unaff_r7 + 0x1d8;
            goto FUN_0c3791da;
          }
        }
        if (*(int *)(unaff_r7 + 8) != 0) goto LAB_0c3792f2;
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
        *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
        *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
        *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
        *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
        goto LAB_0c3791de;
      }
LAB_0c378fe6:
      uVar15 = 0x2c7423db;
      *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c379870:
      func_0x0c0783be(unaff_r5,uVar15);
      goto LAB_0c3796c4;
    }
    puVar7 = (undefined4 *)(unaff_r7 + 0x1d8);
    func_0x0c4692b4(puVar7);
    *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
    *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
    *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
    *(undefined4 *)(unaff_r7 + 500) = 0;
    *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
    *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
    *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
    func_0x0c427334(puVar7,0x2c742477);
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
    func_0x0c47290c(puVar7);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x44);
      iVar18 = *(int *)(unaff_r7 + 0x48);
    }
    else {
      iVar18 = unaff_r7 + 0x41;
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
    }
    pbVar14 = (byte *)func_0x0c42840c(iVar18,uVar11 + iVar18,unaff_r7 + 0x110,unaff_r7 + 0xc0);
    if (pbVar14 == (byte *)0x0) goto LAB_0c378fe6;
    iVar18 = *(int *)(unaff_r7 + 0x110);
    if (*(int *)(unaff_r7 + 0x114) - iVar18 != 0x48) {
      *(undefined1 *)(unaff_r11 + 2) = 4;
      goto LAB_0c3796c4;
    }
    if (*(char *)(iVar18 + 0x20) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x68) = 0;
      *(undefined4 *)(unaff_r7 + 0x6c) = 0;
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar18 + 0x18),*(undefined4 *)(iVar18 + 0x1c));
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x6c);
    }
    else {
      uVar11 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
    }
    if ((uVar11 == 1) && (iVar18 = func_0x0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar18 == 0)) {
      pbVar19 = (byte *)0x0;
LAB_0c3797c0:
      if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
      }
      else {
        puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
      }
      if (*(char *)(puVar13 + 2) == '\0') {
        *(undefined4 *)(unaff_r7 + 0xe8) = 0;
        *(undefined4 *)(unaff_r7 + 0xec) = 0;
        *(undefined4 *)(unaff_r7 + 0xf0) = 0;
      }
      else {
        FUN_0c375574(unaff_r7 + 0xe8,*puVar13,puVar13[1]);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
        uVar11 = *(uint *)(unaff_r7 + 0xec);
      }
      else {
        uVar11 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
      }
      if (uVar11 == 1) {
        iVar18 = func_0x0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
        pbVar17 = (byte *)0x0;
        if (iVar18 != 0) goto LAB_0c3797fc;
      }
      else {
LAB_0c3797fc:
        if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
          puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
        }
        else {
          puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
        }
        if (*(char *)(puVar13 + 2) == '\0') {
          *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
          *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
          *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
        }
        else {
          FUN_0c375574(puVar7,*puVar13,puVar13[1]);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
          uVar11 = *(uint *)(unaff_r7 + 0x1dc);
        }
        else {
          uVar11 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
        }
        if ((uVar11 == 2) &&
           (pbVar14 = (byte *)func_0x0c4593c0(puVar7,0x2c64aedc), pbVar14 != (byte *)0x0)) {
          pbVar14 = (byte *)0x1;
        }
        func_0x0c0761d8(puVar7);
        pbVar17 = pbVar14;
      }
      func_0x0c0761d8(unaff_r7 + 0xe8);
      pbVar14 = pbVar17;
      unaff_r9 = pbVar19;
      if (pbVar19 != (byte *)0x0) goto LAB_0c379850;
    }
    else {
      if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
        puVar13 = (undefined4 *)(unaff_r7 + 0x11c);
      }
      else {
        puVar13 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
      }
      if (*(char *)(puVar13 + 2) == '\0') {
        *(undefined4 *)(unaff_r7 + 0x80) = 0;
        *(undefined4 *)(unaff_r7 + 0x84) = 0;
        *(undefined4 *)(unaff_r7 + 0x88) = 0;
      }
      else {
        FUN_0c375574(unaff_r7 + 0x80,*puVar13,puVar13[1]);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
        uVar11 = *(uint *)(unaff_r7 + 0x84);
      }
      else {
        uVar11 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
      }
      if ((uVar11 == 2) &&
         (iVar18 = func_0x0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar19 = pbVar14, iVar18 == 0))
      goto LAB_0c3797c0;
LAB_0c379850:
      func_0x0c0761d8(unaff_r7 + 0x80);
    }
    puVar13 = (undefined4 *)(unaff_r7 + 0x68);
    func_0x0c0761d8(puVar13);
    if (pbVar14 != (byte *)0x0) {
      uVar15 = 0x2c7424d2;
      *(undefined1 *)(unaff_r11 + 2) = 4;
      goto LAB_0c379870;
    }
    func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
      puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
    }
    if (*(char *)(puVar9 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(puVar7,*puVar9,puVar9[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
      iVar18 = *(int *)(unaff_r7 + 0x1e0);
    }
    else {
      iVar18 = unaff_r7 + 0x1d9;
    }
    *(int *)(unaff_r7 + 0x10) = iVar18;
    uVar15 = func_0x0c434888(iVar18);
    func_0x0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar15);
    uVar15 = func_0x0c457d74(unaff_r7 + 0xe8);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar15;
    func_0x0c0761d8(unaff_r7 + 0xe8);
    func_0x0c0761d8(puVar7);
    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
      puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
    }
    if (*(char *)(puVar9 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x4c,*puVar9,puVar9[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
      puVar10 = *(undefined1 **)(unaff_r7 + 0x54);
    }
    else {
      puVar10 = (undefined1 *)(unaff_r7 + 0x4d);
    }
    *puVar10 = 0x3e;
    unaff_r9 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
    if (unaff_r9 == (byte *)0x0) {
LAB_0c379962:
      func_0x0c0783be(unaff_r5,0x2c7423ff);
      iVar18 = unaff_r7 + 0x4c;
      *(undefined1 *)(unaff_r11 + 2) = 4;
      do {
        func_0x0c0761d8(iVar18);
LAB_0c3796c4:
        func_0x0c47290c(unaff_r7 + 0xc0);
        func_0x0c187518(unaff_r7 + 0x110);
LAB_0c3796d4:
        func_0x0c0761d8(unaff_r7 + 0x40);
LAB_0c3796dc:
        if ((char)unaff_r11[2] == '\x04') goto LAB_0c379f04;
        iVar18 = *(int *)(unaff_r7 + 0x5c);
        iVar12 = *(int *)(unaff_r7 + 0x60);
        uVar11 = (uint)*(byte *)(unaff_r10 + 4);
        unaff_r5 = unaff_r10 + 1;
        unaff_r11 = (int *)(iVar12 - iVar18);
        *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
        if (uVar11 == 0) {
          unaff_r10[1] = 0;
          unaff_r10[2] = 0;
          unaff_r10[3] = 0;
          if (unaff_r11 != (int *)0x0) {
            if ((int)unaff_r11 < 0) goto LAB_0c37924e;
            iVar18 = func_0x0c4916d8(unaff_r11);
            uVar15 = *(undefined4 *)(unaff_r7 + 0x5c);
            uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
            unaff_r10[1] = iVar18;
            unaff_r10[2] = iVar18;
            unaff_r10[3] = iVar18 + (int)unaff_r11;
            func_0x0c425d92(unaff_r5,uVar15,uVar5);
          }
          *(undefined1 *)(unaff_r10 + 4) = 1;
          goto LAB_0c379f04;
        }
        unaff_r9 = (byte *)unaff_r10[1];
        if (unaff_r11 <= (int *)(unaff_r10[3] - (int)unaff_r9)) {
          if ((int *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
            iVar16 = iVar18 + (unaff_r10[2] - (int)unaff_r9);
          }
          else {
            uVar11 = 0;
            iVar16 = iVar12;
          }
          iVar4 = iVar16 - iVar18;
          if (iVar4 != 0) {
            *(int *)(unaff_r7 + 0x10) = iVar4;
            func_0x0c434b28(unaff_r9,iVar18);
            iVar4 = *(int *)(unaff_r7 + 0x10);
          }
          if (uVar11 == 0) {
            unaff_r10[2] = unaff_r9 + iVar4;
            goto LAB_0c379f04;
          }
LAB_0c379744:
          func_0x0c425d92(unaff_r5,iVar16,iVar12);
LAB_0c379f04:
          func_0x0c187518(unaff_r7 + 0x5c);
          func_0x0c187518(unaff_r7 + 0x158);
          func_0x0c187518(unaff_r7 + 0x1a0);
          func_0x0c47290c(unaff_r7 + 0x98);
          return;
        }
        FUN_0c375498(unaff_r5);
        if (-1 < (int)unaff_r11) {
          if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
            uVar11 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
            if (uVar11 < (uint)((int)unaff_r11 >> 5)) {
              uVar11 = (int)unaff_r11 >> 5;
            }
          }
          else {
            uVar11 = 0x7ffffff;
          }
          iVar16 = func_0x0c4916d8(uVar11 * 0x20);
          unaff_r10[1] = iVar16;
          unaff_r10[2] = iVar16;
          unaff_r10[3] = iVar16 + uVar11 * 0x20;
          iVar16 = iVar18;
          goto LAB_0c379744;
        }
LAB_0c37924e:
        func_0x0c064b80();
LAB_0c379252:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x2c);
          iVar12 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          iVar12 = unaff_r7 + 0x29;
          uVar6 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
        }
        iVar12 = func_0x0c42840c(iVar12,uVar6 + iVar12,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
        if (iVar12 == 0) {
          *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
          *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
          func_0x0c47290c(unaff_r7 + 0xe8);
          func_0x0c187518(unaff_r7 + 0x1d8);
          iVar18 = unaff_r7 + 0x4c;
FUN_0c3791da:
          func_0x0c0761d8(iVar18);
        }
        else {
          puVar7 = *(undefined4 **)(unaff_r7 + 0x1d8);
          if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar7) {
            puVar7 = (undefined4 *)(unaff_r7 + 0x1e4);
          }
          if (*(char *)(puVar7 + 2) != '\0') goto LAB_0c37934e;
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
LAB_0c3792f2:
            uVar3 = (undefined1)uVar11;
            if (*(int *)(unaff_r7 + 8) != 1) {
              if (*(int *)(unaff_r7 + 8) != 2) {
                unaff_r9 = (byte *)0x0;
                *(undefined4 *)(unaff_r7 + 0x10) = 0;
                *(undefined4 *)(unaff_r7 + 8) = 0;
                goto LAB_0c3793c0;
              }
              if (*(int *)(unaff_r7 + 0x10) == 0) {
                unaff_r9 = (byte *)func_0x0c457d74(unaff_r7 + 0x28);
              }
              puVar7 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
              *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
              *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
              uVar15 = puVar7[1];
              uVar5 = puVar7[2];
              uVar8 = puVar7[3];
              *(undefined4 *)(unaff_r7 + 0x80) = *puVar7;
              *(undefined4 *)(unaff_r7 + 0x84) = uVar15;
              *(undefined4 *)(unaff_r7 + 0x88) = uVar5;
              *(undefined4 *)(unaff_r7 + 0x8c) = uVar8;
              goto LAB_0c3793bc;
            }
            func_0x0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
            *(undefined4 *)(unaff_r7 + 0xe8) = 0;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
              iVar12 = *(int *)(unaff_r7 + 0x30);
            }
            else {
              iVar12 = unaff_r7 + 0x29;
            }
            puVar7 = (undefined4 *)func_0x0c064120();
            unaff_r9 = (byte *)*puVar7;
            puVar7 = (undefined4 *)func_0x0c064120();
            *puVar7 = 0;
            uVar22 = func_0x0c066578(iVar12,unaff_r7 + 0xe8);
            *(undefined8 *)(unaff_r7 + 0x10) = uVar22;
            puVar13 = (undefined4 *)func_0x0c064120();
            puVar7 = (undefined4 *)*puVar13;
            *puVar13 = unaff_r9;
            if (puVar7 != (undefined4 *)0x22) break;
            func_0x0c07856c(unaff_r7 + 0x1d8);
LAB_0c37934e:
            FUN_0c375574(unaff_r7 + 0x68,*puVar7,puVar7[1]);
          }
          if (iVar12 == *(int *)(unaff_r7 + 0xe8)) {
            func_0x0c078530(unaff_r7 + 0x1d8);
            unaff_r5 = (undefined4 *)0xe;
            uVar3 = 0x72;
          }
          func_0x0c0761d8();
          *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
          unaff_r9 = *(byte **)(unaff_r7 + 0x10);
LAB_0c3793bc:
          *(undefined4 *)(unaff_r7 + 0x10) = 1;
LAB_0c3793c0:
          puVar7 = (undefined4 *)(unaff_r7 + 0x80);
          *(byte **)(unaff_r7 + 0x88) = unaff_r9;
          unaff_r9 = (byte *)(unaff_r7 + 0x68);
          *(char *)puVar7 = (char)*(undefined4 *)(unaff_r7 + 8);
          *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)unaff_r9 = *puVar7;
          *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
          *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
          *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
          if (*(int *)(unaff_r7 + 0x10) != 0) {
            *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
            *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
            *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
            *puVar7 = *(undefined4 *)unaff_r9;
            *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
            *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
            *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
            if (*(int *)(unaff_r7 + 8) != 0) goto code_r0x0c37940e;
          }
        }
LAB_0c3791de:
        *(undefined1 *)(unaff_r11 + 2) = 4;
LAB_0c3790e8:
        func_0x0c0761d8(unaff_r7 + 0x1c);
        func_0x0c0761d8(unaff_r7 + 0x28);
        iVar18 = unaff_r7 + 0x34;
      } while( true );
    }
    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
      puVar9 = (undefined4 *)(unaff_r7 + 0x11c);
    }
    else {
      puVar9 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
    }
    if (*(char *)(puVar9 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(puVar7,*puVar9,puVar9[1]);
    }
    iVar18 = FUN_0c374d58(puVar7);
    func_0x0c0761d8(puVar7);
    if (iVar18 == 0) goto LAB_0c379962;
    *(undefined1 *)(unaff_r7 + 0x80) = 2;
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
    *(char *)(unaff_r7 + 0x1d8) = (char)iVar18;
    *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
    *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
    *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
    *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
    *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
    *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
    FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar7,
                 *(undefined4 *)(unaff_r7 + 0x1dc));
    func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
      puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
    }
    if (*(char *)(puVar7 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x1d8,*puVar7,puVar7[1]);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
      iVar12 = *(int *)(unaff_r7 + 0x1e0);
    }
    else {
      iVar12 = unaff_r7 + 0x1d9;
    }
    uVar15 = func_0x0c065b16(iVar12);
    func_0x0c0761d8(unaff_r7 + 0x1d8);
    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
      puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
    }
    if (*(char *)(puVar7 + 2) == '\0') {
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 0;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    }
    else {
      FUN_0c375574(unaff_r7 + 0x34,*puVar7,puVar7[1]);
    }
    uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x70) = uVar15;
    *(undefined1 *)puVar13 = 2;
    uVar15 = *(undefined4 *)(unaff_r7 + 0x6c);
    *(undefined4 *)(unaff_r7 + 0xe8) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0xec) = uVar15;
    *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
    *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
    *(char *)(unaff_r7 + 0x1d8) = (char)iVar18;
    *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar13;
    *(undefined4 *)(unaff_r7 + 0x1e4) = uVar15;
    *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
    *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
    FUN_0c3761dc(unaff_r7 + 0x58,uVar15,*(undefined4 *)(unaff_r7 + 0x1d8),
                 *(undefined4 *)(unaff_r7 + 0x1dc));
    func_0x0c0761d8(unaff_r7 + 0x34);
    func_0x0c0761d8(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    goto LAB_0c37945a;
  }
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
LAB_0c378e54:
  uVar15 = 1;
LAB_0c378e56:
  *(undefined4 *)(unaff_r7 + 4) = uVar15;
  goto LAB_0c37946a;
code_r0x0c37940e:
  *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
  *(char *)(unaff_r7 + 0x1d8) = (char)iVar18;
  *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0xe8) = *puVar7;
  *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
  *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
  FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*(undefined4 *)(unaff_r7 + 0x1d8),
               *(undefined4 *)(unaff_r7 + 0x1dc));
  func_0x0c0761d8(unaff_r7 + 0x1c);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c0761d8(unaff_r7 + 0x34);
LAB_0c37945a:
  func_0x0c47290c(unaff_r7 + 0xc0);
  func_0x0c187518(unaff_r7 + 0x110);
LAB_0c37946a:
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
  piVar20 = *(int **)(unaff_r7 + 0x1a0);
  if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
    piVar20 = (int *)(unaff_r7 + 0x1ac);
  }
  unaff_r4 = piVar20[1];
  iVar18 = *piVar20;
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
  if (unaff_r4 != iVar18) goto LAB_0c379c58;
  if (unaff_r4 == *(int *)(unaff_r7 + 0x194)) {
    func_0x0c4692dc(unaff_r7 + 0x110);
    FUN_0c375498(unaff_r7 + 0x1a0);
    *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
    *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
    *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
    uVar15 = 0;
    goto LAB_0c379530;
  }
  uVar15 = *(undefined4 *)(unaff_r7 + 0x198);
  FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
  unaff_r9 = (byte *)FUN_0c378b28(uVar15,unaff_r4,*(undefined4 *)(unaff_r7 + 0x10),unaff_r7 + 0x110)
  ;
  unaff_r8 = *(int *)(unaff_r7 + 0x128);
  FUN_0c3769b4(unaff_r7 + 0x1a0,
               (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555);
  for (uVar11 = 0;
      uVar11 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) * -0x55555555);
      uVar11 = uVar11 + 1) {
    uVar6 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) * -0x55555555;
    iVar18 = uVar11 * 0xc;
    if (uVar6 < uVar11 || uVar6 - uVar11 == 0) {
      piVar20 = (int *)(unaff_r7 + 0x11c);
    }
    else {
      piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar18);
    }
    *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar18) = (*piVar20 - unaff_r8) + unaff_r4;
    iVar12 = *(int *)(unaff_r7 + 0x110);
    if (uVar11 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar12 >> 2) * -0x55555555)) {
      iVar16 = iVar12 + iVar18;
    }
    else {
      iVar16 = unaff_r7 + 0x11c;
    }
    *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar18 + 4) = (*(int *)(iVar16 + 4) - unaff_r8) + unaff_r4
    ;
    if (uVar11 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar12 >> 2) * -0x55555555)) {
      iVar12 = iVar12 + iVar18;
    }
    else {
      iVar12 = unaff_r7 + 0x11c;
    }
    *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar18 + 8) = *(undefined1 *)(iVar12 + 8);
  }
  param_1 = unaff_r7 + 0x110;
  *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
  *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - unaff_r8) + unaff_r4;
  param_4 = *(int *)(unaff_r7 + 300);
  goto code_r0x0c379c0c;
}


