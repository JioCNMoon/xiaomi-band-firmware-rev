// FUN_0c9a2910 @ 0xc9a2910  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a2910(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  char cVar7;
  int unaff_r7;
  uint uVar8;
  int unaff_r8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar3 = func_0x0ca00838();
  if (iVar3 == 0) {
    iVar11 = 0;
  }
  else {
    iVar12 = 0;
    iVar11 = 0;
    do {
      iVar4 = func_0x0ca00260();
      iVar5 = func_0x0ca00c10(iVar4,0x2cdba720);
      if (iVar5 != 0) {
        if (unaff_r8 == iVar4) break;
        iVar11 = iVar11 + 1;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar3);
  }
  iVar3 = func_0x0ca00838();
  iVar12 = 0;
  do {
    if ((iVar12 == iVar3) || (iVar4 = func_0x0ca00260(), iVar4 == 0)) {
      iVar4 = 0;
      break;
    }
    iVar5 = func_0x0ca00c10(iVar4,0x2cdba720);
    iVar12 = iVar12 + 1;
  } while (iVar5 == 0);
  *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r4 + 0x78) + -1;
  iVar3 = func_0x0ca00838();
  if (iVar3 != 0) {
    iVar5 = 0;
    iVar12 = 0;
    do {
      iVar6 = func_0x0ca00260();
      if (iVar6 == 0) break;
      iVar10 = func_0x0ca00c10(iVar6,0x2cdba720);
      if (iVar10 != 0) {
        if (*(int *)(unaff_r7 + 0x10) == iVar12) goto LAB_0c9a29c8;
        iVar12 = iVar12 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar3);
  }
  iVar6 = 0;
LAB_0c9a29c8:
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar12 = *(int *)(unaff_r7 + 0xc);
  iVar5 = iVar12 - iVar3;
  if (iVar5 < 1) {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x60);
    iVar11 = func_0x0ca00838();
    if (iVar11 == 0) {
      if (iVar12 != iVar3) goto LAB_0c9a2808;
    }
    else {
LAB_0c9a29f0:
      iVar10 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar6;
      *(int *)(unaff_r7 + 8) = iVar4;
      iVar12 = 0;
      iVar3 = 0;
      do {
        iVar4 = func_0x0ca00260();
        iVar6 = func_0x0ca00c10(iVar4,0x2cdba720);
        iVar10 = iVar10 + 1;
        if (iVar6 != 0) {
          if (iVar3 != 0) {
            iVar12 = iVar12 + 1;
          }
          if (iVar4 == *(int *)(unaff_r7 + 0x10)) {
            iVar3 = iVar6;
          }
        }
      } while (iVar10 != iVar11);
      iVar6 = *(int *)(unaff_r7 + 0xc);
      iVar4 = *(int *)(unaff_r7 + 8);
      if ((iVar5 < 0) && (iVar12 == 0)) {
LAB_0c9a2808:
        FUN_0c99ff78(iVar4,iVar6);
      }
    }
  }
  else if (iVar11 == 0) {
    FUN_0c99ff78(iVar6,iVar4);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x60);
    iVar11 = func_0x0ca00838();
    if (iVar11 != 0) goto LAB_0c9a29f0;
  }
  iVar3 = *(int *)(unaff_r7 + 0x14);
  FUN_0c9a03dc(iVar3);
  iVar11 = *(int *)(iVar3 + 0x5c);
  if (iVar11 == 0) {
    return;
  }
  iVar12 = *(int *)(iVar3 + 100);
  if (iVar12 == -1) {
    return;
  }
  if (*(int *)(iVar3 + 0x60) == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba688);
    return;
  }
  iVar10 = *(int *)(unaff_r7 + 0x14);
  iVar3 = func_0x0ca00438(iVar10);
  iVar4 = func_0x0ca009b8(iVar10);
  iVar5 = func_0x0ca00438(*(undefined4 *)(iVar10 + 0x60));
  iVar6 = func_0x0ca009b8(*(undefined4 *)(iVar10 + 0x60));
  if (*(char *)(iVar10 + 0x74) == '\0') {
    iVar4 = *(int *)(*(int *)(iVar10 + 0x60) + 0x1c) - *(int *)(iVar10 + 0x1c);
    iVar3 = iVar3 - iVar5 >> 1;
    if (-1 < iVar4 - iVar3) {
      if (iVar4 == iVar3) {
        return;
      }
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar1 = func_0x0ca00e08(iVar3,0,0x27);
      *(uint *)(unaff_r7 + 0x1c) = uVar1;
      iVar3 = *(int *)(iVar3 + 0x68);
      uVar8 = 2;
      cVar9 = *(char *)(*(int *)(iVar3 + iVar12 * 4) + 0x14);
      if (cVar9 == '\0') {
        cVar9 = '\x01';
      }
      if ((uVar1 & 0xff) == 1) goto LAB_0c9a2690;
      goto LAB_0c9a1eac;
    }
    iVar3 = *(int *)(unaff_r7 + 0x14);
    uVar8 = func_0x0ca00e08(iVar3,0,0x27);
    *(uint *)(unaff_r7 + 0x1c) = uVar8;
    iVar3 = *(int *)(iVar3 + 0x68);
    uVar8 = uVar8 & 0xff;
    cVar9 = *(char *)(*(int *)(iVar3 + iVar12 * 4) + 0x14);
    if (cVar9 == '\0') {
      cVar9 = '\x01';
    }
    if (uVar8 == 1) goto LAB_0c9a1eac;
    uVar8 = 1;
LAB_0c9a2690:
    iVar12 = *(int *)(*(int *)(unaff_r7 + 0x14) + 100);
    if (iVar12 == -1) {
      return;
    }
    iVar12 = iVar12 + 1;
    if (iVar12 == *(int *)(*(int *)(unaff_r7 + 0x14) + 0x70)) {
      if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x75) << 0x1e)) {
        return;
      }
      iVar12 = 0;
      goto LAB_0c9a1ec8;
    }
