/* ascended @ 0xc40cb94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ascended(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *unaff_r5;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  uVar14 = _DAT_0c40cc04;
  *unaff_r5 = param_1;
  unaff_r5[1] = param_2;
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  *(undefined4 *)(unaff_r7 + 0x40) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar14;
  cVar1 = *(char *)(unaff_r11 + 0xd1);
  *unaff_r10 = uVar3;
  unaff_r10[1] = uVar4;
  unaff_r10[2] = uVar5;
  if (cVar1 == '\0') {
    func_0x0c410a9c();
    func_0x0c410d34();
  }
  else {
    func_0x0c410a9c();
    func_0x0c410d34();
  }
  func_0x0c410e1c();
  func_0x0c4c89b4();
  iVar11 = iRam0c40cf84;
  uVar10 = 0;
  iVar12 = 0;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x18);
code_r0x0c40cc56:
  do {
    cVar1 = *(char *)(iVar11 + 1);
    while( true ) {
      if ((cVar1 == '\0') || (2 < iVar12)) goto joined_r0x0c40ceb0;
      if ((1 < (int)uVar10) && (*(byte *)(unaff_r7 + 4) != uVar10)) {
        iVar7 = *(int *)(unaff_r7 + 0xc);
        uVar14 = uRam0c40cf88;
        if (uVar10 != 2) {
          uVar14 = uRam0c40cf8c;
        }
        *(uint *)(iVar7 + 0x18) = uVar10;
        func_0x0c4c7ff4(iVar7,uVar14);
      }
      iVar7 = func_0x0c3fb888();
      uVar14 = *(undefined4 *)(unaff_r7 + iVar12 * 4 + 0x4c);
      iVar8 = unaff_r7 + 0xd8 + iVar12 * 2;
      if (iVar7 == 0) {
        func_0x0c4c91dc(uVar14,1,*(undefined2 *)(iVar8 + -0xa8),0x73);
      }
      else {
        func_0x0c4c91dc(uVar14,1,*(undefined2 *)(iVar8 + -0xa0),0x73);
      }
      if (1 < (int)uVar10) {
        uVar3 = func_0x0c4c8734(uVar14,0);
        func_0x0c4c7ff4(uVar3,*(undefined4 *)(iRam0c40cf90 + uVar10 * 4));
      }
      uVar3 = func_0x0c4c8734(uVar14,1);
      uVar4 = *(undefined4 *)(iRam0c40cf94 + uVar10 * 0x10);
      *(short *)(unaff_r7 + 0x28) = (short)uVar4;
      *(char *)(unaff_r7 + 0x2a) = (char)((uint)uVar4 >> 0x10);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar11 + 4);
      func_0x0c4c8ac4(uVar3,*(undefined4 *)(unaff_r7 + 0x28),0);
      uVar9 = *(uint *)(unaff_r7 + 8);
      if (uVar9 != 0) break;
      func_0x0c4c8db4(uVar3,uRam0c40cf98);
      iVar7 = func_0x0c4c8734(uVar14,2);
      if (uVar10 == 2) goto code_r0x0c40ce92;
code_r0x0c40cd06:
      if (uVar10 == 3) {
        iVar8 = func_0x0c407fd4();
      }
      else if (uVar10 == 1) {
        iVar8 = func_0x0c407f5c();
      }
      else {
        iVar8 = func_0x0c407f18();
      }
      if (iVar8 == 0) goto code_r0x0c40ce9c;
code_r0x0c40cd1c:
      if (iVar7 == 0) {
        func_0x0c130d74(6,uRam0c40cfd0,uRam0c40cfcc,uRam0c40cfc8);
        goto code_r0x0c40cea4;
      }
      func_0x0c4c89d4(unaff_r7 + 0x98,0,0x40);
      if (uVar10 == 2) {
        uVar14 = func_0x0c408014();
        uVar3 = func_0x0c125ca8(uRam0c40d08c,uRam0c40d088,uVar14);
        func_0x0c12a910(unaff_r7 + 0x98,0x3f,uRam0c40d07c,uVar14);
        iVar8 = func_0x0c4c8604(unaff_r7 + 0x98);
        func_0x0c12a910(unaff_r7 + 0x98 + iVar8,0x3f - iVar8,uRam0c40d080,uVar3);
        func_0x0c4c94e4(iVar7,uRam0c40d084);
        uVar10 = 3;
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + 0x68;
        goto code_r0x0c40cc56;
      }
      if (uVar10 == 3) {
        uVar14 = func_0x0c407fd4();
        uVar3 = func_0x0c125ca8(uRam0c40d078,uRam0c40d074,uVar14);
        func_0x0c12a910(unaff_r7 + 0x98,0x3f,uRam0c40d07c,uVar14);
        iVar11 = func_0x0c4c8604(unaff_r7 + 0x98);
        func_0x0c12a910(unaff_r7 + 0x98 + iVar11,0x3f - iVar11,uRam0c40d080,uVar3);
        func_0x0c4c94e4(iVar7,uRam0c40d084);
        goto code_r0x0c40cda0;
      }
      if (uVar10 == 1) {
        uVar14 = func_0x0c407f5c();
        uVar3 = func_0x0c125ca8(uRam0c40cfc4,uRam0c40cfc0,uVar14);
        func_0x0c12a910(unaff_r7 + 0x98,0x3f,uRam0c40cfa4,uVar14);
        iVar8 = func_0x0c4c8604(unaff_r7 + 0x98);
        func_0x0c12a910(unaff_r7 + 0x98 + iVar8,0x3f - iVar8,uRam0c40cfa8,uVar3);
        func_0x0c4c94e4(iVar7,uRam0c40cfac);
        uVar10 = 2;
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + 0x68;
        goto code_r0x0c40cc56;
      }
      uVar14 = func_0x0c407f18();
      uVar3 = func_0x0c125ca8(uRam0c40cfa0,uRam0c40cf9c,uVar14);
      func_0x0c12a910(unaff_r7 + 0x98,0x3f,uRam0c40cfa4,uVar14);
      iVar8 = func_0x0c4c8604(unaff_r7 + 0x98);
      uVar10 = 1;
      func_0x0c12a910(unaff_r7 + 0x98 + iVar8,0x3f - iVar8,uRam0c40cfa8,uVar3);
      func_0x0c4c94e4(iVar7,uRam0c40cfac);
      cVar1 = *(char *)(iVar11 + 0x69);
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + 0x68;
    }
    uVar6 = uRam0c40cfb4;
    if (uVar9 <= uRam0c40cfb4) {
      uVar6 = uVar9;
    }
    func_0x0c4c8db4(uVar3,uRam0c40cfa4,uVar6);
    iVar7 = func_0x0c4c8734(uVar14,2);
    if (uVar10 != 2) goto code_r0x0c40cd06;
code_r0x0c40ce92:
    iVar8 = func_0x0c408014();
    if (iVar8 != 0) goto code_r0x0c40cd1c;
code_r0x0c40ce9c:
    func_0x0c4c8db4(iVar7,uRam0c40cf98);
code_r0x0c40cea4:
    iVar12 = iVar12 + 1;
joined_r0x0c40ceb0:
    iVar11 = iVar11 + 0x68;
    uVar10 = uVar10 + 1;
    if (uVar10 == 4) {
code_r0x0c40cda0:
      puVar2 = puRam0c40cfb0;
      if (unaff_r8 == 0) {
        func_0x0c130d74(3,uRam0c40d098,uRam0c40d094,uRam0c40d090);
      }
      else {
        cVar1 = *(char *)(unaff_r11 + 0xd1);
        puVar13 = puRam0c40cfb0 + 3;
        uVar14 = puRam0c40cfb0[1];
        uVar3 = puRam0c40cfb0[2];
        *(undefined4 *)(unaff_r7 + 0x58) = *puRam0c40cfb0;
        *(undefined4 *)(unaff_r7 + 0x5c) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x60) = uVar3;
        uVar14 = puVar2[4];
        uVar3 = puVar2[5];
        *(undefined4 *)(unaff_r7 + 100) = *puVar13;
        *(undefined4 *)(unaff_r7 + 0x68) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x6c) = uVar3;
        if (cVar1 == '\0') {
          *(undefined1 *)(unaff_r7 + 0x2e) = 9;
          *(undefined2 *)(unaff_r7 + 0x2c) = 0x97e9;
          func_0x0c410dbc();
        }
        else {
          *(undefined2 *)(unaff_r7 + 0x40) = 0xaf42;
          *(undefined1 *)(unaff_r7 + 0x42) = 1;
          func_0x0c410dbc();
        }
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        *(undefined4 *)(unaff_r7 + 0x74) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        uVar14 = func_0x0c407f18();
        *(undefined4 *)(unaff_r7 + 0x70) = uVar14;
        uVar14 = func_0x0c407f5c();
        cVar1 = *(char *)(unaff_r11 + 0xd1);
        *(undefined4 *)(unaff_r7 + 0x74) = uVar14;
        if (cVar1 == '\0') {
          uVar14 = func_0x0c407fd4();
        }
        else {
          uVar14 = func_0x0c408014();
        }
        uVar3 = *(undefined4 *)(unaff_r11 + 0x6c);
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(unaff_r11 + 4);
        cVar1 = *(char *)(unaff_r11 + 0xd1);
        *(undefined4 *)(unaff_r7 + 0x78) = uVar14;
        *(undefined4 *)(unaff_r7 + 0x9c) = uVar3;
        if (cVar1 == '\0') {
          uVar14 = *(undefined4 *)(unaff_r11 + 0x13c);
        }
        else {
          uVar14 = *(undefined4 *)(unaff_r11 + 0xd4);
        }
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar14;
        func_0x0c410cf0();
        func_0x0c410d10();
      }
      func_0x0c4c91dc();
      func_0x0c4c91dc();
      return;
    }
  } while( true );
}

