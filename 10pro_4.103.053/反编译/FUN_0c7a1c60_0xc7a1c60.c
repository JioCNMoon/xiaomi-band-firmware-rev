// FUN_0c7a1c60 @ 0xc7a1c60  (thumb)

void FUN_0c7a1c60(void)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 unaff_r5;
  undefined4 uVar9;
  undefined4 unaff_r6;
  undefined4 uVar10;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  int *unaff_r8;
  undefined4 uVar12;
  undefined4 uVar13;
  uint *puVar14;
  char cVar15;
  undefined4 uVar16;
  uint uVar17;
  short sVar18;
  undefined4 unaff_r11;
  
  uVar6 = *unaff_r7;
  uVar9 = unaff_r7[1];
  uVar10 = unaff_r7[2];
  uVar11 = unaff_r7[3];
  uVar12 = unaff_r7[4];
  uVar13 = unaff_r7[5];
  uVar16 = unaff_r7[6];
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r11;
  unaff_r7[5] = uVar16;
  unaff_r7[4] = uVar13;
  unaff_r7[3] = uVar12;
  unaff_r7[2] = uVar11;
  unaff_r7[1] = uVar10;
  *unaff_r7 = uVar9;
  unaff_r7[-1] = uVar6;
  if (unaff_r8 == (int *)0x0) {
    unaff_r7[-0x18] = 0x2cde30ac;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
    return;
  }
  puVar14 = (uint *)(unaff_r8 + 2);
  iVar5 = *unaff_r8;
  puVar1 = (uint *)((int)puVar14 + iVar5 * 0x12);
  iVar4 = iVar5 << 3;
  if ((iVar5 * 9 & 0x7fffffffU) == 0) {
    return;
  }
  uVar17 = 0;
  puVar3 = puVar14;
  do {
    uVar7 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    if (uVar7 == 0xc) {
      uVar17 = uVar17 + 1 & 0xffff;
    }
  } while (puVar3 != puVar1);
  sVar18 = 0;
  puVar3 = puVar14;
  do {
    uVar7 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    if (uVar7 == 0xd) {
      sVar18 = sVar18 + 1;
    }
    puVar8 = puVar14;
  } while (puVar3 != puVar1);
  do {
    if (*puVar8 != 0xb) {
      iVar4 = FUN_0c7984a8(3);
      if ((iVar4 != 0) && (*puVar8 < 0x54)) {
        iVar4 = FUN_0c7981ec();
        if (iVar4 == 0) {
          unaff_r7[-0x18] = 0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          cVar15 = *(char *)((int)puVar8 + 5);
          if (cVar15 == '\0') goto LAB_0c7a1d2a;
        }
        else {
          cVar15 = *(char *)((int)puVar8 + 5);
          if (cVar15 == '\0') {
            cVar15 = *(char *)(iVar4 + 0x16);
          }
        }
        if (cVar15 == '\x01') goto LAB_0c7a1d66;
      }
LAB_0c7a1d2a:
      iVar5 = *unaff_r8;
      iVar4 = iVar5 << 3;
    }
    puVar8 = (uint *)((int)puVar8 + 0x12);
  } while (puVar8 != (uint *)((int)puVar14 + (iVar4 + iVar5) * 2));
  iVar2 = iVar5 << 3;
  if ((iVar4 + iVar5 & 0x7fffffffU) == 0) {
    return;
  }
  unaff_r7[-0x13] = uVar17;
  unaff_r7[-0x14] = unaff_r5;
  unaff_r7[-0x15] = unaff_r6;
  puVar1 = (uint *)0x0;
  cVar15 = '\0';
  puVar8 = (uint *)0x0;
  puVar3 = puVar14;
  do {
    while (*puVar3 == 0xb) {
LAB_0c7a1e54:
      puVar3 = (uint *)((int)puVar3 + 0x12);
      if (puVar3 == (uint *)((int)puVar14 + (iVar2 + iVar5) * 2)) goto LAB_0c7a1e8e;
    }
    iVar4 = FUN_0c7984a8(3);
    if (iVar4 != 0) {
      if (puVar8 == (uint *)0x0) {
        puVar8 = puVar3;
      }
      iVar5 = *unaff_r8;
      if (*(char *)((int)puVar3 + 5) == '\0') {
        cVar15 = cVar15 + '\x01';
        puVar1 = puVar3;
      }
      iVar2 = iVar5 << 3;
      goto LAB_0c7a1e54;
    }
    iVar5 = *unaff_r8;
    puVar3 = (uint *)((int)puVar3 + 0x12);
    iVar2 = iVar5 * 8;
  } while (puVar3 != (uint *)((int)puVar14 + iVar5 * 0x12));
LAB_0c7a1e8e:
  unaff_r5 = unaff_r7[-0x14];
  uVar17 = unaff_r7[-0x13];
  if (cVar15 == '\x01') {
    puVar8 = puVar1;
  }
  unaff_r6 = unaff_r7[-0x15];
  if (puVar8 == (uint *)0x0) {
    return;
  }
LAB_0c7a1d66:
  if (((uVar17 != 0) && (sVar18 != 0)) && (*puVar8 < 0x54)) {
    iVar4 = FUN_0c7981ec();
    if (iVar4 == 0) {
      unaff_r7[-0x18] = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x1c);
      if (iVar4 != 0) {
        func_0x0c596e18(unaff_r7 + -0x12,0,0x40);
        FUN_0c7a1b40();
        unaff_r7[-0x18] = unaff_r7 + -0x12;
        FUN_0ca46938(unaff_r5,unaff_r6,0x2cc98e18,iVar4);
        goto LAB_0c7a1d7e;
      }
    }
  }
  FUN_0c7a1b40();
LAB_0c7a1d7e:
  unaff_r7[-0x18] = 0x2cde30ac;
  unaff_r7[-0x17] = unaff_r5;
  FUN_0ca4ef40(4,0,0x2cc98e60,0x2cc966e4);
  return;
}


