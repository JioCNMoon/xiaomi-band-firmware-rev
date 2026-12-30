// FUN_0c843ad8 @ 0xc843ad8  (thumb)

void FUN_0c843ad8(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  int in_r3;
  uint uVar9;
  uint *puVar10;
  uint unaff_r4;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int unaff_r7;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int *unaff_r10;
  uint *puVar18;
  byte *unaff_r11;
  char *pcVar19;
  
code_r0x0c843ad8:
  unaff_r10[1] = in_r3;
  bVar1 = *(byte *)(unaff_r7 + 0x18);
LAB_0c84383e:
  uVar5 = unaff_r4;
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
LAB_0c843730:
  uVar12 = uVar5 + 1;
  unaff_r4 = uVar12;
  do {
    if ((*unaff_r11 & 1) == 0) {
      uVar2 = (uint)(*unaff_r11 >> 1);
      if (*unaff_r11 >> 1 <= unaff_r4) {
        uVar5 = uVar12;
        if (uVar2 <= uVar12) goto LAB_0c8438a0;
        pbVar7 = unaff_r11 + uVar12;
        break;
      }
      iVar15 = *(int *)(unaff_r7 + 0x10);
      if ((uint)*(byte *)(iVar15 + unaff_r4) == *(uint *)(unaff_r7 + 0x14)) goto LAB_0c8436a6;
    }
    else {
      uVar2 = *(uint *)(unaff_r11 + 4);
      if (uVar2 <= unaff_r4) {
        uVar13 = uVar2;
        if (uVar2 <= uVar12) goto LAB_0c843882;
        pcVar19 = (char *)(*(int *)(unaff_r11 + 8) + uVar5);
        goto LAB_0c843868;
      }
      iVar15 = *(int *)(unaff_r11 + 8);
      if ((uint)*(byte *)(iVar15 + unaff_r4) == *(uint *)(unaff_r7 + 0x14)) goto LAB_0c8436a6;
    }
    unaff_r4 = unaff_r4 + 1;
  } while( true );
  while (uVar12 = uVar12 + 1, uVar5 = uVar2, uVar2 != uVar12) {
    pbVar7 = pbVar7 + 1;
    uVar5 = uVar12;
    if (*pbVar7 != 0x20) break;
  }
LAB_0c8438a0:
  pbVar7 = unaff_r11 + uVar2 + 1;
  uVar12 = uVar2;
  do {
    uVar9 = uVar12;
    if (uVar9 <= uVar5) break;
    pbVar7 = pbVar7 + -1;
    uVar12 = uVar9 - 1;
  } while (*pbVar7 == 0x20);
  uVar9 = uVar9 - uVar5;
  if (uVar2 < uVar5) goto LAB_0c843b52;
  pbVar7 = unaff_r11 + 1;
  uVar13 = uVar2;
  uVar12 = uVar5;
  goto LAB_0c8438c8;
LAB_0c8436a6:
  pcVar19 = (char *)(iVar15 + unaff_r4);
  uVar13 = unaff_r4;
  if (uVar12 < unaff_r4) {
    pcVar6 = (char *)(uVar5 + iVar15);
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 != ' ') break;
      uVar12 = uVar12 + 1;
    } while (unaff_r4 != uVar12);
  }
  do {
    uVar5 = uVar13;
    if (uVar5 <= uVar12) break;
    pcVar19 = pcVar19 + -1;
    uVar13 = uVar5 - 1;
  } while (*pcVar19 == ' ');
  if (uVar2 < uVar12) goto LAB_0c843b52;
  uVar13 = uVar2 - uVar12;
  if (uVar5 - uVar12 <= uVar2 - uVar12) {
    uVar13 = uVar5 - uVar12;
  }
  if (0xffffffef < uVar13) goto LAB_0c843b52;
  if (uVar13 < 0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)(uVar13 << 1);
    iVar8 = unaff_r7 + 0x19;
    if (uVar13 == 0) goto LAB_0c843708;
  }
  else {
    uVar5 = uVar13 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r7 + 0x18) = uVar5 | 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar13;
    *(int *)(unaff_r7 + 0x20) = iVar8;
  }
  iVar8 = func_0x0c4c7d80(iVar8,iVar15 + uVar12,uVar13);
LAB_0c843708:
  *(undefined1 *)(iVar8 + uVar13) = 0;
  puVar11 = (uint *)unaff_r10[1];
  if ((uint *)unaff_r10[2] <= puVar11) goto LAB_0c84373e;
  if (puVar11 == (uint *)0x0) {
    in_r3 = 0xc;
    goto code_r0x0c843ad8;
  }
  uVar5 = *(uint *)(unaff_r7 + 0x1c);
  uVar12 = *(uint *)(unaff_r7 + 0x20);
  *puVar11 = *(uint *)(unaff_r7 + 0x18);
  puVar11[1] = uVar5;
  puVar11[2] = uVar12;
  unaff_r10[1] = (int)(puVar11 + 3);
  uVar5 = unaff_r4;
  goto LAB_0c843730;
