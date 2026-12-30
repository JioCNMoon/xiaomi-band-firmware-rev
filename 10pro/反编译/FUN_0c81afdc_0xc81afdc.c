// FUN_0c81afdc @ 0xc81afdc  (thumb)

int FUN_0c81afdc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined8 uVar18;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  int iStack_30;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 *puStack_24;
  
  FUN_0c81ac20();
  uVar15 = *(undefined4 *)(param_1 + 0x110);
  iStack_40 = 0;
  puVar4 = (undefined4 *)FUN_0c689664(0x10);
  *(undefined1 *)((int)puVar4 + 0xd) = 0;
  uVar2 = uRam2cc9c794;
  uVar1 = uRam2cc9c790;
  auStack_2c = (undefined1  [4])0x11;
  uStack_28 = 0xd;
  puVar4[2] = uRam2cc9c798;
  uVar3 = uRam2cc9c79c;
  *puVar4 = uVar1;
  puVar4[1] = uVar2;
  *(undefined1 *)(puVar4 + 3) = uVar3;
  puStack_24 = puVar4;
  uVar5 = FUN_0c81e094(uVar15,auStack_2c,&iStack_40,0);
  if ((int)auStack_2c << 0x1f < 0) {
    FUN_0c688864(puStack_24,(uint)auStack_2c & 0xfffffffe);
  }
  if (uVar5 == 0) {
    FUN_0c85475c(3,0x2cc9c7b4,0x2cc9c7a0,0x39e);
    uVar18 = FUN_0c124180(0x2cc9c2b4,0x39f);
    iVar10 = (int)((ulonglong)uVar18 >> 0x20);
    piVar8 = (int *)uVar18;
    *(uint *)uVar5 = uVar5;
    *(int *)(uVar5 + 4) = param_1;
    *(undefined4 **)(uVar5 + 8) = puVar4;
    *(int **)(uVar5 + 0xc) = &iStack_40;
    iVar12 = *piVar8;
    iStack_3c = piVar8[1];
    uStack_38 = piVar8[2];
    piVar17 = piVar8 + 3;
    iStack_40 = iVar12;
    piStack_34 = &iStack_40;
    iVar9 = FUN_0c689664(0x10);
    if (iVar9 != 0) {
      FUN_0c81dd74(iVar9,piVar8 + 0x16);
    }
    iVar16 = piVar8[0x47];
    piVar8[0x47] = iVar9;
    if (iVar16 != 0) {
      FUN_0c81ddd8(iVar16);
      FUN_0c688864(iVar16,0x10);
    }
    if ((int)((uint)*(byte *)(piVar8 + 0xc) << 0x1f) < 0) {
      iVar9 = piVar8[0xe];
    }
    else {
      iVar9 = (int)piVar8 + 0x31;
    }
    FUN_0c85475c(1,0x2cc9c864,0x2cc0f070,0x109,iVar9);
    piVar8[0x1b] = iVar10;
    iVar9 = FUN_0c8516f8(iVar10,iVar12,piVar17);
    piVar8[0x1c] = iVar9;
    FUN_0c809274(piVar8 + 0x25,*(undefined4 *)(iVar9 + 0x18));
    FUN_0c81afdc(piVar17);
    FUN_0c82a7d0(*(undefined4 *)(piVar8[0x1c] + 0x14));
    piVar8[0x19] = 1;
    FUN_0c81a448(piVar17);
    return 1;
  }
  FUN_0c816a80(*(undefined4 *)(param_1 + 0xf8),iStack_40,iStack_3c);
  FUN_0c815e4c(auStack_2c,*(undefined4 *)(param_1 + 0xf8));
  uVar11 = (uint)auStack_2c & 0xff;
  uVar13 = (uint)*(byte *)(param_1 + 0x34);
  uVar6 = (uint)auStack_2c & 1;
  if (((uint)auStack_2c & 1) == 0) goto LAB_0c81b0bc;
  if ((int)(uVar13 << 0x1f) < 0) {
    uVar11 = uStack_28;
    if (uStack_28 == *(uint *)(param_1 + 0x38)) goto LAB_0c81b0ca;
  }
  else if (uStack_28 == *(byte *)(param_1 + 0x34) >> 1) {
    iVar9 = param_1 + 0x35;
    goto LAB_0c81b10a;
  }
  FUN_0c688864(puStack_24,(uint)auStack_2c & 0xfffffffe);
