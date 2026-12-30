// FUN_0c80ff74 @ 0xc80ff74  (thumb)

void FUN_0c80ff74(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  uint unaff_r4;
  int *piVar13;
  byte *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  char *unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  
  if ((char *)0xffffffef < unaff_r10) goto LAB_0c80fdf0;
  if (unaff_r10 < (char *)0xb) {
    puVar12 = (undefined1 *)0x0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(char *)(unaff_r7 + 0x2c) = (char)(((uint)unaff_r10 & 0x7f) << 1);
  }
  else {
    uVar9 = unaff_r6 + 0x11 & 0xfffffff0;
    puVar12 = (undefined1 *)FUN_0c689664(uVar9);
    *(uint *)(unaff_r7 + 0x2c) = uVar9 | 1;
    *(char **)(unaff_r7 + 0x30) = unaff_r10;
    *(undefined1 **)(unaff_r7 + 0x34) = puVar12;
  }
  unaff_r9 = (undefined4 *)(unaff_r7 + 0x2c);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
    puVar12 = (undefined1 *)(unaff_r7 + 0x2d);
  }
  *puVar12 = 0x5f;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x3c) << 0x1f) < 0) {
    iVar7 = *(int *)(unaff_r8 + 0x44);
  }
  else {
    iVar7 = unaff_r8 + 0x3d;
  }
  func_0x0c4c7d80(puVar12 + 1,iVar7);
  puVar12[(int)unaff_r10] = 0;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x30) << 0x1f) < 0) {
    uVar9 = *(uint *)(unaff_r8 + 0x34);
    iVar7 = *(int *)(unaff_r8 + 0x38);
  }
  else {
    iVar7 = unaff_r8 + 0x31;
    uVar9 = (uint)(*(byte *)(unaff_r8 + 0x30) >> 1);
  }
  puVar3 = (undefined4 *)FUN_0c15cf50(unaff_r9,0,iVar7,uVar9);
  uVar5 = puVar3[1];
  uVar8 = puVar3[2];
  unaff_r10 = (char *)(unaff_r7 + 0x20);
  *(undefined4 *)unaff_r10 = *puVar3;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
  }
  unaff_r6 = (uint)*(byte *)(unaff_r7 + 0x20) << 0x1f;
  FUN_0c85475c(1,0x2cc9b68c,0x2cc9b680,0x15e);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar9 = (uint)*unaff_r5;
  if ((int)(uVar9 << 0x1f) < 0) {
    unaff_r4 = *(uint *)(unaff_r5 + 4);
    unaff_r11 = *(undefined4 *)(unaff_r5 + 8);
    if (unaff_r4 < 0xb) {
      *(char *)(unaff_r7 + 0x14) = (char)(unaff_r4 << 1);
      iVar7 = unaff_r7 + 0x15;
    }
    else {
      if (0xffffffef < unaff_r4) goto LAB_0c80fdf0;
      uVar9 = unaff_r4 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c689664(uVar9);
      *(uint *)(unaff_r7 + 0x14) = uVar9 | 1;
      *(uint *)(unaff_r7 + 0x18) = unaff_r4;
      *(int *)(unaff_r7 + 0x1c) = iVar7;
    }
    func_0x0c4c7d80(iVar7,unaff_r11,unaff_r4 + 1);
    uVar9 = (uint)*unaff_r5;
  }
  else {
    uVar5 = *(undefined4 *)(unaff_r5 + 4);
    uVar8 = *(undefined4 *)(unaff_r5 + 8);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
  }
  uVar9 = uVar9 & 1;
  unaff_r4 = 0;
  unaff_r6 = 1;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  unaff_r11 = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  if (uVar9 == 0) goto LAB_0c80fcf2;
  while (unaff_r4 < *(uint *)(unaff_r5 + 4)) {
    pbVar6 = *(byte **)(unaff_r5 + 8);
    if (pbVar6[unaff_r4] == 0x5f) {
      if (unaff_r4 < 0xfffffff0) goto LAB_0c80fd02;
      goto LAB_0c80fdf0;
    }
    while( true ) {
      unaff_r4 = unaff_r4 + 1;
      unaff_r6 = unaff_r6 + 1;
      if (uVar9 != 0) break;
LAB_0c80fcf2:
      if (*unaff_r5 >> 1 <= unaff_r4) goto LAB_0c80fd78;
      if (unaff_r5[unaff_r6] == 0x5f) {
        pbVar6 = unaff_r5 + 1;
LAB_0c80fd02:
        if (unaff_r4 < 0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)(unaff_r4 << 1);
          iVar7 = unaff_r7 + 0x2d;
          if (unaff_r4 != 0) goto LAB_0c80fe40;
        }
        else {
          uVar9 = unaff_r4 + 0x10 & 0xfffffff0;
          *(byte **)(unaff_r7 + 8) = pbVar6;
          *(uint *)(unaff_r7 + 0xc) = uVar9;
          iVar7 = FUN_0c689664(uVar9);
          *(uint *)(unaff_r7 + 0x30) = unaff_r4;
          *(int *)(unaff_r7 + 0x34) = iVar7;
          pbVar6 = *(byte **)(unaff_r7 + 8);
          *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0xc) | 1;
LAB_0c80fe40:
          iVar7 = func_0x0c4c7d80(iVar7,pbVar6,unaff_r4);
        }
        *(char *)(iVar7 + unaff_r4) = (char)unaff_r11;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
        }
        uVar5 = unaff_r9[1];
        uVar8 = unaff_r9[2];
        bVar1 = *unaff_r5;
        in_r12 = (uint)bVar1;
        *(undefined4 *)(unaff_r7 + 0x14) = *unaff_r9;
        *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar8;
        if ((bVar1 & 1) == 0) goto LAB_0c80fdf4;
        uVar9 = *(uint *)(unaff_r5 + 4);
        if (uVar9 < unaff_r6) goto LAB_0c80fdf0;
        pbVar6 = *(byte **)(unaff_r5 + 8);
        while (uVar9 = uVar9 - unaff_r6, 0xffffffef < uVar9) {
LAB_0c80fdf0:
          do {
            heapcheck();
LAB_0c80fdf4:
            uVar9 = in_r12 >> 1;
          } while (in_r12 >> 1 < unaff_r6);
          pbVar6 = unaff_r5 + 1;
        }
        if (uVar9 < 0xb) {
          *(char *)(unaff_r7 + 0x2c) = (char)uVar9 * '\x02';
          iVar7 = unaff_r7 + 0x2d;
          if (uVar9 != 0) goto LAB_0c80fe72;
        }
        else {
          uVar10 = uVar9 + 0x10 & 0xfffffff0;
          *(byte **)(unaff_r7 + 4) = pbVar6;
          *(uint *)(unaff_r7 + 8) = uVar9;
          *(uint *)(unaff_r7 + 0xc) = uVar10;
          iVar7 = FUN_0c689664(uVar10);
          uVar9 = *(uint *)(unaff_r7 + 8);
          *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 0xc) | 1;
          *(uint *)(unaff_r7 + 0x30) = uVar9;
          *(int *)(unaff_r7 + 0x34) = iVar7;
          pbVar6 = *(byte **)(unaff_r7 + 4);
