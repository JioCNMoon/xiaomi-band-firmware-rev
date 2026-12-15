// FUN_0cbb1d90 @ 0xcbb1d90  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb2ef0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3434) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee6) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ef4) */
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

void FUN_0cbb1d90(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined3 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  uint uVar12;
  undefined4 unaff_r7;
  undefined *puStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  do {
    uVar2 = *(ushort *)(param_1 + 0xe);
    uVar7 = (uint)*(byte *)(param_1 + 0x17);
    uVar9 = param_1 + 0x28;
    uVar11 = uVar9 + uVar7 * 8;
    uVar12 = uVar9 + (uint)*(ushort *)(param_1 + 0x26) * 8;
    uStack_18 = unaff_r4;
    uStack_c = unaff_r7;
    if (uVar2 < 3) {
      if (uVar2 != 0) {
        if (uVar7 == 0) {
          uVar2 = *(ushort *)(param_1 + 0x2c);
          while (uVar9 < uVar12) {
            puVar1 = (ushort *)(uVar9 + 4);
            uVar9 = uVar9 + 8;
            if (uVar2 < *puVar1) {
              uVar2 = *puVar1;
            }
          }
          if (uVar2 != 0) {
            FUN_0cb98e24(0xcbb1c05,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c));
          }
        }
        while( true ) {
          if (uVar12 <= uVar11) {
            uStack_8 = uStack_c;
            uStack_c = uStack_18;
            uStack_18 = 0xcbb1bbd;
            uStack_14 = 0x1000000;
            FUN_0cb99a84(&uStack_18,param_1);
            return;
          }
          if ((*(byte *)(uVar11 + 1) & 0x3f) == 1) break;
          uVar11 = uVar11 + 8;
        }
        uVar10 = *(undefined4 *)(param_1 + 8);
        iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(uVar11 + 4));
        *(undefined1 *)(iVar4 + 4) = 0;
        uVar3 = CONCAT12((char)uVar10,*(undefined2 *)(param_1 + 0x10));
LAB_0cbb1e40:
        puStack_20 = &UNK_0cbb1f11;
        uStack_1c = CONCAT13(1,uVar3) & 0xff1fffff | 0x400000;
        puVar5 = (undefined4 *)FUN_0cb5fdb4(8);
        *puVar5 = puStack_20;
        puVar5[1] = uStack_1c;
        FUN_0cb5fdd0(param_1 + 0x68,puVar5,&uStack_18);
        FUN_0cb98ca8(&puStack_20,iVar4);
      }
      return;
    }
    if (uVar2 != 3) {
      return;
    }
    uStack_14 = unaff_r5;
    if (uVar7 == 0) {
      uVar2 = *(ushort *)(param_1 + 0x2c);
      while (uVar9 < uVar12) {
        puVar1 = (ushort *)(uVar9 + 4);
        uVar9 = uVar9 + 8;
        if (uVar2 < *puVar1) {
          uVar2 = *puVar1;
        }
      }
      if (uVar2 != 0) {
        FUN_0cb98db4(0xcbb1c05,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c),uVar2
                     ,0);
      }
    }
    for (; unaff_r7 = uStack_c, uVar11 < uVar12; uVar11 = uVar11 + 8) {
      if (((*(byte *)(uVar11 + 1) & 0x3f) == 1) && (*(short *)(uVar11 + 6) == 0)) {
        uVar10 = *(undefined4 *)(param_1 + 8);
        iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(uVar11 + 4));
        *(undefined1 *)(iVar4 + 4) = 1;
        uVar3 = CONCAT12((char)uVar10,*(undefined2 *)(param_1 + 0x10));
        goto LAB_0cbb1e40;
      }
    }
    *(undefined1 *)(param_1 + 0x17) = 0;
    if (*(char *)(param_1 + 0x16) != '\0') {
      uStack_8 = uStack_c;
      uStack_c = uStack_18;
      uStack_10 = 0;
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
        *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
        FUN_0cbb14ac(4,param_1,*(undefined4 *)(param_1 + 8),1);
      }
      *(undefined2 *)(param_1 + 0xe) = 5;
      FUN_0cbb14ac(2,param_1,*(undefined4 *)(param_1 + 8),0);
      uVar9 = (uint)*(ushort *)(param_1 + 0xc);
      if ((int)(uVar9 << 0x13) < 0) {
        FUN_0cbb20b8(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
        uVar9 = (uint)*(ushort *)(param_1 + 0xc);
      }
      if ((int)(uVar9 << 0x1f) < 0) {
        FUN_0cbb15a4(*(undefined4 *)*puRam2014fb30,*(undefined4 *)(param_1 + 8),0);
        *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
        return;
      }
      return;
    }
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
    if (*(ushort *)(param_1 + 0xe) < 3) {
      return;
    }
    if (*(ushort *)(param_1 + 0xe) == 5) {
      uVar8 = 2;
    }
    else {
      uVar8 = 1;
    }
    uStack_8 = uStack_c;
    uStack_c = uStack_14;
    uStack_10 = uStack_18;
    *(undefined2 *)(param_1 + 0xe) = uVar8;
    if (-1 < *(int *)(param_1 + 8) << 0x17) {
      FUN_0cb99b10(*(undefined2 *)(param_1 + 0x12));
      return;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      puVar5 = (undefined4 *)FUN_0cbb5f3c(8);
      *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
      *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 0x10);
      uVar10 = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)((int)puVar5 + 7) = 1;
      *(byte *)((int)puVar5 + 6) = (byte)uVar10 & 0x1f | 0x20;
      FUN_0cb98d8c();
      return;
    }
    unaff_r4 = uStack_18;
    unaff_r5 = uStack_14;
    for (puVar5 = *(undefined4 **)(param_1 + 0x68); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[-1]) {
      uStack_18 = unaff_r4;
      uStack_14 = unaff_r5;
      uStack_c = unaff_r7;
      puVar6 = (undefined4 *)FUN_0cbb5f3c(8);
      uVar10 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar10;
      FUN_0cb98d8c();
      unaff_r4 = uStack_18;
      unaff_r5 = uStack_14;
      unaff_r7 = uStack_c;
    }
  } while( true );
}


