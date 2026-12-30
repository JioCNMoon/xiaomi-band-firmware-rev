// FUN_0c61e1d8 @ 0xc61e1d8  (thumb)

void FUN_0c61e1d8(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint unaff_r5;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  
  uVar5 = *(uint *)(param_2 + 8);
  if ((*(char *)(param_2 + 5) < '\0') && ((uVar5 - 1 & uVar5) != 0)) {
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    *(uint *)(param_2 + 8) = uVar5;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0x7f;
  }
  else {
    *(uint *)(param_2 + 8) = uVar5;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0x7f;
  }
  uStack_3c = param_1;
  if (param_4 == 0) {
    puVar12 = (undefined8 *)0x2cd47778;
    puVar11 = (undefined8 *)0x0;
    uVar14 = 0;
  }
  else {
    uVar14 = FUN_0c618bbc();
    if ((0x1e < (int)uVar14) || (0xaaaaaaa < (uint)(1 << (uVar14 & 0xff)))) {
      uVar4 = 0xc61e469;
      uVar16 = FUN_0c611ff0(uStack_3c,0x2cc05424);
      iVar1 = (int)((ulonglong)uVar16 >> 0x20);
      *(char *)(uVar5 + (int)uVar16) = (char)uVar5;
      uStack_34._0_2_ = CONCAT11((char)uVar16,(undefined1)uStack_34);
      iVar3 = *(int *)(iVar1 + 0x14);
      if (iVar3 != 0) {
        iVar3 = 1 << *(sbyte *)(iVar1 + 7);
      }
      FUN_0c61e1d8((int)uVar16,iVar1,unaff_r5 >> 10,iVar3,auStack_50,uVar4);
      return;
    }
    iVar1 = 0x18 << (uVar14 & 0xff);
    puVar12 = (undefined8 *)FUN_0c6189a4(uStack_3c,iVar1,0);
    puVar11 = puVar12;
    do {
      *(undefined4 *)((int)puVar11 + 0xc) = 0;
      *(undefined2 *)(puVar11 + 1) = 0x10;
      puVar11 = puVar11 + 3;
    } while (puVar11 != (undefined8 *)((int)puVar12 + iVar1));
    uVar14 = uVar14 & 0xff;
  }
  if (param_3 < uVar5) {
    uVar6 = (uVar5 - param_3) - 1;
    uStack_44 = *(undefined4 *)(param_2 + 0x10);
    puVar8 = (undefined8 *)(param_3 + 1);
    uStack_48 = (uint)*(byte *)(param_2 + 7);
    iVar3 = *(int *)(param_2 + 0xc);
    uStack_40 = *(undefined4 *)(param_2 + 0x14);
    *(char *)(param_2 + 7) = (char)uVar14;
    *(undefined8 **)(param_2 + 0x10) = puVar12;
    puVar12 = (undefined8 *)(uVar6 + param_3 + 2);
    *(uint *)(param_2 + 8) = param_3;
    *(undefined8 **)(param_2 + 0x14) = puVar11;
    uVar10 = 0;
    uVar14 = (uint)((undefined8 *)0xfffffffe < puVar8) + (uint)CARRY4(uVar6,param_3 + 2);
    iVar1 = iVar3;
    uVar6 = param_2;
    uStack_4c = uVar5;
    goto LAB_0c61e330;
  }
  iVar3 = *(int *)(param_2 + 0xc);
  uVar6 = uVar5;
  uVar10 = param_2;
LAB_0c61e218:
  puVar8 = (undefined8 *)(uVar6 * 0x10);
  iVar1 = FUN_0c6188e0(uStack_3c,iVar3,puVar8,param_3 << 4);
  if (iVar1 == 0) {
    if (param_3 != 0) {
      if (puVar11 != (undefined8 *)0x0) {
        FUN_0c6188c8(uStack_3c,puVar12,0x18 << uVar14);
      }
      FUN_0c61230c(uStack_3c,4);
      do {
        uStack_30 = 3;
        puStack_38 = puVar8;
        uStack_34 = uVar10;
        uVar16 = FUN_0c61de64(uStack_3c,uVar6,&puStack_38);
        do {
          *(undefined8 *)uVar16 = *puVar11;
          bVar15 = (undefined8 *)0xfffffffe < puVar8;
          puVar8 = (undefined8 *)((int)puVar8 + 1);
          uVar10 = uVar10 + bVar15;
          *(undefined1 *)((undefined8 *)uVar16 + 1) = *(undefined1 *)(puVar11 + 1);
          iVar3 = *(int *)(uVar6 + 0xc);
          iVar1 = (int)((ulonglong)uVar16 >> 0x20);
          uVar5 = uVar6;
          if (uVar14 == uVar10 && puVar12 == puVar8) {
LAB_0c61e36e:
            puVar12 = *(undefined8 **)(uVar5 + 0x10);
            *(undefined4 *)(uVar5 + 0x10) = uStack_44;
            uVar14 = (uint)*(byte *)(uVar5 + 7);
            puVar11 = *(undefined8 **)(uVar5 + 0x14);
            *(uint *)(uVar5 + 8) = uStack_4c;
            *(char *)(uVar5 + 7) = (char)uStack_48;
            *(undefined4 *)(uVar5 + 0x14) = uStack_40;
            uVar6 = uStack_4c;
            uVar10 = uVar5;
            goto LAB_0c61e218;
          }
LAB_0c61e330:
          while (iVar9 = iVar3 + (int)puVar8 * 0x10, puVar11 = (undefined8 *)(iVar9 - 0x10),
                (*(byte *)(iVar9 + -8) & 0xf) == 0) {
            bVar15 = (undefined8 *)0xfffffffe < puVar8;
            puVar8 = (undefined8 *)((int)puVar8 + 1);
            uVar10 = uVar10 + bVar15;
            uVar5 = uVar6;
            if (uVar14 == uVar10 && puVar12 == puVar8) goto LAB_0c61e36e;
          }
          uVar16 = FUN_0c61dc5c(uVar6,iVar1,puVar8,uVar10);
        } while (*(char *)((int)uVar16 + 8) != ' ');
      } while( true );
    }
    uVar5 = (uint)*(byte *)(uVar10 + 7);
    *(undefined4 *)(uVar10 + 8) = 0;
    *(undefined4 *)(uVar10 + 0xc) = 0;
    *(char *)(uVar10 + 7) = (char)uVar14;
    puVar13 = *(undefined4 **)(uVar10 + 0x10);
    *(undefined8 **)(uVar10 + 0x10) = puVar12;
    iVar3 = *(int *)(uVar10 + 0x14);
    *(undefined8 **)(uVar10 + 0x14) = puVar11;
  }
  else {
    uVar5 = (uint)*(byte *)(uVar10 + 7);
    *(uint *)(uVar10 + 8) = param_3;
    *(int *)(uVar10 + 0xc) = iVar1;
    *(char *)(uVar10 + 7) = (char)uVar14;
    puVar13 = *(undefined4 **)(uVar10 + 0x10);
    *(undefined8 **)(uVar10 + 0x10) = puVar12;
    iVar3 = *(int *)(uVar10 + 0x14);
    *(undefined8 **)(uVar10 + 0x14) = puVar11;
    if (uVar6 < param_3) {
      uVar6 = uVar6 + 1;
      *(undefined1 *)((int)puVar8 + iVar1 + 8) = 0x10;
      if (uVar6 < param_3) {
        do {
          iVar1 = uVar6 * 0x10;
          uVar6 = uVar6 + 1;
          *(undefined1 *)(*(int *)(uVar10 + 0xc) + iVar1 + 8) = 0x10;
        } while (param_3 != uVar6);
      }
    }
  }
  iVar1 = 1 << uVar5;
  if (0 < iVar1) {
    iVar9 = 0;
    puVar7 = puVar13;
    do {
      while ((*(byte *)(puVar7 + 2) & 0xf) == 0) {
        iVar9 = iVar9 + 1;
        puVar7 = puVar7 + 6;
        if (iVar1 == iVar9) goto LAB_0c61e2c2;
      }
      puStack_38 = (undefined8 *)puVar7[4];
      uStack_34 = puVar7[5];
      uStack_30 = *(undefined1 *)((int)puVar7 + 9);
      puVar2 = (undefined4 *)FUN_0c61ddc0(uVar10,&puStack_38);
      if (*(char *)(puVar2 + 2) == ' ') {
        puVar2 = (undefined4 *)FUN_0c61de64(uStack_3c,uVar10,&puStack_38);
      }
      uVar4 = puVar7[1];
      *puVar2 = *puVar7;
      puVar2[1] = uVar4;
      iVar9 = iVar9 + 1;
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar7 + 2);
      puVar7 = puVar7 + 6;
    } while (iVar1 != iVar9);
  }
LAB_0c61e2c2:
  if (iVar3 != 0) {
    FUN_0c6188c8(uStack_3c,puVar13,0x18 << uVar5);
  }
  return;
}


