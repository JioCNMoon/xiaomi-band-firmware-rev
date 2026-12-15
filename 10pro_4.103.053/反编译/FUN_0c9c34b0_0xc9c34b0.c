// FUN_0c9c34b0 @ 0xc9c34b0  (thumb)

uint * FUN_0c9c34b0(byte *param_1,int *param_2)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint unaff_r9;
  bool bVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined1 uStack_5c;
  undefined4 uStack_5b;
  short sStack_57;
  uint auStack_55 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined1 *puStack_40;
  byte *pbStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pbStack_30 = (byte *)0x0;
  uStack_2c = 0x6f747308;
  uStack_28 = 100;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  puVar8 = (uint *)FUN_0ca40254();
  uVar18 = *puVar8;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  FUN_0ca495e4(param_1,&pbStack_30);
  puVar8 = (uint *)FUN_0ca40254();
  uVar12 = *puVar8;
  *puVar8 = uVar18;
  if (uVar12 == 0x22) {
    FUN_0c9c205c(&uStack_2c);
  }
  else if (param_1 != pbStack_30) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbStack_30 - (int)param_1;
    }
    return puVar8;
  }
  lVar20 = FUN_0c9c20fc(&uStack_2c);
  uVar12 = (uint)((ulonglong)lVar20 >> 0x20);
  puVar8 = (uint *)lVar20;
  *(char *)(uVar12 + 0xc) = (char)lVar20;
  uStack_4c = *(undefined4 *)(uVar18 + 0x74);
  if (lVar20 < 0) {
    uVar12 = -uVar12;
    puVar17 = &uStack_5b;
    uStack_5c = 0x2d;
  }
  else {
    puVar17 = (uint *)&uStack_5c;
  }
  uStack_48 = param_2;
  uStack_44 = uVar18;
  if (uVar12 < 1000000) {
    uVar18 = 9999;
    if (uVar12 < 10000) {
      if (99 < uVar12) {
        iVar10 = 100;
        bVar19 = 999 < uVar12;
        uVar18 = uVar12 / 100;
        puStack_40 = (undefined1 *)&pbStack_30;
        goto LAB_0c9c36fc;
      }
      if (uVar12 < 10) {
        uVar12 = uVar12 + 0x30;
        puVar15 = (uint *)((int)puVar17 + 1);
        *(char *)puVar17 = (char)uVar12;
        puStack_40 = (undefined1 *)&pbStack_30;
      }
      else {
        uVar18 = 0x2ce1291c;
        uVar2 = *(ushort *)(uVar12 * 2 + 0x2ce1291c);
        uVar12 = (uint)uVar2;
        puVar15 = (uint *)((int)puVar17 + 2);
        *(ushort *)puVar17 = uVar2;
        puStack_40 = (undefined1 *)&pbStack_30;
      }
    }
    else {
      uVar18 = uVar12 / 10000;
      uVar11 = uVar12 % 10000;
      unaff_r9 = uVar11 * 0x51eb851f;
      uVar2 = *(ushort *)((uVar11 / 100) * 2 + 0x2ce1291c);
      uVar3 = *(ushort *)((uVar11 % 100) * 2 + 0x2ce1291c);
      if (uVar12 < 100000) {
        uVar18 = uVar18 + 0x30;
        *(char *)puVar17 = (char)uVar18;
        *(ushort *)((int)puVar17 + 1) = uVar2;
        *(ushort *)((int)puVar17 + 3) = uVar3;
        puVar15 = (uint *)((int)puVar17 + 5);
        puStack_40 = (undefined1 *)&pbStack_30;
      }
      else {
        uVar7 = *(ushort *)(uVar18 * 2 + 0x2ce1291c);
        uVar12 = (uint)uVar7;
        *(ushort *)((int)puVar17 + 2) = uVar2;
        *(ushort *)puVar17 = uVar7;
        *(ushort *)(puVar17 + 1) = uVar3;
        puVar15 = (uint *)((int)puVar17 + 6);
        puStack_40 = (undefined1 *)&pbStack_30;
      }
    }
  }
  else if (uVar12 < 100000000) {
    uVar18 = (uVar12 % 1000000) % 10000;
    uVar4 = *(undefined2 *)((uVar18 / 100) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar18 % 100) * 2 + 0x2ce1291c);
    uVar18 = 10000000;
    uVar6 = *(undefined2 *)(((uVar12 % 1000000) / 10000) * 2 + 0x2ce1291c);
    if (uVar12 < 10000000) {
      *(undefined2 *)((int)puVar17 + 1) = uVar6;
      *(char *)puVar17 = (char)(uVar12 / 1000000) + '0';
      *(undefined2 *)((int)puVar17 + 3) = uVar4;
      *(undefined2 *)((int)puVar17 + 5) = uVar5;
      puVar15 = (uint *)((int)puVar17 + 7);
      puStack_40 = (undefined1 *)&pbStack_30;
    }
    else {
      uVar12 = CONCAT22(uVar6,*(undefined2 *)((uVar12 / 1000000) * 2 + 0x2ce1291c));
      uVar18 = CONCAT22(uVar5,uVar4);
      puVar15 = puVar17 + 2;
      *puVar17 = uVar12;
      puVar17[1] = uVar18;
      puStack_40 = (undefined1 *)&pbStack_30;
    }
  }
  else {
    uVar18 = (uVar12 % 100000000) % 1000000;
    uVar11 = uVar18 % 10000;
    uVar2 = *(ushort *)((uVar18 / 10000) * 2 + 0x2ce1291c);
    unaff_r9 = (uint)uVar2;
    uVar4 = *(undefined2 *)(((uVar12 % 100000000) / 1000000) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar11 / 100) * 2 + 0x2ce1291c);
    uVar3 = *(ushort *)((uVar11 % 100) * 2 + 0x2ce1291c);
    uVar18 = (uint)uVar3;
    if (uVar12 < 1000000000) {
      *(char *)puVar17 = (char)(uVar12 / 100000000) + '0';
      uVar12 = CONCAT22(uVar2,uVar4);
      *(uint *)((int)puVar17 + 1) = uVar12;
      puVar15 = (uint *)((int)puVar17 + 9);
      *(uint *)((int)puVar17 + 5) = CONCAT22(uVar3,uVar5);
      puStack_40 = (undefined1 *)&pbStack_30;
    }
    else {
      *(ushort *)(puVar17 + 2) = uVar3;
      uVar12 = CONCAT22(uVar4,*(undefined2 *)((uVar12 / 100000000) * 2 + 0x2ce1291c));
      uVar18 = CONCAT22(uVar5,uVar2);
      puVar15 = (uint *)((int)puVar17 + 10);
      *puVar17 = uVar12;
      puVar17[1] = uVar18;
      puStack_40 = (undefined1 *)&pbStack_30;
    }
  }
  while( true ) {
    puVar17 = (uint *)((int)puVar15 - (int)&uStack_5c);
    if (puVar17 < (uint *)0xfffffff0) {
      if (puVar17 < (uint *)0xb) {
        pcVar13 = (char *)((int)puVar8 + 1);
        *(char *)puVar8 = (char)puVar17 * '\x02';
      }
      else {
        pcVar13 = (char *)FUN_0c9c1e5c((uint)(puVar17 + 4) & 0xfffffff0);
        *puVar8 = (uint)(puVar17 + 4) & 0xfffffff0 | 1;
        puVar8[1] = (uint)puVar17;
        puVar8[2] = (uint)pcVar13;
      }
      if (puVar15 != (uint *)&uStack_5c) {
        iVar16 = (int)puVar15 - (int)&uStack_5c;
        iVar10 = func_0x0cbbb388(pcVar13,&uStack_5c,iVar16);
        pcVar13 = (char *)(iVar10 + iVar16);
      }
      *pcVar13 = '\0';
      return puVar8;
    }
    uVar21 = FUN_0ca47fd4();
    iVar16 = (int)uVar21;
    bVar19 = ((int)uVar12 >> 0x1c & 1U) != 0;
    iVar10 = (int)uVar12 >> 0x1d;
    if (iVar10 == 0) break;
LAB_0c9c36fc:
    uVar2 = *(ushort *)((uVar12 - iVar10 * uVar18) * 2 + 0x2ce1291c);
    if (bVar19) {
      uVar3 = *(ushort *)(uVar18 * 2 + 0x2ce1291c);
      uVar12 = (uint)uVar3;
      *(ushort *)((int)puVar17 + 2) = uVar2;
      *(ushort *)puVar17 = uVar3;
      puVar15 = puVar17 + 1;
    }
    else {
      uVar18 = uVar18 + 0x30;
      *(char *)puVar17 = (char)uVar18;
      *(ushort *)((int)puVar17 + 1) = uVar2;
      puVar15 = (uint *)((int)puVar17 + 3);
    }
  }
  *(short *)(uVar12 + 0x28) = (short)((ulonglong)uVar21 >> 0x20);
  *(uint *)((int)puVar17 + (int)((ulonglong)uVar21 >> 0x20)) = uVar12;
  uVar11 = iVar16 >> 0x20;
  do {
    puVar15 = (uint *)((int)puVar17 + 3);
    while( true ) {
      puVar17 = (uint *)((int)puVar15 - (int)&uStack_5c);
      if (puVar17 < (uint *)0xfffffff0) {
        if (puVar17 < (uint *)0xb) {
          pcVar13 = (char *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)puVar17 * '\x02';
        }
        else {
          pcVar13 = (char *)FUN_0c9c1e5c((uint)(puVar17 + 4) & 0xfffffff0);
          *puVar8 = (uint)(puVar17 + 4) & 0xfffffff0 | 1;
          puVar8[1] = (uint)puVar17;
          puVar8[2] = (uint)pcVar13;
        }
        if (puVar15 != (uint *)&uStack_5c) {
          iVar16 = (int)puVar15 - (int)&uStack_5c;
          iVar10 = func_0x0cbbb388(pcVar13,&uStack_5c,iVar16);
          pcVar13 = (char *)(iVar10 + iVar16);
        }
        *pcVar13 = '\0';
        return puVar8;
      }
      uVar21 = FUN_0ca47fd4(iVar16,uVar11);
      iVar10 = (int)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar12 >> 0x1d == 0) {
        *(short *)(uVar12 + 0x28) = (short)((ulonglong)uVar21 >> 0x20);
        *(uint *)((int)puVar17 + iVar10) = uVar12;
        *(int *)(int)uVar21 = (int)uVar21;
        uStack_5c = (undefined1)uVar18;
        uStack_5b._2_2_ = (undefined2)unaff_r9;
        sStack_57 = (short)((int)uVar12 >> 0x1d);
        uVar12 = (int)auStack_55 + -(int)puVar8;
        if (0xffffffef < uVar12) {
          FUN_0ca47fd4();
          *(char *)((int)auStack_55 + iVar10) = (char)lVar20;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x83,0xc9c401c);
          (*pcVar1)();
        }
        if (uVar12 < 0xb) {
          puVar14 = (undefined1 *)((int)puVar17 + 1);
          *(char *)puVar17 = (char)uVar12 * '\x02';
        }
        else {
          puVar14 = (undefined1 *)FUN_0c9c1e5c();
          *puVar17 = (int)&uStack_48 + -(int)puVar8 + 3 & 0xfffffff0U | 1;
          puVar17[1] = uVar12;
          puVar17[2] = (uint)puVar14;
        }
        if (auStack_55 != puVar8) {
          iVar16 = (int)auStack_55 - (int)puVar8;
          iVar10 = func_0x0cbbb388(puVar14,puVar8,iVar16);
          puVar14 = (undefined1 *)(iVar10 + iVar16);
        }
        *puVar14 = 0;
        return puVar17;
      }
      iVar16 = 0x2ce1291c;
      uVar2 = *(ushort *)((uVar12 - ((int)uVar12 >> 0x1d) * uVar18) * 2 + 0x2ce1291c);
      uVar11 = (uint)uVar2;
      if (((int)uVar12 >> 0x1c & 1U) == 0) break;
      uVar3 = *(ushort *)(uVar18 * 2 + 0x2ce1291c);
      uVar12 = (uint)uVar3;
      *(ushort *)((int)puVar17 + 2) = uVar2;
      *(ushort *)puVar17 = uVar3;
      puVar15 = puVar17 + 1;
    }
    uVar18 = uVar18 + 0x30;
    *(char *)puVar17 = (char)uVar18;
    *(ushort *)((int)puVar17 + 1) = uVar2;
  } while( true );
}


