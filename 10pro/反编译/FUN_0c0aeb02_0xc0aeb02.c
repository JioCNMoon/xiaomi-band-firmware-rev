// FUN_0c0aeb02 @ 0xc0aeb02  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0aeb02(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint uVar9;
  ushort *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *puVar10;
  char in_ZR;
  
  iVar8 = unaff_r8;
  if (in_ZR != '\0') {
    iVar8 = FUN_0c07cca8();
  }
  iVar2 = FUN_0c07cd94(iVar8);
  iVar3 = FUN_0c07cd04(iVar8);
  if (iVar3 < 0x141) {
    cVar6 = '\x03';
  }
  else if (iVar3 < 0x2d0) {
    cVar6 = '\x02';
  }
  else {
    cVar6 = '\x01';
  }
  if (((((*(char *)(unaff_r4 + 0xf) != '\0') && (unaff_r4[0xb] == iVar2)) &&
       (*(char *)(unaff_r4 + 10) == cVar6)) &&
      (((uint)*(ushort *)(unaff_r4 + 4) + (uint)*(byte *)((int)unaff_r4 + 0x12) * 0x10000 ==
        (uint)unaff_r7[2] + (uint)(byte)unaff_r7[3] * 0x10000 &&
       ((uint)*(ushort *)((int)unaff_r4 + 0x13) + (uint)*(byte *)((int)unaff_r4 + 0x15) * 0x10000 ==
        (uint)*unaff_r7 + (uint)(byte)unaff_r7[1] * 0x10000)))) &&
     ((unaff_r4[9] == unaff_r6 && (unaff_r4[6] == unaff_r9)))) {
    return;
  }
  *(char *)(unaff_r4 + 10) = cVar6;
  unaff_r4[0xb] = iVar2;
  unaff_r4[3] = iVar8;
  uVar7 = *(undefined4 *)(unaff_r7 + 2);
  unaff_r4[7] = unaff_r9;
  unaff_r4[8] = unaff_r9;
  *(short *)(unaff_r4 + 4) = (short)uVar7;
  *(char *)((int)unaff_r4 + 0x12) = (char)((uint)uVar7 >> 0x10);
  uVar1 = *unaff_r7;
  unaff_r4[6] = unaff_r9;
  *(ushort *)((int)unaff_r4 + 0x13) = uVar1;
  unaff_r4[9] = unaff_r6;
  *unaff_r4 = 0x1c06071d;
  *(char *)((int)unaff_r4 + 0x15) = (char)unaff_r7[1];
  if (unaff_r6 == 0) {
    uVar7 = FUN_0c0ab300(0x12,4);
    *(char *)(unaff_r4 + 0xc) = (char)uVar7;
    *(char *)((int)unaff_r4 + 0x31) = (char)((uint)uVar7 >> 8);
    *(char *)((int)unaff_r4 + 0x32) = (char)((uint)uVar7 >> 0x10);
    if (-1 < (int)(unaff_r4[9] << 0x1f)) {
      uVar7 = FUN_0c0ab390(0x12,4);
      goto LAB_0c0aeb7c;
    }
  }
  else {
    *(undefined2 *)(unaff_r4 + 0xc) = 0x171a;
    *(undefined1 *)((int)unaff_r4 + 0x32) = 0x15;
  }
  uVar7 = FUN_0c0ab300(0x12,5);
