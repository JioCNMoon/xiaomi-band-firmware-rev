// FUN_0c1dd444 @ 0xc1dd444  (FUN_0c3a2658)

/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

undefined4 FUN_0c1dd444(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int extraout_r1;
  uint uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r7;
  uint uVar12;
  int iVar13;
  int *unaff_r11;
  undefined8 uVar14;
  
  if (*(char *)((int)unaff_r11 + 0x1d) == 0) {
    func_0x0c1cfd50();
    return 0xffffffff;
  }
  piVar7 = unaff_r11 + 1;
  func_0x0c21a21c(piVar7,0xe,param_3,(int)*(char *)((int)unaff_r11 + 0x1d),param_4);
  uVar4 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x12);
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x11);
  uVar4 = (uint)bVar1 | (uVar4 & 1) << 8 | ((uVar4 << 0x1e) >> 0x1f) << 9 |
          ((uVar4 << 0x1d) >> 0x1f) << 10 | ((uVar4 << 0x1c) >> 0x1f) << 0xb;
  uVar5 = (ushort)uVar4;
  if ((char)unaff_r11[7] != '\0') {
    uVar5 = (ushort)bVar1 << 8 | (ushort)(uVar4 >> 8);
  }
  *(ushort *)(unaff_r7 + 0x10) = uVar5;
  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x10;
  func_0x0c21a158(piVar7,unaff_r7 + 0x10,2);
  iVar8 = *(int *)(unaff_r7 + 0xc);
  func_0x0c21a21c(piVar7,*(undefined1 *)(iVar8 + 0x10));
  gr();
  uVar5 = *(ushort *)(iVar8 + 0x28);
  uVar3 = uVar5 & 0x7f;
  if (uVar5 >> 7 != 0) {
    func_0x0c21a21c(piVar7,uVar3 | 0x80);
    uVar3 = uVar5 >> 7 & 0x7f;
    if (uVar5 >> 0xe != 0) {
      func_0x0c21a21c(piVar7,uVar3 | 0x80);
      uVar3 = uVar5 >> 0xe;
    }
  }
  func_0x0c21a21c(piVar7,uVar3);
  uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2a);
  uVar3 = uVar5 & 0x7f;
  if (uVar5 >> 7 != 0) {
    func_0x0c21a21c(piVar7,uVar3 | 0x80);
    uVar3 = uVar5 >> 7 & 0x7f;
    if (uVar5 >> 0xe != 0) {
      func_0x0c21a21c(piVar7,uVar3 | 0x80);
      uVar3 = uVar5 >> 0xe;
    }
  }
  func_0x0c21a21c(piVar7,uVar3);
  uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2c);
  uVar3 = uVar5 & 0x7f;
  if (uVar5 >> 7 != 0) {
    func_0x0c21a21c(piVar7,uVar3 | 0x80);
    uVar3 = uVar5 >> 7 & 0x7f;
    if (uVar5 >> 0xe != 0) {
      func_0x0c21a21c(piVar7,uVar3 | 0x80);
      uVar3 = uVar5 >> 0xe;
    }
  }
  func_0x0c21a21c(piVar7,uVar3);
  uVar5 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2e);
  uVar3 = uVar5 & 0x7f;
  if (uVar5 >> 7 != 0) {
    func_0x0c21a21c(piVar7,uVar3 | 0x80);
    uVar3 = uVar5 >> 7 & 0x7f;
    if (uVar5 >> 0xe != 0) {
      func_0x0c21a21c(piVar7,uVar3 | 0x80);
      uVar3 = uVar5 >> 0xe;
    }
  }
  func_0x0c21a21c(piVar7,uVar3);
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x3c);
  while( true ) {
    if (uVar4 >> 7 == 0) break;
    func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
    uVar4 = uVar4 >> 7;
  }
  func_0x0c21a21c(piVar7,uVar4 & 0x7f);
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x38);
  while( true ) {
    if (uVar4 >> 7 == 0) break;
    func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
    uVar4 = uVar4 >> 7;
  }
  func_0x0c21a21c(piVar7,uVar4 & 0x7f);
  uVar4 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x18);
  while( true ) {
    if (uVar4 >> 7 == 0) break;
    func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
    uVar4 = uVar4 >> 7;
  }
  func_0x0c21a21c(piVar7,uVar4 & 0x7f);
  iVar8 = *(int *)(unaff_r7 + 0xc);
  if (*(int *)(iVar8 + 0x20) == 0) {
    func_0x0c21a21c(piVar7);
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar8 + 0x28) + (uint)*(ushort *)(iVar8 + 0x2a);
    uVar4 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      func_0x0c21a21c(piVar7,uVar4 | 0x80);
      uVar4 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        func_0x0c21a21c(piVar7,uVar4 | 0x80);
        uVar4 = uVar12 >> 0xe;
      }
    }
    func_0x0c21a21c(piVar7,uVar4);
    iVar8 = *(int *)(unaff_r7 + 0xc);
    if ((uint)*(ushort *)(iVar8 + 0x28) + (uint)*(ushort *)(iVar8 + 0x2a) != 0) {
      iVar13 = 0;
      do {
        iVar9 = *(int *)(iVar8 + 0x20) + iVar13 * 0x10;
        gr();
        uVar4 = *(uint *)(iVar9 + 4);
        while( true ) {
          if (uVar4 >> 7 == 0) break;
          func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
          uVar4 = uVar4 >> 7;
        }
        func_0x0c21a21c(piVar7,uVar4 & 0x7f);
        uVar4 = *(int *)(iVar9 + 8) + 1;
        while( true ) {
          if (uVar4 >> 7 == 0) break;
          func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
          uVar4 = uVar4 >> 7;
        }
        func_0x0c21a21c(piVar7,uVar4 & 0x7f);
        uVar4 = (uint)*(byte *)(iVar9 + 0xc);
        func_0x0c21a21c(piVar7,(uVar4 & 3) << 4 | (uVar4 << 0x19) >> 0x1c |
                               ((uVar4 << 0x1d) >> 0x1f) << 6);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)((uint)*(ushort *)(iVar8 + 0x28) + (uint)*(ushort *)(iVar8 + 0x2a)));
    }
  }
  if (0 < *(int *)(*(int *)(unaff_r7 + 0xc) + 0x3c)) {
    iVar8 = 0;
    iVar13 = *(int *)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 8) = unaff_r11;
    do {
      iVar10 = *(int *)(iVar13 + 0x24);
      iVar9 = iVar10 + iVar8 * 8;
      gr(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(iVar9 + 4));
      uVar5 = *(ushort *)(iVar9 + 2);
      uVar3 = uVar5 & 0x7f;
      if (uVar5 >> 7 != 0) {
        func_0x0c21a21c(piVar7,uVar3 | 0x80);
        uVar3 = uVar5 >> 7 & 0x7f;
        if (uVar5 >> 0xe != 0) {
          func_0x0c21a21c(piVar7,uVar3 | 0x80);
          uVar3 = uVar5 >> 0xe;
        }
      }
      func_0x0c21a21c(piVar7,uVar3);
      func_0x0c21a21c(piVar7,*(undefined1 *)(iVar10 + iVar8 * 8));
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar13 + 0x3c));
    unaff_r11 = *(int **)(unaff_r7 + 8);
  }
  iVar13 = *unaff_r11;
  iVar9 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
  uVar11 = *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x14);
  iVar8 = (*(code *)**(undefined4 **)(iVar13 + 0x10))(*(undefined4 **)(iVar13 + 0x10) + 4,iVar9);
  if (iVar8 == 0) {
    iVar8 = *(int *)(iVar13 + 0x10);
    if (*(char *)(iVar8 + 0x88) != '\0') {
      return 0xffffffff;
    }
    *(undefined1 *)(iVar8 + 0x88) = 1;
    func_0x0c1cfd50(iVar13,0x2cb4f760);
    *(undefined1 *)(iVar8 + 0x88) = 0;
    if (*(code **)(iVar8 + 0xdc) == (code *)0x0) {
      return 0xffffffff;
    }
    (**(code **)(iVar8 + 0xdc))(iVar13);
    return 0xffffffff;
  }
  func_0x0c4c8db0(iVar8,uVar11,iVar9);
  if ((char)unaff_r11[0x16] == '\0') {
    if (iVar9 < 1) goto LAB_0c1dd9ca;
    *(int **)(unaff_r7 + 8) = piVar7;
    iVar13 = 0;
    do {
      uVar4 = (uint)*(byte *)(iVar8 + iVar13);
      if (0xb1 < uVar4) {
        uVar4 = uVar4 + 0xf;
      }
      bVar1 = *(byte *)(uVar4 * 4 + 0x2cce9038);
      if (*(byte *)(uVar4 * 4 + 0x2cce903b) - 0x17 < 5) {
        iVar10 = func_0x0c1d096c(unaff_r11,*(undefined4 *)(unaff_r7 + 4),
                                 *(undefined4 *)(iVar8 + iVar13 + 1));
        if (iVar10 != 0) {
          (**(code **)(*(int *)(*unaff_r11 + 0x10) + 4))(*(int *)(*unaff_r11 + 0x10) + 0x10,iVar8);
          return 0xffffffff;
        }
        *(undefined4 *)(iVar8 + iVar13 + 1) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar13 = iVar13 + (uint)bVar1;
    } while (iVar13 < iVar9);
    piVar7 = *(int **)(unaff_r7 + 8);
    if ((char)unaff_r11[7] == '\0') goto LAB_0c1dd9ca;
  }
  else if (((char)unaff_r11[7] == '\0') || (iVar9 < 1)) goto LAB_0c1dd9ca;
  iVar13 = 0;
  do {
    uVar4 = (uint)*(byte *)(iVar8 + iVar13);
    if (0xb1 < uVar4) {
      uVar4 = uVar4 + 0xf;
    }
    cVar2 = *(char *)(uVar4 * 4 + 0x2cce903b);
    bVar1 = *(byte *)(uVar4 * 4 + 0x2cce9038);
    switch(cVar2) {
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x10':
    case '\x11':
    case '\x12':
      uVar5 = *(ushort *)(iVar8 + iVar13 + 1);
      *(ushort *)(iVar8 + iVar13 + 1) = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
      break;
    case '\x0f':
      uVar5 = *(ushort *)(iVar8 + iVar13 + 1);
      *(ushort *)(iVar8 + iVar13 + 1) = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
      uVar5 = *(ushort *)(iVar8 + iVar13 + 3);
      *(ushort *)(iVar8 + iVar13 + 3) = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
      break;
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
      uVar4 = *(uint *)(iVar8 + iVar13 + 1);
      *(uint *)(iVar8 + iVar13 + 1) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      break;
    case '\x19':
    case '\x1c':
      uVar4 = *(uint *)(iVar8 + iVar13 + 1);
      *(uint *)(iVar8 + iVar13 + 1) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      uVar5 = *(ushort *)(iVar8 + iVar13 + 5);
      *(ushort *)(iVar8 + iVar13 + 5) = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
      break;
    case '\x1a':
    case '\x1b':
      uVar4 = *(uint *)(iVar8 + iVar13 + 1);
      *(uint *)(iVar8 + iVar13 + 1) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      uVar4 = *(uint *)(iVar8 + iVar13 + 5);
      *(uint *)(iVar8 + iVar13 + 5) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      if (cVar2 == '\x1b') {
        uVar5 = *(ushort *)(iVar8 + iVar13 + 9);
        *(ushort *)(iVar8 + iVar13 + 9) = (ushort)((uVar5 & 0xff) << 8) | uVar5 >> 8;
      }
    }
    iVar13 = iVar13 + (uint)bVar1;
  } while (iVar13 < iVar9);
LAB_0c1dd9ca:
  func_0x0c21a158(piVar7,iVar8,iVar9);
  (**(code **)(*(int *)(*unaff_r11 + 0x10) + 4))(*(int *)(*unaff_r11 + 0x10) + 0x10,iVar8);
  iVar8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x12) << 0x1d;
  if (iVar8 < 0) {
    iVar8 = *(int *)(unaff_r7 + 0xc);
    gr(unaff_r11,*(undefined4 *)(iVar8 + 0x40));
    uVar4 = *(uint *)(iVar8 + 0x44);
    while( true ) {
      if (uVar4 >> 7 == 0) break;
      func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
      uVar4 = uVar4 >> 7;
    }
    func_0x0c21a21c(piVar7,uVar4 & 0x7f);
    uVar4 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x4c);
    while( true ) {
      if (uVar4 >> 7 == 0) break;
      func_0x0c21a21c(piVar7,uVar4 & 0x7f | 0x80);
      uVar4 = uVar4 >> 7;
    }
    func_0x0c21a21c(piVar7,uVar4 & 0x7f);
    func_0x0c21a158(piVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x50),
                    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x4c));
    iVar8 = extraout_r1;
  }
  if (0 < *(int *)(*(int *)(unaff_r7 + 0xc) + 0x38)) {
    iVar13 = 0;
    iVar9 = *(int *)(unaff_r7 + 0xc);
    do {
      puVar6 = (undefined4 *)(*(int *)(iVar9 + 0x34) + iVar13 * 8);
      uVar14 = func_0x0c1dd308(unaff_r11,iVar8,*puVar6,puVar6[1]);
      iVar8 = (int)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) {
        return 0xffffffff;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(iVar9 + 0x38));
  }
  return 0;
}