LAB_0c9a2632:
    if (iVar12 == -1) {
      return;
    }
  }
  else {
    if (*(char *)(iVar10 + 0x74) != '\x01') {
      return;
    }
    iVar5 = *(int *)(*(int *)(iVar10 + 0x60) + 0x20) - *(int *)(iVar10 + 0x20);
    iVar3 = iVar4 - iVar6 >> 1;
    if (iVar5 - iVar3 < 0) {
      iVar3 = *(int *)(unaff_r7 + 0x14);
      uVar2 = func_0x0ca00e08(iVar3,0,0x27);
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
      iVar3 = *(int *)(iVar3 + 0x68);
      uVar8 = 4;
      cVar9 = *(char *)(*(int *)(iVar3 + iVar12 * 4) + 0x14);
      if (cVar9 == '\0') {
        cVar9 = '\x01';
      }
      goto LAB_0c9a2690;
    }
    if (iVar5 == iVar3) {
      return;
    }
    iVar3 = *(int *)(unaff_r7 + 0x14);
    uVar2 = func_0x0ca00e08(iVar3,0,0x27);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    iVar3 = *(int *)(iVar3 + 0x68);
    uVar8 = 8;
    cVar9 = *(char *)(*(int *)(iVar3 + iVar12 * 4) + 0x14);
    if (cVar9 == '\0') {
      cVar9 = '\x01';
    }
LAB_0c9a1eac:
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x14) + 100);
    if (iVar4 == -1) {
      return;
    }
    iVar12 = iVar4 + -1;
    if (-1 < (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x75) << 0x1e)) goto LAB_0c9a2632;
    if (iVar4 == 0) {
      iVar12 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x70) + -1;
      goto LAB_0c9a2632;
    }
  }
LAB_0c9a1ec8:
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar3 + iVar12 * 4);
  if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x60) == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba670);
  }
  else {
    iVar6 = *(int *)(unaff_r7 + 0x14);
    uVar2 = func_0x0ca00438(iVar6);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    uVar2 = func_0x0ca009b8(iVar6);
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    iVar3 = func_0x0ca00438(*(undefined4 *)(iVar6 + 0x60));
    uVar2 = func_0x0ca009b8(*(undefined4 *)(iVar6 + 0x60));
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    iVar4 = func_0x0ca00e08(iVar6,0,0x15);
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    iVar5 = func_0x0ca00e08(iVar6,0,0x14);
    *(int *)(unaff_r7 + 0x1c) = iVar5;
    if (*(char *)(iVar6 + 0x74) == '\0') {
      iVar5 = *(int *)(unaff_r7 + 0xc) - iVar3 >> 1;
      iVar6 = *(int *)(*(int *)(iVar6 + 0x60) + 0x1c) - *(int *)(iVar6 + 0x1c);
      if (uVar8 == 2) {
        iVar5 = ((iVar6 - iVar5) * 0x8000) / (iVar3 + iVar4);
        goto LAB_0c9a1f4c;
      }
      if (uVar8 == 1) {
        iVar5 = ((iVar5 - iVar6) * 0x8000) / (iVar3 + iVar4);
        goto LAB_0c9a1f4c;
      }
    }
    else if (*(char *)(iVar6 + 0x74) == '\x01') {
      iVar5 = iVar5 + *(int *)(unaff_r7 + 4);
      iVar4 = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4) >> 1;
      iVar3 = *(int *)(*(int *)(iVar6 + 0x60) + 0x20) - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x20);
      if (uVar8 == 4) {
        iVar5 = ((iVar4 - iVar3) * 0x8000) / iVar5;
        goto LAB_0c9a1f4c;
      }
      if (uVar8 == 8) {
        iVar5 = ((iVar3 - iVar4) * 0x8000) / (iVar5 + iVar4 * -2);
        goto LAB_0c9a1f4c;
      }
    }
  }
  iVar5 = 0;
LAB_0c9a1f4c:
  iVar3 = *(int *)(unaff_r7 + 0x10);
  FUN_0c9a0030(*(undefined4 *)(unaff_r7 + 0x14),iVar3);
  cVar7 = *(char *)(iVar3 + 0x14);
  if (cVar7 == '\0') {
    cVar7 = '\x01';
  }
  pressure_global_reminder(iVar11,iVar5,iVar12,cVar9,cVar7);
  return;
}


