// FUN_0c9521c0 @ 0xc9521c0  (thumb)

int FUN_0c9521c0(int param_1,uint *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  byte bStack_5b;
  byte abStack_5a [2];
  uint uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte *pbStack_50;
  undefined4 uStack_4c;
  uint uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  int iStack_34;
  
  iVar12 = 3;
  iVar3 = *(int *)(param_1 + 0x5c);
  bStack_5b = 0;
  abStack_5a[1] = 0x13;
  uStack_58 = *(uint *)(iVar3 + 0x58);
  uStack_54 = *(undefined2 *)(iVar3 + 0x54);
  pbStack_50 = abStack_5a + 1;
  uStack_4c = 1;
  uStack_3a = 1;
  iStack_34 = 1;
  pbStack_38 = &bStack_5b;
  uStack_52 = 0;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar3);
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) {
      FUN_0ca4ef40(3,0,0x2cce8cec,0x2ce0d644,0x2cbd6c60,iVar3);
      goto LAB_0c952244;
    }
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  iVar12 = 3;
  abStack_5a[1] = 0x13;
  iVar3 = *(int *)(param_1 + 0x5c);
  bStack_5b = bStack_5b & 0xfc | 3;
  uVar17 = *(uint *)(iVar3 + 0x58);
  uStack_54 = *(undefined2 *)(iVar3 + 0x54);
  pbStack_50 = abStack_5a + 1;
  uStack_4c = 1;
  pbStack_38 = abStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  iStack_34 = 1;
  abStack_5a[0] = bStack_5b;
  uStack_58 = uVar17;
  uStack_40 = uVar17;
  uStack_3c = uStack_54;
  while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) {
      FUN_0ca4ef40(3,0,0x2cce8d0c,0x2ce0d644,0x2cbd6c60,iVar3);
LAB_0c952244:
      FUN_0ca4ef40(3,0,0x2cce83c8,0x2ce0d4e0,0x2cbd6c60,iVar3);
      return iVar3;
    }
    iVar3 = *(int *)(param_1 + 0x5c);
  }
  uVar6 = 0;
  uVar16 = *param_2;
  puVar11 = (ushort *)param_2[1];
  if (uVar16 < 3) {
    uVar17 = 0;
  }
  bStack_5b = 0;
  if (2 < uVar16) {
    pbVar9 = (byte *)((int)puVar11 + 1);
    do {
      pbVar9 = pbVar9 + 1;
      uVar6 = uVar6 + *pbVar9;
    } while (pbVar9 != (byte *)((uVar16 - 1) + (int)puVar11));
    uVar17 = uVar6 & 0xffff;
  }
  uVar6 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
  if (uVar6 == uVar17) {
    *(undefined4 *)(param_1 + 99) = 0;
    *(undefined4 *)(param_1 + 0x67) = 0;
    *(undefined4 *)(param_1 + 0x6b) = 0;
    *(undefined4 *)(param_1 + 0x6f) = 0;
    *(undefined4 *)(param_1 + 0x73) = 0;
    pbVar9 = (byte *)(param_1 + 99);
    if (uVar16 <= *(byte *)(*(int *)(param_1 + 0x5c) + 0x10)) {
      FUN_0ca4ef40(3,0,0x2cce8e88,0x2ce0d4cc,0x2cbd6c60,uVar16);
      goto LAB_0c952982;
    }
    FUN_0c950c4c(param_1,0x13,3,1,0);
    FUN_0c951b54(param_1);
    uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 0xf);
    uVar1 = *(undefined1 *)((int)puVar11 + uVar17);
    uVar2 = CONCAT11(uVar1,*(undefined1 *)((int)puVar11 + uVar17 + 1));
    uVar17 = (uint)uVar2;
    FUN_0c950ac4(param_1,0x3d,uVar1,0);
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = *(byte *)((int)puVar11 + *(byte *)(iVar3 + 0xf) + 1);
    abStack_5a[1] = 0x3c;
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_52 = 0x40;
    pbStack_50 = abStack_5a + 1;
    uStack_4c = 1;
    pbStack_38 = abStack_5a;
    uStack_3a = 0x80;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    FUN_0c950ac4(param_1,0x33,(uVar17 << 0x13) >> 0x1c,0);
    abStack_5a[1] = 0x32;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = (byte)(uVar2 >> 1);
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    pbStack_50 = abStack_5a + 1;
    uStack_4c = 1;
    iStack_34 = 1;
    pbStack_38 = abStack_5a;
    uStack_52 = 0x40;
    uStack_3a = 0x80;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    iVar3 = uVar17 - (uVar2 >> 2);
    FUN_0c950ac4(param_1,0x35,(uint)(iVar3 * 0x100000) >> 0x1c,0);
    abStack_5a[1] = 0x34;
    abStack_5a[0] = (byte)iVar3;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_4c = 1;
    iStack_34 = 1;
    pbStack_50 = abStack_5a + 1;
    pbStack_38 = abStack_5a;
    uStack_52 = 0x40;
    uStack_3a = 0x80;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    abStack_5a[1] = 0x32;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    pbStack_50 = abStack_5a + 1;
    pbStack_38 = &bStack_5b;
    uStack_52 = 0;
    uStack_4c = 1;
    uStack_3a = 1;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    abStack_5a[1] = 0x33;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = 0;
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_52 = 0;
    pbStack_50 = abStack_5a + 1;
    pbStack_38 = abStack_5a;
    uStack_4c = 1;
    uStack_3a = 1;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (uVar6 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), (int)uVar6 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar6);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar6);
        uVar6 = uVar6 & 0xff;
        goto LAB_0c952602;
      }
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    uVar6 = abStack_5a[0] & 0xf;
LAB_0c952602:
    FUN_0ca4ef40(6,0,0x2cce8ea0,0x2ce0d4cc,0x2cbd6c60,(uint)bStack_5b | uVar6 << 8);
    abStack_5a[1] = 0x34;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    pbStack_38 = &bStack_5b;
    pbStack_50 = abStack_5a + 1;
    uStack_52 = 0;
    uStack_4c = 1;
    uStack_3a = 1;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    abStack_5a[1] = 0x35;
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = 0;
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_52 = 0;
    pbStack_50 = abStack_5a + 1;
    pbStack_38 = abStack_5a;
    uStack_4c = 1;
    uStack_3a = 1;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (uVar6 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), (int)uVar6 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,uVar6);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) {
        FUN_0ca4ef40(3,0,0x2cce8c88,0x2ce0d670,0x2cbd6c60,uVar6);
        uVar6 = uVar6 & 0xff;
        goto LAB_0c9526fc;
      }
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    uVar6 = abStack_5a[0] & 0xf;
LAB_0c9526fc:
    *(uint *)(param_1 + 0x90) = uVar17;
    uVar6 = (uint)bStack_5b | uVar6 << 8;
    iVar12 = uVar17 - uVar6;
    *(int *)(param_1 + 0x8c) = iVar12;
    FUN_0ca4ef40(6,0,0x2cce8ec8,0x2ce0d4cc,0x2cbd6c60,uVar6,iVar12,uVar17);
    FUN_0c950ac4(param_1,0x39,
                 *(undefined1 *)((int)puVar11 + (uint)*(byte *)(*(int *)(param_1 + 0x5c) + 0xf)),0);
    iVar13 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[0] = *(byte *)((int)puVar11 + *(byte *)(iVar3 + 0xf) + 1);
    abStack_5a[1] = 0x38;
    uStack_58 = *(uint *)(iVar3 + 0x58);
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_3a = 0x80;
    pbStack_50 = abStack_5a + 1;
    uStack_4c = 1;
    pbStack_38 = abStack_5a;
    uStack_52 = 0x40;
    iStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3,iVar12,uVar17);
      iVar13 = iVar13 + -1;
      if (iVar13 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    iVar12 = 3;
    iVar3 = *(int *)(param_1 + 0x5c);
    abStack_5a[1] = 0x3a;
    uStack_58 = *(uint *)(iVar3 + 0x58);
    pbStack_50 = abStack_5a + 1;
    uStack_54 = *(undefined2 *)(iVar3 + 0x54);
    uStack_4c = 1;
    uStack_52 = 0x40;
    pbStack_38 = (byte *)((int)puVar11 + (uint)*(byte *)(iVar3 + 0x10));
    iStack_34 = uVar16 - *(byte *)(iVar3 + 0x10);
    uStack_3a = 0x80;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar3 = FUN_0c94b950(iVar3 + 0x50,&uStack_58,2), iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar3);
      iVar12 = iVar12 + -1;
      if (iVar12 == 0) break;
      iVar3 = *(int *)(param_1 + 0x5c);
    }
    FUN_0c950c4c(param_1,0x13,0,1,0);
    uVar15 = ((((*(ushort *)((int)puVar11 + 5) & 0xff) << 8 |
               (uint)(*(ushort *)((int)puVar11 + 5) >> 8)) - 1) -
             ((puVar11[1] & 0xff) << 8 | (uint)(puVar11[1] >> 8))) * 0x400000 >> 0x18;
    FUN_0ca4ef40(6,0,0x2cce8f0c,0x2ce0d4b8,0x2cbd6c60,uVar15);
    uVar17 = (puVar11[1] & 0xff) << 8 | (uint)(puVar11[1] >> 8);
    uVar14 = ((*(ushort *)((int)puVar11 + 5) & 0xff) << 8 |
             (uint)(*(ushort *)((int)puVar11 + 5) >> 8)) - uVar17 & 0xffff;
    uVar6 = uVar14;
    FUN_0ca4ef40(6,0,0x2cce8f24,0x2ce0d4cc,0x2cbd6c60,uVar15,uVar14);
    if (uVar15 < 0x14) {
      if (uVar15 != 0) {
        puVar18 = puVar11;
        do {
          uVar17 = (uint)CONCAT11(*(undefined1 *)((int)puVar18 + 5),(char)puVar18[3]);
          uVar10 = (uint)CONCAT11(*(undefined1 *)((int)puVar18 + 7),(char)puVar18[4]);
          if (uVar17 != uVar10) {
            if (uVar16 <= uVar14) {
LAB_0c95296e:
              FUN_0ca4ef40(4,0,0x2cce8f94,0x2ce0d4cc,0x2cbd6c60,uVar14,uVar16);
              goto LAB_0c952982;
            }
            uVar4 = uVar14 + 1;
            uVar7 = 0;
            bVar5 = *pbVar9;
            while( true ) {
              bVar8 = *(byte *)((int)puVar11 + uVar14);
              uVar14 = (uVar4 & 0xffff) + uVar7;
              if ((char)bVar8 < '\0') {
                bVar8 = -bVar8;
              }
              uVar7 = uVar7 + 1;
              if (bVar5 < bVar8) {
                *pbVar9 = bVar8;
                bVar5 = bVar8;
              }
              uVar14 = uVar14 & 0xffff;
              if (uVar10 - uVar17 <= uVar7) break;
              if (uVar16 <= uVar14) goto LAB_0c95296e;
            }
          }
          puVar18 = puVar18 + 2;
          pbVar9 = pbVar9 + 1;
        } while (puVar18 != puVar11 + uVar15 * 2);
      }
      iVar3 = FUN_0c950c4c(param_1,0x13,0,1,0);
      if (iVar3 < 0) {
        FUN_0ca4ef40(3,0,0x2cce85a8,0x2ce0d4e0,0x2cbd6c60,iVar3,uVar6);
        return iVar3;
      }
      return 0;
    }
    uVar6 = 0;
    FUN_0ca3dfe4(0x2cce8f54,0x350);
  }
  FUN_0ca4ef40(3,0,0x2cce8e44,0x2ce0d4cc,0x2cbd6c60,uVar17,uVar6);
LAB_0c952982:
  FUN_0ca4ef40(3,0,0x2cce83c8,0x2ce0d4e0,0x2cbd6c60,0xffffffea);
  return -0x16;
}


