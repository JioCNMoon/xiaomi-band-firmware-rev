// FUN_0cbb0630 @ 0xcbb0630  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb150a) */
/* WARNING: Removing unreachable block (ram,0x0cbb150e) */
/* WARNING: Removing unreachable block (ram,0x0cbb14cc) */
/* WARNING: Removing unreachable block (ram,0x0cbb2ef0) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f20) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f3a) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f3e) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f56) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f66) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f6a) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f70) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f48) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f4e) */
/* WARNING: Removing unreachable block (ram,0x0cbb2f52) */
/* WARNING: Removing unreachable block (ram,0x0cb5feec) */
/* WARNING: Removing unreachable block (ram,0x0cb5fef4) */
/* WARNING: Removing unreachable block (ram,0x0cb5fef6) */
/* WARNING: Removing unreachable block (ram,0x0cb5ff06) */
/* WARNING: Removing unreachable block (ram,0x0cbb3434) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee6) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ef4) */

void FUN_0cbb0630(int param_1,undefined4 param_2,uint param_3)

{
  ushort *puVar1;
  ushort uVar2;
  undefined3 uVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined *puVar12;
  undefined4 uVar13;
  short sVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return;
  }
  puVar7 = (undefined *)FUN_0cbb0ddc(param_3);
  FUN_0cb5f1e4(0x2cd7559c,param_3);
  if (puVar7 == (undefined *)0x0) {
    if (*(int *)*puRam2014fb30 != 0) {
      uStack_1c = CONCAT22(5,(ushort)(byte)(param_3 >> 8));
      if ((param_3 & 0xff) == 0xff) {
        param_3 = 0xffffffff;
      }
      puStack_24 = puVar7;
      puStack_20 = puVar7;
      (**(code **)*puRam2014fb30)(param_3,3,&puStack_24);
    }
    return;
  }
  if (0x2ff < (*(uint *)(puVar7 + 8) & 0xff00)) {
    while( true ) {
      if (*(ushort *)(puVar7 + 0xe) < 3) {
        return;
      }
      if (*(ushort *)(puVar7 + 0xe) == 5) {
        uVar11 = 2;
      }
      else {
        uVar11 = 1;
      }
      *(undefined2 *)(puVar7 + 0xe) = uVar11;
      if (-1 < *(int *)(puVar7 + 8) << 0x17) {
        FUN_0cb99b10(*(undefined2 *)(puVar7 + 0x12));
        return;
      }
      if (*(int *)(puVar7 + 0x18) != 0) {
        puVar8 = (undefined4 *)FUN_0cbb5f3c(8);
        *puVar8 = *(undefined4 *)(*(int *)(puVar7 + 0x18) + 0x1c);
        *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(puVar7 + 0x10);
        uVar13 = *(undefined4 *)(puVar7 + 8);
        *(undefined1 *)((int)puVar8 + 7) = 1;
        *(byte *)((int)puVar8 + 6) = (byte)uVar13 & 0x1f | 0x20;
        FUN_0cb98d8c();
        return;
      }
      for (puVar8 = *(undefined4 **)(puVar7 + 0x68); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-1]) {
        puVar9 = (undefined4 *)FUN_0cbb5f3c(8);
        uVar13 = puVar8[1];
        *puVar9 = *puVar8;
        puVar9[1] = uVar13;
        FUN_0cb98d8c();
      }
      uVar2 = *(ushort *)(puVar7 + 0xe);
      uVar10 = (uint)(byte)puVar7[0x17];
      puVar12 = puVar7 + 0x28;
      puVar15 = puVar12 + uVar10 * 8;
      puVar16 = puVar12 + (uint)*(ushort *)(puVar7 + 0x26) * 8;
      if (uVar2 < 3) break;
      if (uVar2 != 3) {
        return;
      }
      if (uVar10 == 0) {
        uVar2 = *(ushort *)(puVar7 + 0x2c);
        while (puVar12 < puVar16) {
          puVar1 = (ushort *)(puVar12 + 4);
          puVar12 = puVar12 + 8;
          if (uVar2 < *puVar1) {
            uVar2 = *puVar1;
          }
        }
        if (uVar2 != 0) {
          FUN_0cb98db4(&UNK_0cbb1c05,*(undefined2 *)(puVar7 + 0x10),*(undefined2 *)(puVar7 + 0x1c),
                       uVar2,0);
        }
      }
      for (; puVar15 < puVar16; puVar15 = puVar15 + 8) {
        if (((puVar15[1] & 0x3f) == 1) && (*(short *)(puVar15 + 6) == 0)) {
          uVar13 = *(undefined4 *)(puVar7 + 8);
          iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(puVar15 + 4));
          *(undefined1 *)(iVar4 + 4) = 1;
          uVar3 = CONCAT12((char)uVar13,*(undefined2 *)(puVar7 + 0x10));
          goto LAB_0cbb1e40;
        }
      }
      puVar7[0x17] = 0;
      if (puVar7[0x16] != '\0') {
        if (-1 < (int)((uint)*(ushort *)(puVar7 + 0xc) << 0x17)) {
          *(ushort *)(puVar7 + 0xc) = *(ushort *)(puVar7 + 0xc) | 0x100;
          FUN_0cbb14ac(4,puVar7,*(undefined4 *)(puVar7 + 8),1);
        }
        *(undefined2 *)(puVar7 + 0xe) = 5;
        FUN_0cbb14ac(2,puVar7,*(undefined4 *)(puVar7 + 8),0);
        uVar10 = (uint)*(ushort *)(puVar7 + 0xc);
        if ((int)(uVar10 << 0x13) < 0) {
          FUN_0cbb20b8(puVar7,*(uint *)(puVar7 + 8) & 0x1f | 0x40,0);
          uVar10 = (uint)*(ushort *)(puVar7 + 0xc);
        }
        if ((int)(uVar10 << 0x1f) < 0) {
          FUN_0cbb15a4(*(undefined4 *)*puRam2014fb30,*(undefined4 *)(puVar7 + 8),0);
          *(ushort *)(puVar7 + 0xc) = *(ushort *)(puVar7 + 0xc) & 0xfffc;
          return;
        }
        return;
      }
      *(ushort *)(puVar7 + 0xc) = *(ushort *)(puVar7 + 0xc) & 0xefff;
    }
    if (uVar2 != 0) {
      if (uVar10 == 0) {
        uVar2 = *(ushort *)(puVar7 + 0x2c);
        while (puVar12 < puVar16) {
          puVar1 = (ushort *)(puVar12 + 4);
          puVar12 = puVar12 + 8;
          if (uVar2 < *puVar1) {
            uVar2 = *puVar1;
          }
        }
        if (uVar2 != 0) {
          FUN_0cb98e24(&UNK_0cbb1c05,*(undefined2 *)(puVar7 + 0x10),*(undefined2 *)(puVar7 + 0x1c));
        }
      }
      while( true ) {
        if (puVar16 <= puVar15) {
          puStack_18 = &UNK_0cbb1bbd;
          uStack_14 = 0x1000000;
          FUN_0cb99a84(&puStack_18,puVar7);
          return;
        }
        if ((puVar15[1] & 0x3f) == 1) break;
        puVar15 = puVar15 + 8;
      }
      uVar13 = *(undefined4 *)(puVar7 + 8);
      iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(puVar15 + 4));
      *(undefined1 *)(iVar4 + 4) = 0;
      uVar3 = CONCAT12((char)uVar13,*(undefined2 *)(puVar7 + 0x10));