LAB_0c80fe72:
          *(uint *)(unaff_r7 + 0xc) = uVar9;
          iVar7 = func_0x0c4c7d80(iVar7,pbVar6 + unaff_r6);
          uVar9 = *(uint *)(unaff_r7 + 0xc);
        }
        *(char *)(iVar7 + uVar9) = (char)unaff_r11;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
        }
        uVar5 = unaff_r9[1];
        uVar8 = unaff_r9[2];
        bVar1 = *unaff_r5;
        *(undefined4 *)unaff_r10 = *unaff_r9;
        *(undefined4 *)(unaff_r10 + 4) = uVar5;
        *(undefined4 *)(unaff_r10 + 8) = uVar8;
        uVar9 = bVar1 & 1;
      }
    }
  }
LAB_0c80fd78:
  bVar1 = *(byte *)(unaff_r7 + 0x14);
  bVar2 = *(byte *)(unaff_r8 + 0x30);
  if ((bVar1 & 1) == 0) {
    uVar9 = (uint)(bVar1 >> 1);
    if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_0c80fd8c;
    if (uVar9 != bVar2 >> 1) goto LAB_0c80fd9a;
    iVar7 = unaff_r8 + 0x31;
LAB_0c80fe94:
    pcVar11 = (char *)(unaff_r7 + 0x14);
    if (uVar9 != 0) {
      pcVar4 = (char *)(iVar7 + -1);
      do {
        pcVar11 = pcVar11 + 1;
        pcVar4 = pcVar4 + 1;
        if (*pcVar11 != *pcVar4) goto LAB_0c80fd9a;
      } while (iVar7 + (uVar9 - (int)pcVar4) + -1 != 0);
    }
    bVar1 = *(byte *)(unaff_r7 + 0x20);
    bVar2 = *(byte *)(unaff_r8 + 0x3c);
joined_r0x0c80fec0:
    if ((bVar1 & 1) == 0) {
      uVar9 = (uint)(bVar1 >> 1);
      if ((int)((uint)bVar2 << 0x1f) < 0) goto LAB_0c810060;
      if (uVar9 != bVar2 >> 1) goto LAB_0c80fd9a;
      iVar7 = unaff_r8 + 0x3d;
LAB_0c81001c:
      if (uVar9 != 0) {
        pcVar4 = (char *)(iVar7 + -1);
        pcVar11 = unaff_r10;
        do {
          pcVar11 = pcVar11 + 1;
          pcVar4 = pcVar4 + 1;
          if (*pcVar11 != *pcVar4) goto LAB_0c80fd9a;
        } while (iVar7 + (uVar9 - (int)pcVar4) + -1 != 0);
      }
      goto LAB_0c80fdbc;
    }
    uVar9 = *(uint *)(unaff_r7 + 0x24);
    if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c810060:
      if (uVar9 != *(uint *)(unaff_r8 + 0x40)) goto LAB_0c80fd9a;
      iVar7 = *(int *)(unaff_r8 + 0x44);
      if ((bVar1 & 1) == 0) goto LAB_0c81001c;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
    }
    else {
      if (uVar9 != bVar2 >> 1) goto LAB_0c80fd9a;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x28);
      iVar7 = unaff_r8 + 0x3d;
    }
    iVar7 = FUN_0c130b48(uVar5,iVar7);
    if (iVar7 == 0) goto LAB_0c80fdbc;
  }
  else {
    uVar9 = *(uint *)(unaff_r7 + 0x18);
    if ((int)((uint)bVar2 << 0x1f) < 0) {
LAB_0c80fd8c:
      if (uVar9 == *(uint *)(unaff_r8 + 0x34)) {
        iVar7 = *(int *)(unaff_r8 + 0x38);
        if ((bVar1 & 1) == 0) goto LAB_0c80fe94;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
LAB_0c80ff52:
        iVar7 = FUN_0c130b48(uVar5,iVar7);
        if (iVar7 == 0) {
          bVar1 = *(byte *)(unaff_r7 + 0x20);
          bVar2 = *(byte *)(unaff_r8 + 0x3c);
          goto joined_r0x0c80fec0;
        }
      }
    }
    else if (uVar9 == bVar2 >> 1) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
      iVar7 = unaff_r8 + 0x31;
      goto LAB_0c80ff52;
    }
  }
LAB_0c80fd9a:
  piVar13 = *(int **)(unaff_r8 + 0x2c);
  *(undefined4 *)(unaff_r8 + 0x28) = 0;
  *(undefined4 *)(unaff_r8 + 0x2c) = 0;
  if ((piVar13 != (int *)0x0) && (iVar7 = piVar13[1], piVar13[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)(*piVar13 + 8))(piVar13);
    FUN_0c15ca60(piVar13);
  }
LAB_0c80fdbc:
  FUN_0c15daf8(unaff_r8 + 0x30,unaff_r7 + 0x14);
  FUN_0c15daf8(unaff_r8 + 0x3c,unaff_r10);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x14) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    return;
  }
  return;
}