LAB_0c81b072:
  do {
    FUN_0c815e4c(auStack_2c,*(undefined4 *)(param_1 + 0xf8));
    puVar4 = puStack_24;
    if (-1 < (int)auStack_2c << 0x1f) {
      puVar4 = (undefined4 *)(auStack_2c + 1);
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x4c) << 0x1f;
    if ((int)uVar5 < 0) {
      param_1 = *(int *)(param_1 + 0x54);
    }
    else {
      param_1 = param_1 + 0x4d;
    }
    FUN_0c85475c(3,0x2cc9c7e4,0x2cc9c7a0,0x3a7,puVar4,param_1);
    uVar13 = (uint)auStack_2c & 0xff;
    param_1 = uVar13 << 0x1f;
    if (param_1 < 0) {
      FUN_0c688864(puStack_24,(uint)auStack_2c & 0xfffffffe);
    }
    uVar11 = 0;
    uVar6 = FUN_0c124180(0x2cc9c2b4,0x3a9);
LAB_0c81b0bc:
    uVar11 = uVar11 >> 1;
    if ((int)(uVar13 << 0x1f) < 0) {
      if (uVar11 != *(uint *)(param_1 + 0x38)) goto LAB_0c81b072;
LAB_0c81b0ca:
      iVar9 = *(int *)(param_1 + 0x3c);
      if (uVar6 == 0) goto LAB_0c81b0d0;
LAB_0c81b10a:
      puVar4 = puStack_24;
      iVar9 = FUN_0c130b48(puStack_24,iVar9);
      uVar5 = (uint)(iVar9 == 0);
      FUN_0c688864(puVar4,(uint)auStack_2c & 0xfffffffe);
    }
    else {
      if (uVar11 != uVar13 >> 1) goto LAB_0c81b072;
      iVar9 = param_1 + 0x35;
LAB_0c81b0d0:
      if (uVar11 == 0) goto LAB_0c81b126;
      pcVar7 = auStack_2c;
      pcVar14 = (char *)(iVar9 + -1);
      do {
        pcVar7 = pcVar7 + 1;
        pcVar14 = pcVar14 + 1;
        if (*pcVar7 != *pcVar14) goto LAB_0c81b072;
      } while (iVar9 + (uVar11 - (int)pcVar14) + -1 != 0);
    }
    if (uVar5 != 0) {
LAB_0c81b126:
      FUN_0c815e4c(&uStack_38,*(undefined4 *)(param_1 + 0xf8));
      iVar9 = iStack_30;
      if (-1 < (int)(uStack_38 << 0x1f)) {
        iVar9 = (int)&uStack_38 + 1;
      }
      FUN_0c815874(auStack_2c,*(undefined4 *)(param_1 + 0xf8));
      puVar4 = puStack_24;
      if (-1 < (int)auStack_2c << 0x1f) {
        puVar4 = (undefined4 *)(auStack_2c + 1);
      }
      FUN_0c85475c(1,0x2cc9c834,0x2cc9c7a0,0x3ac,iVar9,puVar4);
      if ((int)auStack_2c << 0x1f < 0) {
        FUN_0c688864(puStack_24,(uint)auStack_2c & 0xfffffffe);
      }
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
      }
      FUN_0c81ae58(param_1);
      if (iStack_40 != 0) {
        iStack_40 = FUN_0c688868();
      }
      return iStack_40;
    }
  } while( true );
}


