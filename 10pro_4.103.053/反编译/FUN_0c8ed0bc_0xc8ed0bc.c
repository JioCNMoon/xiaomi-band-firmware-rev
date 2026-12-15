// FUN_0c8ed0bc @ 0xc8ed0bc  (thumb)

void FUN_0c8ed0bc(undefined4 *param_1)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  bool bVar18;
  longlong lVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar11 = (uint *)*param_1;
  if (puVar11 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd1410,0x2ccd0ed4,0x2ce02398);
    return;
  }
  uStack_38 = (uint)(short)puVar11[0x1f];
  FUN_0ca4ef40(6,0,0x2ccd1434,0x2ccd0ed4,0x2ce02398);
  uVar14 = puVar11[0x22];
  uVar15 = puVar11[0x23];
  uVar12 = *puVar11;
  uVar13 = puVar11[1];
  puVar16 = (uint *)puVar11[0x1e];
  if (puVar16 == (uint *)0x0) {
    if (uRam200eb3dc != uVar13 || uRam200eb3d8 != uVar12) {
      FUN_0ca4ef40(3,0,0x2ccd1484,0x2ccd0ed4,0x2ce02398);
      return;
    }
  }
  else {
    if ((char)puVar11[0x24] == '\0') {
      (*(code *)puVar16[3])(uVar12,uVar13,puVar16[2]);
      if ((char)puVar16[4] != '\0') {
        uVar6 = *puVar16;
        uVar10 = puVar16[1];
        uVar10 = (uVar10 + ((((uVar10 << 5 | uVar6 >> 0x1b) - uVar10) - (uint)(uVar6 * 0x20 < uVar6)
                            ) * 4 | uVar6 * 0x1f >> 0x1e) + (uint)CARRY4(uVar6 * 0x7c,uVar6)) * 8 |
                 uVar6 * 0x7d >> 0x1d;
        uVar6 = uVar6 * 1000;
        if ((char)puVar11[0x24] == '\0') {
          uVar17 = puVar11[0x20];
          puVar11[0x20] = uVar17 + uVar6;
          puVar11[0x21] = uVar10 + puVar11[0x21] + (uint)CARRY4(uVar17,uVar6);
        }
        else {
          puVar11[0x20] = uVar6;
          puVar11[0x21] = uVar10;
        }
      }
    }
    else {
      (*(code *)puVar16[0xc])(uVar12,uVar13,puVar16[0xb],0);
      if (((char)puVar11[0x24] == '\x02') && ((short)puVar11[0x1f] != -1)) {
        *(undefined1 *)(puVar11[0x1d] + (short)puVar11[0x1f] * 0x10 + 10) = 1;
        *(undefined2 *)(puVar11 + 0x1f) = 0xffff;
      }
    }
    puVar11[0x1e] = 0;
  }
  piVar8 = (int *)*piRam20118208;
  puVar16 = (uint *)(piRam20118208 + -0x1a);
  if (piRam20118208 != (int *)0x20118208) {
    do {
      puVar9 = (uint *)(piVar8 + -0x1a);
      if (uVar13 == puVar16[1] && uVar12 == *puVar16) {
        if ((char)puVar11[0x24] == '\0') {
          if (*(char *)(puVar11[0x1c] + 0x10) != '\0') goto LAB_0c8ed174;
          goto LAB_0c8ed2a6;
        }
        if ((char)puVar11[0x24] == '\x01') goto LAB_0c8ed2a6;
        piVar8 = (int *)puVar11[0x1c];
        if (*(char *)((int)piVar8 + 5) != '\0') goto LAB_0c8ed174;
        if (*(byte *)(piVar8 + 1) == 0) goto LAB_0c8ed226;
        uVar10 = puVar11[0x1d];
        uVar6 = uVar10 + (uint)*(byte *)(piVar8 + 1) * 0x10;
        goto LAB_0c8ed216;
      }
      piVar8 = (int *)*piVar8;
      puVar16 = puVar9;
    } while (puVar9 != (uint *)0x201181a0);
  }
  return;
  while (uVar10 = uVar10 + 0x10, uVar6 != uVar10) {
LAB_0c8ed216:
    if ((*(char *)(uVar10 + 8) == '\0') && (*(char *)(uVar10 + 9) == '\0')) goto LAB_0c8ed174;
  }
LAB_0c8ed226:
  *(undefined1 *)((int)puVar11 + 0x91) = 1;
  uRam201181fe = 1;
  uVar6 = (uint)*(byte *)(piVar8 + 1);
  if (uVar6 != 0) {
    uVar17 = 0;
    uVar10 = puVar11[0x1d];
    uStack_30 = uVar12;
    uStack_2c = uVar15;
    do {
      iVar5 = uVar10 + uVar17 * 0x10;
      cVar1 = *(char *)(iVar5 + 10);
      uVar12 = uStack_30;
      uVar15 = uStack_2c;
      while (uStack_30 = uVar12, uStack_2c = uVar15, cVar1 == '\0') {
        iVar7 = uVar17 * 0x34 + *piVar8;
        (**(code **)(iVar7 + 0x30))(*puVar11,puVar11[1],*(undefined4 *)(iVar7 + 0x2c),1);
        *(undefined1 *)(iVar5 + 10) = 1;
        uVar6 = (uint)*(byte *)(piVar8 + 1);
        uVar17 = uVar17 + 1;
        uVar12 = uStack_30;
        uVar15 = uStack_2c;
        if (uVar6 <= (uVar17 & 0xff)) goto LAB_0c8ed2a0;
        uVar10 = puVar11[0x1d];
        iVar5 = uVar10 + uVar17 * 0x10;
        cVar1 = *(char *)(iVar5 + 10);
      }
      uVar17 = uVar17 + 1;
    } while ((uVar17 & 0xff) < uVar6);
  }