LAB_0cbb1e40:
      puStack_20 = &UNK_0cbb1f11;
      uStack_1c = CONCAT13(1,uVar3) & 0xff1fffff | 0x400000;
      puVar8 = (undefined4 *)FUN_0cb5fdb4(8);
      *puVar8 = puStack_20;
      puVar8[1] = uStack_1c;
      FUN_0cb5fdd0(puVar7 + 0x68,puVar8,&puStack_18);
      FUN_0cb98ca8(&puStack_20,iVar4);
    }
    return;
  }
  puStack_20 = (undefined *)(uint)*(ushort *)(puVar7 + 0xe);
  FUN_0cb5f1e4(0x2cd74e18,*(undefined4 *)(puVar7 + 8),*(undefined2 *)(puVar7 + 0x10),
               *(undefined2 *)(puVar7 + 0x14));
  puVar7[0x18] = puVar7[0x18] & 0xbf;
  if (*(int *)(puVar7 + 0x1c) != 0) {
    FUN_0cb602e0();
    FUN_0cbb5f4c();
    *(undefined4 *)(puVar7 + 0x1c) = 0;
  }
  while (iVar4 = FUN_0cb5fec8(puVar7 + 0x20), iVar4 != 0) {
    FUN_0cbb5f4c(*(undefined4 *)(iVar4 + 8));
    FUN_0cbb5f4c(iVar4 + -4);
  }
  uVar2 = *(ushort *)(puVar7 + 0xe);
  if (uVar2 < 5) {
    if (2 < uVar2) {
      sVar14 = *(short *)(puVar7 + 0x14);
      *(undefined2 *)(puVar7 + 0xe) = 1;
      *(undefined2 *)(puVar7 + 0x1a) = 5;
      if (sVar14 != 0) {
        psVar6 = (short *)FUN_0cbb5f3c(4);
        *psVar6 = sVar14;
        psVar6[1] = 0x13;
        FUN_0cb79d30();
      }
      sVar14 = *(short *)(puVar7 + 0x10);
      if (sVar14 != 0) goto code_r0x0cb79d30;
    }
  }
  else if (uVar2 == 5) {
    *(undefined2 *)(puVar7 + 0xe) = 2;
    *(undefined2 *)(puVar7 + 0x1a) = 1;
    uVar11 = *(undefined2 *)(puVar7 + 0x14);
    puVar5 = (undefined2 *)FUN_0cbb5f3c(4);
    *puVar5 = uVar11;
    puVar5[1] = 0x13;
    FUN_0cb79d30();
    sVar14 = *(short *)(puVar7 + 0x10);
code_r0x0cb79d30:
    psVar6 = (short *)FUN_0cbb5f3c(4);
    *psVar6 = sVar14;
    psVar6[1] = 0x11;
    puStack_18 = (undefined *)0x1;
    FUN_0cb609a0(uRam2014f524,&UNK_0cb770d5,&UNK_0cb60d7d,psVar6);
    return;
  }
  return;
}


