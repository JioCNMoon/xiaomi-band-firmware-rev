// FUN_0c9045dc @ 0xc9045dc  (thumb)

void FUN_0c9045dc(int param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint auStack_2c [2];
  
  puVar5 = puRam20119764;
  iVar18 = *(int *)(param_1 + 0x2a8);
  iVar6 = func_0x0c596fb8();
  iVar10 = *(int *)(iVar18 + 0x24);
  uVar15 = *(uint *)(iVar18 + 0x1c);
  iVar18 = 0x1df;
  if (iVar10 < 0x1e0) {
    iVar18 = iVar10;
  }
  uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
  uVar16 = (int)*(short *)(puVar5 + 0xb7) + 1;
  if (uVar16 < *(uint *)(param_1 + 0x25c)) {
    pcVar11 = (char *)(*(short *)(puVar5 + 0xb7) + 0x23c + param_1);
    do {
      pcVar11 = pcVar11 + 1;
      if (*pcVar11 == '\0') {
        bVar1 = *(byte *)(puVar5 + 0xb6);
        iVar10 = (int)(short)uVar16;
        *(short *)(puVar5 + 0xb7) = (short)uVar16;
        goto joined_r0x0c90477c;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(param_1 + 0x25c));
  }
  iVar10 = -1;
  bVar1 = *(byte *)(puVar5 + 0xb6);
  *(undefined2 *)(puVar5 + 0xb7) = 0xffff;
joined_r0x0c90477c:
  uVar16 = (uint)bVar1;
  if (uVar16 == 0) {
    uVar16 = 1;
    puVar5[0xae] = uVar15;
    puVar5[0xaf] = iVar18;
    *(undefined1 *)(puVar5 + 0xb6) = 1;
    if (iVar6 == 0) {
      uVar15 = *(uint *)(param_1 + 0x25c);
      if (uVar15 <= iVar10 + 1U) {
LAB_0c904a56:
        iVar18 = 0x7fffffff;
        goto LAB_0c9046ee;
      }
LAB_0c90465e:
      uVar12 = iVar10 + 1;
      pcVar11 = (char *)(iVar10 + 0x23c + param_1);
      do {
        pcVar11 = pcVar11 + 1;
        uVar19 = uVar16;
        if (*pcVar11 == '\0') {
          if (-1 < (int)(uVar12 << 0x10)) {
            iVar18 = *(int *)(param_1 + uVar12 * 0x10 + 0x40);
            goto LAB_0c904682;
          }
          break;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar15);
LAB_0c904a3c:
      iVar18 = 0x7fffffff;
      uVar16 = uVar19;
LAB_0c904682:
      if (uVar16 == 0) {
        return;
      }
LAB_0c9046ee:
      do {
        iVar6 = puVar5[0xaf];
        if (iVar18 - iVar6 < 0x21) {
          return;
        }
        uVar15 = uVar16 - 1 & 0xff;
        iVar10 = puVar5[0xae];
        *(char *)(puVar5 + 0xb6) = (char)(uVar16 - 1);
        if (uVar15 != 0) {
          puVar5[0xae] = puVar5[0xb0];
          puVar5[0xaf] = puVar5[0xb1];
          if (uVar15 != 1) {
            puVar5[0xb0] = puVar5[0xb2];
            puVar5[0xb1] = puVar5[0xb3];
            if (uVar15 != 2) {
              puVar5[0xb2] = puVar5[0xb4];
              puVar5[0xb3] = puVar5[0xb5];
            }
          }
        }
        iVar13 = puVar5[0xf];
        iVar20 = puVar5[0xb];
        if (*(byte *)(puVar5 + 0xba) == 0) {
          auStack_2c[0] = (uint)*(byte *)(puVar5 + 0xba);
          FUN_0ca46210(puVar5 + 0xbb,auStack_2c);
          if (0 < (int)auStack_2c[0]) {
            FUN_0ca6818c(puVar5 + 0xbb,0);
          }
        }
        else {
          FUN_0ca46250(puVar5 + 0xbb);
        }
        cVar4 = cRam200eb65c;
        puVar5[0xb8] = iVar10;
        puVar5[0xb9] = iVar6;
        puVar5[0xab] = puVar5[0xb];
        *(undefined1 *)(puVar5 + 0xba) = 1;
        *(undefined1 *)(puVar5 + 0xad) = 0;
        if (cVar4 != '\0') {
          iVar7 = FUN_0ca27b7c(*puRam20119764,0x2808);
          if (iVar7 != 0) {
            puVar8 = (undefined4 *)FUN_0ca40254();
            func_0x0c596c78(3,0x2ccd7d5c,0x2d5,0x2ce05ba8,0x2ccd7e28,iVar7,*puVar8);
          }
          FUN_0ca46250(puRam20119764 + 0xc3);
          cRam200eb65c = '\0';
        }
        FUN_0c9cb898(iVar20 + iVar10 * 0x3f0,iVar13 + iVar10 * 0x3f0,((iVar6 - iVar10) + 1) * 0x3f0,
                     0xc904585);
        uVar16 = (uint)*(byte *)(puVar5 + 0xb6);
      } while (uVar16 != 0);
      return;
    }
  }
  else if (((int)(uVar15 - puVar5[uVar16 * 2 + 0xad]) < 0x21) || (uVar16 == 4)) {
    if ((int)uVar15 < (int)puVar5[uVar16 * 2 + 0xac]) {
      puVar5[uVar16 * 2 + 0xac] = uVar15;
    }
    if ((int)puVar5[uVar16 * 2 + 0xad] < iVar18) {
      puVar5[uVar16 * 2 + 0xad] = iVar18;
    }
    if (iVar6 == 0) {
      uVar15 = *(uint *)(param_1 + 0x25c);
      if (uVar15 <= iVar10 + 1U) goto LAB_0c904a56;
      goto LAB_0c90465e;
    }
  }
  else {
    uVar19 = uVar16 + 1 & 0xff;
    puVar5[uVar16 * 2 + 0xae] = uVar15;
    puVar5[uVar16 * 2 + 0xaf] = iVar18;
    *(char *)(puVar5 + 0xb6) = (char)(uVar16 + 1);
    uVar16 = uVar19;
    if (iVar6 == 0) {
      uVar15 = *(uint *)(param_1 + 0x25c);
      if (iVar10 + 1U < uVar15) goto LAB_0c90465e;
      goto LAB_0c904a3c;
    }
    if (uVar19 == 0) goto LAB_0c9047aa;
  }
  do {
    iVar18 = puVar5[0xaf];
    if (0x7fffffff - iVar18 < 0x21) break;
    uVar15 = uVar16 - 1 & 0xff;
    iVar10 = puVar5[0xae];
    *(char *)(puVar5 + 0xb6) = (char)(uVar16 - 1);
    if (uVar15 != 0) {
      puVar5[0xae] = puVar5[0xb0];
      puVar5[0xaf] = puVar5[0xb1];
      if (uVar15 != 1) {
        puVar5[0xb0] = puVar5[0xb2];
        puVar5[0xb1] = puVar5[0xb3];
        if (uVar15 != 2) {
          puVar5[0xb2] = puVar5[0xb4];
          puVar5[0xb3] = puVar5[0xb5];
        }
      }
    }
    iVar13 = puVar5[0xf];
    iVar20 = puVar5[0xb];
    if (*(byte *)(puVar5 + 0xba) == 0) {
      auStack_2c[0] = (uint)*(byte *)(puVar5 + 0xba);
      FUN_0ca46210(puVar5 + 0xbb,auStack_2c);
      if (0 < (int)auStack_2c[0]) {
        FUN_0ca6818c(puVar5 + 0xbb,0);
      }
    }
    else {
      FUN_0ca46250(puVar5 + 0xbb);
    }
    cVar4 = cRam200eb65c;
    *(bool *)(puVar5 + 0xad) = uVar15 == 0;
    puVar5[0xb8] = iVar10;
    puVar5[0xb9] = iVar18;
    puVar5[0xab] = puVar5[0xb];
    *(undefined1 *)(puVar5 + 0xba) = 1;
    if (cVar4 != '\0') {
      iVar7 = FUN_0ca27b7c(*puRam20119764,0x2808,0);
      if (iVar7 != 0) {
        puVar8 = (undefined4 *)FUN_0ca40254();
        func_0x0c596c78(3,0x2ccd7d5c,0x2d5,0x2ce05ba8,0x2ccd7e28,iVar7,*puVar8);
      }
      FUN_0ca46250(puRam20119764 + 0xc3);
      cRam200eb65c = '\0';
    }
    if (uVar15 == 0) {
      auStack_2c[0] = uVar15;
      FUN_0ca46210(puRam20119764 + 0xc3,auStack_2c);
      if (0 < (int)auStack_2c[0]) {
        FUN_0ca6818c(puRam20119764 + 0xc3,0);
      }
      cRam200eb65c = '\x01';
    }
    FUN_0c9cb898(iVar20 + iVar10 * 0x3f0,iVar13 + iVar10 * 0x3f0,((iVar18 - iVar10) + 1) * 0x3f0,
                 0xc904585);
    uVar16 = (uint)*(byte *)(puVar5 + 0xb6);
  } while (*(byte *)(puVar5 + 0xb6) != 0);
  if (iVar6 == 0) {
    return;
  }
LAB_0c9047aa:
  iVar18 = puVar5[10];
  if (*(short *)(puVar5 + 0xa6) != 0) {
    *(undefined2 *)(puVar5 + 0xa6) = 0;
  }
  uVar15 = *(uint *)(iVar18 + 0x25c);
  if (uVar15 != 0) {
    bVar3 = false;
    puVar8 = puVar5 + 0xa7;
    uVar16 = 0;
    do {
      while( true ) {
        iVar6 = iVar18 + uVar16 * 0x10;
        if (*(char *)(iVar18 + uVar16 + 0x23c) == '\0') break;
LAB_0c9047da:
        uVar16 = uVar16 + 1 & 0xffff;
        if (uVar15 <= uVar16) goto LAB_0c904832;
      }
      uVar2 = *(ushort *)(puVar5 + 0xa6);
      uVar9 = *(undefined4 *)(iVar6 + 0x40);
      uVar14 = *(undefined4 *)(iVar6 + 0x44);
      uVar17 = *(undefined4 *)(iVar6 + 0x48);
      puVar5[(uint)uVar2 * 4 + 0x26] = *(undefined4 *)(iVar6 + 0x3c);
      puVar5[(uint)uVar2 * 4 + 0x27] = uVar9;
      puVar5[(uint)uVar2 * 4 + 0x28] = uVar14;
      puVar5[(uint)uVar2 * 4 + 0x29] = uVar17;
      *(ushort *)(puVar5 + 0xa6) = uVar2 + 1;
      if (!bVar3) {
        bVar3 = true;
        uVar9 = *(undefined4 *)(iVar6 + 0x40);
        uVar14 = *(undefined4 *)(iVar6 + 0x44);
        uVar17 = *(undefined4 *)(iVar6 + 0x48);
        *puVar8 = *(undefined4 *)(iVar6 + 0x3c);
        puVar5[0xa8] = uVar9;
        puVar5[0xa9] = uVar14;
        puVar5[0xaa] = uVar17;
        uVar15 = *(uint *)(iVar18 + 0x25c);
        goto LAB_0c9047da;
      }
      func_0x0c596f68(puVar8,puVar8,uVar16 * 0x10 + 0x3c + iVar18);
      uVar15 = *(uint *)(iVar18 + 0x25c);
      uVar16 = uVar16 + 1 & 0xffff;
    } while (uVar16 < uVar15);
  }
LAB_0c904832:
  puVar5[0xc] = puVar5[0xb];
  if (puVar5[0xb] == puVar5[0xd]) {
    puVar5[0xb] = puVar5[0xe];
    return;
  }
  puVar5[0xb] = puVar5[0xd];
  return;
}


