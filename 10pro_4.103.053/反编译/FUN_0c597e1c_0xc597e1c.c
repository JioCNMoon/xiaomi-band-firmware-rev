// FUN_0c597e1c @ 0xc597e1c  (thumb)

void FUN_0c597e1c(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *unaff_r6;
  int iVar12;
  int iVar13;
  undefined4 *unaff_r9;
  undefined4 *puVar14;
  undefined4 *unaff_r11;
  bool bVar15;
  undefined4 *puStack_44;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 *puStack_2c;
  
  uStack_34 = 0;
  iVar6 = param_2[1] - *param_2;
  iVar2 = iVar6 >> 2;
  puVar14 = (undefined4 *)(iVar2 * -0x55555555);
  if (puVar14 == (undefined4 *)0x0) {
    unaff_r6 = (undefined4 *)0x0;
    unaff_r9 = unaff_r6;
    unaff_r11 = puVar14;
    puStack_44 = unaff_r6;
    if (param_2[1] != *param_2) goto LAB_0c597eba;
    iVar6 = 0xcc;
    auStack_30[0] = 0;
    goto LAB_0c598080;
  }
  if (iVar6 < 0) goto LAB_0c59809c;
  unaff_r6 = (undefined4 *)FUN_0c9c1e5c(iVar2 * 0x5555555c);
  puStack_44 = unaff_r6 + iVar2 * 0x15555557;
  puVar5 = unaff_r6;
  if (unaff_r6 == (undefined4 *)0x0) {
    if (puStack_44 != (undefined4 *)0x14) {
      puVar5 = (undefined4 *)0x14;
      goto LAB_0c597e6e;
    }
  }
  else {
LAB_0c597e6e:
    do {
      puVar5[4] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5 = puVar5 + 5;
    } while (puStack_44 != puVar5);
  }
  unaff_r11 = (undefined4 *)FUN_0c9c1e5c(iVar2 * -0x55555554);
  unaff_r9 = unaff_r11 + iVar2 * -0x15555555;
  puVar5 = unaff_r11;
  if (unaff_r11 == (undefined4 *)0x0) {
    if (unaff_r9 == (undefined4 *)0x4) goto LAB_0c597ea0;
    puVar5 = (undefined4 *)0x4;
  }
  while( true ) {
    do {
      puVar7 = puVar5 + 1;
      *puVar5 = 0;
      puVar5 = puVar7;
    } while (unaff_r9 != puVar7);
LAB_0c597ea0:
    if (*param_2 != param_2[1]) {
LAB_0c597eba:
      uVar11 = 0;
      puStack_3c = unaff_r11 + -1;
      puVar5 = unaff_r6;
      do {
        iVar8 = *param_3;
        puVar3 = (undefined2 *)FUN_0c9c1e5c(9);
        puStack_3c = puStack_3c + 1;
        *puStack_3c = puVar3;
        *puVar3 = 7;
        iVar6 = iVar8 + uVar11 * 7;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar8 + uVar11 * 7);
        uVar1 = *(undefined1 *)(iVar6 + 6);
        puVar3[3] = *(undefined2 *)(iVar6 + 4);
        *(undefined1 *)(puVar3 + 4) = uVar1;
        iVar8 = *param_2;
        *(undefined2 *)(puVar5 + 3) = 6;
        puVar5[1] = puVar3;
        *(undefined1 *)((int)puVar5 + 2) = 0;
        puVar5[2] = &uStack_34;
        iVar6 = iVar8 + uVar11 * 0xc;
        bVar15 = (int)((uint)*(byte *)(iVar8 + uVar11 * 0xc) << 0x1f) < 0;
        iVar13 = param_2[1];
        if (bVar15) {
          iVar6 = *(int *)(iVar6 + 8);
        }
        uVar11 = uVar11 + 1;
        if (!bVar15) {
          iVar6 = iVar6 + 1;
        }
        puVar5[4] = iVar6;
        puVar5 = puVar5 + 5;
      } while (uVar11 < (uint)((iVar13 - iVar8 >> 2) * -0x55555555));
    }
    iVar6 = iVar2 * 0x555555a5 + 0xcc;
    auStack_30[0] = SUB42(puVar14,0);
    puStack_2c = unaff_r6;
    if (iVar6 == 0) {
      puVar4 = (undefined1 *)0x0;
      goto LAB_0c597f78;
    }
    if (-1 < iVar6) break;
LAB_0c59809c:
    puVar5 = (undefined4 *)FUN_0ca47fd4();
  }
LAB_0c598080:
  puStack_2c = unaff_r6;
  puVar4 = (undefined1 *)FUN_0c9c1e5c(iVar6);
  puVar10 = puVar4;
  do {
    if (puVar10 != (undefined1 *)0x0) {
      *puVar10 = 0;
    }
    puVar10 = puVar10 + 1;
  } while (puVar10 != puVar4 + iVar6);
LAB_0c597f78:
  iVar2 = FUN_0c913260(4,6,auStack_30,8,puVar4,iVar6);
  bVar15 = unaff_r11 != unaff_r9;
  if (bVar15) {
    puVar14 = unaff_r11;
  }
  while (bVar15) {
    FUN_0c9c1e9c(*puVar14);
    bVar15 = unaff_r9 != puVar14 + 1;
    puVar14 = puVar14 + 1;
  }
  if (unaff_r11 != (undefined4 *)0x0) {
    FUN_0c9c1eac(unaff_r11,(int)unaff_r9 - (int)unaff_r11);
  }
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c9c1eac(unaff_r6,(int)puStack_44 - (int)unaff_r6);
  }
  iVar8 = (param_2[1] - *param_2 >> 2) * -0x55555555;
  FUN_0ca4ef40(6,0,0x2cc35f74,0x2cc35ea8,iVar8);
  iVar13 = param_2[1];
  if (*param_2 != iVar13) {
    iVar12 = *param_2 + 1;
    do {
      while (-1 < (int)((uint)*(byte *)(iVar12 + -1) << 0x1f)) {
        iVar8 = iVar12;
        FUN_0ca4ef40(6,0,0x2cc35f88,0x2cc35ea8,iVar12);
        iVar9 = iVar12 + 0xb;
        iVar12 = iVar12 + 0xc;
        if (iVar13 == iVar9) goto LAB_0c59802c;
      }
      iVar8 = *(int *)(iVar12 + 7);
      FUN_0ca4ef40(6,0,0x2cc35f88,0x2cc35ea8,iVar8);
      iVar9 = iVar12 + 0xb;
      iVar12 = iVar12 + 0xc;
    } while (iVar13 != iVar9);
  }
LAB_0c59802c:
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc35f98,0x2cc35ea8,iVar8);
  }
  else {
    FUN_0c912f48(*(undefined4 *)(param_1 + 0x10),0xb,puVar4,iVar2,0xc594ff1,param_1);
  }
  if (puVar4 == (undefined1 *)0x0) {
    return;
  }
  FUN_0c9c1e9c(puVar4,iVar6);
  return;
}


