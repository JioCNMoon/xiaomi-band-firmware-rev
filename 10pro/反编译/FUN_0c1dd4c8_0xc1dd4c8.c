// FUN_0c1dd4c8 @ 0xc1dd4c8  (thumb)

undefined4 FUN_0c1dd4c8(void)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_r4;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r7;
  uint unaff_r8;
  int iVar10;
  int *unaff_r11;
  undefined8 uVar11;
  
  if (unaff_r8 >> 0xe != 0) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2a);
  if ((uVar3 >> 7 != 0) && (FUN_0c21a21c(), uVar3 >> 0xe != 0)) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2c);
  if ((uVar3 >> 7 != 0) && (FUN_0c21a21c(), uVar3 >> 0xe != 0)) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar3 = *(ushort *)(*(int *)(unaff_r7 + 0xc) + 0x2e);
  if ((uVar3 >> 7 != 0) && (FUN_0c21a21c(), uVar3 >> 0xe != 0)) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x3c);
  while (uVar7 = uVar7 >> 7, uVar7 != 0) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x38);
  while (uVar7 = uVar7 >> 7, uVar7 != 0) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  uVar7 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x18);
  while (uVar7 = uVar7 >> 7, uVar7 != 0) {
    FUN_0c21a21c();
  }
  FUN_0c21a21c();
  iVar5 = *(int *)(unaff_r7 + 0xc);
  if (*(int *)(iVar5 + 0x20) == 0) {
    FUN_0c21a21c();
  }
  else {
    uVar7 = (uint)*(ushort *)(iVar5 + 0x28) + (uint)*(ushort *)(iVar5 + 0x2a);
    if ((uVar7 >> 7 != 0) && (FUN_0c21a21c(), uVar7 >> 0xe != 0)) {
      FUN_0c21a21c();
    }
    FUN_0c21a21c();
    iVar5 = *(int *)(unaff_r7 + 0xc);
    if ((uint)*(ushort *)(iVar5 + 0x28) + (uint)*(ushort *)(iVar5 + 0x2a) != 0) {
      iVar10 = 0;
      do {
        iVar8 = *(int *)(iVar5 + 0x20) + iVar10 * 0x10;
        FUN_0c1d0a1c();
        uVar7 = *(uint *)(iVar8 + 4);
        while (uVar7 = uVar7 >> 7, uVar7 != 0) {
          FUN_0c21a21c();
        }
        FUN_0c21a21c();
        uVar7 = *(int *)(iVar8 + 8) + 1;
        while (uVar7 = uVar7 >> 7, uVar7 != 0) {
          FUN_0c21a21c();
        }
        FUN_0c21a21c();
        FUN_0c21a21c();
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)((uint)*(ushort *)(iVar5 + 0x28) + (uint)*(ushort *)(iVar5 + 0x2a)));
    }
  }
  if (0 < *(int *)(*(int *)(unaff_r7 + 0xc) + 0x3c)) {
    iVar5 = 0;
    iVar10 = *(int *)(unaff_r7 + 0xc);
    *(int **)(unaff_r7 + 8) = unaff_r11;
    do {
      iVar8 = *(int *)(iVar10 + 0x24) + iVar5 * 8;
      FUN_0c1d0a1c(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(iVar8 + 4));
      uVar3 = *(ushort *)(iVar8 + 2);
      if ((uVar3 >> 7 != 0) && (FUN_0c21a21c(), uVar3 >> 0xe != 0)) {
        FUN_0c21a21c();
      }
      FUN_0c21a21c();
      FUN_0c21a21c();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar10 + 0x3c));
    unaff_r11 = *(int **)(unaff_r7 + 8);
  }
  iVar10 = *unaff_r11;
  iVar8 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x18);
  uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x14);
  iVar5 = (*(code *)**(undefined4 **)(iVar10 + 0x10))(*(undefined4 **)(iVar10 + 0x10) + 4,iVar8);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar10 + 0x10);
    if (*(char *)(iVar5 + 0x88) == '\0') {
      *(undefined1 *)(iVar5 + 0x88) = 1;
      FUN_0c1cfd50(iVar10,0x2cb4f760);
      *(undefined1 *)(iVar5 + 0x88) = 0;
      if (*(code **)(iVar5 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar5 + 0xdc))(iVar10);
      }
    }
    return 0xffffffff;
  }
  func_0x0c4c8db0(iVar5,uVar9,iVar8);
  if ((char)unaff_r11[0x16] == '\0') {
    if (iVar8 < 1) goto LAB_0c1dd9ca;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
    iVar10 = 0;
    do {
      uVar7 = (uint)*(byte *)(iVar5 + iVar10);
      if (0xb1 < uVar7) {
        uVar7 = uVar7 + 0xf;
      }
      bVar2 = *(byte *)(uVar7 * 4 + 0x2cce9038);
      if (*(byte *)(uVar7 * 4 + 0x2cce903b) - 0x17 < 5) {
        iVar4 = FUN_0c1d096c(unaff_r11,*(undefined4 *)(unaff_r7 + 4),
                             *(undefined4 *)(iVar5 + iVar10 + 1));
        if (iVar4 != 0) {
          (**(code **)(*(int *)(*unaff_r11 + 0x10) + 4))(*(int *)(*unaff_r11 + 0x10) + 0x10,iVar5);
          return 0xffffffff;
        }
        *(undefined4 *)(iVar5 + iVar10 + 1) = *(undefined4 *)(unaff_r7 + 0x10);
      }
      iVar10 = iVar10 + (uint)bVar2;
    } while (iVar10 < iVar8);
    unaff_r4 = *(undefined4 *)(unaff_r7 + 8);
    if ((char)unaff_r11[7] == '\0') goto LAB_0c1dd9ca;
  }
  else if (((char)unaff_r11[7] == '\0') || (iVar8 < 1)) goto LAB_0c1dd9ca;
  iVar10 = 0;
  do {
    uVar7 = (uint)*(byte *)(iVar5 + iVar10);
    if (0xb1 < uVar7) {
      uVar7 = uVar7 + 0xf;
    }
    cVar1 = *(char *)(uVar7 * 4 + 0x2cce903b);
    bVar2 = *(byte *)(uVar7 * 4 + 0x2cce9038);
    switch(cVar1) {
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x10':
    case '\x11':
    case '\x12':
      uVar3 = *(ushort *)(iVar5 + iVar10 + 1);
      *(ushort *)(iVar5 + iVar10 + 1) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
      break;
    case '\x0f':
      uVar3 = *(ushort *)(iVar5 + iVar10 + 1);
      *(ushort *)(iVar5 + iVar10 + 1) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
      uVar3 = *(ushort *)(iVar5 + iVar10 + 3);
      *(ushort *)(iVar5 + iVar10 + 3) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
      break;
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x16':
    case '\x17':
    case '\x18':
      uVar7 = *(uint *)(iVar5 + iVar10 + 1);
      *(uint *)(iVar5 + iVar10 + 1) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      break;
    case '\x19':
    case '\x1c':
      uVar7 = *(uint *)(iVar5 + iVar10 + 1);
      *(uint *)(iVar5 + iVar10 + 1) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      uVar3 = *(ushort *)(iVar5 + iVar10 + 5);
      *(ushort *)(iVar5 + iVar10 + 5) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
      break;
    case '\x1a':
    case '\x1b':
      uVar7 = *(uint *)(iVar5 + iVar10 + 1);
      *(uint *)(iVar5 + iVar10 + 1) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      uVar7 = *(uint *)(iVar5 + iVar10 + 5);
      *(uint *)(iVar5 + iVar10 + 5) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      if (cVar1 == '\x1b') {
        uVar3 = *(ushort *)(iVar5 + iVar10 + 9);
        *(ushort *)(iVar5 + iVar10 + 9) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
      }
    }
    iVar10 = iVar10 + (uint)bVar2;
  } while (iVar10 < iVar8);
