// FUN_0c0aead4 @ 0xc0aead4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c0aead4(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  undefined3 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined2 uStack_78;
  byte bStack_76;
  undefined2 uStack_74;
  byte bStack_72;
  uint uStack_60;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if ((puRam20103330 == (undefined4 *)0x0) ||
     (puVar6 = puRam20103330, *(char *)(puRam20103330 + 0xf) == '\0')) {
    puVar6 = (undefined4 *)FUN_0c0adabc(0x398);
  }
  iVar9 = param_1;
  puRam20103330 = puVar6;
  if (param_1 == 0) {
    iVar9 = FUN_0c07cca8();
  }
  iVar2 = FUN_0c07cd94(iVar9);
  iVar3 = FUN_0c07cd04(iVar9);
  if (iVar3 < 0x141) {
    cVar8 = '\x03';
  }
  else if (iVar3 < 0x2d0) {
    cVar8 = '\x02';
  }
  else {
    cVar8 = '\x01';
  }
  bStack_76 = (byte)(param_3 >> 0x10);
  uStack_78 = (undefined2)param_3;
  bStack_72 = (byte)(param_2 >> 0x10);
  uStack_74 = (undefined2)param_2;
  if (((((*(char *)(puVar6 + 0xf) != '\0') && (puVar6[0xb] == iVar2)) &&
       (*(char *)(puVar6 + 10) == cVar8)) &&
      (((uint)*(ushort *)(puVar6 + 4) + (uint)*(byte *)((int)puVar6 + 0x12) * 0x10000 ==
        (param_2 & 0xffff) + (uint)bStack_72 * 0x10000 &&
       ((uint)*(ushort *)((int)puVar6 + 0x13) + (uint)*(byte *)((int)puVar6 + 0x15) * 0x10000 ==
        (param_3 & 0xffff) + (uint)bStack_76 * 0x10000)))) &&
     ((puVar6[9] == param_4 && (puVar6[6] == param_5)))) {
    return puVar6;
  }
  *(char *)(puVar6 + 10) = cVar8;
  puVar6[0xb] = iVar2;
  puVar6[3] = iVar9;
  puVar6[7] = param_5;
  puVar6[8] = param_5;
  *(undefined2 *)(puVar6 + 4) = uStack_74;
  *(byte *)((int)puVar6 + 0x12) = bStack_72;
  puVar6[6] = param_5;
  *(undefined2 *)((int)puVar6 + 0x13) = uStack_78;
  puVar6[9] = param_4;
  *puVar6 = 0x1c06071d;
  *(byte *)((int)puVar6 + 0x15) = bStack_76;
  if (param_4 == 0) {
    uVar4 = FUN_0c0ab300(0x12,4);
    *(char *)(puVar6 + 0xc) = (char)uVar4;
    *(char *)((int)puVar6 + 0x31) = (char)((uint)uVar4 >> 8);
    *(char *)((int)puVar6 + 0x32) = (char)((uint)uVar4 >> 0x10);
    if (-1 < (int)(puVar6[9] << 0x1f)) {
      uVar4 = FUN_0c0ab390(0x12,4);
      goto LAB_0c0aeb7c;
    }
  }
  else {
    *(undefined2 *)(puVar6 + 0xc) = 0x171a;
    *(undefined1 *)((int)puVar6 + 0x32) = 0x15;
  }
  uVar4 = FUN_0c0ab300(0x12,5);
