// FUN_0c395a08 @ 0xc395a08  (thumb)

void FUN_0c395a08(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 *unaff_r6;
  int iVar11;
  int iVar12;
  undefined4 *unaff_r9;
  undefined4 *puVar13;
  undefined4 *unaff_r11;
  bool bVar14;
  undefined4 *puStack_44;
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  undefined4 *puStack_2c;
  
  uStack_34 = 0;
  iVar6 = param_2[1] - *param_2;
  iVar2 = iVar6 >> 2;
  puVar13 = (undefined4 *)(iVar2 * -0x55555555);
  if (puVar13 == (undefined4 *)0x0) {
    unaff_r6 = (undefined4 *)0x0;
    unaff_r9 = unaff_r6;
    unaff_r11 = puVar13;
    puStack_44 = unaff_r6;
    if (param_2[1] != *param_2) goto LAB_0c395aa6;
    iVar6 = 0xa4;
    auStack_30[0] = 0;
    goto LAB_0c395c64;
  }
  if (iVar6 < 0) goto LAB_0c395c80;
  unaff_r6 = (undefined4 *)FUN_0c689664(iVar2 * 0x5555555c);
  puStack_44 = unaff_r6 + iVar2 * 0x15555557;
  puVar5 = unaff_r6;
  if (unaff_r6 == (undefined4 *)0x0) {
    if (puStack_44 != (undefined4 *)0x14) {
      puVar5 = (undefined4 *)0x14;
      goto LAB_0c395a5a;
    }
  }
  else {
LAB_0c395a5a:
    do {
      puVar5[4] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5 = puVar5 + 5;
    } while (puStack_44 != puVar5);
  }
  unaff_r11 = (undefined4 *)FUN_0c689664(iVar2 * -0x55555554);
  unaff_r9 = unaff_r11 + iVar2 * -0x15555555;
  puVar5 = unaff_r11;
  if (unaff_r11 == (undefined4 *)0x0) {
    if (unaff_r9 == (undefined4 *)0x4) goto LAB_0c395a8c;
    puVar5 = (undefined4 *)0x4;
  }
  while( true ) {
    do {
      puVar7 = puVar5 + 1;
      *puVar5 = 0;
      puVar5 = puVar7;
    } while (unaff_r9 != puVar7);
LAB_0c395a8c:
    if (*param_2 != param_2[1]) {
LAB_0c395aa6:
      uVar10 = 0;
      puStack_3c = unaff_r11 + -1;
      puVar5 = unaff_r6;
      do {
        iVar12 = *param_3;
        puVar3 = (undefined2 *)FUN_0c689664(9);
        puStack_3c = puStack_3c + 1;
        *puStack_3c = puVar3;
        *puVar3 = 7;
        iVar6 = iVar12 + uVar10 * 7;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(iVar12 + uVar10 * 7);
        uVar1 = *(undefined1 *)(iVar6 + 6);
        puVar3[3] = *(undefined2 *)(iVar6 + 4);
        *(undefined1 *)(puVar3 + 4) = uVar1;
        iVar12 = *param_2;
        *(undefined2 *)(puVar5 + 3) = 6;
        puVar5[1] = puVar3;
        *(undefined2 *)puVar5 = 0;
        *(undefined1 *)((int)puVar5 + 2) = 0;
        puVar5[2] = &uStack_34;
        iVar6 = iVar12 + uVar10 * 0xc;
        bVar14 = (int)((uint)*(byte *)(iVar12 + uVar10 * 0xc) << 0x1f) < 0;
        iVar11 = param_2[1];
        if (bVar14) {
          iVar6 = *(int *)(iVar6 + 8);
        }
        uVar10 = uVar10 + 1;
        if (!bVar14) {
          iVar6 = iVar6 + 1;
        }
        puVar5[4] = iVar6;
        puVar5 = puVar5 + 5;
      } while (uVar10 < (uint)((iVar11 - iVar12 >> 2) * -0x55555555));
    }
    iVar6 = iVar2 * 0x555555a5 + 0xa4;
    auStack_30[0] = SUB42(puVar13,0);
    puStack_2c = unaff_r6;
    if (iVar6 == 0) {
      puVar4 = (undefined1 *)0x0;
      goto LAB_0c395b68;
    }
    if (-1 < iVar6) break;
LAB_0c395c80:
    puVar5 = (undefined4 *)heapcheck();
  }
LAB_0c395c64:
  puStack_2c = unaff_r6;
  puVar4 = (undefined1 *)FUN_0c689664(iVar6);
  puVar9 = puVar4;
  do {
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 0;
    }
    puVar9 = puVar9 + 1;
  } while (puVar4 + iVar6 != puVar9);
LAB_0c395b68:
  iVar2 = FUN_0c9fdf38(4,6,auStack_30,8,puVar4,iVar6);
  bVar14 = unaff_r11 != unaff_r9;
  if (bVar14) {
    puVar13 = unaff_r11;
  }
  while (bVar14) {
    FUN_0c688860(*puVar13);
    bVar14 = unaff_r9 != puVar13 + 1;
    puVar13 = puVar13 + 1;
  }
  if (unaff_r11 != (undefined4 *)0x0) {
    FUN_0c688864(unaff_r11,(int)unaff_r9 - (int)unaff_r11);
  }
  if (unaff_r6 != (undefined4 *)0x0) {
    FUN_0c688864(unaff_r6,(int)puStack_44 - (int)unaff_r6);
  }
  FUN_0c130d20(6,0x2cb76ac0,0x2cb767a4,(param_2[1] - *param_2 >> 2) * -0x55555555);
  iVar12 = param_2[1];
  if (*param_2 != iVar12) {
    iVar11 = *param_2 + 1;
    do {
      while (-1 < (int)((uint)*(byte *)(iVar11 + -1) << 0x1f)) {
        FUN_0c130d20(6,0x2cb76ad4,0x2cb767a4,iVar11);
        iVar8 = iVar11 + 0xb;
        iVar11 = iVar11 + 0xc;
        if (iVar12 == iVar8) goto LAB_0c395c12;
      }
      FUN_0c130d20(6,0x2cb76ad4,0x2cb767a4,*(undefined4 *)(iVar11 + 7));
      iVar8 = iVar11 + 0xb;
      iVar11 = iVar11 + 0xc;
    } while (iVar12 != iVar8);
  }
LAB_0c395c12:
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb76b1c,0x2cb767a4);
  }
  else {
    FUN_0c9fdc5c(*(undefined4 *)(param_1 + 0x18),0xb,puVar4,iVar2,&UNK_0c454cd1,param_1);
    FUN_0c130d20(7,0x2cb76ae4,0x2cb767a4);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_0c688864(puVar4,iVar6);
  }
  return;
}


