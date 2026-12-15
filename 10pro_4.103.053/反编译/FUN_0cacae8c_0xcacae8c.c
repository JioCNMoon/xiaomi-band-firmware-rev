// FUN_0cacae8c @ 0xcacae8c  (thumb)

void FUN_0cacae8c(void)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  puVar2 = puRam2014fb38;
  uVar9 = *puRam2014fb38;
  if (0x19 < uVar9) {
    for (uVar5 = 0; uVar5 < 0x6e; uVar5 = uVar5 + 1 & 0xff) {
      uVar3 = *(ushort *)((int)puVar2 + (uVar5 + 0x120) * 2 + 4) + uVar5 + 0x1c;
      sVar1 = (short)uVar3;
      *(short *)((int)puVar2 + (uVar5 + 0x120) * 2 + 4) = sVar1;
      if (0x3ff < (uVar3 & 0xffff)) {
        *(short *)((int)puVar2 + (uVar5 + 0x120) * 2 + 4) = sVar1 + -0x400;
      }
      uVar3 = (uint)*(ushort *)((int)puVar2 + (uVar5 + 0x120) * 2 + 4);
      if (uVar3 < 0x300) {
        if (uVar3 < 0x200) {
          uVar7 = uVar3;
          if (0xff < uVar3) {
            uVar7 = uVar3 - 0x100;
          }
        }
        else {
          uVar7 = uVar3 - 0x200;
        }
      }
      else {
        uVar7 = uVar3 - 0x300;
      }
      uVar10 = (uint)*(byte *)(uVar7 + 0x2ce47b68);
      uVar8 = (uint)*(byte *)(0x2ce47c67 - uVar7);
      uVar11 = uVar8;
      uVar7 = uVar10;
      if (0xff < uVar3) {
        if (uVar3 < 0x200) {
          uVar11 = -uVar10;
          uVar7 = uVar8;
        }
        else if (uVar3 < 0x300) {
          uVar7 = -uVar10;
          uVar11 = -uVar8;
        }
        else {
          uVar7 = -uVar8;
          uVar11 = uVar10;
        }
      }
      uVar3 = puVar2[0x16];
      puVar2[(uVar5 + 0x7f) * 2 + 1] = uVar11 * ((int)uVar3 >> 3) + puVar2[(uVar5 + 0x7f) * 2 + 1];
      puVar2[uVar5 * 2 + 0x100] = uVar7 * ((int)uVar3 >> 3) + puVar2[uVar5 * 2 + 0x100];
      uVar3 = puVar2[0xc];
      puVar2[(uVar5 + 0x138) * 2 + 1] = uVar11 * ((int)uVar3 >> 3) + puVar2[(uVar5 + 0x138) * 2 + 1]
      ;
      puVar2[uVar5 * 2 + 0x272] = uVar7 * ((int)uVar3 >> 3) + puVar2[uVar5 * 2 + 0x272];
      uVar3 = puVar2[0x20];
      puVar2[(uVar5 + 0x1f1) * 2 + 1] = uVar11 * ((int)uVar3 >> 3) + puVar2[(uVar5 + 0x1f1) * 2 + 1]
      ;
      puVar2[uVar5 * 2 + 0x3e4] = uVar7 * ((int)uVar3 >> 3) + puVar2[uVar5 * 2 + 0x3e4];
    }
  }
  if (0xaf < uVar9) {
    for (uVar5 = 0; uVar5 < 0x6e; uVar5 = uVar5 + 1 & 0xff) {
      iVar6 = uVar5 + 400;
      uVar3 = *(ushort *)((int)puVar2 + iVar6 * 2) + uVar5 + 0x1c;
      sVar1 = (short)uVar3;
      *(short *)((int)puVar2 + iVar6 * 2) = sVar1;
      if (0x3ff < (uVar3 & 0xffff)) {
        *(short *)((int)puVar2 + iVar6 * 2) = sVar1 + -0x400;
      }
      uVar3 = (uint)*(ushort *)((int)puVar2 + (uVar5 + 400) * 2);
      if (uVar3 < 0x300) {
        if (uVar3 < 0x200) {
          uVar7 = uVar3;
          if (0xff < uVar3) {
            uVar7 = uVar3 - 0x100;
          }
        }
        else {
          uVar7 = uVar3 - 0x200;
        }
      }
      else {
        uVar7 = uVar3 - 0x300;
      }
      uVar8 = (uint)*(byte *)(uVar7 + 0x2ce47b68);
      uVar11 = (uint)*(byte *)(0x2ce47c67 - uVar7);
      uVar7 = uVar8;
      if (0xff < uVar3) {
        if (uVar3 < 0x200) {
          uVar7 = uVar11;
          uVar11 = -uVar8;
        }
        else if (uVar3 < 0x300) {
          uVar7 = -uVar8;
          uVar11 = -uVar11;
        }
        else {
          uVar7 = -uVar11;
          uVar11 = uVar8;
        }
      }
      puVar2[(uVar5 + 0x7f) * 2 + 1] =
           puVar2[(uVar5 + 0x7f) * 2 + 1] - uVar11 * ((int)puVar2[(byte)puVar2[0x557] + 0x1db] >> 3)
      ;
      puVar2[uVar5 * 2 + 0x100] =
           puVar2[uVar5 * 2 + 0x100] - uVar7 * ((int)puVar2[(byte)puVar2[0x557] + 0x1db] >> 3);
      puVar2[(uVar5 + 0x138) * 2 + 1] =
           puVar2[(uVar5 + 0x138) * 2 + 1] -
           uVar11 * ((int)puVar2[(byte)puVar2[0x557] + 0x34d] >> 3);
      puVar2[uVar5 * 2 + 0x272] =
           puVar2[uVar5 * 2 + 0x272] - uVar7 * ((int)puVar2[(byte)puVar2[0x557] + 0x34d] >> 3);
      puVar2[(uVar5 + 0x1f1) * 2 + 1] =
           puVar2[(uVar5 + 0x1f1) * 2 + 1] -
           uVar11 * ((int)puVar2[(byte)puVar2[0x557] + 0x4bf] >> 3);
      puVar2[uVar5 * 2 + 0x3e4] =
           puVar2[uVar5 * 2 + 0x3e4] - uVar7 * ((int)puVar2[(byte)puVar2[0x557] + 0x4bf] >> 3);
    }
  }
  if (0x19 < uVar9) {
    puVar2[(byte)puVar2[0x557] + 0x1db] = puVar2[0x16];
    puVar2[(byte)puVar2[0x557] + 0x34d] = puVar2[0xc];
    puVar2[(byte)puVar2[0x557] + 0x4bf] = puVar2[0x20];
    bVar4 = (char)puVar2[0x557] + 1;
    *(byte *)(puVar2 + 0x557) = bVar4;
    if (0x95 < bVar4) {
      *(undefined1 *)(puVar2 + 0x557) = 0;
    }
  }
  return;
}


