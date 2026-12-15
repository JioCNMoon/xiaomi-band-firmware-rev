// lv_obj @ 0xc77b341  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_obj(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 *puVar14;
  uint uVar15;
  undefined2 uStack_28;
  ushort uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  func_0x0ca61a5c(5,&uStack_28);
  uVar4 = *_DAT_0c77b4b4;
  uVar13 = _DAT_0c77b4b4[1];
  uVar9 = CONCAT22(uStack_26,uStack_28);
  iVar11 = CONCAT22(uStack_22,uStack_24);
  uVar15 = (int)((longlong)_DAT_0c77b4b0 * (longlong)CONCAT22(uStack_20._2_2_,(undefined2)uStack_20)
                >> 0x32) - ((int)uStack_20._2_2_ >> 0xf);
  uVar6 = uVar9 * 1000 + uVar15;
  uVar9 = ((iVar11 + ((((iVar11 << 5 | (uint)(uStack_26 >> 0xb)) - iVar11) -
                      (uint)(uVar9 * 0x20 < uVar9)) * 4 | uVar9 * 0x1f >> 0x1e) +
                     (uint)CARRY4(uVar9 * 0x7c,uVar9)) * 8 | uVar9 * 0x7d >> 0x1d) +
          ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar9 * 1000,uVar15);
  if (uVar9 < uVar13 || uVar13 - uVar9 < (uint)(uVar6 <= uVar4)) {
    uVar5 = 0;
  }
  else {
    uVar5 = func_0x0ca9dd58(uVar6 - uVar4,(uVar9 - uVar13) - (uint)(uVar6 < uVar4),1000,0);
  }
  iVar12 = _DAT_0c77b4bc;
  iVar11 = _DAT_0c77b4b8;
  if (*(short *)(_DAT_0c77b4b8 + 8) == 0x94) {
    iVar10 = 0;
  }
  else if (*(short *)(_DAT_0c77b4b8 + 0x3c) == 0x94) {
    iVar10 = 1;
  }
  else if (*(short *)(_DAT_0c77b4b8 + 0x70) == 0x94) {
    iVar10 = 2;
  }
  else if (*(short *)(_DAT_0c77b4b8 + 0xa4) == 0x94) {
    iVar10 = 3;
  }
  else if (*(short *)(_DAT_0c77b4b8 + 0xd8) == 0x94) {
    iVar10 = 4;
  }
  else {
    if (*(short *)(_DAT_0c77b4b8 + 0x10c) != 0x94) {
      return;
    }
    iVar10 = 5;
  }
  iVar10 = *(int *)(_DAT_0c77b4bc + iVar10 * 0x34 + 0x10);
  if (iVar10 == 0) {
    return;
  }
  *(undefined4 *)(iVar10 + 0x48) = uVar5;
  *(undefined4 *)(iVar10 + 0xc) = uVar5;
  uVar1 = func_0x0c76ba24(5);
  switch(uVar1) {
  case 0x80:
    *puRam0c77b4c0 = uVar5;
    break;
  case 0x81:
    puRam0c77b4c0[1] = uVar5;
    break;
  case 0x82:
    puRam0c77b4c0[2] = uVar5;
    break;
  case 0x83:
    puRam0c77b4c0[3] = uVar5;
    break;
  case 0x84:
    puRam0c77b4c0[4] = uVar5;
  }
  iVar10 = _DAT_0c77b4b8;
  if (*(short *)(iVar11 + 8) == 0x94) {
    iVar11 = 0;
  }
  else if (*(short *)(iVar11 + 0x3c) == 0x94) {
    iVar11 = 1;
  }
  else if (*(short *)(iVar11 + 0x70) == 0x94) {
    iVar11 = 2;
  }
  else if (*(short *)(iVar11 + 0xa4) == 0x94) {
    iVar11 = 3;
  }
  else if (*(short *)(iVar11 + 0xd8) == 0x94) {
    iVar11 = 4;
  }
  else {
    if (*(short *)(iVar11 + 0x10c) != 0x94) {
      return;
    }
    iVar11 = 5;
  }
  puVar7 = (undefined2 *)(iVar12 + iVar11 * 0x34);
  *(undefined1 *)(puVar7 + 0x18) = 1;
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  puVar14 = puVar7 + 2;
  uStack_28 = *puVar7;
  uStack_24 = (undefined2)iVar10;
  uStack_22 = (undefined2)((uint)iVar10 >> 0x10);
  iVar11 = func_0x0c5967e8(puVar14);
  if (iVar11 == 0) {
    puVar2 = (undefined4 *)func_0x0c597308(puVar14);
    cVar8 = *(char *)((int)puVar7 + 0x25);
    *(char *)((int)puVar7 + 0x25) = cVar8 + '\x01';
    uStack_20 = puVar7;
    if (puVar2 != (undefined4 *)0x0) {
      do {
        puVar3 = (undefined4 *)func_0x0c597628(puVar14,puVar2);
        if ((*(char *)((int)puVar2 + 0xe) == '\0') && (puVar2[1] != 0)) {
          uStack_1c = (undefined2)puVar2[2];
          uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
          (*(code *)puVar2[1])(*puVar2,&uStack_28);
        }
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
      cVar8 = *(char *)((int)puVar7 + 0x25) + -1;
    }
    *(char *)((int)puVar7 + 0x25) = cVar8;
    if (cVar8 == '\0') {
      iVar11 = func_0x0c597308(puVar14);
      while (iVar12 = iVar11, iVar12 != 0) {
        iVar11 = func_0x0c597628(puVar14,iVar12);
        if (*(char *)(iVar12 + 0xe) != '\0') {
          func_0x0c597188(puVar14,iVar12);
          func_0x0c596b38(iVar12);
        }
      }
    }
  }
  *(undefined1 *)(puVar7 + 0x18) = 0;
  return;
}


