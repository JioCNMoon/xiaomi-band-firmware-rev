//  @ 0xc1d682c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c256a7e) */
/* WARNING: Removing unreachable block (ram,0x0c256a86) */
/* WARNING: Removing unreachable block (ram,0x0c256aaa) */
/* WARNING: Removing unreachable block (ram,0x0c256ab0) */
/* WARNING: Removing unreachable block (ram,0x0c256ab6) */

void FUN_0c1d682c(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  short *psVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  byte bVar14;
  ushort uVar15;
  undefined *puVar16;
  uint uVar17;
  short sVar18;
  short sVar19;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined1 auStack_e0 [64];
  short sStack_a0;
  short sStack_9e;
  undefined4 uStack_88;
  
  uVar20 = 0xc1d6841;
  uVar21 = FUN_0c1c098c(0x2c683410);
  piVar4 = piRam200bf388;
  puVar11 = (undefined *)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 != 1) {
    return;
  }
  puVar16 = (undefined *)*param_2;
  bVar14 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar14 == 0x14) {
    iVar5 = FUN_0c1ba2b8(puVar16,0x30000);
    iVar6 = FUN_0c1ba2c6(puVar16,0x30000);
    iVar7 = FUN_0c1ba18c(puVar16,0x30000);
    iVar8 = FUN_0c1ba19a(puVar16,0x30000);
    if (iVar5 < iVar6) {
      iVar5 = iVar6;
    }
    sVar18 = (short)iVar5;
    if (sVar18 < iVar7) {
      sVar18 = (short)iVar7;
    }
    if (iVar8 < sVar18) {
      iVar8 = (int)sVar18;
    }
    sVar19 = (short)iVar8 + 2;
    sVar18 = *(short *)param_2[4];
    if (sVar19 < sVar18) {
      sVar19 = sVar18;
    }
    *(short *)param_2[4] = sVar19;
    return;
  }
  if (0x16 < bVar14) {
    if (bVar14 == 0x2b) {
      psVar10 = (short *)param_2[4];
      if (((short)(psVar10[2] - *psVar10) ==
           (short)(*(short *)(puVar16 + 0x18) - *(short *)(puVar16 + 0x14))) &&
         ((short)(psVar10[3] - psVar10[1]) ==
          (short)(*(short *)(puVar16 + 0x1a) - *(short *)(puVar16 + 0x16)))) {
        return;
      }
    }
    else if (bVar14 != 0x2c) {
      return;
    }
    FUN_0c1d194e(puVar16);
    return;
  }
  if (0xc < bVar14) {
    puVar12 = &UNK_0c1d6a14;
    uVar9 = 1;
    puVar13 = puVar12;
    switch(bVar14) {
    case 0xd:
      FUN_0c1c2cf2();
      uRam200cd124 = 0;
      FUN_0c1c2f4a(*param_2,0xff,0);
      render_categories_list_item(*param_2,0);
      func_0x0c1f0074(*param_2,0,0);
      puVar11 = (undefined *)0x0;
      unaff_r9 = func_0x0c3be6a0(*param_2);
      FUN_0c1baf58(unaff_r9,0x150,0x1e0);
      FUN_0c1c2f4a(unaff_r9,0xff,0);
      uVar20 = func_0x0c0645e0(0x2c6ae0de);
      func_0x0c4340b0(unaff_r9,uVar20,1,&UNK_0c2d0371);
      uVar20 = func_0x0c0645e0(0x2c6ade5e);
      uVar20 = func_0x0c2580d0(unaff_r9,uVar20);
      FUN_0c1bafe2(uVar20,2,0,0x38);
      close_sync_timer(uVar20,&UNK_0c2d385d,7,1);
      uVar9 = func_0x0c0645e0(0x2c6ade72);
      uVar9 = func_0x0c2580d0(unaff_r9,uVar9);
      watch_sport_swim_outdoor(uVar9,uVar20,0xe,0);
      close_sync_timer(uVar9,&UNK_0c2d385d,7,2);
      uVar20 = func_0x0c0645e0(0x2c6ade9e);
      uVar20 = func_0x0c2580d0(unaff_r9,uVar20);
      watch_sport_swim_outdoor(uVar20,uVar9,0xe,0);
      close_sync_timer(uVar20,&UNK_0c2d385d,7,3);
      unaff_r8 = func_0x0c3be6a0(*param_2);
      FUN_0c1baf58(unaff_r8,0x150,0x1e0);
      FUN_0c1bbaba(unaff_r8,0x10);
      FUN_0c1c2f4a(unaff_r8,0xff,0);
      uVar20 = creat_row_to_list(unaff_r8);
      FUN_0c1ba638();
      FUN_0c1baf58(uVar20,0x150,0x174);
      FUN_0c1bafe2(uVar20,2,0,8);
      uVar20 = func_0x0c1debbc(uVar20);
      nfc_cjson_data_dump(uVar20,0x130);
      func_0x0c2eee14(uVar20,0x200c90a8,0xff,0);
      FUN_0c1c308a(uVar20,2,0);
      func_0x0c1e44d8(uVar20,0);
      func_0x0c1efff6(uVar20);
      uVar9 = creat_row_to_list(unaff_r8);
      puVar13 = puVar11;
      puVar16 = puVar11;
      unaff_r6 = uVar9;
    case 0x11:
      puVar12 = puVar16;
      func_0x0c1f0074(uVar9,puVar11,puVar13);
      FUN_0c1c2faa(unaff_r6,puVar12,puVar12);
      FUN_0c1baf58(unaff_r6,0xa0,0x50);
      puVar16 = puVar12;
    case 0x16:
      FUN_0c1c309a(unaff_r6,0x28,puVar12);
      FUN_0c1c2f3a(unaff_r6,0xff222222,puVar16);
      FUN_0c1bafe2(unaff_r6,4,7,0xfffffffc);
      close_sync_timer(unaff_r6,&UNK_0c2d3969,7,puVar16);
      uVar20 = func_0x0c1deba0(unaff_r6);
      func_0x0c1e17d8(uVar20,0x2c689dc0);
      FUN_0c1bafe2(uVar20,9,puVar16,puVar16);
      uVar20 = creat_row_to_list(unaff_r8);
      func_0x0c1f0074(uVar20,puVar16,puVar16);
      FUN_0c1c2faa(uVar20,puVar16,puVar16);
      FUN_0c1baf58(uVar20,0xa0,0x50);
      FUN_0c1c309a(uVar20,0x28,puVar16);
      FUN_0c1c2f3a(uVar20,0xff277af7,puVar16);
      FUN_0c1bafe2(uVar20,6,0xfffffff9,0xfffffffc);
      close_sync_timer(uVar20,&UNK_0c2d39bd,7,puVar16);
      uVar9 = func_0x0c1deba0(uVar20);
      func_0x0c1e17d8(uVar9,0x2c689de2);
      func_0x0c1efff6(uVar9);
      iVar8 = func_0x0c2e6c74();
      if (iVar8 != 0) {
        FUN_0c1bafe2(unaff_r6,6,0xfffffff9,0xfffffffc);
        FUN_0c1bafe2(uVar20,4,7,0xfffffffc);
      }
      func_0x0c3be6bc(unaff_r9,1);
      FUN_0c1bba44(unaff_r8,1);
      return;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
    case 0x14:
    case 0x15:
      *(char *)(LZCOUNT(unaff_r6) + 0xb) = (char)((ulonglong)uVar21 >> 0x20);
      FUN_0c1baf58(*(undefined4 *)(puVar16 + 0x60),0x130);
      uVar20 = func_0x0c1debbc(*(undefined4 *)(puVar16 + 0x4c));
      *(undefined4 *)(puVar16 + 0x74) = uVar20;
      FUN_0c1c308a(uVar20,2,param_2);
      func_0x0c2eee14(*(undefined4 *)(puVar16 + 0x74),0x200ca520,0x99,param_2);
      FUN_0c1baf58(*(undefined4 *)(puVar16 + 0x74),0x130,0x27d1);
      uVar20 = func_0x0c1debbc(*(undefined4 *)(puVar16 + 0x4c));
      *(undefined4 *)(puVar16 + 0x78) = uVar20;
      FUN_0c1c308a(uVar20,2,param_2);
      func_0x0c2eee14(*(undefined4 *)(puVar16 + 0x78),0x200ca520,0x99,param_2);
      FUN_0c1baf58(*(undefined4 *)(puVar16 + 0x78),0x130,0x27d1);
      FUN_0c1c2efa(*(undefined4 *)(puVar16 + 0x4c),0x14,param_2);
      if (*(int *)(puVar16 + 0x4c) != 0) {
        func_0x0c250a44();
      }
      return;
    case 0x13:
      func_0x0c068350(puVar11,0x14,0x2c69c717,1,auStack_e0,uVar20);
      return;
    default:
      return;
    }
  }
  if (bVar14 == 1) {
    uVar20 = func_0x0c0e10b8();
    *(undefined4 *)(puVar16 + 0x34) = uVar20;
    piVar4 = piRam200bf388;
    FUN_0c1b9f2c(piRam200bf388,puVar16 + 0x38);
    uVar17 = func_0x0c1d967e(*(undefined4 *)(puVar16 + 0x30));
    if (uVar17 < *(ushort *)(*piVar4 + 0x1c)) {
      uVar17 = *(uint *)(puVar16 + 0x24);
      bVar14 = puVar16[0x3c];
      uVar15 = bVar14 & 3;
      if (uVar15 == 1) {
        uStack_88._3_1_ = (undefined1)(uVar17 >> 0x18);
        uStack_88._0_2_ = (undefined2)uVar17;
        uStack_88._0_3_ = CONCAT12(100,(undefined2)uStack_88);
      }
      else if (uVar15 == 2) {
        uStack_88._0_3_ = (undefined3)uVar17;
        uStack_88 = CONCAT13(100,(undefined3)uStack_88);
      }
      else {
        uStack_88 = uVar17;
        if ((bVar14 & 3) == 0) {
          uStack_88._2_2_ = (undefined2)(uVar17 >> 0x10);
          uStack_88 = CONCAT22(uStack_88._2_2_,(ushort)bVar14) & 0xffff0003;
        }
      }
      FUN_0c1b9fb8(piVar4);
      iVar8 = FUN_0c1d19f6(puVar16,uStack_88);
      if ((iVar8 != 0) && (iVar8 = FUN_0c1c0ad4(puVar16,0x1d,0), iVar8 != 1)) {
        return;
      }
    }
    uVar20 = func_0x0c0e10b8();
    *(undefined4 *)(puVar16 + 0x30) = uVar20;
    return;
  }
  if (bVar14 != 2) {
    return;
  }
  if (piRam200bf388 == (int *)0x0) {
    return;
  }
  iVar8 = watch_nfc(piRam200bf388);
  if ((iVar8 == 4) || (iVar8 == 2)) {
    iVar8 = (*(ushort *)(puVar16 + 0x18) + 1) - (uint)*(ushort *)(puVar16 + 0x14);
    sStack_a0 = *(ushort *)(puVar16 + 0x14) +
                (short)((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f) >> 1);
    iVar8 = (*(ushort *)(puVar16 + 0x1a) + 1) - (uint)*(ushort *)(puVar16 + 0x16);
    sStack_9e = *(ushort *)(puVar16 + 0x16) +
                (short)((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f) >> 1);
  }
  else {
    FUN_0c1b9f2c(piVar4,&sStack_a0);
  }
  sVar19 = sStack_9e;
  sVar18 = sStack_a0;
  iVar8 = (int)sStack_a0 - (int)*(short *)(puVar16 + 0x38);
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  if (iVar8 <= (int)(uint)*(byte *)(*piVar4 + 0x18)) {
    iVar8 = (int)sStack_9e - (int)*(short *)(puVar16 + 0x3a);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar8 <= (int)(uint)*(byte *)(*piVar4 + 0x18)) goto LAB_0c1d6952;
  }
  uVar20 = func_0x0c0e10b8();
  *(short *)(puVar16 + 0x38) = sVar18;
  *(undefined4 *)(puVar16 + 0x34) = uVar20;
  *(short *)(puVar16 + 0x3a) = sVar19;
