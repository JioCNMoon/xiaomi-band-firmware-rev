// FUN_0c0aeba0 @ 0xc0aeba0  (thumb)

void FUN_0c0aeba0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(unaff_r4 + 0x36) = param_3;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90();
    cVar1 = *(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c);
  }
  else {
    func_0x0c0c7d00(unaff_r4 + 0x184);
    cVar1 = *(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c);
  }
  if (cVar1 == '\0') {
    func_0x0c0c7a90(unaff_r4 + 400);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c76d8(unaff_r4 + 0x370,0x2cce5ef0,0x1c059859,0x50);
  iVar7 = unaff_r4 + 900;
  func_0x0c0c76d8(iVar7,0x2cce5ef0,0x1c059859,0x50);
  func_0x0c0c7c70(unaff_r4 + 0x184,unaff_r4 + 0x370);
  func_0x0c0c7c70(unaff_r4 + 400,iVar7);
  iVar6 = unaff_r4 + 0x4c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x24) << 0x1f < 0) {
    uVar2 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar2 = FUN_0c0ab2a0(0x12);
  }
  *(char *)(unaff_r7 + 0xc) = (char)uVar2;
  *(char *)(unaff_r7 + 0xd) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 0xe) = (char)((uint)uVar2 >> 0x10);
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c0c7e98(iVar6,0x7fff);
  iVar4 = *(int *)(unaff_r4 + 0x2c) * 7;
  if (iVar4 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  iVar4 = *(int *)(unaff_r4 + 0x2c) * 5;
  if (iVar4 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 + 0x50U) / 0xa0;
  }
  func_0x0c0c78a8(iVar6,uVar5);
  func_0x0c0c7920(iVar6,0x66);
  func_0x0c0c7c70(iVar6,iVar7);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x58);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(unaff_r4 + 0x58,0xff);
  iVar6 = unaff_r4 + 0x40;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r4 + 0x30));
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  func_0x0c0c7948(iVar6,*(undefined4 *)(unaff_r4 + 0x1c));
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0) {
    iVar7 = iVar7 + 3;
  }
  func_0x0c0c7f10(iVar6,(iVar7 >> 2) << 8);
  iVar6 = unaff_r4 + 100;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 8;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(iVar6,uVar5);
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c77d0(iVar6,1);
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar7 = *(int *)(unaff_r4 + 0x2c);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar4 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar4 = 0x14;
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = iVar4 * iVar7 + 0x50;
    iVar7 = uVar5 * -0x33333333;
    uVar5 = uVar5 / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5,iVar4,iVar7);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x10) = (char)uVar2;
  *(char *)(unaff_r7 + 0x11) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 0x12) = (char)((uint)uVar2 >> 0x10);
  func_0x0c0c7830(iVar6,*(undefined4 *)(unaff_r7 + 0x10));
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7b48(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x130;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7728(iVar6,uVar5);
  func_0x0c0c78e8(iVar6,0x7f);
  iVar6 = unaff_r4 + 0x13c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x13));
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(iVar6,uVar5);
  func_0x0c0c78e8(iVar6,0x7f);
  iVar6 = unaff_r4 + 0x70;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = iVar7 * 0x10;
  }
  else {
    if (cVar1 == '\x02') {
      iVar4 = 0xc;
    }
    else {
      iVar4 = 8;
    }
    iVar4 = iVar4 * iVar7;
  }
  if (iVar4 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(iVar6,uVar5);
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  if ((*(uint *)(unaff_r4 + 0x24) & 1) == 0) {
    uVar2 = FUN_0c0ab2a0(0x12);
    *(char *)(unaff_r7 + 0x14) = (char)uVar2;
    *(char *)(unaff_r7 + 0x15) = (char)((uint)uVar2 >> 8);
    *(char *)(unaff_r7 + 0x16) = (char)((uint)uVar2 >> 0x10);
    func_0x0c0c7758(iVar6,*(undefined4 *)(unaff_r7 + 0x14));
    iVar7 = FUN_0c07cd94(0);
    if (iVar7 * 3 < 0xf0) {
      iVar7 = 1;
    }
    else {
      iVar7 = FUN_0c07cd94(0);
      iVar7 = (iVar7 * 3 + 0x50) / 0xa0;
    }
    func_0x0c0c7b90(iVar6,iVar7);
    func_0x0c0c7db0(iVar6,0x7f);
    iVar7 = FUN_0c07cd94(0);
    if ((iVar7 < 0x3c) || (iVar7 = FUN_0c07cd94(0), 0x4e < iVar7 + 0x3bU)) {
      iVar4 = *(int *)(unaff_r4 + 0x2c);
      iVar7 = FUN_0c07cd94(0);
      if (0x3b < iVar7) {
        iVar7 = FUN_0c07cd94(0);
        iVar4 = ((iVar7 + 0x14) / 0x28) * iVar4;
      }
      if (iVar4 < 0xf0) {
        iVar7 = 1;
      }
      else {
        iVar4 = *(int *)(unaff_r4 + 0x2c);
        iVar7 = FUN_0c07cd94(0);
        if (0x3b < iVar7) {
          iVar7 = FUN_0c07cd94(0);
          iVar4 = ((iVar7 + 0x14) / 0x28) * iVar4;
        }
        iVar7 = (iVar4 + 0x50) / 0xa0;
      }
    }
    else {
      iVar7 = 0;
    }
    func_0x0c0c77f0(iVar6,iVar7);
  }
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0x14;
  }
  else {
    iVar7 = 0x10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 5;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 5;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  iVar6 = unaff_r4 + 0xc4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  *(undefined2 *)(unaff_r7 + 0x18) = 0;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0;
  func_0x0c0c7bd0(iVar6,*(undefined4 *)(unaff_r7 + 0x18));
  func_0x0c0c7ec8(iVar6,0x23);
  iVar6 = unaff_r4 + 0xd0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(*(int *)(unaff_r5 + 0x1bc) + 0x24) << 0x1f < 0) {
    uVar2 = FUN_0c0ab390();
    *(char *)(unaff_r7 + 0x1c) = (char)uVar2;
    *(char *)(unaff_r7 + 0x1d) = (char)((uint)uVar2 >> 8);
    *(char *)(unaff_r7 + 0x1e) = (char)((uint)uVar2 >> 0x10);
    func_0x0c0c7bd0(iVar6,*(undefined4 *)(unaff_r7 + 0x1c));
  }
  else {
    uVar2 = FUN_0c0ab300(0x12,2);
    *(char *)(unaff_r7 + 0x20) = (char)uVar2;
    *(char *)(unaff_r7 + 0x21) = (char)((uint)uVar2 >> 8);
    *(char *)(unaff_r7 + 0x22) = (char)((uint)uVar2 >> 0x10);
    func_0x0c0c7bd0(iVar6,*(undefined4 *)(unaff_r7 + 0x20));
  }
  func_0x0c0c7ec8(iVar6,0x7f);
  iVar6 = unaff_r4 + 0x160;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7d88(iVar6,1);
  func_0x0c0c77d0(iVar6,1);
  iVar6 = unaff_r4 + 0x100;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0x18;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x14;
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0x14;
  }
  else {
    iVar7 = 0x10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0x14;
  }
  else {
    iVar7 = 0x10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0xf4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0xe;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x10c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 10;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 10;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x118);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar6 = *(int *)(unaff_r4 + 0x2c) * 0x14;
  if (iVar6 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar6 + 0x50U) / 0xa0;
  }
  func_0x0c0c7888(unaff_r4 + 0x118,uVar5);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x124);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7df8(unaff_r4 + 0x124,2);
  iVar6 = unaff_r4 + 0xdc;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar6,0);
  func_0x0c0c7d78(iVar6,0);
  func_0x0c0c77c0(iVar6,0);
  func_0x0c0c7d40(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  iVar6 = unaff_r4 + 0xe8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = iVar7 * 8;
  }
  else {
    if (cVar1 == '\x02') {
      iVar4 = 6;
    }
    else {
      iVar4 = 2;
    }
    iVar4 = iVar4 * iVar7;
  }
  if (iVar4 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x7c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
  func_0x0c0c7d18(iVar6,*(undefined4 *)(unaff_r7 + 0x24));
  func_0x0c0c7920(iVar6,0xff);
  iVar6 = unaff_r4 + 0x88;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c0c7d18(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c0c7920(iVar6,0x33);
  iVar6 = unaff_r4 + 0x94;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x13));
  *(undefined2 *)(unaff_r7 + 0x28) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2a) = 0xff;
  func_0x0c0c7d18(iVar6,*(undefined4 *)(unaff_r7 + 0x28));
  func_0x0c0c7920(iVar6,0xff);
  iVar6 = unaff_r4 + 0xa0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x13));
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x13));
  func_0x0c0c7920(iVar6,0x33);
  iVar6 = unaff_r4 + 0xac;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar6 = unaff_r4 + 0xb8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x148);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(unaff_r4 + 0x148,0x7fff);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x154);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(unaff_r4 + 0x154,0);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x16c);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar6 = *(int *)(unaff_r4 + 0x2c);
  if (iVar6 < 0) {
    iVar6 = iVar6 + 3;
  }
  func_0x0c0c7f10(unaff_r4 + 0x16c,(iVar6 >> 2) << 8);
  iVar6 = unaff_r4 + 0x178;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7d38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x1b4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c0c7920(iVar6,0xff);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 6;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  func_0x0c0c7e98(iVar6,0x7fff);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x19c);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(unaff_r4 + 0x19c,200);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x1a8);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(unaff_r4 + 0x1a8,0x78);
  iVar6 = unaff_r4 + 0x1c0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 0xf;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b00(iVar6,uVar5);
  func_0x0c0c7b88(iVar6,1);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x1cc);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(unaff_r4 + 0x1cc,*(undefined4 *)(unaff_r4 + 0x10));
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x208);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a18(unaff_r4 + 0x208,0x104);
  iVar6 = unaff_r4 + 0x214;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7c98(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7920(iVar6,0xff);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 8;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0x140;
  }
  func_0x0c0c7e98(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x220;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a38(iVar6,0x2cb398c4);
  *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
  func_0x0c0c7d18(iVar6,*(undefined4 *)(unaff_r7 + 0x2c));
  func_0x0c0c7948(iVar6,*(undefined4 *)(unaff_r4 + 0x18));
  iVar6 = unaff_r4 + 0x22c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0x3c) {
    iVar7 = -1;
  }
  else {
    iVar7 = -((*(int *)(unaff_r4 + 0x2c) + 0x14) / 0x28);
  }
  func_0x0c0c7760(iVar6,iVar7);
  func_0x0c0c7d78(iVar6,iVar7);
  func_0x0c0c77c0(iVar6,iVar7);
  func_0x0c0c7d40(iVar6,iVar7);
  *(undefined2 *)(unaff_r7 + 0x30) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x32) = 0xff;
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r7 + 0x30));
  iVar6 = unaff_r4 + 0x238;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b48(iVar6,1);
  iVar7 = unaff_r4 + 0x1fc;
  func_0x0c0c7830(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar7);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77d0(iVar7,0);
  iVar6 = *(int *)(unaff_r4 + 0x2c) * 10;
  if (iVar6 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar6 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar7,uVar5);
  func_0x0c0c7830(iVar7,(uint)*(uint3 *)(unaff_r4 + 0x39));
  iVar6 = unaff_r4 + 0x1d8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b48(iVar6,uVar5);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 3;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(iVar6,uVar5);
  if (*(int *)(unaff_r4 + 0x2c) < 0x1e) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 10U) / 0x14;
  }
  func_0x0c0c78a8(iVar6,uVar5);
  func_0x0c0c7cc8(iVar6,uVar5);
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar3 = 1;
  }
  else {
    uVar3 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7c38(iVar6,uVar3);
  iVar6 = unaff_r4 + 0x1e4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(iVar6,0x7fff);
  func_0x0c0c78a8(iVar6,uVar5);
  func_0x0c0c7cc8(iVar6,uVar5);
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  func_0x0c0c7920(iVar6,0xff);
  iVar6 = unaff_r4 + 0x1f0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7b48(iVar6,uVar5);
  func_0x0c0c7830(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x34) = (char)uVar2;
  *(char *)(unaff_r7 + 0x36) = (char)((uint)uVar2 >> 0x10);
  *(char *)(unaff_r7 + 0x35) = (char)((uint)uVar2 >> 8);
  func_0x0c0c7d18(iVar6,*(undefined4 *)(unaff_r7 + 0x34));
  iVar6 = unaff_r4 + 0x28c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar6,0);
  func_0x0c0c7d78(iVar6,0);
  func_0x0c0c77c0(iVar6,0);
  func_0x0c0c7d40(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  func_0x0c0c7e98(iVar6,0);
  func_0x0c0c7d88(iVar6,1);
  func_0x0c0c7ea8(iVar6,0);
  iVar6 = unaff_r4 + 0x2e0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 8;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(iVar6,uVar5);
  func_0x0c0c7d88(iVar6,1);
  func_0x0c0c7920(iVar6,0xff);
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar6 = unaff_r4 + 0x298;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0xe;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  func_0x0c0c7c38(iVar6,uVar5);
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7dc8(iVar6,0x19);
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  func_0x0c0c7ea8(iVar6,0);
  iVar6 = unaff_r4 + 0x2a4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar6,0);
  func_0x0c0c7d78(iVar6,0);
  func_0x0c0c77c0(iVar6,0);
  func_0x0c0c7d40(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7dc8(iVar6,0x19);
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  func_0x0c0c7ea8(iVar6,8);
  iVar6 = unaff_r4 + 0x2b0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar6,0);
  func_0x0c0c7d78(iVar6,0);
  func_0x0c0c77c0(iVar6,0);
  func_0x0c0c7d40(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  iVar6 = unaff_r4 + 0x2c8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0xe;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x2d4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 8;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 6;
  }
  else {
    iVar4 = 2;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  func_0x0c0c7db0(iVar6,0);
  func_0x0c0c7920(iVar6,0);
  func_0x0c0c7d18(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar6 = unaff_r4 + 700;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar6,0);
  func_0x0c0c7d78(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  iVar6 = unaff_r4 + 0x2ec;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar6,0x33);
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x38) = (char)uVar2;
  *(char *)(unaff_r7 + 0x3a) = (char)((uint)uVar2 >> 0x10);
  *(char *)(unaff_r7 + 0x39) = (char)((uint)uVar2 >> 8);
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r7 + 0x38));
  iVar6 = unaff_r4 + 0x2f8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar6,0);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x244;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7ea8(iVar6,3);
  iVar6 = unaff_r4 + 0x250;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    iVar7 = -1;
  }
  else {
    iVar7 = -((*(int *)(unaff_r4 + 0x2c) + 0x50) / 0xa0);
  }
  func_0x0c0c7760(iVar6,iVar7);
  func_0x0c0c7ea8(iVar6,4);
  func_0x0c0c77b0(iVar6,400);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x25c);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x24) << 0x1f < 0) {
    uVar2 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar2 = FUN_0c0ab300(0x12,1);
  }
  *(char *)(unaff_r7 + 0x3c) = (char)uVar2;
  *(char *)(unaff_r7 + 0x3d) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 0x3e) = (char)((uint)uVar2 >> 0x10);
  func_0x0c0c7d18(unaff_r4 + 0x25c,*(undefined4 *)(unaff_r7 + 0x3c));
  iVar6 = unaff_r4 + 0x268;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0xe;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0x140;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x274;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7980(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7920(iVar6,0x33);
  iVar6 = unaff_r4 + 0x280;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0xe;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0xc;
  }
  else {
    iVar4 = 10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 6;
  }
  else {
    iVar7 = 2;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar6,uVar5);
  func_0x0c0c7c38(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x304;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x40) = (char)uVar2;
  *(char *)(unaff_r7 + 0x42) = (char)((uint)uVar2 >> 0x10);
  *(char *)(unaff_r7 + 0x41) = (char)((uint)uVar2 >> 8);
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r7 + 0x40));
  func_0x0c0c7920(iVar6,0x7f);
  iVar6 = unaff_r4 + 0x310;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b90(iVar6,0);
  if (*(char *)(unaff_r4 + 0x28) == '\x03') {
    iVar7 = *(int *)(unaff_r4 + 0x2c) * 8;
    if (iVar7 < 0xf0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (iVar7 + 0x50U) / 0x140;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 0x28) == '\x01') {
      iVar7 = 0xc;
    }
    else {
      iVar7 = 8;
    }
    iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
    if (iVar7 < 0xf0) {
      uVar5 = 1;
    }
    else {
      uVar5 = (iVar7 + 0x50U) / 0xa0;
    }
  }
  func_0x0c0c7e98(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x34c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(iVar6,*(undefined4 *)(unaff_r4 + 0x10));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar7 = 2;
  }
  else {
    iVar7 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50 << 1;
  }
  func_0x0c0c7e40(iVar6,iVar7);
  func_0x0c0c7ea8(iVar6,1);
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar7 = 2;
  }
  else {
    iVar7 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50 << 1;
  }
  func_0x0c0c77c0(iVar6,iVar7);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x340);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar6 = -1;
  }
  else {
    iVar6 = -((*(int *)(unaff_r4 + 0x2c) + 0x28) / 0x50);
  }
  func_0x0c0c7728(unaff_r4 + 0x340,iVar6);
  iVar6 = unaff_r4 + 0x31c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar7 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar4 = 0x18;
  }
  else if (cVar1 == '\x02') {
    iVar4 = 0x14;
  }
  else {
    iVar4 = 0x10;
  }
  if (iVar4 * iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar4 * iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,0);
  func_0x0c0c7d40(iVar6,0);
  func_0x0c0c7e70(iVar6,0);
  func_0x0c0c7c38(iVar6,0);
  func_0x0c0c7d88(iVar6,1);
  iVar6 = unaff_r4 + 0x328;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar6,uVar5);
  func_0x0c0c7c98(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7ea8(iVar6,1);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar6,uVar5);
  func_0x0c0c7d78(iVar6,uVar5);
  func_0x0c0c77c0(iVar6,uVar5);
  func_0x0c0c7d40(iVar6,uVar5);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar7 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar7 = 0xc;
  }
  else {
    iVar7 = 10;
  }
  iVar7 = iVar7 * *(int *)(unaff_r4 + 0x2c);
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar6,uVar5);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x334);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar6 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar6 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar7 = 0x18;
  }
  else if (cVar1 == '\x02') {
    iVar7 = 0x14;
  }
  else {
    iVar7 = 0x10;
  }
  if (iVar7 * iVar6 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 * iVar6 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(unaff_r4 + 0x334,uVar5);
  iVar6 = unaff_r4 + 0x358;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar6,0xff);
  *(undefined2 *)(unaff_r7 + 0x44) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x46) = 0xff;
  func_0x0c0c7980(iVar6,*(undefined4 *)(unaff_r7 + 0x44));
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x48) = (char)uVar2;
  *(char *)(unaff_r7 + 0x49) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 0x4a) = (char)((uint)uVar2 >> 0x10);
  func_0x0c0c76b0(iVar6,*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c0c7e98(iVar6,0x7fff);
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 0xf;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b90(iVar6,uVar5);
  *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
  func_0x0c0c7758(iVar6,*(undefined4 *)(unaff_r7 + 0x4c));
  iVar7 = *(int *)(unaff_r4 + 0x2c) * 5;
  if (iVar7 < 0xf0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (iVar7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7df0(iVar6,uVar5);
  iVar6 = unaff_r4 + 0x364;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar6);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7830(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar7 = FUN_0c07cd94(0);
  if (iVar7 < 0x78) {
    iVar7 = 1;
  }
  else {
    iVar7 = FUN_0c07cd94(0);
    iVar7 = (iVar7 + 0x28) / 0x50;
  }
  func_0x0c0c7b48(iVar6,iVar7);
  func_0x0c0c7fa0(iVar6,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar7 = FUN_0c07cd94(0);
  if (iVar7 < 0x78) {
    iVar7 = 1;
  }
  else {
    iVar7 = FUN_0c07cd94(0);
    iVar7 = (iVar7 + 0x28) / 0x50;
  }
  func_0x0c0c7b00(iVar6,iVar7);
  if ((unaff_r8 == 0) || (iVar6 = FUN_0c07d9f0(), unaff_r4 == iVar6)) {
    func_0x0c0c8058(0);
  }
  *(undefined1 *)(unaff_r4 + 0x3c) = 1;
  return;
}


