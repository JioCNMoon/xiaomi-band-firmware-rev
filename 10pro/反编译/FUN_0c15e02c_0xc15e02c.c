// FUN_0c15e02c @ 0xc15e02c  (thumb)

uint * FUN_0c15e02c(byte *param_1,int *param_2)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  ushort uVar11;
  uint uVar12;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar13;
  char *pcVar14;
  undefined1 *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint unaff_r9;
  bool bVar20;
  longlong lVar21;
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
  puVar7 = (uint *)FUN_0c1245bc();
  uVar19 = *puVar7;
  puVar8 = (undefined4 *)FUN_0c1245bc();
  *puVar8 = 0;
  FUN_0c12cfe4(param_1,&pbStack_30);
  puVar7 = (uint *)FUN_0c1245bc();
  uVar13 = *puVar7;
  *puVar7 = uVar19;
  if (uVar13 == 0x22) {
    FUN_0c15cd68(&uStack_2c);
  }
  else if (param_1 != pbStack_30) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbStack_30 - (int)param_1;
    }
    return puVar7;
  }
  lVar21 = FUN_0c15ce08(&uStack_2c);
  uVar13 = (uint)((ulonglong)lVar21 >> 0x20);
  puVar7 = (uint *)lVar21;
  *(char *)(uVar13 + 0xc) = (char)lVar21;
  uStack_4c = *(undefined4 *)(uVar19 + 0x74);
  if (lVar21 < 0) {
    uVar13 = -uVar13;
    puVar18 = &uStack_5b;
    uStack_5c = 0x2d;
  }
  else {
    puVar18 = (uint *)&uStack_5c;
  }
  uStack_48 = param_2;
  uStack_44 = uVar19;
  if (uVar13 < 1000000) {
    uVar19 = 9999;
    if (uVar13 < 10000) {
      if (99 < uVar13) {
        iVar9 = 100;
        bVar20 = 999 < uVar13;
        uVar19 = uVar13 / 100;
        puStack_40 = (undefined1 *)&pbStack_30;
        goto LAB_0c15e278;
      }
      if (uVar13 < 10) {
        uVar13 = uVar13 + 0x30;
        puVar16 = (uint *)((int)puVar18 + 1);
        *(char *)puVar18 = (char)uVar13;
        puStack_40 = (undefined1 *)&pbStack_30;
      }
      else {
        uVar19 = 0x2ccca01c;
        uVar11 = *(ushort *)(uVar13 * 2 + 0x2ccca01c);
        uVar13 = (uint)uVar11;
        puVar16 = (uint *)((int)puVar18 + 2);
        *(ushort *)puVar18 = uVar11;
        puStack_40 = (undefined1 *)&pbStack_30;
      }
    }
    else {
      uVar19 = uVar13 / 10000;
      uVar12 = uVar13 % 10000;
      unaff_r9 = uVar12 * 0x51eb851f;
      uVar11 = *(ushort *)((uVar12 / 100) * 2 + 0x2ccca01c);
      uVar2 = *(ushort *)((uVar12 % 100) * 2 + 0x2ccca01c);
      if (uVar13 < 100000) {
        uVar19 = uVar19 + 0x30;
        *(char *)puVar18 = (char)uVar19;
        *(ushort *)((int)puVar18 + 1) = uVar11;
        *(ushort *)((int)puVar18 + 3) = uVar2;
        puVar16 = (uint *)((int)puVar18 + 5);
        puStack_40 = (undefined1 *)&pbStack_30;
      }
      else {
        uVar6 = *(ushort *)(uVar19 * 2 + 0x2ccca01c);
        uVar13 = (uint)uVar6;
        *(ushort *)((int)puVar18 + 2) = uVar11;
        *(ushort *)puVar18 = uVar6;
        *(ushort *)(puVar18 + 1) = uVar2;
        puVar16 = (uint *)((int)puVar18 + 6);
        puStack_40 = (undefined1 *)&pbStack_30;
      }
    }
  }
  else if (uVar13 < 100000000) {
    uVar19 = (uVar13 % 1000000) % 10000;
    uVar3 = *(undefined2 *)((uVar19 / 100) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar19 % 100) * 2 + 0x2ccca01c);
    uVar19 = 10000000;
    uVar5 = *(undefined2 *)(((uVar13 % 1000000) / 10000) * 2 + 0x2ccca01c);
    if (uVar13 < 10000000) {
      *(undefined2 *)((int)puVar18 + 1) = uVar5;
      *(char *)puVar18 = (char)(uVar13 / 1000000) + '0';
      *(undefined2 *)((int)puVar18 + 3) = uVar3;
      *(undefined2 *)((int)puVar18 + 5) = uVar4;
      puVar16 = (uint *)((int)puVar18 + 7);
      puStack_40 = (undefined1 *)&pbStack_30;
    }
    else {
      uVar13 = CONCAT22(uVar5,*(undefined2 *)((uVar13 / 1000000) * 2 + 0x2ccca01c));
      uVar19 = CONCAT22(uVar4,uVar3);
      puVar16 = puVar18 + 2;
      *puVar18 = uVar13;
      puVar18[1] = uVar19;
      puStack_40 = (undefined1 *)&pbStack_30;
    }
  }
  else {
    uVar19 = (uVar13 % 100000000) % 1000000;
    uVar12 = uVar19 % 10000;
    uVar11 = *(ushort *)((uVar19 / 10000) * 2 + 0x2ccca01c);
    unaff_r9 = (uint)uVar11;
    uVar3 = *(undefined2 *)(((uVar13 % 100000000) / 1000000) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar12 / 100) * 2 + 0x2ccca01c);
    uVar2 = *(ushort *)((uVar12 % 100) * 2 + 0x2ccca01c);
    uVar19 = (uint)uVar2;
    if (uVar13 < 1000000000) {
      *(char *)puVar18 = (char)(uVar13 / 100000000) + '0';
      uVar13 = CONCAT22(uVar11,uVar3);
      *(uint *)((int)puVar18 + 1) = uVar13;
      puVar16 = (uint *)((int)puVar18 + 9);
      *(uint *)((int)puVar18 + 5) = CONCAT22(uVar2,uVar4);
      puStack_40 = (undefined1 *)&pbStack_30;
    }
    else {
      *(ushort *)(puVar18 + 2) = uVar2;
      uVar13 = CONCAT22(uVar3,*(undefined2 *)((uVar13 / 100000000) * 2 + 0x2ccca01c));
      uVar19 = CONCAT22(uVar4,uVar11);
      puVar16 = (uint *)((int)puVar18 + 10);
      *puVar18 = uVar13;
      puVar18[1] = uVar19;
      puStack_40 = (undefined1 *)&pbStack_30;
    }
  }
  while( true ) {
    puVar18 = (uint *)((int)puVar16 - (int)&uStack_5c);
    if (puVar18 < (uint *)0xfffffff0) {
      if (puVar18 < (uint *)0xb) {
        pcVar14 = (char *)((int)puVar7 + 1);
        *(char *)puVar7 = (char)puVar18 * '\x02';
      }
      else {
        pcVar14 = (char *)FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
        *puVar7 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
        puVar7[1] = (uint)puVar18;
        puVar7[2] = (uint)pcVar14;
      }
      if (puVar16 != (uint *)&uStack_5c) {
        iVar17 = (int)puVar16 - (int)&uStack_5c;
        iVar9 = func_0x0c4c8db0(pcVar14,&uStack_5c,iVar17);
        pcVar14 = (char *)(iVar9 + iVar17);
      }
      *pcVar14 = '\0';
      return puVar7;
    }
    heapcheck();
    bVar20 = ((int)uVar13 >> 0x1c & 1U) != 0;
    iVar9 = (int)uVar13 >> 0x1d;
    if (iVar9 == 0) break;
LAB_0c15e278:
    uVar11 = *(ushort *)((uVar13 - iVar9 * uVar19) * 2 + 0x2ccca01c);
    if (bVar20) {
      uVar2 = *(ushort *)(uVar19 * 2 + 0x2ccca01c);
      uVar13 = (uint)uVar2;
      *(ushort *)((int)puVar18 + 2) = uVar11;
      *(ushort *)puVar18 = uVar2;
      puVar16 = puVar18 + 1;
    }
    else {
      uVar19 = uVar19 + 0x30;
      *(char *)puVar18 = (char)uVar19;
      *(ushort *)((int)puVar18 + 1) = uVar11;
      puVar16 = (uint *)((int)puVar18 + 3);
    }
  }
  *(short *)(uVar13 + 0x28) = (short)extraout_r1;
  *(uint *)((int)puVar18 + extraout_r1) = uVar13;
  puVar10 = &UNK_0c15e380;
  uVar11 = 0;
  do {
    puVar16 = (uint *)((int)puVar18 + 3);
    while( true ) {
      puVar18 = (uint *)((int)puVar16 - (int)&uStack_5c);
      if (puVar18 < (uint *)0xfffffff0) {
        if (puVar18 < (uint *)0xb) {
          pcVar14 = (char *)((int)puVar7 + 1);
          *(char *)puVar7 = (char)puVar18 * '\x02';
        }
        else {
          pcVar14 = (char *)FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
          *puVar7 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
          puVar7[1] = (uint)puVar18;
          puVar7[2] = (uint)pcVar14;
        }
        if (puVar16 != (uint *)&uStack_5c) {
          iVar17 = (int)puVar16 - (int)&uStack_5c;
          iVar9 = func_0x0c4c8db0(pcVar14,&uStack_5c,iVar17);
          pcVar14 = (char *)(iVar9 + iVar17);
        }
        *pcVar14 = '\0';
        return puVar7;
      }
      heapcheck(puVar10,uVar11);
      if ((int)uVar13 >> 0x1d == 0) {
        *(short *)(uVar13 + 0x28) = (short)extraout_r1_00;
        *(uint *)((int)puVar18 + extraout_r1_00) = uVar13;
        uStack_5b._2_2_ = (undefined2)unaff_r9;
        sStack_57 = (short)((int)uVar13 >> 0x1d);
        uVar13 = (int)auStack_55 + -(int)puVar7;
        if (0xffffffef < uVar13) {
          heapcheck(0);
          *(char *)((int)auStack_55 + extraout_r1_00) = (char)lVar21;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x83,0xc15eb94);
          (*pcVar1)();
        }
        if (uVar13 < 0xb) {
          puVar15 = (undefined1 *)((int)puVar18 + 1);
          *(char *)puVar18 = (char)uVar13 * '\x02';
        }
        else {
          puVar15 = (undefined1 *)FUN_0c689664();
          *puVar18 = (int)&uStack_48 + -(int)puVar7 + 3 & 0xfffffff0U | 1;
          puVar18[1] = uVar13;
          puVar18[2] = (uint)puVar15;
        }
        if (auStack_55 != puVar7) {
          iVar17 = (int)auStack_55 - (int)puVar7;
          iVar9 = func_0x0c4c8db0(puVar15,puVar7,iVar17);
          puVar15 = (undefined1 *)(iVar9 + iVar17);
        }
        *puVar15 = 0;
        return puVar18;
      }
      puVar10 = (undefined *)0x2ccca01c;
      uVar11 = *(ushort *)((uVar13 - ((int)uVar13 >> 0x1d) * uVar19) * 2 + 0x2ccca01c);
      if (((int)uVar13 >> 0x1c & 1U) == 0) break;
      uVar2 = *(ushort *)(uVar19 * 2 + 0x2ccca01c);
      uVar13 = (uint)uVar2;
      *(ushort *)((int)puVar18 + 2) = uVar11;
      *(ushort *)puVar18 = uVar2;
      puVar16 = puVar18 + 1;
    }
    uVar19 = uVar19 + 0x30;
    *(char *)puVar18 = (char)uVar19;
    *(ushort *)((int)puVar18 + 1) = uVar11;
  } while( true );
}


