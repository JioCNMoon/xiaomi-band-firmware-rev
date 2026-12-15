// FUN_0c9c33b0 @ 0xc9c33b0  (thumb)

uint * FUN_0c9c33b0(byte *param_1,int *param_2,int param_3)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  undefined4 uVar25;
  bool bVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined1 uStack_b4;
  undefined4 uStack_b3;
  short sStack_af;
  uint auStack_ad [2];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  byte *pbStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  byte *pbStack_58;
  undefined1 uStack_54;
  undefined3 uStack_53;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  uint uStack_44;
  int *piStack_40;
  uint *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  byte *pbStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  pbStack_28 = (byte *)0x0;
  uStack_20 = 0x69;
  uStack_24 = 0x6f747308;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    param_1 = param_1 + 1;
  }
  piVar8 = (int *)FUN_0ca40254();
  iVar23 = *piVar8;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  puVar10 = (uint *)FUN_0ca48520(param_1,&pbStack_28);
  piVar8 = (int *)FUN_0ca40254();
  iVar13 = *piVar8;
  *piVar8 = iVar23;
  if (iVar13 == 0x22) {
    FUN_0c9c205c(&uStack_24);
  }
  else if (param_1 != pbStack_28) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbStack_28 - (int)param_1;
    }
    return puVar10;
  }
  uVar27 = FUN_0c9c20fc(&uStack_24);
  piVar8 = (int *)((ulonglong)uVar27 >> 0x20);
  pbVar18 = (byte *)uVar27;
  *(char *)(piVar8 + 3) = (char)uVar27;
  uStack_44 = puVar10[0x1d];
  uStack_4e = 0;
  pbStack_58 = (byte *)0x0;
  if ((int)((uint)*pbVar18 << 0x1f) < 0) {
    pbVar18 = *(byte **)(pbVar18 + 8);
  }
  else {
    pbVar18 = pbVar18 + 1;
  }
  uStack_4f = uRam2ccf50a0;
  _uStack_54 = CONCAT31((int3)uRam2ccf509c,10);
  uStack_50 = (undefined1)((uint)uRam2ccf509c >> 0x18);
  piStack_40 = param_2;
  puStack_3c = puVar10;
  puStack_38 = (undefined1 *)&pbStack_28;
  iStack_34 = iVar23;
  puVar10 = (uint *)FUN_0ca40254();
  uVar24 = *puVar10;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  uVar27 = FUN_0ca48584(pbVar18,&pbStack_58);
  uVar11 = (undefined4)((ulonglong)uVar27 >> 0x20);
  puVar10 = (uint *)FUN_0ca40254();
  pbVar14 = (byte *)*puVar10;
  *puVar10 = uVar24;
  if (pbVar14 == (byte *)0x22) {
    FUN_0c9c205c(&uStack_54);
  }
  else {
    pbVar14 = pbStack_58;
    if (pbVar18 != pbStack_58) {
      if (piVar8 != (int *)0x0) {
        *piVar8 = (int)pbStack_58 - (int)pbVar18;
      }
      return (uint *)uVar27;
    }
  }
  uVar27 = FUN_0c9c20fc(&uStack_54);
  piVar8 = (int *)((ulonglong)uVar27 >> 0x20);
  pbVar19 = (byte *)uVar27;
  *(byte **)(pbVar14 + param_3) = pbVar18;
  pbStack_88 = (byte *)0x0;
  uStack_84 = 0x6f747308;
  uStack_80 = 100;
  if ((int)((uint)*pbVar19 << 0x1f) < 0) {
    pbVar19 = *(byte **)(pbVar19 + 8);
  }
  else {
    pbVar19 = pbVar19 + 1;
  }
  puVar10 = (uint *)FUN_0ca40254();
  uVar22 = *puVar10;
  puVar9 = (undefined4 *)FUN_0ca40254();
  *puVar9 = 0;
  FUN_0ca495e4(pbVar19,&pbStack_88);
  puVar10 = (uint *)FUN_0ca40254();
  uVar15 = *puVar10;
  *puVar10 = uVar22;
  if (uVar15 == 0x22) {
    FUN_0c9c205c(&uStack_84);
  }
  else if (pbVar19 != pbStack_88) {
    if (piVar8 != (int *)0x0) {
      *piVar8 = (int)pbStack_88 - (int)pbVar19;
    }
    return puVar10;
  }
  uVar25 = 0xc9c3529;
  lVar28 = FUN_0c9c20fc(&uStack_84);
  uVar15 = (uint)((ulonglong)lVar28 >> 0x20);
  puVar10 = (uint *)lVar28;
  *(char *)(uVar15 + 0xc) = (char)lVar28;
  uStack_a4 = *(undefined4 *)(uVar22 + 0x74);
  if (lVar28 < 0) {
    uVar15 = -uVar15;
    puVar21 = &uStack_b3;
    uStack_b4 = 0x2d;
  }
  else {
    puVar21 = (uint *)&uStack_b4;
  }
  uStack_a0 = piVar8;
  uStack_9c = uVar22;
  uStack_94 = uVar11;
  uStack_90 = uVar24;
  uStack_8c = uVar25;
  if (uVar15 < 1000000) {
    uVar22 = 9999;
    if (uVar15 < 10000) {
      if (99 < uVar15) {
        iVar13 = 100;
        bVar26 = 999 < uVar15;
        uVar22 = uVar15 / 100;
        puStack_98 = (undefined1 *)&pbStack_88;
        goto LAB_0c9c36fc;
      }
      if (uVar15 < 10) {
        uVar15 = uVar15 + 0x30;
        puVar20 = (uint *)((int)puVar21 + 1);
        *(char *)puVar21 = (char)uVar15;
        puStack_98 = (undefined1 *)&pbStack_88;
      }
      else {
        uVar22 = 0x2ce1291c;
        uVar2 = *(ushort *)(uVar15 * 2 + 0x2ce1291c);
        uVar15 = (uint)uVar2;
        puVar20 = (uint *)((int)puVar21 + 2);
        *(ushort *)puVar21 = uVar2;
        puStack_98 = (undefined1 *)&pbStack_88;
      }
    }
    else {
      uVar22 = uVar15 / 10000;
      uVar24 = uVar15 % 10000;
      uVar2 = *(ushort *)((uVar24 / 100) * 2 + 0x2ce1291c);
      uVar3 = *(ushort *)((uVar24 % 100) * 2 + 0x2ce1291c);
      uVar24 = uVar24 * 0x51eb851f;
      if (uVar15 < 100000) {
        uVar22 = uVar22 + 0x30;
        *(char *)puVar21 = (char)uVar22;
        *(ushort *)((int)puVar21 + 1) = uVar2;
        *(ushort *)((int)puVar21 + 3) = uVar3;
        puVar20 = (uint *)((int)puVar21 + 5);
        puStack_98 = (undefined1 *)&pbStack_88;
      }
      else {
        uVar7 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
        uVar15 = (uint)uVar7;
        *(ushort *)((int)puVar21 + 2) = uVar2;
        *(ushort *)puVar21 = uVar7;
        *(ushort *)(puVar21 + 1) = uVar3;
        puVar20 = (uint *)((int)puVar21 + 6);
        puStack_98 = (undefined1 *)&pbStack_88;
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
      puVar20 = (uint *)((int)puVar21 + 7);
      puStack_98 = (undefined1 *)&pbStack_88;
    }
    else {
      uVar15 = CONCAT22(uVar6,*(undefined2 *)((uVar15 / 1000000) * 2 + 0x2ce1291c));
      uVar22 = CONCAT22(uVar5,uVar4);
      puVar20 = puVar21 + 2;
      *puVar21 = uVar15;
      puVar21[1] = uVar22;
      puStack_98 = (undefined1 *)&pbStack_88;
    }
  }
  else {
    uVar24 = (uVar15 % 100000000) % 1000000;
    uVar22 = uVar24 % 10000;
    uVar2 = *(ushort *)((uVar24 / 10000) * 2 + 0x2ce1291c);
    uVar24 = (uint)uVar2;
    uVar4 = *(undefined2 *)(((uVar15 % 100000000) / 1000000) * 2 + 0x2ce1291c);
    uVar5 = *(undefined2 *)((uVar22 / 100) * 2 + 0x2ce1291c);
    uVar3 = *(ushort *)((uVar22 % 100) * 2 + 0x2ce1291c);
    uVar22 = (uint)uVar3;
    if (uVar15 < 1000000000) {
      *(char *)puVar21 = (char)(uVar15 / 100000000) + '0';
      uVar15 = CONCAT22(uVar2,uVar4);
      *(uint *)((int)puVar21 + 1) = uVar15;
      puVar20 = (uint *)((int)puVar21 + 9);
      *(uint *)((int)puVar21 + 5) = CONCAT22(uVar3,uVar5);
      puStack_98 = (undefined1 *)&pbStack_88;
    }
    else {
      *(ushort *)(puVar21 + 2) = uVar3;
      uVar15 = CONCAT22(uVar4,*(undefined2 *)((uVar15 / 100000000) * 2 + 0x2ce1291c));
      uVar22 = CONCAT22(uVar5,uVar2);
      puVar20 = (uint *)((int)puVar21 + 10);
      *puVar21 = uVar15;
      puVar21[1] = uVar22;
      puStack_98 = (undefined1 *)&pbStack_88;
    }
  }
  while( true ) {
    puVar21 = (uint *)((int)puVar20 - (int)&uStack_b4);
    if (puVar21 < (uint *)0xfffffff0) {
      if (puVar21 < (uint *)0xb) {
        pcVar16 = (char *)((int)puVar10 + 1);
        *(char *)puVar10 = (char)puVar21 * '\x02';
      }
      else {
        pcVar16 = (char *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
        *puVar10 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
        puVar10[1] = (uint)puVar21;
        puVar10[2] = (uint)pcVar16;
      }
      if (puVar20 != (uint *)&uStack_b4) {
        iVar23 = (int)puVar20 - (int)&uStack_b4;
        iVar13 = func_0x0cbbb388(pcVar16,&uStack_b4,iVar23);
        pcVar16 = (char *)(iVar13 + iVar23);
      }
      *pcVar16 = '\0';
      return puVar10;
    }
    uVar27 = FUN_0ca47fd4();
    iVar23 = (int)uVar27;
    bVar26 = ((int)uVar15 >> 0x1c & 1U) != 0;
    iVar13 = (int)uVar15 >> 0x1d;
    if (iVar13 == 0) break;
LAB_0c9c36fc:
    uVar2 = *(ushort *)((uVar15 - iVar13 * uVar22) * 2 + 0x2ce1291c);
    if (bVar26) {
      uVar3 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
      uVar15 = (uint)uVar3;
      *(ushort *)((int)puVar21 + 2) = uVar2;
      *(ushort *)puVar21 = uVar3;
      puVar20 = puVar21 + 1;
    }
    else {
      uVar22 = uVar22 + 0x30;
      *(char *)puVar21 = (char)uVar22;
      *(ushort *)((int)puVar21 + 1) = uVar2;
      puVar20 = (uint *)((int)puVar21 + 3);
    }
  }
  *(short *)(uVar15 + 0x28) = (short)((ulonglong)uVar27 >> 0x20);
  *(uint *)((int)puVar21 + (int)((ulonglong)uVar27 >> 0x20)) = uVar15;
  uVar12 = iVar23 >> 0x20;
  do {
    puVar20 = (uint *)((int)puVar21 + 3);
    while( true ) {
      puVar21 = (uint *)((int)puVar20 - (int)&uStack_b4);
      if (puVar21 < (uint *)0xfffffff0) {
        if (puVar21 < (uint *)0xb) {
          pcVar16 = (char *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)puVar21 * '\x02';
        }
        else {
          pcVar16 = (char *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
          *puVar10 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
          puVar10[1] = (uint)puVar21;
          puVar10[2] = (uint)pcVar16;
        }
        if (puVar20 != (uint *)&uStack_b4) {
          iVar23 = (int)puVar20 - (int)&uStack_b4;
          iVar13 = func_0x0cbbb388(pcVar16,&uStack_b4,iVar23);
          pcVar16 = (char *)(iVar13 + iVar23);
        }
        *pcVar16 = '\0';
        return puVar10;
      }
      uVar27 = FUN_0ca47fd4(iVar23,uVar12);
      iVar13 = (int)((ulonglong)uVar27 >> 0x20);
      if ((int)uVar15 >> 0x1d == 0) {
        *(short *)(uVar15 + 0x28) = (short)((ulonglong)uVar27 >> 0x20);
        *(uint *)((int)puVar21 + iVar13) = uVar15;
        *(int *)(int)uVar27 = (int)uVar27;
        uStack_b4 = (undefined1)uVar22;
        uStack_b3._2_2_ = (undefined2)uVar24;
        sStack_af = (short)((int)uVar15 >> 0x1d);
        uVar24 = (int)auStack_ad + -(int)puVar10;
        if (0xffffffef < uVar24) {
          FUN_0ca47fd4();
          *(char *)((int)auStack_ad + iVar13) = (char)lVar28;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x83,0xc9c401c);
          (*pcVar1)();
        }
        if (uVar24 < 0xb) {
          puVar17 = (undefined1 *)((int)puVar21 + 1);
          *(char *)puVar21 = (char)uVar24 * '\x02';
        }
        else {
          puVar17 = (undefined1 *)FUN_0c9c1e5c();
          *puVar21 = (int)&uStack_a0 + -(int)puVar10 + 3 & 0xfffffff0U | 1;
          puVar21[1] = uVar24;
          puVar21[2] = (uint)puVar17;
        }
        if (auStack_ad != puVar10) {
          iVar23 = (int)auStack_ad - (int)puVar10;
          iVar13 = func_0x0cbbb388(puVar17,puVar10,iVar23);
          puVar17 = (undefined1 *)(iVar13 + iVar23);
        }
        *puVar17 = 0;
        return puVar21;
      }
      iVar23 = 0x2ce1291c;
      uVar2 = *(ushort *)((uVar15 - ((int)uVar15 >> 0x1d) * uVar22) * 2 + 0x2ce1291c);
      uVar12 = (uint)uVar2;
      if (((int)uVar15 >> 0x1c & 1U) == 0) break;
      uVar3 = *(ushort *)(uVar22 * 2 + 0x2ce1291c);
      uVar15 = (uint)uVar3;
      *(ushort *)((int)puVar21 + 2) = uVar2;
      *(ushort *)puVar21 = uVar3;
      puVar20 = puVar21 + 1;
    }
    uVar22 = uVar22 + 0x30;
    *(char *)puVar21 = (char)uVar22;
    *(ushort *)((int)puVar21 + 1) = uVar2;
  } while( true );
}


