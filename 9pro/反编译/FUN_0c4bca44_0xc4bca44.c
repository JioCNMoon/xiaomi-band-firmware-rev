// FUN_0c4bca44 @ 0xc4bca44  (thumb)

void FUN_0c4bca44(void)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  puVar2 = puRam200f0ad8;
  uVar3 = *puRam200f0ad8;
  if (0x19 < uVar3) {
    for (uVar6 = 0; uVar6 < 0x6e; uVar6 = uVar6 + 1 & 0xff) {
      iVar7 = uVar6 + 0x120;
      uVar5 = *(ushort *)((int)puVar2 + iVar7 * 2) + uVar6 + 0x1c;
      sVar1 = (short)uVar5;
      *(short *)((int)puVar2 + iVar7 * 2) = sVar1;
      if (0x3ff < (uVar5 & 0xffff)) {
        *(short *)((int)puVar2 + iVar7 * 2) = sVar1 + -0x400;
      }
      uVar5 = (uint)*(ushort *)((int)puVar2 + (uVar6 + 0x120) * 2);
      if (uVar5 < 0x300) {
        if (uVar5 < 0x200) {
          uVar8 = uVar5;
          if (0xff < uVar5) {
            uVar8 = uVar5 - 0x100;
          }
        }
        else {
          uVar8 = uVar5 - 0x200;
        }
      }
      else {
        uVar8 = uVar5 - 0x300;
      }
      uVar9 = (uint)*(byte *)(uVar8 + 0x2c7ae9f0);
      uVar10 = (uint)*(byte *)(0x2c7aeaef - uVar8);
      uVar11 = uVar10;
      uVar8 = uVar9;
      if (0xff < uVar5) {
        if (uVar5 < 0x200) {
          uVar11 = -uVar9;
          uVar8 = uVar10;
        }
        else if (uVar5 < 0x300) {
          uVar8 = -uVar9;
          uVar11 = -uVar10;
        }
        else {
          uVar8 = -uVar10;
          uVar11 = uVar9;
        }
      }
      uVar5 = puVar2[0x16];
      puVar2[(uVar6 + 0x7f) * 2] = uVar11 * ((int)uVar5 >> 3) + puVar2[(uVar6 + 0x7f) * 2];
      puVar2[uVar6 * 2 + 0xff] = uVar8 * ((int)uVar5 >> 3) + puVar2[uVar6 * 2 + 0xff];
      uVar5 = puVar2[0xc];
      puVar2[(uVar6 + 0x138) * 2] = uVar11 * ((int)uVar5 >> 3) + puVar2[(uVar6 + 0x138) * 2];
      puVar2[uVar6 * 2 + 0x271] = uVar8 * ((int)uVar5 >> 3) + puVar2[uVar6 * 2 + 0x271];
      uVar5 = puVar2[0x20];
      puVar2[(uVar6 + 0x1f1) * 2] = uVar11 * ((int)uVar5 >> 3) + puVar2[(uVar6 + 0x1f1) * 2];
      puVar2[uVar6 * 2 + 0x3e3] = uVar8 * ((int)uVar5 >> 3) + puVar2[uVar6 * 2 + 0x3e3];
    }
  }
  if (0xaf < uVar3) {
    for (uVar6 = 0; uVar6 < 0x6e; uVar6 = uVar6 + 1 & 0xff) {
      uVar5 = *(ushort *)((int)puVar2 + (uVar6 + 0x18c) * 2 + 4) + uVar6 + 0x1c;
      sVar1 = (short)uVar5;
      *(short *)((int)puVar2 + (uVar6 + 0x18c) * 2 + 4) = sVar1;
      if (0x3ff < (uVar5 & 0xffff)) {
        *(short *)((int)puVar2 + (uVar6 + 0x18c) * 2 + 4) = sVar1 + -0x400;
      }
      uVar5 = (uint)*(ushort *)((int)puVar2 + (uVar6 + 0x18c) * 2 + 4);
      if (uVar5 < 0x300) {
        if (uVar5 < 0x200) {
          uVar8 = uVar5;
          if (0xff < uVar5) {
            uVar8 = uVar5 - 0x100;
          }
        }
        else {
          uVar8 = uVar5 - 0x200;
        }
      }
      else {
        uVar8 = uVar5 - 0x300;
      }
      uVar10 = (uint)*(byte *)(uVar8 + 0x2c7ae9f0);
      uVar11 = (uint)*(byte *)(0x2c7aeaef - uVar8);
      uVar8 = uVar10;
      if (0xff < uVar5) {
        if (uVar5 < 0x200) {
          uVar8 = uVar11;
          uVar11 = -uVar10;
        }
        else if (uVar5 < 0x300) {
          uVar8 = -uVar10;
          uVar11 = -uVar11;
        }
        else {
          uVar8 = -uVar11;
          uVar11 = uVar10;
        }
      }
      puVar2[(uVar6 + 0x7f) * 2] =
           puVar2[(uVar6 + 0x7f) * 2] - uVar11 * ((int)puVar2[(byte)puVar2[0x556] + 0x1da] >> 3);
      puVar2[uVar6 * 2 + 0xff] =
           puVar2[uVar6 * 2 + 0xff] - uVar8 * ((int)puVar2[(byte)puVar2[0x556] + 0x1da] >> 3);
      puVar2[(uVar6 + 0x138) * 2] =
           puVar2[(uVar6 + 0x138) * 2] - uVar11 * ((int)puVar2[(byte)puVar2[0x556] + 0x34c] >> 3);
      puVar2[uVar6 * 2 + 0x271] =
           puVar2[uVar6 * 2 + 0x271] - uVar8 * ((int)puVar2[(byte)puVar2[0x556] + 0x34c] >> 3);
      puVar2[(uVar6 + 0x1f1) * 2] =
           puVar2[(uVar6 + 0x1f1) * 2] - uVar11 * ((int)puVar2[(byte)puVar2[0x556] + 0x4be] >> 3);
      puVar2[uVar6 * 2 + 0x3e3] =
           puVar2[uVar6 * 2 + 0x3e3] - uVar8 * ((int)puVar2[(byte)puVar2[0x556] + 0x4be] >> 3);
    }
  }
  if (0x19 < uVar3) {
    puVar2[(byte)puVar2[0x556] + 0x1da] = puVar2[0x16];
    puVar2[(byte)puVar2[0x556] + 0x34c] = puVar2[0xc];
    puVar2[(byte)puVar2[0x556] + 0x4be] = puVar2[0x20];
    bVar4 = (char)puVar2[0x556] + 1;
    *(byte *)(puVar2 + 0x556) = bVar4;
    if (0x95 < bVar4) {
      *(undefined1 *)(puVar2 + 0x556) = 0;
    }
  }
  return;
}


