// FUN_0c1a9974 @ 0xc1a9974  (thumb)

void FUN_0c1a9974(void)

{
  uint uVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = unaff_r4[0xf];
  uVar8 = FUN_0c131664();
  *(undefined8 *)(iVar5 + 8) = uVar8;
  if (*(char *)(unaff_r4[0x10] + 4) == '\0') {
    *(undefined4 *)(unaff_r4[0xf] + 0x14) = 0x20;
    iVar5 = (**(code **)(*unaff_r4 + 0x20))(*(undefined4 *)(*unaff_r4 + 0x24),unaff_r4[0xf] + 0x18);
    if (iVar5 != 0) {
      return;
    }
  }
  else {
    *(undefined4 *)(unaff_r4[0xf] + 0x14) = unaff_r6;
    func_0x0c4c8980(unaff_r4[0xf] + 0x18);
  }
  iVar7 = 0;
  iVar6 = unaff_r5 + 0x27;
  *(char *)(unaff_r5 + 0x26) = (char)*(undefined4 *)(unaff_r4[0xf] + 0x14);
  func_0x0c4c8db0(iVar6,unaff_r4[0xf] + 0x18,*(undefined4 *)(unaff_r4[0xf] + 0x14));
  uVar1 = *(uint *)(unaff_r4[0xf] + 0x10);
  iVar5 = *(int *)(unaff_r4[0xf] + 0x14);
  *(ushort *)(iVar6 + iVar5) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  iVar6 = iVar6 + iVar5;
  *(undefined1 *)(iVar6 + 2) = 0;
  iVar5 = iVar6 + 3;
  puVar2 = (undefined2 *)(iVar6 + 5);
  if (unaff_r4[0x41] == 1) {
    *(undefined2 *)(iVar6 + 5) = 0x1ff;
    puVar2 = (undefined2 *)(iVar6 + 10);
    if (unaff_r4[2] == 0) {
      iVar7 = 5;
      *(undefined1 *)(iVar6 + 9) = 0;
      *(undefined2 *)(iVar6 + 7) = 0x100;
    }
    else {
      *(undefined1 *)(iVar6 + 7) = 0;
      *(char *)(iVar6 + 8) = (char)unaff_r4[0x42] * '\x02' + '\x01';
      *(char *)(iVar6 + 9) = (char)(unaff_r4[0x42] << 1);
      iVar7 = func_0x0c4c8db0(puVar2,unaff_r4 + 0x46,unaff_r4[0x42]);
      iVar7 = func_0x0c4c8db0(iVar7 + unaff_r4[0x42],unaff_r4 + 0x43);
      iVar7 = (iVar7 + unaff_r4[0x42]) - (iVar6 + 5);
      puVar2 = (undefined2 *)(iVar7 + 2 + iVar5);
    }
  }
  pcVar3 = (char *)unaff_r4[0xf];
  *(int *)(unaff_r7 + 0x30) = iVar7;
  if (*pcVar3 != '\0') {
    *puVar2 = 0x100;
    puVar2[1] = 0x100;
    iVar4 = iVar7 + 7;
    iVar7 = iVar7 + 5;
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)unaff_r4[0xf];
    puVar2 = (undefined2 *)(iVar5 + iVar4);
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  if (((*(char *)(unaff_r4[0x10] + 0x23c) != '\0') &&
      (puVar2 <= (undefined2 *)(unaff_r4[0x36] + 0x4000))) &&
     (*(byte *)(unaff_r4 + 0x51) + 5 <= (uint)((unaff_r4[0x36] + 0x4000) - (int)puVar2))) {
    *puVar2 = 0x3600;
    puVar2[1] = (ushort)((*(byte *)(unaff_r4 + 0x51) + 1 & 0xff) << 8) |
                (ushort)(*(byte *)(unaff_r4 + 0x51) + 1 >> 8);
    *(char *)(puVar2 + 2) = (char)unaff_r4[0x51];
    func_0x0c4c8db0((int)puVar2 + 5,unaff_r4 + 0x49);
    iVar7 = iVar7 + *(byte *)(unaff_r4 + 0x51) + 5;
    *(uint *)(unaff_r7 + 0x30) = *(byte *)(unaff_r4 + 0x51) + 5;
    puVar2 = (undefined2 *)(iVar7 + 2 + iVar5);
  }
  iVar4 = FUN_0c1a1914(*(undefined4 *)(unaff_r4[0xf] + 0x10));
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 0;
  }
  else {
    iVar4 = FUN_0c1a6064(*(undefined4 *)(unaff_r4[0xf] + 0x7c),iVar4);
    if (iVar4 != 2) {
      *(undefined4 *)(unaff_r4[0xf] + 0x7c) = 0;
    }
  }
  if (*(int *)(unaff_r4[0xf] + 0x7c) != 0) {
    *puVar2 = 0x1600;
    puVar2[1] = 0;
    puVar2 = (undefined2 *)(iVar7 + 6 + iVar5);
    iVar7 = iVar7 + 4;
  }
  iVar4 = unaff_r4[0x10];
  uVar1 = (uint)*(byte *)(iVar4 + 8);
  if (uVar1 != 0) {
    *puVar2 = 0x1700;
    uVar1 = 4;
    puVar2[1] = 0;
    iVar4 = unaff_r4[0x10];
    puVar2 = (undefined2 *)(iVar7 + 6 + iVar5);
    iVar7 = iVar7 + 4;
  }
  *(uint *)(unaff_r7 + 0x30) = uVar1;
  uVar1 = (uint)*(byte *)(iVar4 + 4);
  if (uVar1 != 0) {
    *puVar2 = 0x2300;
    puVar2[1] = 0;
    uVar1 = 4;
    puVar2 = (undefined2 *)(iVar7 + 6 + iVar5);
    iVar7 = iVar7 + 4;
  }
  *(uint *)(unaff_r7 + 0x30) = uVar1;
  iVar4 = FUN_0c1a1914(*(undefined4 *)(unaff_r4[0xf] + 0x10));
  if ((iVar4 != 0) && (iVar4 = FUN_0c1a19e0(), iVar4 != 0)) {
    uVar1 = *(byte *)(unaff_r4[0x10] + 1) & 1;
    if ((*(byte *)(unaff_r4[0x10] + 1) & 1) != 0) {
      *puVar2 = 0xb00;
      *(undefined4 *)(puVar2 + 1) = 0x10200;
      uVar1 = 6;
      iVar7 = iVar7 + 6;
    }
    *(uint *)(unaff_r7 + 0x30) = uVar1;
  }
  iVar4 = FUN_0c1a81e4();
  if (iVar4 == 0) {
    uVar1 = iVar7 + *(int *)(unaff_r7 + 0x30);
    if (uVar1 != 0) {
      *(ushort *)(iVar6 + 3) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
      iVar5 = iVar5 + uVar1 + 2;
    }
    unaff_r4[0x38] = iVar5 - unaff_r5;
    unaff_r4[0x37] = 0x16;
    *(undefined1 *)unaff_r4[0x36] = 2;
    FUN_0c1a32f8();
  }
  return;
}


