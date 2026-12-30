// FUN_0c395f68 @ 0xc395f68  (thumb)

void FUN_0c395f68(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *unaff_r8;
  int iVar13;
  undefined4 *unaff_r9;
  int iVar14;
  undefined4 *unaff_r11;
  bool bVar15;
  undefined4 *puStack_a4;
  undefined4 *puStack_9c;
  undefined4 uStack_94;
  undefined2 auStack_90 [2];
  undefined4 *puStack_8c;
  undefined1 *puStack_70;
  
  uStack_94 = 0;
  iVar5 = param_2[1] - *param_2;
  iVar2 = iVar5 >> 2;
  puVar11 = (undefined4 *)(iVar2 * -0x55555555);
  if (puVar11 == (undefined4 *)0x0) {
    unaff_r8 = (undefined4 *)0x0;
    unaff_r9 = puVar11;
    unaff_r11 = unaff_r8;
    puStack_a4 = unaff_r8;
    if (param_2[1] != *param_2) goto LAB_0c395ffe;
    iVar5 = 0xa4;
    auStack_90[0] = 0;
    goto LAB_0c3961ba;
  }
  if (iVar5 < 0) goto LAB_0c3961d6;
  puStack_a4 = (undefined4 *)FUN_0c689664(iVar2 * 0x5555555c);
  unaff_r11 = puStack_a4 + iVar2 * 0x15555557;
  puVar6 = puStack_a4;
  if (puStack_a4 == (undefined4 *)0x0) {
    if (unaff_r11 != (undefined4 *)0x14) {
      puVar6 = (undefined4 *)0x14;
      goto LAB_0c395fb4;
    }
  }
  else {
LAB_0c395fb4:
    do {
      puVar6[4] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 5;
    } while (unaff_r11 != puVar6);
  }
  unaff_r9 = (undefined4 *)FUN_0c689664(iVar2 * -0x55555554);
  unaff_r8 = unaff_r9 + iVar2 * -0x15555555;
  puVar6 = unaff_r9;
  if (unaff_r9 == (undefined4 *)0x0) {
    if (unaff_r8 == (undefined4 *)0x4) goto LAB_0c395fe6;
    puVar6 = (undefined4 *)0x4;
  }
  while( true ) {
    do {
      puVar7 = puVar6 + 1;
      *puVar6 = 0;
      puVar6 = puVar7;
    } while (unaff_r8 != puVar7);
LAB_0c395fe6:
    if (param_2[1] != *param_2) {
LAB_0c395ffe:
      uVar10 = 0;
      puStack_9c = unaff_r9 + -1;
      puVar6 = puStack_a4;
      do {
        iVar14 = *param_3;
        puVar3 = (undefined2 *)FUN_0c689664(0xd);
        puStack_9c = puStack_9c + 1;
        *puStack_9c = puVar3;
        *puVar3 = 0xb;
        iVar5 = iVar14 + uVar10 * 0xb;
        uVar12 = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar14 + uVar10 * 0xb);
        *(undefined4 *)(puVar3 + 3) = uVar12;
        uVar1 = *(undefined1 *)(iVar5 + 10);
        puVar3[5] = *(undefined2 *)(iVar5 + 8);
        *(undefined1 *)(puVar3 + 6) = uVar1;
        *(undefined1 *)((int)puVar6 + 2) = 4;
        iVar14 = *param_2;
        *(undefined2 *)(puVar6 + 3) = 6;
        puVar6[1] = puVar3;
        *(undefined2 *)puVar6 = 0;
        puVar6[2] = &uStack_94;
        iVar5 = iVar14 + uVar10 * 0xc;
        bVar15 = (int)((uint)*(byte *)(iVar14 + uVar10 * 0xc) << 0x1f) < 0;
        iVar13 = param_2[1];
        if (bVar15) {
          iVar5 = *(int *)(iVar5 + 8);
        }
        uVar10 = uVar10 + 1;
        if (!bVar15) {
          iVar5 = iVar5 + 1;
        }
        puVar6[4] = iVar5;
        puVar6 = puVar6 + 5;
      } while (uVar10 < (uint)((iVar13 - iVar14 >> 2) * -0x55555555));
    }
    iVar5 = iVar2 * 0x51 + 0xa4;
    auStack_90[0] = SUB42(puVar11,0);
    puStack_8c = puStack_a4;
    if (iVar5 == 0) {
      puVar4 = (undefined1 *)0x0;
      goto LAB_0c3960ca;
    }
    if (-1 < iVar5) break;
LAB_0c3961d6:
    puVar6 = (undefined4 *)heapcheck();
  }
LAB_0c3961ba:
  puStack_8c = puStack_a4;
  puVar4 = (undefined1 *)FUN_0c689664(iVar5);
  puVar9 = puVar4;
  do {
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0;
    }
    puVar9 = puVar9 + 1;
  } while (puVar9 != puVar4 + iVar5);
LAB_0c3960ca:
  puVar9 = puVar4;
  iVar2 = FUN_0c9fdf38(4,6,auStack_90,8,puVar4,iVar5);
  bVar15 = unaff_r8 != unaff_r9;
  if (bVar15) {
    puVar11 = unaff_r9;
  }
  while (bVar15) {
    FUN_0c688860(*puVar11);
    bVar15 = unaff_r8 != puVar11 + 1;
    puVar11 = puVar11 + 1;
  }
  if (unaff_r9 != (undefined4 *)0x0) {
    FUN_0c688864(unaff_r9,(int)unaff_r8 - (int)unaff_r9);
  }
  if (puStack_a4 != (undefined4 *)0x0) {
    FUN_0c688864(puStack_a4,(int)unaff_r11 - (int)puStack_a4);
  }
  iVar14 = param_2[1];
  if (*param_2 != iVar14) {
    iVar13 = *param_2 + 1;
    do {
      func_0x0c4c8980(auStack_90,0,0x68);
      iVar8 = iVar13;
      if ((int)((uint)*(byte *)(iVar13 + -1) << 0x1f) < 0) {
        iVar8 = *(int *)(iVar13 + 7);
      }
      FUN_0c111e9c(iVar8,auStack_90);
      iVar8 = iVar13;
      if ((int)((uint)*(byte *)(iVar13 + -1) << 0x1f) < 0) {
        iVar8 = *(int *)(iVar13 + 7);
      }
      puVar9 = puStack_70;
      FUN_0c130d20(6,0x2cb76b2c,0x2cb767a4,iVar8,puStack_70);
      iVar8 = iVar13 + 0xb;
      iVar13 = iVar13 + 0xc;
    } while (iVar14 != iVar8);
  }
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb76b8c,0x2cb767a4,0,puVar9);
  }
  else {
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),0xb,puVar4,iVar2,&UNK_0c454d35,param_1);
    FUN_0c130d20(6,0x2cb76b4c,0x2cb767a4);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_0c688864(puVar4,iVar5);
  }
  return;
}


