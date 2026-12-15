// FUN_0cbb2ebc @ 0xcbb2ebc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cbb3434) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee0) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ee6) */
/* WARNING: Removing unreachable block (ram,0x0cbb3ef4) */

void FUN_0cbb2ebc(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined3 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar13;
  undefined4 unaff_r7;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  while( true ) {
    uStack_c = unaff_r7;
    if (*(int *)(param_1 + 0x18) == 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x68);
      goto joined_r0x0cbb2f36;
    }
    puVar5 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar5 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 0x10);
    uVar11 = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)((int)puVar5 + 7) = 1;
    *(byte *)((int)puVar5 + 6) = (byte)uVar11 & 0x1f | 0x20;
    FUN_0cb98d8c();
    if (param_2 == 0) {
      return;
    }
    puVar5 = *(undefined4 **)(param_1 + 0x68);
    if (puVar5 == (undefined4 *)0x0) break;
    do {
      puVar6 = (undefined4 *)FUN_0cbb5f3c(8);
      uVar11 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar11;
      FUN_0cb98d8c();
      puVar5 = (undefined4 *)puVar5[-1];
joined_r0x0cbb2f36:
    } while (puVar5 != (undefined4 *)0x0);
    if (param_2 != 0) break;
    uVar2 = *(ushort *)(param_1 + 0xe);
    uVar8 = (uint)*(byte *)(param_1 + 0x17);
    uVar10 = param_1 + 0x28;
    uVar12 = uVar10 + uVar8 * 8;
    uVar13 = uVar10 + (uint)*(ushort *)(param_1 + 0x26) * 8;
    if (uVar2 < 3) {
      if (uVar2 != 0) {
        if (uVar8 == 0) {
          uVar2 = *(ushort *)(param_1 + 0x2c);
          while (uVar10 < uVar13) {
            puVar1 = (ushort *)(uVar10 + 4);
            uVar10 = uVar10 + 8;
            if (uVar2 < *puVar1) {
              uVar2 = *puVar1;
            }
          }
          if (uVar2 != 0) {
            FUN_0cb98e24(0xcbb1c05,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c));
          }
        }
        while( true ) {
          if (uVar13 <= uVar12) {
            uStack_8 = uStack_c;
            uStack_c = uStack_18;
            uStack_18 = 0xcbb1bbd;
            uStack_14 = 0x1000000;
            FUN_0cb99a84(&uStack_18,param_1);
            return;
          }
          if ((*(byte *)(uVar12 + 1) & 0x3f) == 1) break;
          uVar12 = uVar12 + 8;
        }
        uVar11 = *(undefined4 *)(param_1 + 8);
        iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(uVar12 + 4));
        *(undefined1 *)(iVar4 + 4) = 0;
        uVar3 = CONCAT12((char)uVar11,*(undefined2 *)(param_1 + 0x10));
LAB_0cbb1e40:
        uStack_20 = 0xcbb1f11;
        uStack_1c = CONCAT13(1,uVar3) & 0xff1fffff | 0x400000;
        puVar5 = (undefined4 *)FUN_0cb5fdb4(8);
        *puVar5 = uStack_20;
        puVar5[1] = uStack_1c;
        FUN_0cb5fdd0(param_1 + 0x68,puVar5,&uStack_18);
        FUN_0cb98ca8(&uStack_20,iVar4);
      }
      return;
    }
    if (uVar2 != 3) {
      return;
    }
    if (uVar8 == 0) {
      uVar2 = *(ushort *)(param_1 + 0x2c);
      while (uVar10 < uVar13) {
        puVar1 = (ushort *)(uVar10 + 4);
        uVar10 = uVar10 + 8;
        if (uVar2 < *puVar1) {
          uVar2 = *puVar1;
        }
      }
      if (uVar2 != 0) {
        FUN_0cb98db4(0xcbb1c05,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c),uVar2
                     ,0);
      }
    }
    for (; unaff_r7 = uStack_c, uVar12 < uVar13; uVar12 = uVar12 + 8) {
      if (((*(byte *)(uVar12 + 1) & 0x3f) == 1) && (*(short *)(uVar12 + 6) == 0)) {
        uVar11 = *(undefined4 *)(param_1 + 8);
        iVar4 = FUN_0cb98c4c(2,*(undefined2 *)(uVar12 + 4));
        *(undefined1 *)(iVar4 + 4) = 1;
        uVar3 = CONCAT12((char)uVar11,*(undefined2 *)(param_1 + 0x10));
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
      uVar10 = (uint)*(ushort *)(param_1 + 0xc);
      if ((int)(uVar10 << 0x13) < 0) {
        FUN_0cbb20b8(param_1,*(uint *)(param_1 + 8) & 0x1f | 0x40,0);
        uVar10 = (uint)*(ushort *)(param_1 + 0xc);
      }
      if (-1 < (int)(uVar10 << 0x1f)) {
        return;
      }
      FUN_0cbb15a4(*(undefined4 *)*puRam2014fb30,*(undefined4 *)(param_1 + 8),0);
      *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
      return;
    }
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
    if (*(ushort *)(param_1 + 0xe) < 3) {
      return;
    }
    if (*(ushort *)(param_1 + 0xe) == 5) {
      uVar9 = 2;
    }
    else {
      uVar9 = 1;
    }
    uStack_8 = uStack_c;
    uStack_c = uStack_14;
    uStack_10 = uStack_18;
    *(undefined2 *)(param_1 + 0xe) = uVar9;
    if (-1 < *(int *)(param_1 + 8) << 0x17) {
      FUN_0cb99b10(*(undefined2 *)(param_1 + 0x12));
      return;
    }
    param_2 = 0;
  }
  FUN_0cbb33dc(param_1,0);
  if (-1 < *(int *)(param_1 + 8) << 0x17) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    while( true ) {
      iVar7 = FUN_0cb5fec8(iVar4 + 8);
      *(int *)(iVar4 + 0x14) = iVar7;
      if (iVar7 == 0) break;
      if (*(int *)(iVar4 + 0x10) == iVar7) {
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      FUN_0cbb5f4c(iVar7 + -4);
    }
    if (*(int *)(iVar4 + 0x10) != 0) {
      FUN_0cbb5f4c(*(int *)(iVar4 + 0x10) + -4);
    }
    FUN_0cbb5f4c(*(undefined4 *)(iVar4 + 0x20));
    FUN_0cbb5f4c(*(undefined4 *)(iVar4 + 0x24));
    FUN_0cbb5f4c(iVar4);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x68);
  while (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + -4);
    FUN_0cbb5f4c(iVar4 + -4);
    iVar4 = iVar7;
  }
  *(int *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}


