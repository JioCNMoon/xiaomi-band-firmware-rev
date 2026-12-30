// FUN_0c663d0c @ 0xc663d0c  (thumb)

void FUN_0c663d0c(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  code *pcVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStack_78 [84];
  
  puVar13 = *(uint **)(param_1 + 8);
  func_0x0c4c8980(auStack_78,0,0x50);
  uVar14 = *puVar13;
  uVar2 = *(ushort *)(param_1 + 0xe);
  uVar5 = puVar13[1];
  uVar12 = puVar13[3];
  uVar1 = *(undefined1 *)((int)puVar13 + 0x35);
  if (((((uint)uVar2 == (uVar14 & 0xffff)) && ((uint)*(ushort *)(param_1 + 0x10) == uVar14 >> 0x10))
      && (*(ushort *)(param_1 + 0x12) == (ushort)uVar5)) && (*(uint *)(param_1 + 0x14) == uVar12)) {
    pcVar10 = (code *)puVar13[5];
    if (pcVar10 == (code *)0x0) {
      puVar11 = (undefined4 *)0x20127fbc;
      do {
        puVar11 = puVar11 + 1;
        if ((code *)*puVar11 != (code *)0x0) {
          (*(code *)*puVar11)(7,auStack_78);
        }
      } while (puVar11 != (undefined4 *)0x20127fc8);
      return;
    }
  }
  else {
    *(ushort *)puVar13 = uVar2;
    uVar3 = *(ushort *)(param_1 + 0x10);
    *(ushort *)((int)puVar13 + 2) = uVar3;
    uVar4 = *(ushort *)(param_1 + 0x12);
    *(ushort *)(puVar13 + 1) = uVar4;
    uVar4 = uVar4 | uVar3 | uVar2;
    *(ushort *)(puVar13 + 3) = *(ushort *)(param_1 + 0x14);
    *(ushort *)((int)puVar13 + 0xe) = *(ushort *)(param_1 + 0x16);
    bVar8 = (byte)uVar4 & 1;
    if ((uVar4 & 1) != 0) {
      bVar8 = 5;
    }
    *(byte *)((int)puVar13 + 0x35) = bVar8;
    if ((int)((uint)uVar4 << 0x1e) < 0) {
      *(char *)((int)puVar13 + 0x35) = *(char *)((int)puVar13 + 0x35) + '\x05';
    }
    if ((int)((uint)uVar4 << 0x1d) < 0) {
      *(char *)((int)puVar13 + 0x35) = *(char *)((int)puVar13 + 0x35) + '\x05';
    }
    uVar6 = (uint)bRam20127fdb;
    uVar15 = (uint)(ushort)((ushort)bRam20127f81 + sRam20127f82);
    iVar9 = (uVar6 - 1) * 0x3c + 0x20127e98;
    if (uVar6 != 0) {
      iVar7 = iVar9 + uVar6 * -0x3c;
      do {
        if (*(char *)(iVar9 + 0x19) == '\0') {
          uVar15 = (uint)*(byte *)(iVar9 + 0x35) + (*(ushort *)(iVar9 + 0x36) + uVar15 & 0xffff) &
                   0xffff;
        }
        iVar9 = iVar9 + -0x3c;
      } while (iVar7 != iVar9);
    }
    uVar6 = FUN_0c66c978();
    if (uVar6 < uVar15) {
      auStack_78[0] = 0xe0;
      pcVar10 = (code *)puVar13[5];
      *(ushort *)(puVar13 + 1) = (ushort)uVar5;
      puVar13[3] = uVar12;
      *(undefined1 *)((int)puVar13 + 0x35) = uVar1;
      *puVar13 = uVar14;
    }
    else {
      *(byte *)((int)puVar13 + 0x2f) = *(byte *)((int)puVar13 + 0x2f) | 2;
      if (((((ushort)*puVar13 != 0 || *(ushort *)((int)puVar13 + 2) != 0) || (ushort)puVar13[1] != 0
           ) || (ushort)puVar13[3] != 0) || *(ushort *)((int)puVar13 + 0xe) != 0) {
        bVar8 = FUN_0c665950(puVar13);
        bRam20127fdc = bVar8 | bRam20127fdc;
      }
      iVar9 = FUN_0c6637e0();
      if (iVar9 != 0) {
        FUN_0c66b680(0x20127f88,0x217,1000);
      }
      pcVar10 = (code *)puVar13[5];
    }
    if (pcVar10 == (code *)0x0) {
      puVar11 = (undefined4 *)0x20127fbc;
      do {
        puVar11 = puVar11 + 1;
        if ((code *)*puVar11 != (code *)0x0) {
          (*(code *)*puVar11)(7,auStack_78);
        }
      } while (puVar11 != (undefined4 *)0x20127fc8);
      return;
    }
  }
  (*pcVar10)(7,auStack_78);
  return;
}


