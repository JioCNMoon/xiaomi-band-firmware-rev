// FUN_0c8139e0 @ 0xc8139e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c8139e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar11;
  byte *unaff_r8;
  undefined1 *unaff_r9;
  uint uVar12;
  undefined1 **ppuVar13;
  undefined1 **ppuVar14;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [36];
  uint uStack_34;
  undefined1 *puStack_10;
  
  ppuVar13 = &puStack_10;
  puStack_10 = param_4;
  puVar5 = param_4;
  puVar11 = unaff_r7;
  if (unaff_r4 == 0) {
    uStack_34 = (int)param_4 << 0x18 | ((uint)param_4 >> 8 & 0xff) << 0x10 |
                ((uint)param_4 >> 0x10 & 0xff) << 8 | (uint)param_4 >> 0x18;
    unaff_r8 = (byte *)(uint)*(byte *)(unaff_r6 + 9);
    ppuVar13 = (undefined1 **)auStack_68;
    puVar11 = auStack_58;
    puVar5 = unaff_r7;
    unaff_r9 = param_4;
    ppuVar14 = (undefined1 **)auStack_68;
    if (unaff_r7 != (undefined1 *)0x0) goto LAB_0c813a08;
  }
  else {
LAB_0c813a08:
    *puVar5 = 0;
    ppuVar14 = ppuVar13;
  }
  FUN_0c8133c0(puVar11 + 8,param_2,param_3,0);
  if ((int)((uint)(byte)puVar11[8] << 0x1f) < 0) {
    puVar5 = *(undefined1 **)(puVar11 + 0x10);
  }
  else {
    puVar5 = puVar11 + 9;
  }
  FUN_0c843634(puVar11 + 0x14,puVar11 + 8,0x7c);
  ppuVar14[2] = unaff_r9;
  ppuVar14[3] = (undefined1 *)*(uint *)(puVar11 + 4);
  *ppuVar14 = puVar5;
  FUN_0c85475c(1,0x2cc9ba6c,0x2cc9ba5c,0x1b6);
  *ppuVar14 = (undefined1 *)
              ((*(int *)(puVar11 + 0x18) - *(int *)(puVar11 + 0x14) >> 2) * -0x55555555);
  FUN_0c85475c(1,0x2cc9ba94,0x2cc9ba5c,0x1b8);
  uVar2 = _FUN_0c813bd8;
  iVar3 = *(int *)(puVar11 + 0x14);
  if (*(int *)(puVar11 + 0x18) == iVar3) {
    unaff_r8[0] = 0;
    unaff_r8[1] = 0;
    unaff_r8[2] = 0;
    unaff_r8[3] = 0;
    unaff_r8[4] = 0;
    unaff_r8[5] = 0;
    unaff_r8[6] = 0;
    unaff_r8[7] = 0;
    unaff_r8[8] = 0;
    unaff_r8[9] = 0;
    unaff_r8[10] = 0;
    unaff_r8[0xb] = 0;
LAB_0c813ba6:
    FUN_0c85475c(2,0x2cc9bad8,0x2cc9ba5c,0x1cc);
  }
  else {
    iVar6 = 0;
    uVar9 = 0;
    do {
      if ((int)((uint)*(byte *)(iVar3 + iVar6) << 0x1f) < 0) {
        uVar12 = *(uint *)(iVar3 + iVar6 + 8);
      }
      else {
        uVar12 = iVar3 + iVar6 + 1;
      }
      *ppuVar14 = (undefined1 *)uVar9;
      ppuVar14[1] = (undefined1 *)uVar12;
      FUN_0c85475c(1,uVar2,0x2cc9ba5c,0x1ba);
      iVar3 = *(int *)(puVar11 + 0x14);
      iVar4 = *(int *)(puVar11 + 0x18) - iVar3;
      uVar9 = uVar9 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar9 < (uint)((iVar4 >> 2) * -0x55555555));
    unaff_r8[0] = 0;
    unaff_r8[1] = 0;
    unaff_r8[2] = 0;
    unaff_r8[3] = 0;
    unaff_r8[4] = 0;
    unaff_r8[5] = 0;
    unaff_r8[6] = 0;
    unaff_r8[7] = 0;
    unaff_r8[8] = 0;
    unaff_r8[9] = 0;
    unaff_r8[10] = 0;
    unaff_r8[0xb] = 0;
    if (iVar4 != 0xc) {
      if (iVar4 == 0x18) {
        if ((*(int *)(puVar11 + 4) != -1 || unaff_r9 != (undefined1 *)0xffffffff) &&
           (unaff_r9 != (undefined1 *)0x1 || *(int *)(puVar11 + 4) != 0)) {
          iVar3 = iVar3 + 0xc;
        }
      }
      else {
        if (iVar4 != 0x24) goto LAB_0c813ba6;
        if (unaff_r9 != (undefined1 *)0x0 || *(int *)(puVar11 + 4) != 0) {
          if ((*(int *)(puVar11 + 4) == -1 && unaff_r9 == (undefined1 *)0xffffffff) ||
             (unaff_r9 == (undefined1 *)0x1 && *(int *)(puVar11 + 4) == 0)) {
            FUN_0c15daf8(unaff_r8,iVar3 + 0xc);
          }
          else {
            FUN_0c15daf8(unaff_r8,iVar3 + 0x18);
            if (*(undefined1 **)(puVar11 + 0x50) != (undefined1 *)0x0) {
              **(undefined1 **)(puVar11 + 0x50) = 1;
            }
          }
          goto LAB_0c813b20;
        }
      }
    }
    FUN_0c15daf8(unaff_r8,iVar3);
  }
LAB_0c813b20:
  if ((int)((uint)*unaff_r8 << 0x1f) < 0) {
    pbVar7 = *(byte **)(unaff_r8 + 8);
  }
  else {
    pbVar7 = unaff_r8 + 1;
  }
  *ppuVar14 = pbVar7;
  FUN_0c85475c(1,0x2cc9bb30,0x2cc9ba5c,0x1cf);
  puVar10 = *(uint **)(puVar11 + 0x14);
  if (puVar10 != (uint *)0x0) {
    puVar8 = *(uint **)(puVar11 + 0x18);
    if (puVar10 != puVar8) {
      do {
        while (puVar1 = puVar8 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar8[-1],*puVar1 & 0xfffffffe);
          puVar8 = puVar1;
          if (puVar10 == puVar1) goto LAB_0c813b56;
        }
        puVar8 = puVar1;
      } while (puVar10 != puVar1);
LAB_0c813b56:
      puVar8 = *(uint **)(puVar11 + 0x14);
    }
    *(uint **)(puVar11 + 0x18) = puVar10;
    FUN_0c688864(puVar8,*(int *)(puVar11 + 0x1c) - (int)puVar8);
  }
  if (-1 < (int)((uint)(byte)puVar11[8] << 0x1f)) {
    return unaff_r8;
  }
  FUN_0c688864(*(undefined4 *)(puVar11 + 0x10),*(uint *)(puVar11 + 8) & 0xfffffffe);
  return unaff_r8;
}


