// FUN_0c44e0d0 @ 0xc44e0d0  (thumb)

undefined4 FUN_0c44e0d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined4 in_r3;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = iRam200bcf4c - uRam200bcf60;
  uVar12 = (uRam200bcf60 >> 4) + 1 & 0xffff;
  uVar4 = (uint)bRam200bcf46;
  uVar13 = (uVar8 + 0xf) * 0x1000 >> 0x10;
  uVar10 = uVar4;
  if (uVar13 <= uVar4) {
    uVar10 = uVar13;
    uRam200bcf5c = uVar8;
  }
  if (uVar13 <= uVar4) {
    uVar8 = (uint)bRam200bcf8f;
  }
  bVar6 = (byte)uVar8;
  if (uVar4 < uVar13) {
    uVar8 = uVar4 << 4;
  }
  else {
    bVar6 = bVar6 | 1;
    uVar8 = uVar4;
  }
  if (uVar4 < uVar13) {
    uRam200bcf5c = uVar8;
    bVar6 = bRam200bcf8f;
  }
  bRam200bcf8f = bVar6;
  iVar1 = FUN_0c11e4e0(uVar10 * 3 + 0xd & 0xffff);
  if (iVar1 == 0) {
    uVar2 = 0xe9;
  }
  else {
    iVar9 = *(ushort *)(iVar1 + 4) + 8;
    puVar11 = (undefined1 *)(iVar1 + iVar9);
    *(undefined1 *)(iVar1 + iVar9) = 6;
    puVar5 = (undefined1 *)0x200bcf85;
    puVar3 = puVar11;
    do {
      puVar5 = puVar5 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar5;
    } while (puVar11 + 8 != puVar3);
    puVar11[9] = 1;
    if (cRam200bcf4b == '\0') {
      uVar7 = 0xb;
    }
    else {
      uVar7 = 9;
    }
    puVar11[10] = uVar7;
    puVar11[0xb] = 0;
    puVar11[0xc] = (char)uVar10;
    uVar4 = uVar12 + uVar10;
    puVar5 = puVar11 + 0xd;
    for (; uVar12 < uVar4; uVar12 = uVar12 + 1 & 0xffff) {
      if (uVar12 < 0x100) {
        puVar3 = puVar5 + 2;
        *puVar5 = 0x80;
        puVar5[1] = (char)uVar12;
      }
      else {
        *puVar5 = 0;
        puVar5[1] = (char)uVar12;
        puVar5[2] = (char)(uVar12 >> 8);
        puVar3 = puVar5 + 3;
      }
      puVar5 = puVar3;
    }
    *(short *)(iVar1 + 2) = (short)puVar5 - (short)puVar11;
    uVar10 = (iRam200bcef8 * uVar10 + iRam200bcef4) * 100;
    uVar4 = uVar10 / 10000000;
    uVar2 = FUN_0c44e07c(1,iVar1,uVar10 / 1000000 + uVar4 + 10,uVar4,in_r3);
  }
  return uVar2;
}


