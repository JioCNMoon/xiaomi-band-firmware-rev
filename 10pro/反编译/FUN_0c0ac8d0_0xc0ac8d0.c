// FUN_0c0ac8d0 @ 0xc0ac8d0  (thumb)

void FUN_0c0ac8d0(int param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar8;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar7;
  undefined1 *puVar9;
  
  if (param_1 == 0) {
    return;
  }
  uVar2 = FUN_0c0ada48();
  if (param_2 == 0) {
    uVar10 = 0;
    if (param_3 == 0) {
      uVar10 = 0;
      goto LAB_0c0ac98a;
    }
LAB_0c0ac93a:
    uVar14 = 0;
    uVar12 = 0;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_1 + uVar12 + uVar10);
        if (bVar1 == 0) goto LAB_0c0ac984;
        if ((bVar1 & 0x80) != 0) break;
        uVar14 = uVar14 + 1;
        uVar12 = uVar12 + 1;
        if (param_3 <= uVar14) goto LAB_0c0ac984;
      }
      if ((bVar1 & 0xe0) == 0xc0) {
        iVar13 = 2;
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        iVar13 = 3;
      }
      else if ((bVar1 & 0xf8) == 0xf0) {
        iVar13 = 4;
      }
      else {
        iVar13 = 1;
      }
      uVar14 = uVar14 + 1;
      uVar12 = uVar12 + iVar13;
    } while (uVar14 < param_3);
LAB_0c0ac984:
    uVar2 = uVar2 - uVar12;
    param_3 = uVar12;
  }
  else {
    iVar13 = 0;
    uVar10 = 0;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_1 + uVar10);
        if (bVar1 == 0) goto LAB_0c0ac936;
        if ((int)((uint)bVar1 << 0x18) < 0) break;
        iVar13 = iVar13 + 1;
        uVar10 = uVar10 + 1;
        if (param_2 == iVar13) goto LAB_0c0ac936;
      }
      if ((bVar1 & 0xe0) == 0xc0) {
        iVar4 = 2;
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        iVar4 = 3;
      }
      else if ((bVar1 & 0xf8) == 0xf0) {
        iVar4 = 4;
      }
      else {
        iVar4 = 1;
      }
      iVar13 = iVar13 + 1;
      uVar10 = uVar10 + iVar4;
    } while (param_2 != iVar13);
LAB_0c0ac936:
    if (param_3 != 0) goto LAB_0c0ac93a;
  }
  if (uVar2 < uVar10) {
    return;
  }
LAB_0c0ac98a:
  if (((5 < uVar2 - uVar10) && (uVar2 != 0xffffffff && uVar10 + 1 <= uVar2 + 1)) &&
     (param_3 < 0xfffffffd)) {
    uVar14 = (uVar2 - uVar10) + 1;
    puVar5 = (undefined4 *)(uVar10 + param_3 + param_1);
    uVar12 = uVar14 & 0xfffffffc;
    puVar3 = (undefined4 *)(param_1 + uVar10);
    puVar6 = puVar5;
    do {
      puVar7 = puVar6 + 1;
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
      puVar6 = puVar7;
    } while (puVar7 != (undefined4 *)((int)puVar5 + uVar12));
    iVar13 = uVar10 + uVar12;
    if (uVar14 != uVar12) {
      uVar10 = iVar13 + 1;
      *(undefined1 *)(param_1 + iVar13) = *(undefined1 *)(param_1 + iVar13 + param_3);
      if (uVar10 <= uVar2) {
        uVar12 = iVar13 + 2;
        *(undefined1 *)(param_1 + uVar10) = *(undefined1 *)(param_1 + uVar10 + param_3);
        if (uVar12 <= uVar2) {
          *(undefined1 *)(param_1 + uVar12) = *(undefined1 *)(param_3 + param_1 + uVar12);
        }
      }
    }
    return;
  }
  puVar11 = (undefined1 *)((uVar10 - 1) + param_1);
  puVar9 = (undefined1 *)(uVar10 + param_3 + param_1);
  do {
    puVar8 = puVar9 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar9;
    puVar9 = puVar8;
  } while ((int)puVar8 - (param_1 + param_3) <= uVar2);
  return;
}


