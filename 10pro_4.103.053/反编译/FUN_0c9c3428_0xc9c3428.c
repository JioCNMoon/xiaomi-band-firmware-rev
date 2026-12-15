// FUN_0c9c3428 @ 0xc9c3428  (thumb)

uint * FUN_0c9c3428(byte *param_1,int *param_2,int param_3)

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
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  uint *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  bool bVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined1 uStack_8c;
  undefined4 uStack_8b;
  short sStack_87;
  uint auStack_85 [2];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  byte *pbStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  byte *pbStack_30;
  undefined1 uStack_2c;
  undefined3 uStack_2b;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  
  uStack_26 = 0;
  pbStack_30 = (byte *)0x0;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  uStack_27 = uRam2ccf50a0;
  _uStack_2c = CONCAT31((int3)uRam2ccf509c,10);
  uStack_28 = (undefined1)((uint)uRam2ccf509c >> 0x18);
  puVar8 = (uint *)FUN_0ca40254();
  uVar23 = *puVar8;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  uVar26 = FUN_0ca48584(param_1,&pbStack_30);
  uVar11 = (undefined4)((ulonglong)uVar26 >> 0x20);
  puVar8 = (uint *)FUN_0ca40254();
  pbVar14 = (byte *)*puVar8;
  *puVar8 = uVar23;
  if (pbVar14 == (byte *)0x22) {
    FUN_0c9c205c(&uStack_2c);
  }
  else {
    pbVar14 = pbStack_30;
    if (param_1 != pbStack_30) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbStack_30 - (int)param_1;
      }
      return (uint *)uVar26;
    }
  }
  uVar26 = FUN_0c9c20fc(&uStack_2c);
  piVar12 = (int *)((ulonglong)uVar26 >> 0x20);
  pbVar18 = (byte *)uVar26;
  *(byte **)(pbVar14 + param_3) = param_1;
  pbStack_60 = (byte *)0x0;
  uStack_5c = 0x6f747308;
  uStack_58 = 100;
  if ((int)((uint)*pbVar18 << 0x1f) < 0) {
    pbVar18 = *(byte **)(pbVar18 + 8);
  }
  else {
    pbVar18 = pbVar18 + 1;
  }
  puVar8 = (uint *)FUN_0ca40254();
  uVar22 = *puVar8;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  FUN_0ca495e4(pbVar18,&pbStack_60);
  puVar8 = (uint *)FUN_0ca40254();
  uVar15 = *puVar8;
  *puVar8 = uVar22;
  if (uVar15 == 0x22) {
    FUN_0c9c205c(&uStack_5c);
  }
  else if (pbVar18 != pbStack_60) {
    if (piVar12 != (int *)0x0) {
      *piVar12 = (int)pbStack_60 - (int)pbVar18;
    }
    return puVar8;
  }
  uVar24 = 0xc9c3529;
  lVar27 = FUN_0c9c20fc(&uStack_5c);
  uVar15 = (uint)((ulonglong)lVar27 >> 0x20);
  puVar8 = (uint *)lVar27;
  *(char *)(uVar15 + 0xc) = (char)lVar27;
  uStack_7c = *(undefined4 *)(uVar22 + 0x74);
  if (lVar27 < 0) {
    uVar15 = -uVar15;
    puVar21 = &uStack_8b;
    uStack_8c = 0x2d;
  }
  else {
    puVar21 = (uint *)&uStack_8c;
  }
  uStack_78 = piVar12;
  uStack_74 = uVar22;
  uStack_6c = uVar11;
  uStack_68 = uVar23;
  uStack_64 = uVar24;
  if (uVar15 < 1000000) {
    uVar22 = 9999;
    if (uVar15 < 10000) {
      if (99 < uVar15) {
        iVar10 = 100;
        bVar25 = 999 < uVar15;
        uVar22 = uVar15 / 100;
        puStack_70 = (undefined1 *)&pbStack_60;
        goto LAB_0c9c36fc;
      }
      if (uVar15 < 10) {
        uVar15 = uVar15 + 0x30;
        puVar19 = (uint *)((int)puVar21 + 1);
        *(char *)puVar21 = (char)uVar15;
        puStack_70 = (undefined1 *)&pbStack_60;
      }
      else {
        uVar22 = 0x2ce1291c;
        uVar2 = *(ushort *)(uVar15 * 2 + 0x2ce1291c);
        uVar15 = (uint)uVar2;
        puVar19 = (uint *)((int)puVar21 + 2);
        *(ushort *)puVar21 = uVar2;
        puStack_70 = (undefined1 *)&pbStack_60;
      }
    }
    else {
      uVar22 = uVar15 / 10000;
      uVar23 = uVar15 % 10000;
      uVar2 = *(ushort *)((uVar23 / 100) * 2 + 0x2ce1291c);
      uVar3 = *(ushort *)((uVar23 % 100) * 2 + 0x2ce1291c);
      uVar23 = uVar23 * 0x51eb851f;
      if (uVar15 < 100000) {
        uVar22 = uVar22 + 0x30;
        *(char *)puVar21 = (char)uVar22;
        *(ushort *)((int)puVar21 + 1) = uVar2;
        *(ushort *)((int)puVar21 + 3) = uVar3;
        puVar19 = (uint *)((int)puVar21 + 5);
        puStack_70 = (undefined1 *)&pbStack_60;
      }
      else {
        uVar7 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
        uVar15 = (uint)uVar7;
        *(ushort *)((int)puVar21 + 2) = uVar2;
        *(ushort *)puVar21 = uVar7;
        *(ushort *)(puVar21 + 1) = uVar3;
        puVar19 = (uint *)((int)puVar21 + 6);
        puStack_70 = (undefined1 *)&pbStack_60;
      }
    }
  }
  else if (uVar15 < 100000000) {
    uVar22 = (uVar15 % 1000000) % 10000;
    uVar4 = *(undefined2 *)((uVar22 / 100) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar22 % 100) * 2 + 0x2ce1291c);
    uVar22 = 10000000;
    uVar6 = *(undefined2 *)(((uVar15 % 1000000) / 10000) * 2 + 0x2ce1291c);
    if (uVar15 < 10000000) {
      *(undefined2 *)((int)puVar21 + 1) = uVar6;
      *(char *)puVar21 = (char)(uVar15 / 1000000) + '0';
      *(undefined2 *)((int)puVar21 + 3) = uVar4;
      *(undefined2 *)((int)puVar21 + 5) = uVar5;
      puVar19 = (uint *)((int)puVar21 + 7);
      puStack_70 = (undefined1 *)&pbStack_60;
    }
    else {
      uVar15 = CONCAT22(uVar6,*(undefined2 *)((uVar15 / 1000000) * 2 + 0x2ce1291c));
      uVar22 = CONCAT22(uVar5,uVar4);
      puVar19 = puVar21 + 2;
      *puVar21 = uVar15;
      puVar21[1] = uVar22;
      puStack_70 = (undefined1 *)&pbStack_60;
    }
  }
  else {
    uVar23 = (uVar15 % 100000000) % 1000000;
    uVar22 = uVar23 % 10000;
    uVar2 = *(ushort *)((uVar23 / 10000) * 2 + 0x2ce1291c);
    uVar23 = (uint)uVar2;
    uVar4 = *(undefined2 *)(((uVar15 % 100000000) / 1000000) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar22 / 100) * 2 + 0x2ce1291c);
    uVar3 = *(ushort *)((uVar22 % 100) * 2 + 0x2ce1291c);
    uVar22 = (uint)uVar3;
    if (uVar15 < 1000000000) {
      *(char *)puVar21 = (char)(uVar15 / 100000000) + '0';
      uVar15 = CONCAT22(uVar2,uVar4);
      *(uint *)((int)puVar21 + 1) = uVar15;
      puVar19 = (uint *)((int)puVar21 + 9);
      *(uint *)((int)puVar21 + 5) = CONCAT22(uVar3,uVar5);
      puStack_70 = (undefined1 *)&pbStack_60;
    }
    else {
      *(ushort *)(puVar21 + 2) = uVar3;
      uVar15 = CONCAT22(uVar4,*(undefined2 *)((uVar15 / 100000000) * 2 + 0x2ce1291c));
      uVar22 = CONCAT22(uVar5,uVar2);
      puVar19 = (uint *)((int)puVar21 + 10);
      *puVar21 = uVar15;
      puVar21[1] = uVar22;
      puStack_70 = (undefined1 *)&pbStack_60;
    }
  }
  while( true ) {
    puVar21 = (uint *)((int)puVar19 - (int)&uStack_8c);
    if (puVar21 < (uint *)0xfffffff0) {
      if (puVar21 < (uint *)0xb) {
        pcVar16 = (char *)((int)puVar8 + 1);
        *(char *)puVar8 = (char)puVar21 * '\x02';
      }
      else {
        pcVar16 = (char *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
        *puVar8 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
        puVar8[1] = (uint)puVar21;
        puVar8[2] = (uint)pcVar16;
      }
      if (puVar19 != (uint *)&uStack_8c) {
        iVar20 = (int)puVar19 - (int)&uStack_8c;
        iVar10 = func_0x0cbbb388(pcVar16,&uStack_8c,iVar20);
        pcVar16 = (char *)(iVar10 + iVar20);
      }
      *pcVar16 = '\0';
      return puVar8;
    }
    uVar26 = FUN_0ca47fd4();
    iVar20 = (int)uVar26;
    bVar25 = ((int)uVar15 >> 0x1c & 1U) != 0;
    iVar10 = (int)uVar15 >> 0x1d;
    if (iVar10 == 0) break;
LAB_0c9c36fc:
    uVar2 = *(ushort *)((uVar15 - iVar10 * uVar22) * 2 + 0x2ce1291c);
    if (bVar25) {
      uVar3 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
      uVar15 = (uint)uVar3;
      *(ushort *)((int)puVar21 + 2) = uVar2;
      *(ushort *)puVar21 = uVar3;
      puVar19 = puVar21 + 1;
    }
    else {
      uVar22 = uVar22 + 0x30;
      *(char *)puVar21 = (char)uVar22;
      *(ushort *)((int)puVar21 + 1) = uVar2;
      puVar19 = (uint *)((int)puVar21 + 3);
    }
  }
  *(short *)(uVar15 + 0x28) = (short)((ulonglong)uVar26 >> 0x20);
  *(uint *)((int)puVar21 + (int)((ulonglong)uVar26 >> 0x20)) = uVar15;
  uVar13 = iVar20 >> 0x20;
  do {
    puVar19 = (uint *)((int)puVar21 + 3);
    while( true ) {
      puVar21 = (uint *)((int)puVar19 - (int)&uStack_8c);
      if (puVar21 < (uint *)0xfffffff0) {
        if (puVar21 < (uint *)0xb) {
          pcVar16 = (char *)((int)puVar8 + 1);
          *(char *)puVar8 = (char)puVar21 * '\x02';
        }
        else {
          pcVar16 = (char *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
          *puVar8 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
          puVar8[1] = (uint)puVar21;
          puVar8[2] = (uint)pcVar16;
        }
        if (puVar19 != (uint *)&uStack_8c) {
          iVar20 = (int)puVar19 - (int)&uStack_8c;
          iVar10 = func_0x0cbbb388(pcVar16,&uStack_8c,iVar20);
          pcVar16 = (char *)(iVar10 + iVar20);
        }
        *pcVar16 = '\0';
        return puVar8;
      }
      uVar26 = FUN_0ca47fd4(iVar20,uVar13);
      iVar10 = (int)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar15 >> 0x1d == 0) {
        *(short *)(uVar15 + 0x28) = (short)((ulonglong)uVar26 >> 0x20);
        *(uint *)((int)puVar21 + iVar10) = uVar15;
        *(int *)(int)uVar26 = (int)uVar26;
        uStack_8c = (undefined1)uVar22;
        uStack_8b._2_2_ = (undefined2)uVar23;
        sStack_87 = (short)((int)uVar15 >> 0x1d);
        uVar23 = (int)auStack_85 + -(int)puVar8;
        if (0xffffffef < uVar23) {
          FUN_0ca47fd4();
          *(char *)((int)auStack_85 + iVar10) = (char)lVar27;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x83,0xc9c401c);
          (*pcVar1)();
        }
        if (uVar23 < 0xb) {
          puVar17 = (undefined1 *)((int)puVar21 + 1);
          *(char *)puVar21 = (char)uVar23 * '\x02';
        }
        else {
          puVar17 = (undefined1 *)FUN_0c9c1e5c();
          *puVar21 = (int)&uStack_78 + -(int)puVar8 + 3 & 0xfffffff0U | 1;
          puVar21[1] = uVar23;
          puVar21[2] = (uint)puVar17;
        }
        if (auStack_85 != puVar8) {
          iVar20 = (int)auStack_85 - (int)puVar8;
          iVar10 = func_0x0cbbb388(puVar17,puVar8,iVar20);
          puVar17 = (undefined1 *)(iVar10 + iVar20);
        }
        *puVar17 = 0;
        return puVar21;
      }
      iVar20 = 0x2ce1291c;
      uVar2 = *(ushort *)((uVar15 - ((int)uVar15 >> 0x1d) * uVar22) * 2 + 0x2ce1291c);
      uVar13 = (uint)uVar2;
      if (((int)uVar15 >> 0x1c & 1U) == 0) break;
      uVar3 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
      uVar15 = (uint)uVar3;
      *(ushort *)((int)puVar21 + 2) = uVar2;
      *(ushort *)puVar21 = uVar3;
      puVar19 = puVar21 + 1;
    }
    uVar22 = uVar22 + 0x30;
    *(char *)puVar21 = (char)uVar22;
    *(ushort *)((int)puVar21 + 1) = uVar2;
  } while( true );
}


