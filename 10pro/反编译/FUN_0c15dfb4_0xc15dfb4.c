// FUN_0c15dfb4 @ 0xc15dfb4  (thumb)

uint * FUN_0c15dfb4(byte *param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined *puVar10;
  ushort uVar11;
  uint uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint unaff_r9;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 uStack_84;
  undefined4 uStack_83;
  short sStack_7f;
  uint auStack_7d [2];
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  byte *pbStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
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
  piVar7 = (int *)FUN_0c1245bc();
  iVar21 = *piVar7;
  puVar8 = (undefined4 *)FUN_0c1245bc();
  *puVar8 = 0;
  puVar9 = (uint *)sgateway(param_1,&pbStack_28,param_3);
  piVar7 = (int *)FUN_0c1245bc();
  iVar13 = *piVar7;
  *piVar7 = iVar21;
  if (iVar13 == 0x22) {
    FUN_0c15cd68(&uStack_24);
  }
  else if (param_1 != pbStack_28) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbStack_28 - (int)param_1;
    }
    return puVar9;
  }
  uVar23 = FUN_0c15ce08(&uStack_24);
  piVar7 = (int *)((ulonglong)uVar23 >> 0x20);
  pbVar17 = (byte *)uVar23;
  *(char *)(piVar7 + 3) = (char)uVar23;
  pbStack_58 = (byte *)0x0;
  uStack_54 = 0x6f747308;
  uStack_50 = 100;
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    pbVar17 = *(byte **)(pbVar17 + 8);
  }
  else {
    pbVar17 = pbVar17 + 1;
  }
  puVar9 = (uint *)FUN_0c1245bc();
  uVar20 = *puVar9;
  puVar8 = (undefined4 *)FUN_0c1245bc();
  *puVar8 = 0;
  FUN_0c12cfe4(pbVar17,&pbStack_58);
  puVar9 = (uint *)FUN_0c1245bc();
  uVar14 = *puVar9;
  *puVar9 = uVar20;
  if (uVar14 == 0x22) {
    FUN_0c15cd68(&uStack_54);
  }
  else if (pbVar17 != pbStack_58) {
    if (piVar7 != (int *)0x0) {
      *piVar7 = (int)pbStack_58 - (int)pbVar17;
    }
    return puVar9;
  }
  lVar24 = FUN_0c15ce08(&uStack_54);
  uVar14 = (uint)((ulonglong)lVar24 >> 0x20);
  puVar9 = (uint *)lVar24;
  *(char *)(uVar14 + 0xc) = (char)lVar24;
  uStack_74 = *(undefined4 *)(uVar20 + 0x74);
  if (lVar24 < 0) {
    uVar14 = -uVar14;
    puVar19 = &uStack_83;
    uStack_84 = 0x2d;
  }
  else {
    puVar19 = (uint *)&uStack_84;
  }
  uStack_70 = piVar7;
  uStack_6c = uVar20;
  iStack_64 = iVar21;
  if (uVar14 < 1000000) {
    uVar20 = 9999;
    if (uVar14 < 10000) {
      if (99 < uVar14) {
        iVar13 = 100;
        bVar22 = 999 < uVar14;
        uVar20 = uVar14 / 100;
        puStack_68 = (undefined1 *)&pbStack_58;
        goto LAB_0c15e278;
      }
      if (uVar14 < 10) {
        uVar14 = uVar14 + 0x30;
        puVar18 = (uint *)((int)puVar19 + 1);
        *(char *)puVar19 = (char)uVar14;
        puStack_68 = (undefined1 *)&pbStack_58;
      }
      else {
        uVar20 = 0x2ccca01c;
        uVar11 = *(ushort *)(uVar14 * 2 + 0x2ccca01c);
        uVar14 = (uint)uVar11;
        puVar18 = (uint *)((int)puVar19 + 2);
        *(ushort *)puVar19 = uVar11;
        puStack_68 = (undefined1 *)&pbStack_58;
      }
    }
    else {
      uVar20 = uVar14 / 10000;
      uVar12 = uVar14 % 10000;
      unaff_r9 = uVar12 * 0x51eb851f;
      uVar11 = *(ushort *)((uVar12 / 100) * 2 + 0x2ccca01c);
      uVar2 = *(ushort *)((uVar12 % 100) * 2 + 0x2ccca01c);
      if (uVar14 < 100000) {
        uVar20 = uVar20 + 0x30;
        *(char *)puVar19 = (char)uVar20;
        *(ushort *)((int)puVar19 + 1) = uVar11;
        *(ushort *)((int)puVar19 + 3) = uVar2;
        puVar18 = (uint *)((int)puVar19 + 5);
        puStack_68 = (undefined1 *)&pbStack_58;
      }
      else {
        uVar6 = *(ushort *)(uVar20 * 2 + 0x2ccca01c);
        uVar14 = (uint)uVar6;
        *(ushort *)((int)puVar19 + 2) = uVar11;
        *(ushort *)puVar19 = uVar6;
        *(ushort *)(puVar19 + 1) = uVar2;
        puVar18 = (uint *)((int)puVar19 + 6);
        puStack_68 = (undefined1 *)&pbStack_58;
      }
    }
  }
  else if (uVar14 < 100000000) {
    uVar20 = (uVar14 % 1000000) % 10000;
    uVar3 = *(undefined2 *)((uVar20 / 100) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar20 % 100) * 2 + 0x2ccca01c);
    uVar20 = 10000000;
    uVar5 = *(undefined2 *)(((uVar14 % 1000000) / 10000) * 2 + 0x2ccca01c);
    if (uVar14 < 10000000) {
      *(undefined2 *)((int)puVar19 + 1) = uVar5;
      *(char *)puVar19 = (char)(uVar14 / 1000000) + '0';
      *(undefined2 *)((int)puVar19 + 3) = uVar3;
      *(undefined2 *)((int)puVar19 + 5) = uVar4;
      puVar18 = (uint *)((int)puVar19 + 7);
      puStack_68 = (undefined1 *)&pbStack_58;
    }
    else {
      uVar14 = CONCAT22(uVar5,*(undefined2 *)((uVar14 / 1000000) * 2 + 0x2ccca01c));
      uVar20 = CONCAT22(uVar4,uVar3);
      puVar18 = puVar19 + 2;
      *puVar19 = uVar14;
      puVar19[1] = uVar20;
      puStack_68 = (undefined1 *)&pbStack_58;
    }
  }
  else {
    uVar20 = (uVar14 % 100000000) % 1000000;
    uVar12 = uVar20 % 10000;
    uVar11 = *(ushort *)((uVar20 / 10000) * 2 + 0x2ccca01c);
    unaff_r9 = (uint)uVar11;
    uVar3 = *(undefined2 *)(((uVar14 % 100000000) / 1000000) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar12 / 100) * 2 + 0x2ccca01c);
    uVar2 = *(ushort *)((uVar12 % 100) * 2 + 0x2ccca01c);
    uVar20 = (uint)uVar2;
    if (uVar14 < 1000000000) {
      *(char *)puVar19 = (char)(uVar14 / 100000000) + '0';
      uVar14 = CONCAT22(uVar11,uVar3);
      *(uint *)((int)puVar19 + 1) = uVar14;
      puVar18 = (uint *)((int)puVar19 + 9);
      *(uint *)((int)puVar19 + 5) = CONCAT22(uVar2,uVar4);
      puStack_68 = (undefined1 *)&pbStack_58;
    }
    else {
      *(ushort *)(puVar19 + 2) = uVar2;
      uVar14 = CONCAT22(uVar3,*(undefined2 *)((uVar14 / 100000000) * 2 + 0x2ccca01c));
      uVar20 = CONCAT22(uVar4,uVar11);
      puVar18 = (uint *)((int)puVar19 + 10);
      *puVar19 = uVar14;
      puVar19[1] = uVar20;
      puStack_68 = (undefined1 *)&pbStack_58;
    }
  }
  while( true ) {
    puVar19 = (uint *)((int)puVar18 - (int)&uStack_84);
    if (puVar19 < (uint *)0xfffffff0) {
      if (puVar19 < (uint *)0xb) {
        pcVar15 = (char *)((int)puVar9 + 1);
        *(char *)puVar9 = (char)puVar19 * '\x02';
      }
      else {
        pcVar15 = (char *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
        *puVar9 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
        puVar9[1] = (uint)puVar19;
        puVar9[2] = (uint)pcVar15;
      }
      if (puVar18 != (uint *)&uStack_84) {
        iVar21 = (int)puVar18 - (int)&uStack_84;
        iVar13 = func_0x0c4c8db0(pcVar15,&uStack_84,iVar21);
        pcVar15 = (char *)(iVar13 + iVar21);
      }
      *pcVar15 = '\0';
      return puVar9;
    }
    heapcheck();
    bVar22 = ((int)uVar14 >> 0x1c & 1U) != 0;
    iVar13 = (int)uVar14 >> 0x1d;
    if (iVar13 == 0) break;
LAB_0c15e278:
    uVar11 = *(ushort *)((uVar14 - iVar13 * uVar20) * 2 + 0x2ccca01c);
    if (bVar22) {
      uVar2 = *(ushort *)(uVar20 * 2 + 0x2ccca01c);
      uVar14 = (uint)uVar2;
      *(ushort *)((int)puVar19 + 2) = uVar11;
      *(ushort *)puVar19 = uVar2;
      puVar18 = puVar19 + 1;
    }
    else {
      uVar20 = uVar20 + 0x30;
      *(char *)puVar19 = (char)uVar20;
      *(ushort *)((int)puVar19 + 1) = uVar11;
      puVar18 = (uint *)((int)puVar19 + 3);
    }
  }
  *(short *)(uVar14 + 0x28) = (short)extraout_r1;
  *(uint *)((int)puVar19 + extraout_r1) = uVar14;
  puVar10 = &UNK_0c15e380;
  uVar11 = 0;
  do {
    puVar18 = (uint *)((int)puVar19 + 3);
    while( true ) {
      puVar19 = (uint *)((int)puVar18 - (int)&uStack_84);
      if (puVar19 < (uint *)0xfffffff0) {
        if (puVar19 < (uint *)0xb) {
          pcVar15 = (char *)((int)puVar9 + 1);
          *(char *)puVar9 = (char)puVar19 * '\x02';
        }
        else {
          pcVar15 = (char *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
          *puVar9 = (uint)(puVar19 + 4) & 0xfffffff0 | 1;
          puVar9[1] = (uint)puVar19;
          puVar9[2] = (uint)pcVar15;
        }
        if (puVar18 != (uint *)&uStack_84) {
          iVar21 = (int)puVar18 - (int)&uStack_84;
          iVar13 = func_0x0c4c8db0(pcVar15,&uStack_84,iVar21);
          pcVar15 = (char *)(iVar13 + iVar21);
        }
        *pcVar15 = '\0';
        return puVar9;
      }
      heapcheck(puVar10,uVar11);
      if ((int)uVar14 >> 0x1d == 0) {
        *(short *)(uVar14 + 0x28) = (short)extraout_r1_00;
        *(uint *)((int)puVar19 + extraout_r1_00) = uVar14;
        uStack_83._2_2_ = (undefined2)unaff_r9;
        sStack_7f = (short)((int)uVar14 >> 0x1d);
        uVar14 = (int)auStack_7d + -(int)puVar9;
        if (0xffffffef < uVar14) {
          heapcheck(0);
          *(char *)((int)auStack_7d + extraout_r1_00) = (char)lVar24;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x83,0xc15eb94);
          (*pcVar1)();
        }
        if (uVar14 < 0xb) {
          puVar16 = (undefined1 *)((int)puVar19 + 1);
          *(char *)puVar19 = (char)uVar14 * '\x02';
        }
        else {
          puVar16 = (undefined1 *)FUN_0c689664();
          *puVar19 = (int)&uStack_70 + -(int)puVar9 + 3 & 0xfffffff0U | 1;
          puVar19[1] = uVar14;
          puVar19[2] = (uint)puVar16;
        }
        if (auStack_7d != puVar9) {
          iVar21 = (int)auStack_7d - (int)puVar9;
          iVar13 = func_0x0c4c8db0(puVar16,puVar9,iVar21);
          puVar16 = (undefined1 *)(iVar13 + iVar21);
        }
        *puVar16 = 0;
        return puVar19;
      }
      puVar10 = (undefined *)0x2ccca01c;
      uVar11 = *(ushort *)((uVar14 - ((int)uVar14 >> 0x1d) * uVar20) * 2 + 0x2ccca01c);
      if (((int)uVar14 >> 0x1c & 1U) == 0) break;
      uVar2 = *(ushort *)(uVar20 * 2 + 0x2ccca01c);
      uVar14 = (uint)uVar2;
      *(ushort *)((int)puVar19 + 2) = uVar11;
      *(ushort *)puVar19 = uVar2;
      puVar18 = puVar19 + 1;
    }
    uVar20 = uVar20 + 0x30;
    *(char *)puVar19 = (char)uVar20;
    *(ushort *)((int)puVar19 + 1) = uVar11;
  } while( true );
}