LAB_0c0aeb7c:
  *(char *)((int)puVar6 + 0x35) = (char)((uint)uVar4 >> 0x10);
  *(char *)((int)puVar6 + 0x33) = (char)uVar4;
  *(char *)(puVar6 + 0xd) = (char)((uint)uVar4 >> 8);
  if ((int)(puVar6[9] << 0x1f) < 0) {
    *(undefined2 *)((int)puVar6 + 0x3a) = 0x2f32;
    *(undefined4 *)((int)puVar6 + 0x36) = 0x37282b30;
  }
  else {
    *(undefined2 *)((int)puVar6 + 0x36) = 0xffff;
    *(undefined1 *)(puVar6 + 0xe) = 0xff;
    uVar4 = FUN_0c0ab300(0x12,2);
    *(char *)((int)puVar6 + 0x39) = (char)uVar4;
    *(char *)((int)puVar6 + 0x3a) = (char)((uint)uVar4 >> 8);
    *(char *)((int)puVar6 + 0x3b) = (char)((uint)uVar4 >> 0x10);
  }
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90();
    cVar8 = *(char *)(puRam20103330 + 0xf);
  }
  else {
    func_0x0c0c7d00(puVar6 + 0x61);
    cVar8 = *(char *)(puRam20103330 + 0xf);
  }
  if (cVar8 == '\0') {
    func_0x0c0c7a90(puVar6 + 100);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c76d8(puVar6 + 0xdc,0x2cce5ef0,0x1c059859,0x50,0x46,0);
  puVar11 = puVar6 + 0xe1;
  func_0x0c0c76d8(puVar11,0x2cce5ef0,0x1c059859,0x50,0,0);
  func_0x0c0c7c70(puVar6 + 0x61,puVar6 + 0xdc);
  func_0x0c0c7c70(puVar6 + 100,puVar11);
  puVar5 = puVar6 + 0x13;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)(puVar6[9] << 0x1f) < 0) {
    uVar1 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar1 = FUN_0c0ab2a0(0x12);
  }
  func_0x0c0c7980(puVar5,uVar1);
  func_0x0c0c7e98(puVar5,0x7fff);
  if (puVar6[0xb] * 7 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 7 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (puVar6[0xb] * 5 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c78a8(puVar5,uVar10);
  func_0x0c0c7920(puVar5,0x66);
  func_0x0c0c7c70(puVar5,puVar11);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x16);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar6 + 0x16,0xff);
  puVar5 = puVar6 + 0x10;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7980(puVar5,puVar6[0xc]);
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  func_0x0c0c7948(puVar5,puVar6[7]);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  iVar9 = puVar6[0xb];
  if (iVar9 < 0) {
    iVar9 = iVar9 + 3;
  }
  func_0x0c0c7f10(puVar5,(iVar9 >> 2) << 8);
  puVar5 = puVar6 + 0x19;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 8;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar5,uVar10);
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x36));
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  if ((int)puVar6[0xb] < 0x78) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c77d0(puVar5,1);
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  iVar9 = puVar6[0xb];
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar2 = 0x18;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = iVar2 * iVar9 + 0x50;
    iVar9 = uVar10 * -0x33333333;
    uVar10 = uVar10 / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10,iVar2,iVar9);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  uVar1 = FUN_0c0ab2a0(0x12);
  func_0x0c0c7830(puVar5,uVar1);
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7b48(puVar5,uVar10);
  puVar5 = puVar6 + 0x4c;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(puVar5,puVar6[4]);
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(puVar5,uVar10);
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7728(puVar5,uVar10);
  func_0x0c0c78e8(puVar5,0x7f);
  puVar5 = puVar6 + 0x4f;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a08(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x13));
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7cc0(puVar5,uVar10);
  func_0x0c0c78e8(puVar5,0x7f);
  puVar5 = puVar6 + 0x1c;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = iVar9 * 0x10;
  }
  else {
    if (cVar8 == '\x02') {
      iVar2 = 0xc;
    }
    else {
      iVar2 = 8;
    }
    iVar2 = iVar2 * iVar9;
  }
  if (iVar2 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar5,uVar10);
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  if ((puVar6[9] & 1) == 0) {
    uVar1 = FUN_0c0ab2a0(0x12);
    func_0x0c0c7758(puVar5,uVar1);
    iVar9 = FUN_0c07cd94(0);
    if (iVar9 * 3 < 0xf0) {
      iVar9 = 1;
    }
    else {
      iVar9 = FUN_0c07cd94(0);
      iVar9 = (iVar9 * 3 + 0x50) / 0xa0;
    }
    func_0x0c0c7b90(puVar5,iVar9);
    func_0x0c0c7db0(puVar5,0x7f);
    iVar9 = FUN_0c07cd94(0);
    if ((iVar9 < 0x3c) || (iVar9 = FUN_0c07cd94(0), 0x4e < iVar9 + 0x3bU)) {
      iVar2 = puVar6[0xb];
      iVar9 = FUN_0c07cd94(0);
      if (0x3b < iVar9) {
        iVar9 = FUN_0c07cd94(0);
        iVar2 = ((iVar9 + 0x14) / 0x28) * iVar2;
      }
      if (iVar2 < 0xf0) {
        iVar9 = 1;
      }
      else {
        iVar2 = puVar6[0xb];
        iVar9 = FUN_0c07cd94(0);
        if (0x3b < iVar9) {
          iVar9 = FUN_0c07cd94(0);
          iVar2 = ((iVar9 + 0x14) / 0x28) * iVar2;
        }
        iVar9 = (iVar2 + 0x50) / 0xa0;
      }
    }
    else {
      iVar9 = 0;
    }
    func_0x0c0c77f0(puVar5,iVar9);
  }
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0x18;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0x14;
  }
  else {
    iVar9 = 0x10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (puVar6[0xb] * 5 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  if (puVar6[0xb] * 5 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  puVar5 = puVar6 + 0x31;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  uStack_60 = uStack_60 & 0xff000000;
  func_0x0c0c7bd0(puVar5,uStack_60);
  func_0x0c0c7ec8(puVar5,0x23);
  puVar5 = puVar6 + 0x34;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)(puRam20103330[9] << 0x1f) < 0) {
    uVar1 = FUN_0c0ab390();
    func_0x0c0c7bd0(puVar5,uVar1);
  }
  else {
    uVar1 = FUN_0c0ab300(0x12,2);
    func_0x0c0c7bd0(puVar5,uVar1);
  }
  func_0x0c0c7ec8(puVar5,0x7f);
  puVar5 = puVar6 + 0x58;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7d88(puVar5,1);
  func_0x0c0c77d0(puVar5,1);
  puVar5 = puVar6 + 0x40;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0x18;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0x14;
  }
  else {
    iVar9 = 0x10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0x18;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0x14;
  }
  else {
    iVar9 = 0x10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0x3d;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0x43;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (puVar6[0xb] * 10 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  if (puVar6[0xb] * 10 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x46);
  }
  else {
    func_0x0c0c7d00();
  }
  if (puVar6[0xb] * 0x14 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 0x14 + 0x50U) / 0xa0;
  }
  func_0x0c0c7888(puVar6 + 0x46,uVar10);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x49);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7df8(puVar6 + 0x49,2);
  puVar5 = puVar6 + 0x37;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar5,0);
  func_0x0c0c7d78(puVar5,0);
  func_0x0c0c77c0(puVar5,0);
  func_0x0c0c7d40(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  puVar5 = puVar6 + 0x3a;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = iVar9 * 8;
  }
  else {
    if (cVar8 == '\x02') {
      iVar2 = 6;
    }
    else {
      iVar2 = 2;
    }
    iVar2 = iVar2 * iVar9;
  }
  if (iVar2 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0x1f;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,puVar6[4]);
  func_0x0c0c7d18(puVar5,0xffffff);
  func_0x0c0c7920(puVar5,0xff);
  puVar5 = puVar6 + 0x22;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,puVar6[4]);
  func_0x0c0c7d18(puVar5,puVar6[4]);
  func_0x0c0c7920(puVar5,0x33);
  puVar5 = puVar6 + 0x25;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x13));
  func_0x0c0c7d18(puVar5,0xffffff);
  func_0x0c0c7920(puVar5,0xff);
  puVar5 = puVar6 + 0x28;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x13));
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x13));
  func_0x0c0c7920(puVar5,0x33);
  puVar5 = puVar6 + 0x2b;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  puVar5 = puVar6 + 0x2e;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x36));
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x52);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(puVar6 + 0x52,0x7fff);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x55);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(puVar6 + 0x55,0);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x5b);
  }
  else {
    func_0x0c0c7d00();
  }
  iVar9 = puVar6[0xb];
  if (iVar9 < 0) {
    iVar9 = iVar9 + 3;
  }
  func_0x0c0c7f10(puVar6 + 0x5b,(iVar9 >> 2) << 8);
  puVar5 = puVar6 + 0x5e;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(puVar5,uVar10);
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7d38(puVar5,uVar10);
  puVar5 = puVar6 + 0x6d;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7980(puVar5,puVar6[4]);
  func_0x0c0c7920(puVar5,0xff);
  if (puVar6[0xb] * 6 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 6 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  func_0x0c0c7e98(puVar5,0x7fff);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x67);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(puVar6 + 0x67,200);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x6a);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77b0(puVar6 + 0x6a,0x78);
  puVar5 = puVar6 + 0x70;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  if (puVar6[0xb] * 0xf < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 0xf + 0x50U) / 0xa0;
  }
  func_0x0c0c7b00(puVar5,uVar10);
  func_0x0c0c7b88(puVar5,1);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x73);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7fa0(puVar6 + 0x73,puVar6[4]);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x82);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a18(puVar6 + 0x82,0x104);
  puVar5 = puVar6 + 0x85;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if ((int)puVar6[0xb] < 0x78) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7c98(puVar5,puVar6[4]);
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x36));
  func_0x0c0c7920(puVar5,0xff);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 8;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0x140;
  }
  func_0x0c0c7e98(puVar5,uVar10);
  puVar5 = puVar6 + 0x88;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7a38(puVar5,0x2cb398c4);
  func_0x0c0c7d18(puVar5,0xffffff);
  func_0x0c0c7948(puVar5,puVar6[6]);
  puVar5 = puVar6 + 0x8b;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0x3c) {
    iVar9 = -1;
  }
  else {
    iVar9 = -((puVar6[0xb] + 0x14) / 0x28);
  }
  func_0x0c0c7760(puVar5,iVar9);
  func_0x0c0c7d78(puVar5,iVar9);
  func_0x0c0c77c0(puVar5,iVar9);
  func_0x0c0c7d40(puVar5,iVar9);
  func_0x0c0c7980(puVar5,0xffffff);
  puVar5 = puVar6 + 0x8e;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b48(puVar5,1);
  puVar11 = puVar6 + 0x7f;
  func_0x0c0c7830(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar11);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c77d0(puVar11,0);
  if (puVar6[0xb] * 10 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 10 + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar11,uVar10);
  func_0x0c0c7830(puVar11,(uint)*(uint3 *)((int)puVar6 + 0x39));
  puVar5 = puVar6 + 0x76;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7b48(puVar5,uVar10);
  if (puVar6[0xb] * 3 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 3 + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar5,uVar10);
  if ((int)puVar6[0xb] < 0x1e) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 10) / 0x14;
  }
  func_0x0c0c78a8(puVar5,uVar10);
  func_0x0c0c7cc8(puVar5,uVar10);
  if ((int)puVar6[0xb] < 0x78) {
    uVar7 = 1;
  }
  else {
    uVar7 = (puVar6[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7c38(puVar5,uVar7);
  puVar5 = puVar6 + 0x79;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7e98(puVar5,0x7fff);
  func_0x0c0c78a8(puVar5,uVar10);
  func_0x0c0c7cc8(puVar5,uVar10);
  func_0x0c0c7980(puVar5,puVar6[4]);
  func_0x0c0c7920(puVar5,0xff);
  puVar5 = puVar6 + 0x7c;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7b48(puVar5,uVar10);
  func_0x0c0c7830(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  if ((int)puVar6[0xb] < 0x78) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  uVar4 = FUN_0c0ab2a0(0x12);
  uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  func_0x0c0c7d18(puVar5,uStack_44);
  puVar5 = puVar6 + 0xa3;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar5,0);
  func_0x0c0c7d78(puVar5,0);
  func_0x0c0c77c0(puVar5,0);
  func_0x0c0c7d40(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  func_0x0c0c7e98(puVar5,0);
  func_0x0c0c7d88(puVar5,1);
  func_0x0c0c7ea8(puVar5,0);
  puVar5 = puVar6 + 0xb8;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 8;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e98(puVar5,uVar10);
  func_0x0c0c7d88(puVar5,1);
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x36));
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  puVar5 = puVar6 + 0xa6;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  func_0x0c0c7c38(puVar5,uVar10);
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7dc8(puVar5,0x19);
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  func_0x0c0c7ea8(puVar5,0);
  puVar5 = puVar6 + 0xa9;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar5,0);
  func_0x0c0c7d78(puVar5,0);
  func_0x0c0c77c0(puVar5,0);
  func_0x0c0c7d40(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7dc8(puVar5,0x19);
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  func_0x0c0c7ea8(puVar5,8);
  puVar5 = puVar6 + 0xac;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar5,0);
  func_0x0c0c7d78(puVar5,0);
  func_0x0c0c77c0(puVar5,0);
  func_0x0c0c7d40(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  puVar5 = puVar6 + 0xb2;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0xb5;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 8;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 6;
  }
  else {
    iVar2 = 2;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  func_0x0c0c7db0(puVar5,0);
  func_0x0c0c7920(puVar5,0);
  func_0x0c0c7d18(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  puVar5 = puVar6 + 0xaf;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7760(puVar5,0);
  func_0x0c0c7d78(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  puVar5 = puVar6 + 0xbb;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar5,0x33);
  uVar4 = FUN_0c0ab2a0(0x12);
  uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  func_0x0c0c7980(puVar5,uStack_40);
  puVar5 = puVar6 + 0xbe;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar5,0);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  puVar5 = puVar6 + 0x91;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  func_0x0c0c7ea8(puVar5,3);
  puVar5 = puVar6 + 0x94;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  if ((int)puVar6[0xb] < 0x78) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x28) / 0x50;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  if ((int)puVar6[0xb] < 0xf0) {
    iVar9 = -1;
  }
  else {
    iVar9 = -((puVar6[0xb] + 0x50) / 0xa0);
  }
  func_0x0c0c7760(puVar5,iVar9);
  func_0x0c0c7ea8(puVar5,4);
  func_0x0c0c77b0(puVar5,400);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0x97);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)(puVar6[9] << 0x1f) < 0) {
    uVar1 = FUN_0c0ab390(0x12,2);
  }
  else {
    uVar1 = FUN_0c0ab300(0x12,1);
  }
  func_0x0c0c7d18(puVar6 + 0x97,uVar1);
  puVar5 = puVar6 + 0x9a;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0x140;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0x9d;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  func_0x0c0c7980(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x36));
  func_0x0c0c7920(puVar5,0x33);
  puVar5 = puVar6 + 0xa0;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0xe;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c77c0(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 8;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 6;
  }
  else {
    iVar9 = 2;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7e70(puVar5,uVar10);
  func_0x0c0c7c38(puVar5,uVar10);
  puVar5 = puVar6 + 0xc1;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  uVar4 = FUN_0c0ab2a0(0x12);
  uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,(char)((uint)uVar4 >> 0x10)),(short)uVar4);
  func_0x0c0c7980(puVar5,uStack_38);
  func_0x0c0c7920(puVar5,0x7f);
  puVar5 = puVar6 + 0xc4;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7b90(puVar5,0);
  if (*(char *)(puVar6 + 10) == '\x03') {
    if (puVar6[0xb] * 8 < 0xf0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (puVar6[0xb] * 8 + 0x50U) / 0x140;
    }
  }
  else {
    if (*(char *)(puVar6 + 10) == '\x01') {
      iVar9 = 0xc;
    }
    else {
      iVar9 = 8;
    }
    if (iVar9 * puVar6[0xb] < 0xf0) {
      uVar10 = 1;
    }
    else {
      uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
    }
  }
  func_0x0c0c7e98(puVar5,uVar10);
  puVar5 = puVar6 + 0xd3;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7c98(puVar5,puVar6[4]);
  if ((int)puVar6[0xb] < 0x78) {
    iVar9 = 2;
  }
  else {
    iVar9 = (puVar6[0xb] + 0x28) / 0x50 << 1;
  }
  func_0x0c0c7e40(puVar5,iVar9);
  func_0x0c0c7ea8(puVar5,1);
  if ((int)puVar6[0xb] < 0x78) {
    iVar9 = 2;
  }
  else {
    iVar9 = (puVar6[0xb] + 0x28) / 0x50 << 1;
  }
  func_0x0c0c77c0(puVar5,iVar9);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0xd0);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0x78) {
    iVar9 = -1;
  }
  else {
    iVar9 = -((puVar6[0xb] + 0x28) / 0x50);
  }
  func_0x0c0c7728(puVar6 + 0xd0,iVar9);
  puVar5 = puVar6 + 199;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,0);
  func_0x0c0c7d40(puVar5,0);
  func_0x0c0c7e70(puVar5,0);
  func_0x0c0c7c38(puVar5,0);
  func_0x0c0c7d88(puVar5,1);
  puVar5 = puVar6 + 0xca;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  if ((int)puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] + 0x50) / 0xa0;
  }
  func_0x0c0c7e40(puVar5,uVar10);
  func_0x0c0c7c98(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x39));
  func_0x0c0c7ea8(puVar5,1);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7760(puVar5,uVar10);
  func_0x0c0c7d78(puVar5,uVar10);
  func_0x0c0c77c0(puVar5,uVar10);
  func_0x0c0c7d40(puVar5,uVar10);
  if (*(char *)(puVar6 + 10) == '\x01') {
    iVar9 = 0xe;
  }
  else if (*(char *)(puVar6 + 10) == '\x02') {
    iVar9 = 0xc;
  }
  else {
    iVar9 = 10;
  }
  if (iVar9 * puVar6[0xb] < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar9 * puVar6[0xb] + 0x50U) / 0xa0;
  }
  func_0x0c0c7c38(puVar5,uVar10);
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar6 + 0xcd);
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  else {
    func_0x0c0c7d00();
    cVar8 = *(char *)(puVar6 + 10);
    iVar9 = puVar6[0xb];
  }
  if (cVar8 == '\x01') {
    iVar2 = 0x18;
  }
  else if (cVar8 == '\x02') {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 * iVar9 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (iVar2 * iVar9 + 0x50U) / 0xa0;
  }
  func_0x0c0c7f80(puVar6 + 0xcd,uVar10);
  puVar5 = puVar6 + 0xd6;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7920(puVar5,0xff);
  func_0x0c0c7980(puVar5,0xffffff);
  uVar1 = FUN_0c0ab2a0(0x12);
  func_0x0c0c76b0(puVar5,uVar1);
  func_0x0c0c7e98(puVar5,0x7fff);
  if (puVar6[0xb] * 0xf < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 0xf + 0x50U) / 0xa0;
  }
  func_0x0c0c7b90(puVar5,uVar10);
  func_0x0c0c7758(puVar5,0xffffff);
  if (puVar6[0xb] * 5 < 0xf0) {
    uVar10 = 1;
  }
  else {
    uVar10 = (puVar6[0xb] * 5 + 0x50U) / 0xa0;
  }
  func_0x0c0c7df0(puVar5,uVar10);
  puVar5 = puVar6 + 0xd9;
  if (*(char *)(puRam20103330 + 0xf) == '\0') {
    func_0x0c0c7a90(puVar5);
  }
  else {
    func_0x0c0c7d00();
  }
  func_0x0c0c7830(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  iVar9 = FUN_0c07cd94(0);
  if (iVar9 < 0x78) {
    iVar9 = 1;
  }
  else {
    iVar9 = FUN_0c07cd94(0);
    iVar9 = (iVar9 + 0x28) / 0x50;
  }
  func_0x0c0c7b48(puVar5,iVar9);
  func_0x0c0c7fa0(puVar5,(uint)*(uint3 *)((int)puVar6 + 0x33));
  iVar9 = FUN_0c07cd94(0);
  if (iVar9 < 0x78) {
    iVar9 = 1;
  }
  else {
    iVar9 = FUN_0c07cd94(0);
    iVar9 = (iVar9 + 0x28) / 0x50;
  }
  func_0x0c0c7b00(puVar5,iVar9);
  if ((param_1 == 0) || (puVar5 = (undefined4 *)FUN_0c07d9f0(param_1), puVar6 == puVar5)) {
    func_0x0c0c8058(0);
  }
  *(undefined1 *)(puVar6 + 0xf) = 1;
  return puVar6;
}