LAB_0c84373e:
  puVar16 = (uint *)*unaff_r10;
  iVar15 = (int)puVar11 - (int)puVar16;
  uVar5 = (iVar15 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar5) goto LAB_0c843b52;
  uVar12 = unaff_r10[2] - (int)puVar16;
  iVar8 = (int)uVar12 >> 2;
  if (uVar12 < 0x7fffffed) {
    if ((uint)(iVar8 * 0x55555556) < uVar5) {
      iVar8 = iVar15 + 0xc;
      goto LAB_0c843a32;
    }
    if (iVar8 * 0x55555556 != 0) {
      iVar8 = iVar8 << 3;
      goto LAB_0c843a32;
    }
    iVar3 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = -4;
LAB_0c843a32:
    iVar3 = FUN_0c689664(iVar8);
    puVar16 = (uint *)*unaff_r10;
    puVar11 = (uint *)unaff_r10[1];
    iVar8 = iVar3 + iVar8;
  }
  puVar17 = (uint *)(iVar3 + iVar15);
  if (puVar17 != (uint *)0x0) {
    uVar5 = *(uint *)(unaff_r7 + 0x1c);
    uVar12 = *(uint *)(unaff_r7 + 0x20);
    *puVar17 = *(uint *)(unaff_r7 + 0x18);
    puVar17[1] = uVar5;
    puVar17[2] = uVar12;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
  }
  if (puVar11 == puVar16) {
    *unaff_r10 = (int)puVar17;
    unaff_r10[1] = (int)(puVar17 + 3);
    iVar15 = unaff_r10[2];
    unaff_r10[2] = iVar8;
LAB_0c843b20:
    if (puVar16 == (uint *)0x0) goto LAB_0c843838;
  }
  else {
    *(uint **)(unaff_r7 + 4) = puVar17;
    *(uint **)(unaff_r7 + 8) = puVar11;
    *(uint *)(unaff_r7 + 0xc) = unaff_r4;
    puVar10 = puVar17;
    do {
      puVar14 = puVar11 + -3;
      uVar5 = *puVar14;
      uVar12 = puVar11[-2];
      uVar2 = puVar11[-1];
      puVar11[-3] = 0;
      puVar10[-3] = uVar5;
      puVar10[-2] = uVar12;
      puVar10[-1] = uVar2;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      puVar11 = puVar14;
      puVar10 = puVar10 + -3;
    } while (puVar16 != puVar14);
    unaff_r4 = *(uint *)(unaff_r7 + 0xc);
    uVar5 = (*(int *)(unaff_r7 + 8) + -0xc) - (int)puVar16;
    puVar16 = (uint *)*unaff_r10;
    puVar11 = (uint *)unaff_r10[1];
    iVar15 = unaff_r10[2];
    *unaff_r10 = *(int *)(unaff_r7 + 4) + (((uVar5 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    unaff_r10[1] = (int)(puVar17 + 3);
    unaff_r10[2] = iVar8;
    if (puVar16 == puVar11) goto LAB_0c843b20;
    do {
      while (puVar17 = puVar11 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        FUN_0c688864(puVar11[-1],*puVar17 & 0xfffffffe);
        puVar11 = puVar17;
        if (puVar17 == puVar16) goto LAB_0c84382e;
      }
      puVar11 = puVar17;
    } while (puVar17 != puVar16);
  }
LAB_0c84382e:
  FUN_0c688864(puVar16,iVar15 - (int)puVar16);
LAB_0c843838:
  bVar1 = *(byte *)(unaff_r7 + 0x18);
  goto LAB_0c84383e;
  while (uVar13 = uVar12 + 1, uVar12 = uVar13, uVar13 != uVar2) {
LAB_0c843868:
    pcVar19 = pcVar19 + 1;
    uVar13 = uVar2;
    if (*pcVar19 != ' ') goto LAB_0c843882;
  }
  uVar5 = uVar2;
  if ((*unaff_r11 & 1) == 0) goto LAB_0c8438a0;
LAB_0c843882:
  do {
    uVar9 = uVar2;
    if (uVar9 <= uVar12) break;
    uVar2 = uVar9 - 1;
  } while (*(char *)(*(int *)(unaff_r11 + 8) + (uVar9 - 1)) == ' ');
  uVar9 = uVar9 - uVar12;
  if (uVar13 < uVar12) goto LAB_0c843b52;
  pbVar7 = *(byte **)(unaff_r11 + 8);
LAB_0c8438c8:
  if (uVar13 - uVar12 <= uVar9) {
    uVar9 = uVar13 - uVar12;
  }
  if (0xffffffef < uVar9) goto LAB_0c843b52;
  if (uVar9 < 0xb) {
    *(char *)(unaff_r7 + 0x24) = (char)(uVar9 << 1);
    iVar15 = unaff_r7 + 0x25;
    if (uVar9 != 0) goto LAB_0c843ab4;
  }
  else {
    uVar5 = uVar9 + 0x10 & 0xfffffff0;
    iVar15 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r7 + 0x24) = uVar5 | 1;
    *(uint *)(unaff_r7 + 0x28) = uVar9;
    *(int *)(unaff_r7 + 0x2c) = iVar15;
LAB_0c843ab4:
    func_0x0c4c7d80(iVar15,pbVar7 + uVar12,uVar9);
  }
  puVar16 = (uint *)unaff_r10[1];
  puVar11 = (uint *)unaff_r10[2];
  *(undefined1 *)(iVar15 + uVar9) = 0;
  if (puVar16 < puVar11) {
    if (puVar16 != (uint *)0x0) {
      uVar12 = *(uint *)(unaff_r7 + 0x2c);
      uVar5 = *(uint *)(unaff_r7 + 0x28);
      *puVar16 = *(uint *)(unaff_r7 + 0x24);
      puVar16[1] = uVar5;
      puVar16[2] = uVar12;
      unaff_r10[1] = (int)(puVar16 + 3);
      return;
    }
    bVar1 = *(byte *)(unaff_r7 + 0x24);
    unaff_r10[1] = 0xc;
    goto LAB_0c843a12;
  }
  puVar17 = (uint *)*unaff_r10;
  iVar15 = (int)puVar16 - (int)puVar17;
  uVar5 = (iVar15 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar5) {
LAB_0c843b52:
    puVar4 = (undefined4 *)heapcheck();
    aod_alarm_cb(*puVar4);
    return;
  }
  uVar12 = (int)puVar11 - (int)puVar17;
  iVar8 = (int)uVar12 >> 2;
  if (uVar12 < 0x7fffffed) {
    if ((uint)(iVar8 * 0x55555556) < uVar5) {
      iVar8 = iVar15 + 0xc;
      goto LAB_0c843ac6;
    }
    if (iVar8 * 0x55555556 != 0) {
      iVar8 = iVar8 << 3;
      goto LAB_0c843ac6;
    }
    iVar3 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = -4;
LAB_0c843ac6:
    iVar3 = FUN_0c689664(iVar8);
    puVar17 = (uint *)*unaff_r10;
    puVar16 = (uint *)unaff_r10[1];
    iVar8 = iVar3 + iVar8;
  }
  puVar11 = (uint *)(iVar3 + iVar15);
  if (puVar11 != (uint *)0x0) {
    uVar5 = *(uint *)(unaff_r7 + 0x28);
    uVar12 = *(uint *)(unaff_r7 + 0x2c);
    *puVar11 = *(uint *)(unaff_r7 + 0x24);
    puVar11[1] = uVar5;
    puVar11[2] = uVar12;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  }
  puVar10 = puVar11;
  puVar14 = puVar16;
  if (puVar16 == puVar17) {
    *unaff_r10 = (int)puVar11;
    unaff_r10[1] = (int)(puVar11 + 3);
    iVar15 = unaff_r10[2];
    unaff_r10[2] = iVar8;
LAB_0c843b36:
    if (puVar17 != (uint *)0x0) goto LAB_0c843a00;
  }
  else {
    do {
      puVar18 = puVar14 + -3;
      uVar5 = *puVar18;
      uVar12 = puVar14[-2];
      uVar2 = puVar14[-1];
      puVar14[-3] = 0;
      puVar10[-3] = uVar5;
      puVar10[-2] = uVar12;
      puVar10[-1] = uVar2;
      puVar14[-2] = 0;
      puVar14[-1] = 0;
      puVar10 = puVar10 + -3;
      puVar14 = puVar18;
    } while (puVar17 != puVar18);
    iVar3 = -0xc - (int)puVar17;
    puVar17 = (uint *)*unaff_r10;
    puVar10 = (uint *)unaff_r10[1];
    iVar15 = unaff_r10[2];
    *unaff_r10 = (int)(puVar11 +
                      ((((uint)((int)puVar16 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    unaff_r10[2] = iVar8;
    unaff_r10[1] = (int)(puVar11 + 3);
    if (puVar17 == puVar10) goto LAB_0c843b36;
    do {
      while (puVar11 = puVar10 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
        FUN_0c688864(puVar10[-1],*puVar11 & 0xfffffffe);
        puVar10 = puVar11;
        if (puVar11 == puVar17) goto LAB_0c843a00;
      }
      puVar10 = puVar11;
    } while (puVar11 != puVar17);
LAB_0c843a00:
    FUN_0c688864(puVar17,iVar15 - (int)puVar17);
  }
  bVar1 = *(byte *)(unaff_r7 + 0x24);
LAB_0c843a12:
  if ((bVar1 & 1) == 0) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  return;
}