LAB_0c8ed2a0:
  uRam201181fe = 0;
LAB_0c8ed2a6:
  FUN_0ca4ef40(6,0,0x2ccd0ee4,0x2ccd0ed4,0x2ce023f8);
  puVar16 = (uint *)puVar11[0x1b];
  *(uint **)(puVar11[0x1a] + 4) = puVar16;
  *puVar16 = puVar11[0x1a];
  puVar11[0x1a] = 0;
  puVar11[0x1b] = 0;
  FUN_0c280a18(puVar11 + 2);
  FUN_0c278508(puVar11 + 2,0xc8eb861);
LAB_0c8ed174:
  if ((uVar14 == 0 && uVar15 == 0) && (uRam200eb3dc != uVar13 || uRam200eb3d8 != uVar12)) {
    return;
  }
  uRam200eb3d8 = 5;
  uRam200eb3dc = 0;
  uRam20118200 = 0;
  uRam20118204 = 0;
  if (piRam20118208 == (int *)0x20118208) {
    FUN_0ca4ef40(6,0,0x2ccd13dc,0x2ccd0ed4,0x2ce02384);
    return;
  }
  lVar19 = FUN_0c8fad8c();
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = uStack_38 & 0xffffff;
  uStack_34 = 0;
  puVar11 = (uint *)FUN_0c8ec1f8(&uStack_30,&uStack_34,(int)&uStack_38 + 3,1);
  uVar4 = uStack_34;
  lVar3 = CONCAT44(uStack_2c,uStack_30);
  if ((char)puVar11[0x24] != '\0') {
    *(longlong *)(puVar11 + 0x20) = lVar19 + lVar3;
  }
  uVar12 = uRam200eb3e0;
  uVar14 = (uint)uStack_38._3_1_;
  uVar15 = *puVar11;
  uVar13 = puVar11[1];
  if (*puVar11 == 5 && puVar11[1] == 0) {
    bVar18 = 0xfffffffe < uRam200eb3e0;
    uVar15 = uRam200eb3e0 + 1;
    *puVar11 = uRam200eb3e0;
    uRam200eb3e0 = uVar15;
    puVar11[1] = uRam200eb3e4;
    uVar15 = uVar12;
    uVar13 = uRam200eb3e4;
    uRam200eb3e4 = uRam200eb3e4 + bVar18;
  }
  uVar2 = (ushort)uStack_38._3_1_;
  if (uStack_30 == 0 && uStack_2c == 0) {
    if (uRam200eb3d8 == 5 && uRam200eb3dc == 0) {
LAB_0c8ed01c:
      iVar5 = FUN_0c8ec4f8(puVar11,uStack_34);
      if (iVar5 != 0) {
        return;
      }
      uVar12 = puVar11[0x1d];
      goto joined_r0x0c8ed02c;
    }
    if (puVar11[0x1e] == 0) {
      iVar5 = FUN_0c8ec4f8(puVar11,uStack_34,0,0);
      if (iVar5 != 0) {
        return;
      }
      if (puVar11[0x1d] == 0) {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccd12f8,0x2ccd0ed4,0x2ce023b4);
      *(undefined1 *)(puVar11[0x1d] + uVar14 * 0x10 + 8) = 1;
      *(undefined1 *)(puVar11[0x1d] + uVar14 * 0x10 + 9) = 1;
      *(ushort *)(puVar11 + 0x1f) = uVar2;
      return;
    }
  }
  else if (uRam200eb3d8 == 5 && uRam200eb3dc == 0) goto LAB_0c8ed01c;
  lVar19 = FUN_0c8fad8c();
  lVar19 = lVar19 + lVar3;
  uVar12 = (uint)((ulonglong)lVar19 >> 0x20);
  if (uRam20118204 < uVar12 || uVar12 - uRam20118204 < (uint)(uRam20118200 <= (uint)lVar19)) {
    return;
  }
  iVar5 = FUN_0c8ec4f8(puVar11,uVar4);
  if (iVar5 != 0) {
    return;
  }
  FUN_0c8eacc0(uRam200eb3d8,uRam200eb3dc,0);
  uVar12 = puVar11[0x1d];
joined_r0x0c8ed02c:
  if (uVar12 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd1330,0x2ccd0ed4,0x2ce023b4);
    *(undefined1 *)(puVar11[0x1d] + uVar14 * 0x10 + 8) = 1;
    *(undefined1 *)(puVar11[0x1d] + uVar14 * 0x10 + 9) = 1;
    *(ushort *)(puVar11 + 0x1f) = uVar2;
  }
  uRam20118204 = puVar11[0x21];
  uRam20118200 = puVar11[0x20];
  uRam200eb3dc = uVar13;
  uRam200eb3d8 = uVar15;
  return;
}


