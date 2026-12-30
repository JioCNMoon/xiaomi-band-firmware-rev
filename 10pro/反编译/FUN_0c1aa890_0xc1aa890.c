// FUN_0c1aa890 @ 0xc1aa890  (thumb)

void FUN_0c1aa890(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined2 *puVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar8;
  int iVar9;
  
  if (param_1 == 0) {
    iVar9 = 0;
    iVar8 = unaff_r5 + 0x27;
    *(char *)(unaff_r5 + 0x26) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x14);
    func_0x0c4c8db0(iVar8,*(int *)(unaff_r4 + 0x3c) + 0x18,
                    *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x14));
    uVar3 = *(uint *)(*(int *)(unaff_r4 + 0x3c) + 0x10);
    iVar2 = *(int *)(*(int *)(unaff_r4 + 0x3c) + 0x14);
    *(ushort *)(iVar8 + iVar2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    iVar8 = iVar8 + iVar2;
    *(undefined1 *)(iVar8 + 2) = 0;
    iVar2 = iVar8 + 3;
    puVar4 = (undefined2 *)(iVar8 + 5);
    if (*(int *)(unaff_r4 + 0x104) == 1) {
      *(undefined2 *)(iVar8 + 5) = 0x1ff;
      puVar4 = (undefined2 *)(iVar8 + 10);
      if (*(int *)(unaff_r4 + 8) == 0) {
        iVar9 = 5;
        *(undefined1 *)(iVar8 + 9) = 0;
        *(undefined2 *)(iVar8 + 7) = 0x100;
      }
      else {
        *(undefined1 *)(iVar8 + 7) = 0;
        *(char *)(iVar8 + 8) = (char)*(undefined4 *)(unaff_r4 + 0x108) * '\x02' + '\x01';
        *(char *)(iVar8 + 9) = (char)(*(int *)(unaff_r4 + 0x108) << 1);
        iVar9 = func_0x0c4c8db0(puVar4,unaff_r4 + 0x118,*(undefined4 *)(unaff_r4 + 0x108));
        iVar9 = func_0x0c4c8db0(iVar9 + *(int *)(unaff_r4 + 0x108),unaff_r4 + 0x10c);
        iVar9 = (iVar9 + *(int *)(unaff_r4 + 0x108)) - (iVar8 + 5);
        puVar4 = (undefined2 *)(iVar9 + 2 + iVar2);
      }
    }
    pcVar5 = *(char **)(unaff_r4 + 0x3c);
    *(int *)(unaff_r7 + 0x30) = iVar9;
    if (*pcVar5 != '\0') {
      *puVar4 = 0x100;
      puVar4[1] = 0x100;
      iVar6 = iVar9 + 7;
      iVar9 = iVar9 + 5;
      *(undefined1 *)(puVar4 + 2) = **(undefined1 **)(unaff_r4 + 0x3c);
      puVar4 = (undefined2 *)(iVar2 + iVar6);
    }
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    if (((*(char *)(*(int *)(unaff_r4 + 0x40) + 0x23c) != '\0') &&
        (puVar7 = (undefined2 *)(*(int *)(unaff_r4 + 0xd8) + 0x4000), puVar4 <= puVar7)) &&
       (*(byte *)(unaff_r4 + 0x144) + 5 <= (uint)((int)puVar7 - (int)puVar4))) {
      *puVar4 = 0x3600;
      uVar3 = *(byte *)(unaff_r4 + 0x144) + 1;
      puVar4[1] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8);
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(unaff_r4 + 0x144);
      func_0x0c4c8db0((int)puVar4 + 5,unaff_r4 + 0x124);
      iVar6 = *(byte *)(unaff_r4 + 0x144) + 5;
      iVar9 = iVar9 + iVar6;
      *(int *)(unaff_r7 + 0x30) = iVar6;
      puVar4 = (undefined2 *)(iVar9 + 2 + iVar2);
    }
    iVar6 = FUN_0c1a1914(*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x10));
    if (iVar6 == 0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x7c) = 0;
    }
    else {
      iVar6 = FUN_0c1a6064(*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x7c),iVar6);
      if (iVar6 != 2) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x7c) = 0;
      }
    }
    if (*(int *)(*(int *)(unaff_r4 + 0x3c) + 0x7c) != 0) {
      *puVar4 = 0x1600;
      puVar4[1] = 0;
      puVar4 = (undefined2 *)(iVar9 + 6 + iVar2);
      iVar9 = iVar9 + 4;
    }
    iVar6 = *(int *)(unaff_r4 + 0x40);
    uVar3 = (uint)*(byte *)(iVar6 + 8);
    if (uVar3 != 0) {
      *puVar4 = 0x1700;
      uVar3 = 4;
      puVar4[1] = 0;
      iVar6 = *(int *)(unaff_r4 + 0x40);
      puVar4 = (undefined2 *)(iVar9 + 6 + iVar2);
      iVar9 = iVar9 + 4;
    }
    *(uint *)(unaff_r7 + 0x30) = uVar3;
    uVar3 = (uint)*(byte *)(iVar6 + 4);
    if (uVar3 != 0) {
      *puVar4 = 0x2300;
      puVar4[1] = 0;
      uVar3 = 4;
      puVar4 = (undefined2 *)(iVar9 + 6 + iVar2);
      iVar9 = iVar9 + 4;
    }
    *(uint *)(unaff_r7 + 0x30) = uVar3;
    iVar6 = FUN_0c1a1914(*(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x10));
    if ((iVar6 != 0) && (iVar6 = FUN_0c1a19e0(), iVar6 != 0)) {
      bVar1 = *(byte *)(*(int *)(unaff_r4 + 0x40) + 1);
      uVar3 = bVar1 & 1;
      if ((bVar1 & 1) != 0) {
        *puVar4 = 0xb00;
        *(undefined4 *)(puVar4 + 1) = 0x10200;
        uVar3 = 6;
        iVar9 = iVar9 + 6;
      }
      *(uint *)(unaff_r7 + 0x30) = uVar3;
    }
    iVar6 = FUN_0c1a81e4();
    if (iVar6 == 0) {
      uVar3 = iVar9 + *(int *)(unaff_r7 + 0x30);
      if (uVar3 != 0) {
        *(ushort *)(iVar8 + 3) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
        iVar2 = iVar2 + uVar3 + 2;
      }
      *(int *)(unaff_r4 + 0xe0) = iVar2 - unaff_r5;
      *(undefined4 *)(unaff_r4 + 0xdc) = 0x16;
      **(undefined1 **)(unaff_r4 + 0xd8) = 2;
      FUN_0c1a32f8();
    }
  }
  return;
}