LAB_0c1dd9ca:
  FUN_0c21a158(unaff_r4,iVar5,iVar8);
  (**(code **)(*(int *)(*unaff_r11 + 0x10) + 4))(*(int *)(*unaff_r11 + 0x10) + 0x10,iVar5);
  iVar5 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + 0x12) << 0x1d;
  if (iVar5 < 0) {
    iVar5 = *(int *)(unaff_r7 + 0xc);
    FUN_0c1d0a1c(unaff_r11,*(undefined4 *)(iVar5 + 0x40));
    uVar7 = *(uint *)(iVar5 + 0x44);
    while( true ) {
      if (uVar7 >> 7 == 0) break;
      FUN_0c21a21c(unaff_r4,uVar7 & 0x7f | 0x80);
      uVar7 = uVar7 >> 7;
    }
    FUN_0c21a21c(unaff_r4,uVar7 & 0x7f);
    uVar7 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 0x4c);
    while( true ) {
      if (uVar7 >> 7 == 0) break;
      FUN_0c21a21c(unaff_r4,uVar7 & 0x7f | 0x80);
      uVar7 = uVar7 >> 7;
    }
    FUN_0c21a21c(unaff_r4,uVar7 & 0x7f);
    FUN_0c21a158(unaff_r4,*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x50),
                 *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x4c));
    iVar5 = extraout_r1;
  }
  if (0 < *(int *)(*(int *)(unaff_r7 + 0xc) + 0x38)) {
    iVar10 = 0;
    iVar8 = *(int *)(unaff_r7 + 0xc);
    do {
      puVar6 = (undefined4 *)(*(int *)(iVar8 + 0x34) + iVar10 * 8);
      uVar11 = FUN_0c1dd308(unaff_r11,iVar5,*puVar6,puVar6[1]);
      iVar5 = (int)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) {
        return 0xffffffff;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(iVar8 + 0x38));
  }
  return 0;
}


