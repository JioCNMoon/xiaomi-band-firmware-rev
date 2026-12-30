// FUN_0c0f1f90 @ 0xc0f1f90  (thumb)

void FUN_0c0f1f90(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort *puVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  ushort *puVar14;
  bool bVar15;
  
  uVar9 = 0;
  pcVar12 = (char *)*param_1;
  *(undefined1 *)((int)param_2 + 0x1a) = 0;
  if (param_1[0xe] == 0 && param_1[0xf] == 0) {
    return;
  }
  if (*pcVar12 == '\x04') {
    iVar10 = *(int *)(pcVar12 + 0x14);
    if (*(char *)(iVar10 + 0x23) != '\0') {
      uVar6 = 0x40;
      iVar13 = 0;
      uVar11 = 0;
      do {
        if ((uVar6 & 0x1f) == 0) {
          uVar6 = uVar6 + 2;
        }
        uVar7 = (uint)*(ushort *)(iVar10 + uVar6);
        uVar9 = uVar9 + 1;
        uVar6 = uVar6 + 2;
        if ((uVar11 != 0) || (0x7ff < (uVar7 + 0x2800 & 0xffff))) {
          iVar5 = FUN_0c0f1a4c(uVar7 | uVar11 << 0x10,iVar13 + 0x1a + (int)param_2,0xff - iVar13);
          if (iVar5 == 0) break;
          uVar7 = 0;
          iVar10 = *(int *)(pcVar12 + 0x14);
          iVar13 = iVar13 + iVar5;
        }
        if (*(byte *)(iVar10 + 0x23) <= uVar9) {
          if ((uVar7 == 0) && (iVar13 != 0)) goto LAB_0c0f21f0;
          break;
        }
        uVar11 = uVar7;
      } while (uVar6 < 0x260);
    }
    iVar13 = 1;
    *(undefined1 *)((int)param_2 + 0x1a) = 0x3f;
LAB_0c0f21f0:
    uVar8 = 0;
    *(undefined1 *)((int)param_2 + iVar13 + 0x1a) = 0;
    *(undefined1 *)((int)param_2 + 0xd) = 0;
    iVar10 = (uint)*(byte *)(*(int *)(pcVar12 + 0x14) + 4) << 0x1b;
    bVar15 = iVar10 < 0;
    if (bVar15) {
      iVar10 = 0;
    }
    *(byte *)(param_2 + 3) = *(byte *)(*(int *)(pcVar12 + 0x14) + 4) & 0x37;
    if (!bVar15) {
      uVar8 = *(undefined4 *)(*(int *)(pcVar12 + 0x14) + 0x38);
      iVar10 = *(int *)(*(int *)(pcVar12 + 0x14) + 0x3c);
    }
    *param_2 = uVar8;
    param_2[1] = iVar10;
    *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(*(int *)(pcVar12 + 0x14) + 0xc);
    *(undefined2 *)(param_2 + 2) = *(undefined2 *)(*(int *)(pcVar12 + 0x14) + 0xe);
    return;
  }
  if (param_1[0x14] != -1) {
    puVar14 = *(ushort **)(pcVar12 + 0x10);
    if (*puVar14 == 0) {
LAB_0c0f2018:
      iVar10 = 0;
    }
    else {
      iVar13 = 2;
      iVar10 = 0;
      uVar11 = (uint)*puVar14;
      do {
        while( true ) {
          uVar6 = uVar11;
          if ((uVar9 != 0) || (0x7ff < (uVar6 + 0x2800 & 0xffff))) break;
          puVar2 = (ushort *)((int)puVar14 + iVar13);
          iVar13 = iVar13 + 2;
          uVar11 = (uint)*puVar2;
          uVar9 = uVar6;
          if (*puVar2 == 0) goto LAB_0c0f2016;
        }
        iVar5 = FUN_0c0f1a4c(uVar6 | uVar9 << 0x10,iVar10 + 0x1a + (int)param_2,0xff - iVar10);
        if (iVar5 == 0) {
          if (uVar9 != 0) goto LAB_0c0f2018;
          iVar10 = 0;
          goto LAB_0c0f201c;
        }
        puVar14 = *(ushort **)(pcVar12 + 0x10);
        uVar9 = 0;
        puVar2 = (ushort *)((int)puVar14 + iVar13);
        iVar10 = iVar10 + iVar5;
        iVar13 = iVar13 + 2;
        uVar11 = (uint)*puVar2;
      } while (*puVar2 != 0);
LAB_0c0f2016:
      if (uVar9 != 0) goto LAB_0c0f2018;
    }
LAB_0c0f201c:
    *(undefined1 *)((int)param_2 + iVar10 + 0x1a) = 0;
  }
  uVar9 = 0;
  iVar10 = 0;
  do {
    cVar3 = *(char *)(param_1[0x10] + iVar10);
    iVar10 = iVar10 + 1;
    if (cVar3 == ' ') goto LAB_0c0f209e;
    if (cVar3 == '\x05') {
      cVar3 = -0x1b;
    }
    uVar11 = uVar9;
    if ((iVar10 == 9) && (uVar9 < 0xc)) {
      *(undefined1 *)((int)param_2 + uVar9 + 0xd) = 0x2e;
      uVar11 = uVar9 + 1;
    }
    uVar6 = FUN_0c0f8b70(cVar3,0x1b5);
    if (uVar6 == 0) {
LAB_0c0f2054:
      *(undefined1 *)((int)param_2 + 0xd) = 0;
      if (*(char *)((int)param_2 + 0x1a) == '\0') goto LAB_0c0f205c;
      goto LAB_0c0f2070;
    }
    uVar9 = -uVar11 + 0xc;
    bVar4 = (byte)uVar6;
    if (uVar6 < 0x80) {
      if (-uVar11 != -0xc) {
        *(byte *)((int)param_2 + uVar11 + 0xd) = bVar4;
        uVar9 = uVar11 + 1;
        goto LAB_0c0f209e;
      }
      goto LAB_0c0f2054;
    }
    if (uVar6 < 0x800) {
      if (uVar9 < 2) goto LAB_0c0f2054;
      *(byte *)((int)param_2 + uVar11 + 0xd) = (byte)(uVar6 >> 6) | 0xc0;
      *(byte *)((int)param_2 + uVar11 + 0xe) = bVar4 & 0x3f | 0x80;
      uVar9 = uVar11 + 2;
    }
    else {
      if ((uVar9 < 3) || (uVar6 - 0xd800 < 0x800)) goto LAB_0c0f2054;
      *(byte *)((int)param_2 + uVar11 + 0xd) = (byte)(uVar6 >> 0xc) | 0xe0;
      uVar9 = uVar11 + 3;
      *(byte *)((int)param_2 + uVar11 + 0xe) = (byte)((uVar6 << 0x14) >> 0x1a) | 0x80;
      *(byte *)((int)param_2 + uVar11 + 0xf) = bVar4 & 0x3f | 0x80;
    }
LAB_0c0f209e:
  } while (iVar10 != 0xb);
  *(undefined1 *)((int)param_2 + uVar9 + 0xd) = 0;
  if (*(char *)((int)param_2 + 0x1a) == '\0') {
    if (uVar9 == 0) {
LAB_0c0f205c:
      uVar9 = 1;
      *(undefined1 *)((int)param_2 + 0x1a) = 0x3f;
    }
    else {
      uVar9 = (uint)*(byte *)((int)param_2 + 0xd);
      if (uVar9 != 0) {
        bVar4 = 8;
        iVar10 = (int)param_2 + 0xd;
        while( true ) {
          if (uVar9 == 0x2e) {
            *(undefined1 *)(iVar10 + 0xd) = 0x2e;
            bVar1 = *(byte *)(iVar10 + 1);
            bVar4 = 0x10;
          }
          else {
            if ((uVar9 - 0x41 < 0x1a) && ((bVar4 & *(byte *)(param_1[0x10] + 0xc)) != 0)) {
              uVar9 = uVar9 + 0x20 & 0xff;
            }
            *(char *)(iVar10 + 0xd) = (char)uVar9;
            bVar1 = *(byte *)(iVar10 + 1);
          }
          uVar9 = (uint)bVar1;
          if (uVar9 == 0) break;
          iVar10 = iVar10 + 1;
        }
        uVar9 = (iVar10 - (int)param_2) - 0xc;
      }
    }
    *(undefined1 *)((int)param_2 + uVar9 + 0x1a) = 0;
    iVar10 = param_1[0x10];
    if (*(char *)(iVar10 + 0xc) != '\0') goto LAB_0c0f2072;
    *(undefined1 *)((int)param_2 + 0xd) = 0;
  }
LAB_0c0f2070:
  iVar10 = param_1[0x10];
LAB_0c0f2072:
  *(byte *)(param_2 + 3) = *(byte *)(iVar10 + 0xb) & 0x3f;
  *param_2 = *(undefined4 *)(param_1[0x10] + 0x1c);
  param_2[1] = 0;
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_1[0x10] + 0x16);
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1[0x10] + 0x18);
  return;
}