LAB_0c1d6952:
  uVar15 = *(ushort *)(puVar16 + 0x18);
  uVar1 = *(ushort *)(puVar16 + 0x14);
  sVar2 = *(short *)(puVar16 + 0x16);
  iVar8 = watch_temp(puVar16,0);
  uVar17 = (uVar15 + 1) - (uint)uVar1 & 0xffff;
  sVar3 = (short)(uVar17 >> 1) - (short)iVar8;
  sStack_a0 = (sVar18 - uVar1) - (short)(uVar17 >> 1);
  sStack_9e = (sVar19 - sVar2) - (short)(uVar17 >> 1);
  iVar5 = (int)sVar3;
  iVar6 = (int)sStack_a0;
  iVar7 = (int)sStack_9e;
  if ((0x41 < iVar5) && (iVar5 = (int)(short)(sVar3 - (short)(iVar8 / 2)), iVar5 < 0x41)) {
    iVar5 = 0x41;
  }
  uVar17 = func_0x0c1d967e(*(undefined4 *)(puVar16 + 0x34));
  if (iVar6 * iVar6 + iVar7 * iVar7 < iVar5 * iVar5) {
    if (*(ushort *)(*piVar4 + 0x1c) < uVar17) {
      bVar14 = puVar16[0x3c];
      if (-1 < (int)((uint)bVar14 << 0x1d)) {
        puVar16[0x3c] = bVar14 & 0xfc | (byte)(((bVar14 & 3) + 1) % 3);
        FUN_0c1d194e(puVar16);
        FUN_0c1bb38a(puVar16);
        FUN_0c1b9fb8(piRam200bf388);
      }
    }
  }
  else {
    uVar17 = func_0x0c1d81e6(iVar6,iVar7);
    uVar17 = uVar17 % 0x168;
    uVar20 = *(undefined4 *)(puVar16 + 0x24);
    bVar14 = puVar16[0x3c] & 3;
    if (bVar14 == 1) {
      uStack_88._3_1_ = (undefined1)((uint)uVar20 >> 0x18);
      uStack_88._0_2_ = (undefined2)uVar20;
      uStack_88._0_3_ = CONCAT12((char)((uVar17 * 100) / 0x168),(undefined2)uStack_88);
    }
    else if (bVar14 == 2) {
      uStack_88._0_3_ = (undefined3)uVar20;
      uStack_88 = CONCAT13((char)((uVar17 * 100) / 0x168),(undefined3)uStack_88);
    }
    else {
      uStack_88 = uVar20;
      if ((puVar16[0x3c] & 3) == 0) {
        uStack_88._2_2_ = (undefined2)((uint)uVar20 >> 0x10);
        uStack_88 = CONCAT22(uStack_88._2_2_,(short)uVar17);
      }
    }
    iVar8 = FUN_0c1d19f6(puVar16,uStack_88);
    if (iVar8 != 0) {
      FUN_0c1c0ad4(puVar16,0x1d,0);
    }
  }
  return;
}