LAB_0c0aeb7c:
  *(char *)((int)unaff_r4 + 0x35) = (char)((uint)uVar7 >> 0x10);
  *(char *)((int)unaff_r4 + 0x33) = (char)uVar7;
  *(char *)(unaff_r4 + 0xd) = (char)((uint)uVar7 >> 8);
  if ((int)(unaff_r4[9] << 0x1f) < 0) {
    *(undefined2 *)((int)unaff_r4 + 0x3a) = 0x2f32;
    *(undefined4 *)((int)unaff_r4 + 0x36) = 0x37282b30;
  }
  else {
    *(undefined2 *)((int)unaff_r4 + 0x36) = 0xffff;
    *(undefined1 *)(unaff_r4 + 0xe) = 0xff;
    uVar7 = FUN_0c0ab300(0x12,2);
    *(char *)((int)unaff_r4 + 0x39) = (char)uVar7;
    *(char *)((int)unaff_r4 + 0x3a) = (char)((uint)uVar7 >> 8);
    *(char *)((int)unaff_r4 + 0x3b) = (char)((uint)uVar7 >> 0x10);
  }
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90();
    cVar6 = *(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c);
  }
  else {
    func_0x0c0c7d00(unaff_r4 + 0x61);
    cVar6 = *(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c);
  }
  if (cVar6 == '\0') {
    func_0x0c0c7a90(unaff_r4 + 100);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c76d8(unaff_r4 + 0xdc,0x2cce5ef0,0x1c059859,0x50);
  puVar10 = unaff_r4 + 0xe1;
  func_0x0c0c76d8(puVar10,0x2cce5ef0,0x1c059859,0x50);
  func_0x0c0c7c70(unaff_r4 + 0x61,unaff_r4 + 0xdc);
  func_0x0c0c7c70(unaff_r4 + 100,puVar10);
  puVar4 = unaff_r4 + 0x13;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)(unaff_r4[9] << 0x1f) < 0) {
    uVar7 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar7 = FUN_0c0ab2a0(0x12);
  }
  *(char *)(unaff_r7 + 6) = (char)uVar7;
  *(char *)((int)unaff_r7 + 0xd) = (char)((uint)uVar7 >> 8);
  *(char *)(unaff_r7 + 7) = (char)((uint)uVar7 >> 0x10);
  func_0x0c0c7980(puVar4,*(undefined4 *)(unaff_r7 + 6));
  func_0x0c0c7e98(puVar4,0x7fff);
  if (unaff_r4[0xb] * 7 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (unaff_r4[0xb] * 5 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c78a8(puVar4,uVar9);
  func_0x0c0c7920(puVar4,0x66);
  func_0x0c0c7c70(puVar4,puVar10);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x16);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(unaff_r4 + 0x16,0xff);
  puVar4 = unaff_r4 + 0x10;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7980(puVar4,unaff_r4[0xc]);
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  func_0x0c0c7948(puVar4,unaff_r4[7]);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  iVar8 = unaff_r4[0xb];
  if (iVar8 < 0) {
    iVar8 = iVar8 + 3;
  }
  func_0x0c0c7f10(puVar4,(iVar8 >> 2) << 8);
  puVar4 = unaff_r4 + 0x19;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 8;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar4,uVar9);
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x36));
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  if ((int)unaff_r4[0xb] < 0x78) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c77d0(puVar4,1);
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  iVar8 = unaff_r4[0xb];
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar2 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = iVar2 * iVar8 + 0x50;
    iVar8 = uVar9 * -0x33333333;
    uVar9 = uVar9 / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9,iVar2,iVar8);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  uVar7 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 8) = (char)uVar7;
  *(char *)((int)unaff_r7 + 0x11) = (char)((uint)uVar7 >> 8);
  *(char *)(unaff_r7 + 9) = (char)((uint)uVar7 >> 0x10);
  func_0x0c0c7830(puVar4,*(undefined4 *)(unaff_r7 + 8));
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7b48(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x4c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(puVar4,unaff_r4[4]);
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(puVar4,uVar9);
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7728(puVar4,uVar9);
  func_0x0c0c78e8(puVar4,0x7f);
  puVar4 = unaff_r4 + 0x4f;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x13));
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(puVar4,uVar9);
  func_0x0c0c78e8(puVar4,0x7f);
  puVar4 = unaff_r4 + 0x1c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = iVar8 * 0x10;
  }
  else {
    if (cVar6 == '\x02') {
      iVar2 = 0xc;
    }
    else {
      iVar2 = 8;
    }
    iVar2 = iVar2 * iVar8;
  }
  if (iVar2 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar4,uVar9);
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  if ((unaff_r4[9] & 1) == 0) {
    uVar7 = FUN_0c0ab2a0(0x12);
    *(char *)(unaff_r7 + 10) = (char)uVar7;
    *(char *)((int)unaff_r7 + 0x15) = (char)((uint)uVar7 >> 8);
    *(char *)(unaff_r7 + 0xb) = (char)((uint)uVar7 >> 0x10);
    func_0x0c0c7758(puVar4,*(undefined4 *)(unaff_r7 + 10));
    iVar8 = FUN_0c07cd94(0);
    if (iVar8 * 3 < 0xf0) {
      iVar8 = 1;
    }
    else {
      iVar8 = FUN_0c07cd94(0);
      iVar8 = (iVar8 * 3 + 0x50) / 0xa0;
    }
    func_0x0c0c7b90(puVar4,iVar8);
    func_0x0c0c7db0(puVar4,0x7f);
    iVar8 = FUN_0c07cd94(0);
    if ((iVar8 < 0x3c) || (iVar8 = FUN_0c07cd94(0), 0x4e < iVar8 + 0x3bU)) {
      iVar2 = unaff_r4[0xb];
      iVar8 = FUN_0c07cd94(0);
      if (0x3b < iVar8) {
        iVar8 = FUN_0c07cd94(0);
        iVar2 = ((iVar8 + 0x14) / 0x28) * iVar2;
      }
      if (iVar2 < 0xf0) {
        iVar8 = 1;
      }
      else {
        iVar2 = unaff_r4[0xb];
        iVar8 = FUN_0c07cd94(0);
        if (0x3b < iVar8) {
          iVar8 = FUN_0c07cd94(0);
          iVar2 = ((iVar8 + 0x14) / 0x28) * iVar2;
        }
        iVar8 = (iVar2 + 0x50) / 0xa0;
      }
    }
    else {
      iVar8 = 0;
    }
    func_0x0c0c77f0(puVar4,iVar8);
  }
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0x14;
  }
  else {
    iVar8 = 0x10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (unaff_r4[0xb] * 5 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  if (unaff_r4[0xb] * 5 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x31;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  unaff_r7[0xc] = 0;
  *(undefined1 *)(unaff_r7 + 0xd) = 0;
  func_0x0c0c7bd0(puVar4,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c0c7ec8(puVar4,0x23);
  puVar4 = unaff_r4 + 0x34;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(*(int *)(unaff_r5 + 0x1bc) + 0x24) << 0x1f < 0) {
    uVar7 = FUN_0c0ab390();
    *(char *)(unaff_r7 + 0xe) = (char)uVar7;
    *(char *)((int)unaff_r7 + 0x1d) = (char)((uint)uVar7 >> 8);
    *(char *)(unaff_r7 + 0xf) = (char)((uint)uVar7 >> 0x10);
    func_0x0c0c7bd0(puVar4,*(undefined4 *)(unaff_r7 + 0xe));
  }
  else {
    uVar7 = FUN_0c0ab300(0x12,2);
    *(char *)(unaff_r7 + 0x10) = (char)uVar7;
    *(char *)((int)unaff_r7 + 0x21) = (char)((uint)uVar7 >> 8);
    *(char *)(unaff_r7 + 0x11) = (char)((uint)uVar7 >> 0x10);
    func_0x0c0c7bd0(puVar4,*(undefined4 *)(unaff_r7 + 0x10));
  }
  func_0x0c0c7ec8(puVar4,0x7f);
  puVar4 = unaff_r4 + 0x58;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7d88(puVar4,1);
  func_0x0c0c77d0(puVar4,1);
  puVar4 = unaff_r4 + 0x40;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0x14;
  }
  else {
    iVar8 = 0x10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0x18;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0x14;
  }
  else {
    iVar8 = 0x10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x3d;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x43;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (unaff_r4[0xb] * 10 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  if (unaff_r4[0xb] * 10 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x46);
  }
  else {
    func_0x0c0c7d00();
  }
  if (unaff_r4[0xb] * 0x14 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 0x14 + 0x50U) / 0xa0;
  }
  func_0x0c0c7888(unaff_r4 + 0x46,uVar9);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x49);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7df8(unaff_r4 + 0x49,2);
  puVar4 = unaff_r4 + 0x37;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar4,0);
  func_0x0c0c7d78(puVar4,0);
  func_0x0c0c77c0(puVar4,0);
  func_0x0c0c7d40(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  puVar4 = unaff_r4 + 0x3a;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = iVar8 * 8;
  }
  else {
    if (cVar6 == '\x02') {
      iVar2 = 6;
    }
    else {
      iVar2 = 2;
    }
    iVar2 = iVar2 * iVar8;
  }
  if (iVar2 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x1f;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,unaff_r4[4]);
  unaff_r7[0x12] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x13) = 0xff;
  func_0x0c0c7d18(puVar4,*(undefined4 *)(unaff_r7 + 0x12));
  func_0x0c0c7920(puVar4,0xff);
  puVar4 = unaff_r4 + 0x22;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,unaff_r4[4]);
  func_0x0c0c7d18(puVar4,unaff_r4[4]);
  func_0x0c0c7920(puVar4,0x33);
  puVar4 = unaff_r4 + 0x25;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x13));
  unaff_r7[0x14] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x15) = 0xff;
  func_0x0c0c7d18(puVar4,*(undefined4 *)(unaff_r7 + 0x14));
  func_0x0c0c7920(puVar4,0xff);
  puVar4 = unaff_r4 + 0x28;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x13));
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x13));
  func_0x0c0c7920(puVar4,0x33);
  puVar4 = unaff_r4 + 0x2b;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  puVar4 = unaff_r4 + 0x2e;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x36));
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x52);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(unaff_r4 + 0x52,0x7fff);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x55);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(unaff_r4 + 0x55,0);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x5b);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar8 = unaff_r4[0xb];
  if (iVar8 < 0) {
    iVar8 = iVar8 + 3;
  }
  func_0x0c0c7f10(unaff_r4 + 0x5b,(iVar8 >> 2) << 8);
  puVar4 = unaff_r4 + 0x5e;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(puVar4,uVar9);
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7d38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x6d;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar4,unaff_r4[4]);
  func_0x0c0c7920(puVar4,0xff);
  if (unaff_r4[0xb] * 6 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 6 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  func_0x0c0c7e98(puVar4,0x7fff);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x67);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(unaff_r4 + 0x67,200);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x6a);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(unaff_r4 + 0x6a,0x78);
  puVar4 = unaff_r4 + 0x70;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  if (unaff_r4[0xb] * 0xf < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 0xf + 0x50U) / 0xa0;
  }
  func_0x0c0c7b00(puVar4,uVar9);
  func_0x0c0c7b88(puVar4,1);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x73);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(unaff_r4 + 0x73,unaff_r4[4]);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x82);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a18(unaff_r4 + 0x82,0x104);
  puVar4 = unaff_r4 + 0x85;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if ((int)unaff_r4[0xb] < 0x78) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7c98(puVar4,unaff_r4[4]);
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x36));
  func_0x0c0c7920(puVar4,0xff);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 8;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0x140;
  }
  func_0x0c0c7e98(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x88;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a38(puVar4,0x2cb398c4);
  unaff_r7[0x16] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x17) = 0xff;
  func_0x0c0c7d18(puVar4,*(undefined4 *)(unaff_r7 + 0x16));
  func_0x0c0c7948(puVar4,unaff_r4[6]);
  puVar4 = unaff_r4 + 0x8b;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0x3c) {
    iVar8 = -1;
  }
  else {
    iVar8 = -((unaff_r4[0xb] + 0x14) / 0x28);
  }
  func_0x0c0c7760(puVar4,iVar8);
  func_0x0c0c7d78(puVar4,iVar8);
  func_0x0c0c77c0(puVar4,iVar8);
  func_0x0c0c7d40(puVar4,iVar8);
  unaff_r7[0x18] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x19) = 0xff;
  func_0x0c0c7980(puVar4,*(undefined4 *)(unaff_r7 + 0x18));
  puVar4 = unaff_r4 + 0x8e;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b48(puVar4,1);
  puVar10 = unaff_r4 + 0x7f;
  func_0x0c0c7830(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar10);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77d0(puVar10,0);
  if (unaff_r4[0xb] * 10 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar10,uVar9);
  func_0x0c0c7830(puVar10,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  puVar4 = unaff_r4 + 0x76;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b48(puVar4,uVar9);
  if (unaff_r4[0xb] * 3 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar4,uVar9);
  if ((int)unaff_r4[0xb] < 0x1e) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 10) / 0x14;
  }
  func_0x0c0c78a8(puVar4,uVar9);
  func_0x0c0c7cc8(puVar4,uVar9);
  if ((int)unaff_r4[0xb] < 0x78) {
    uVar5 = 1;
  }
  else {
    uVar5 = (unaff_r4[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7c38(puVar4,uVar5);
  puVar4 = unaff_r4 + 0x79;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(puVar4,0x7fff);
  func_0x0c0c78a8(puVar4,uVar9);
  func_0x0c0c7cc8(puVar4,uVar9);
  func_0x0c0c7980(puVar4,unaff_r4[4]);
  func_0x0c0c7920(puVar4,0xff);
  puVar4 = unaff_r4 + 0x7c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7b48(puVar4,uVar9);
  func_0x0c0c7830(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  if ((int)unaff_r4[0xb] < 0x78) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  uVar7 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x1a) = (char)uVar7;
  *(char *)(unaff_r7 + 0x1b) = (char)((uint)uVar7 >> 0x10);
  *(char *)((int)unaff_r7 + 0x35) = (char)((uint)uVar7 >> 8);
  func_0x0c0c7d18(puVar4,*(undefined4 *)(unaff_r7 + 0x1a));
  puVar4 = unaff_r4 + 0xa3;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar4,0);
  func_0x0c0c7d78(puVar4,0);
  func_0x0c0c77c0(puVar4,0);
  func_0x0c0c7d40(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  func_0x0c0c7e98(puVar4,0);
  func_0x0c0c7d88(puVar4,1);
  func_0x0c0c7ea8(puVar4,0);
  puVar4 = unaff_r4 + 0xb8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 8;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar4,uVar9);
  func_0x0c0c7d88(puVar4,1);
  func_0x0c0c7920(puVar4,0xff);
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x36));
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  puVar4 = unaff_r4 + 0xa6;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  func_0x0c0c7c38(puVar4,uVar9);
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7dc8(puVar4,0x19);
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  func_0x0c0c7ea8(puVar4,0);
  puVar4 = unaff_r4 + 0xa9;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar4,0);
  func_0x0c0c7d78(puVar4,0);
  func_0x0c0c77c0(puVar4,0);
  func_0x0c0c7d40(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7dc8(puVar4,0x19);
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  func_0x0c0c7ea8(puVar4,8);
  puVar4 = unaff_r4 + 0xac;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar4,0);
  func_0x0c0c7d78(puVar4,0);
  func_0x0c0c77c0(puVar4,0);
  func_0x0c0c7d40(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  puVar4 = unaff_r4 + 0xb2;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0xb5;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 8;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 6;
  }
  else {
    iVar2 = 2;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  func_0x0c0c7db0(puVar4,0);
  func_0x0c0c7920(puVar4,0);
  func_0x0c0c7d18(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  puVar4 = unaff_r4 + 0xaf;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar4,0);
  func_0x0c0c7d78(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  puVar4 = unaff_r4 + 0xbb;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar4,0x33);
  uVar7 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x1c) = (char)uVar7;
  *(char *)(unaff_r7 + 0x1d) = (char)((uint)uVar7 >> 0x10);
  *(char *)((int)unaff_r7 + 0x39) = (char)((uint)uVar7 >> 8);
  func_0x0c0c7980(puVar4,*(undefined4 *)(unaff_r7 + 0x1c));
  puVar4 = unaff_r4 + 0xbe;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar4,0);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x91;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  func_0x0c0c7ea8(puVar4,3);
  puVar4 = unaff_r4 + 0x94;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  if ((int)unaff_r4[0xb] < 0x78) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  if ((int)unaff_r4[0xb] < 0xf0) {
    iVar8 = -1;
  }
  else {
    iVar8 = -((unaff_r4[0xb] + 0x50) / 0xa0);
  }
  func_0x0c0c7760(puVar4,iVar8);
  func_0x0c0c7ea8(puVar4,4);
  func_0x0c0c77b0(puVar4,400);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x97);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)(unaff_r4[9] << 0x1f) < 0) {
    uVar7 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar7 = FUN_0c0ab300(0x12,1);
  }
  *(char *)(unaff_r7 + 0x1e) = (char)uVar7;
  *(char *)((int)unaff_r7 + 0x3d) = (char)((uint)uVar7 >> 8);
  *(char *)(unaff_r7 + 0x1f) = (char)((uint)uVar7 >> 0x10);
  func_0x0c0c7d18(unaff_r4 + 0x97,*(undefined4 *)(unaff_r7 + 0x1e));
  puVar4 = unaff_r4 + 0x9a;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0x140;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0x9d;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  func_0x0c0c7980(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x36));
  func_0x0c0c7920(puVar4,0x33);
  puVar4 = unaff_r4 + 0xa0;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 8;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 6;
  }
  else {
    iVar8 = 2;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar4,uVar9);
  func_0x0c0c7c38(puVar4,uVar9);
  puVar4 = unaff_r4 + 0xc1;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  uVar7 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x20) = (char)uVar7;
  *(char *)(unaff_r7 + 0x21) = (char)((uint)uVar7 >> 0x10);
  *(char *)((int)unaff_r7 + 0x41) = (char)((uint)uVar7 >> 8);
  func_0x0c0c7980(puVar4,*(undefined4 *)(unaff_r7 + 0x20));
  func_0x0c0c7920(puVar4,0x7f);
  puVar4 = unaff_r4 + 0xc4;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b90(puVar4,0);
  if (*(char *)(unaff_r4 + 10) == '\x03') {
    if (unaff_r4[0xb] * 8 < 0xf0) {
      uVar9 = 0;
    }
    else {
      uVar9 = (unaff_r4[0xb] * 8 + 0x50U) / 0x140;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 10) == '\x01') {
      iVar8 = 0xc;
    }
    else {
      iVar8 = 8;
    }
    if (iVar8 * unaff_r4[0xb] < 0xf0) {
      uVar9 = 1;
    }
    else {
      uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
    }
  }
  func_0x0c0c7e98(puVar4,uVar9);
  puVar4 = unaff_r4 + 0xd3;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(puVar4,unaff_r4[4]);
  if ((int)unaff_r4[0xb] < 0x78) {
    iVar8 = 2;
  }
  else {
    iVar8 = (unaff_r4[0xb] + 0x28) / 0x50 << 1;
  }
  func_0x0c0c7e40(puVar4,iVar8);
  func_0x0c0c7ea8(puVar4,1);
  if ((int)unaff_r4[0xb] < 0x78) {
    iVar8 = 2;
  }
  else {
    iVar8 = (unaff_r4[0xb] + 0x28) / 0x50 << 1;
  }
  func_0x0c0c77c0(puVar4,iVar8);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0xd0);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0x78) {
    iVar8 = -1;
  }
  else {
    iVar8 = -((unaff_r4[0xb] + 0x28) / 0x50);
  }
  func_0x0c0c7728(unaff_r4 + 0xd0,iVar8);
  puVar4 = unaff_r4 + 199;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,0);
  func_0x0c0c7d40(puVar4,0);
  func_0x0c0c7e70(puVar4,0);
  func_0x0c0c7c38(puVar4,0);
  func_0x0c0c7d88(puVar4,1);
  puVar4 = unaff_r4 + 0xca;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar4,uVar9);
  func_0x0c0c7c98(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x39));
  func_0x0c0c7ea8(puVar4,1);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar4,uVar9);
  func_0x0c0c7d78(puVar4,uVar9);
  func_0x0c0c77c0(puVar4,uVar9);
  func_0x0c0c7d40(puVar4,uVar9);
  if (*(char *)(unaff_r4 + 10) == '\x01') {
    iVar8 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 10) == '\x02') {
    iVar8 = 0xc;
  }
  else {
    iVar8 = 10;
  }
  if (iVar8 * unaff_r4[0xb] < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar8 * unaff_r4[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar4,uVar9);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0xcd);
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar6 = *(char *)(unaff_r4 + 10);
    iVar8 = unaff_r4[0xb];
  }
  if (cVar6 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar6 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar8 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (iVar2 * iVar8 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(unaff_r4 + 0xcd,uVar9);
  puVar4 = unaff_r4 + 0xd6;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar4,0xff);
  unaff_r7[0x22] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x23) = 0xff;
  func_0x0c0c7980(puVar4,*(undefined4 *)(unaff_r7 + 0x22));
  uVar7 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x24) = (char)uVar7;
  *(char *)((int)unaff_r7 + 0x49) = (char)((uint)uVar7 >> 8);
  *(char *)(unaff_r7 + 0x25) = (char)((uint)uVar7 >> 0x10);
  func_0x0c0c76b0(puVar4,*(undefined4 *)(unaff_r7 + 0x24));
  func_0x0c0c7e98(puVar4,0x7fff);
  if (unaff_r4[0xb] * 0xf < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 0xf + 0x50U) / 0xa0;
  }
  func_0x0c0c7b90(puVar4,uVar9);
  unaff_r7[0x26] = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x27) = 0xff;
  func_0x0c0c7758(puVar4,*(undefined4 *)(unaff_r7 + 0x26));
  if (unaff_r4[0xb] * 5 < 0xf0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (unaff_r4[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7df0(puVar4,uVar9);
  puVar4 = unaff_r4 + 0xd9;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(puVar4);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7830(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  iVar8 = FUN_0c07cd94(0);
  if (iVar8 < 0x78) {
    iVar8 = 1;
  }
  else {
    iVar8 = FUN_0c07cd94(0);
    iVar8 = (iVar8 + 0x28) / 0x50;
  }
  func_0x0c0c7b48(puVar4,iVar8);
  func_0x0c0c7fa0(puVar4,(uint)*(uint3 *)((int)unaff_r4 + 0x33));
  iVar8 = FUN_0c07cd94(0);
  if (iVar8 < 0x78) {
    iVar8 = 1;
  }
  else {
    iVar8 = FUN_0c07cd94(0);
    iVar8 = (iVar8 + 0x28) / 0x50;
  }
  func_0x0c0c7b00(puVar4,iVar8);
  if ((unaff_r8 == 0) || (puVar4 = (undefined4 *)FUN_0c07d9f0(), unaff_r4 == puVar4)) {
    func_0x0c0c8058(0);
  }
  *(undefined1 *)(unaff_r4 + 0xf) = 1;
  return;
}


