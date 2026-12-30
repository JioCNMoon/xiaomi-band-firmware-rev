// FUN_0c0b0002 @ 0xc0b0002  (thumb)

void FUN_0c0b0002(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c0c7d18();
  iVar5 = unaff_r4 + 700;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(iVar5,0);
  func_0x0c0c7d78(iVar5,0);
  func_0x0c0c7e70(iVar5,0);
  func_0x0c0c7c38(iVar5,0);
  iVar5 = unaff_r4 + 0x2ec;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar5,0x33);
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x38) = (char)uVar2;
  *(char *)(unaff_r7 + 0x3a) = (char)((uint)uVar2 >> 0x10);
  *(char *)(unaff_r7 + 0x39) = (char)((uint)uVar2 >> 8);
  func_0x0c0c7980(iVar5,*(undefined4 *)(unaff_r7 + 0x38));
  iVar5 = unaff_r4 + 0x2f8;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar5,0);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 6;
  }
  else {
    iVar3 = 2;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar5,uVar6);
  func_0x0c0c7d40(iVar5,uVar6);
  iVar5 = unaff_r4 + 0x244;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar5,uVar6);
  func_0x0c0c7c98(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7ea8(iVar5,3);
  iVar5 = unaff_r4 + 0x250;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x33));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    uVar6 = 1;
  }
  else {
    uVar6 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50;
  }
  func_0x0c0c7e40(iVar5,uVar6);
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    iVar3 = -1;
  }
  else {
    iVar3 = -((*(int *)(unaff_r4 + 0x2c) + 0x50) / 0xa0);
  }
  func_0x0c0c7760(iVar5,iVar3);
  func_0x0c0c7ea8(iVar5,4);
  func_0x0c0c77b0(iVar5,400);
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
  iVar5 = unaff_r4 + 0x268;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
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
  if (iVar4 * iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar4 * iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar5,uVar6);
  func_0x0c0c7d78(iVar5,uVar6);
  func_0x0c0c77c0(iVar5,uVar6);
  func_0x0c0c7d40(iVar5,uVar6);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 0xc;
  }
  else {
    iVar3 = 10;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0x140;
  }
  func_0x0c0c7e70(iVar5,uVar6);
  func_0x0c0c7c38(iVar5,uVar6);
  iVar5 = unaff_r4 + 0x274;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar5,uVar6);
  func_0x0c0c7c98(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7980(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x36));
  func_0x0c0c7920(iVar5,0x33);
  iVar5 = unaff_r4 + 0x280;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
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
  if (iVar4 * iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar4 * iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar5,uVar6);
  func_0x0c0c7d78(iVar5,uVar6);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 0xc;
  }
  else {
    iVar3 = 10;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(iVar5,uVar6);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 8;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 6;
  }
  else {
    iVar3 = 2;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7d40(iVar5,uVar6);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 0xc;
  }
  else {
    iVar3 = 10;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(iVar5,uVar6);
  func_0x0c0c7c38(iVar5,uVar6);
  iVar5 = unaff_r4 + 0x304;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x40) = (char)uVar2;
  *(char *)(unaff_r7 + 0x42) = (char)((uint)uVar2 >> 0x10);
  *(char *)(unaff_r7 + 0x41) = (char)((uint)uVar2 >> 8);
  func_0x0c0c7980(iVar5,*(undefined4 *)(unaff_r7 + 0x40));
  func_0x0c0c7920(iVar5,0x7f);
  iVar5 = unaff_r4 + 0x310;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b90(iVar5,0);
  if (*(char *)(unaff_r4 + 0x28) == '\x03') {
    iVar3 = *(int *)(unaff_r4 + 0x2c) * 8;
    if (iVar3 < 0xf0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (iVar3 + 0x50U) / 0x140;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 0x28) == '\x01') {
      iVar3 = 0xc;
    }
    else {
      iVar3 = 8;
    }
    iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
    if (iVar3 < 0xf0) {
      uVar6 = 1;
    }
    else {
      uVar6 = (iVar3 + 0x50U) / 0xa0;
    }
  }
  func_0x0c0c7e98(iVar5,uVar6);
  iVar5 = unaff_r4 + 0x34c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(iVar5,*(undefined4 *)(unaff_r4 + 0x10));
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar3 = 2;
  }
  else {
    iVar3 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50 << 1;
  }
  func_0x0c0c7e40(iVar5,iVar3);
  func_0x0c0c7ea8(iVar5,1);
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar3 = 2;
  }
  else {
    iVar3 = (*(int *)(unaff_r4 + 0x2c) + 0x28U) / 0x50 << 1;
  }
  func_0x0c0c77c0(iVar5,iVar3);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x340);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0x78) {
    iVar5 = -1;
  }
  else {
    iVar5 = -((*(int *)(unaff_r4 + 0x2c) + 0x28) / 0x50);
  }
  func_0x0c0c7728(unaff_r4 + 0x340,iVar5);
  iVar5 = unaff_r4 + 0x31c;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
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
  if (iVar4 * iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar4 * iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar5,uVar6);
  func_0x0c0c7d78(iVar5,uVar6);
  func_0x0c0c77c0(iVar5,0);
  func_0x0c0c7d40(iVar5,0);
  func_0x0c0c7e70(iVar5,0);
  func_0x0c0c7c38(iVar5,0);
  func_0x0c0c7d88(iVar5,1);
  iVar5 = unaff_r4 + 0x328;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(int *)(unaff_r4 + 0x2c) < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (*(int *)(unaff_r4 + 0x2c) + 0x50U) / 0xa0;
  }
  func_0x0c0c7e40(iVar5,uVar6);
  func_0x0c0c7c98(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x39));
  func_0x0c0c7ea8(iVar5,1);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 0xc;
  }
  else {
    iVar3 = 10;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(iVar5,uVar6);
  func_0x0c0c7d78(iVar5,uVar6);
  func_0x0c0c77c0(iVar5,uVar6);
  func_0x0c0c7d40(iVar5,uVar6);
  if (*(char *)(unaff_r4 + 0x28) == '\x01') {
    iVar3 = 0xe;
  }
  else if (*(char *)(unaff_r4 + 0x28) == '\x02') {
    iVar3 = 0xc;
  }
  else {
    iVar3 = 10;
  }
  iVar3 = iVar3 * *(int *)(unaff_r4 + 0x2c);
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(iVar5,uVar6);
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(unaff_r4 + 0x334);
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar5 = *(int *)(unaff_r4 + 0x2c);
  }
  else {
    func_0x0c0c7d00();
    cVar1 = *(char *)(unaff_r4 + 0x28);
    iVar5 = *(int *)(unaff_r4 + 0x2c);
  }
  if (cVar1 == '\x01') {
    iVar3 = 0x18;
  }
  else if (cVar1 == '\x02') {
    iVar3 = 0x14;
  }
  else {
    iVar3 = 0x10;
  }
  if (iVar3 * iVar5 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 * iVar5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(unaff_r4 + 0x334,uVar6);
  iVar5 = unaff_r4 + 0x358;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(iVar5,0xff);
  *(undefined2 *)(unaff_r7 + 0x44) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x46) = 0xff;
  func_0x0c0c7980(iVar5,*(undefined4 *)(unaff_r7 + 0x44));
  uVar2 = FUN_0c0ab2a0(0x12);
  *(char *)(unaff_r7 + 0x48) = (char)uVar2;
  *(char *)(unaff_r7 + 0x49) = (char)((uint)uVar2 >> 8);
  *(char *)(unaff_r7 + 0x4a) = (char)((uint)uVar2 >> 0x10);
  func_0x0c0c76b0(iVar5,*(undefined4 *)(unaff_r7 + 0x48));
  func_0x0c0c7e98(iVar5,0x7fff);
  iVar3 = *(int *)(unaff_r4 + 0x2c) * 0xf;
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b90(iVar5,uVar6);
  *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
  func_0x0c0c7758(iVar5,*(undefined4 *)(unaff_r7 + 0x4c));
  iVar3 = *(int *)(unaff_r4 + 0x2c) * 5;
  if (iVar3 < 0xf0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (iVar3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7df0(iVar5,uVar6);
  iVar5 = unaff_r4 + 0x364;
  if (*(char *)(*(int *)(unaff_r5 + 0x1bc) + 0x3c) == '\0') {
    func_0x0c0c7a90(iVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7830(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar3 = FUN_0c07cd94(0);
  if (iVar3 < 0x78) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_0c07cd94(0);
    iVar3 = (iVar3 + 0x28) / 0x50;
  }
  func_0x0c0c7b48(iVar5,iVar3);
  func_0x0c0c7fa0(iVar5,(uint)*(uint3 *)(unaff_r4 + 0x33));
  iVar3 = FUN_0c07cd94(0);
  if (iVar3 < 0x78) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_0c07cd94(0);
    iVar3 = (iVar3 + 0x28) / 0x50;
  }
  func_0x0c0c7b00(iVar5,iVar3);
  if ((unaff_r8 == 0) || (iVar5 = FUN_0c07d9f0(), unaff_r4 == iVar5)) {
    func_0x0c0c8058(0);
  }
  *(undefined1 *)(unaff_r4 + 0x3c) = 1;
  return;
}


