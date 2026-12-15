// FUN_0cb17358 @ 0xcb17358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0cb17358(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort uVar10;
  undefined4 *puVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uStack_5c;
  short sStack_57;
  undefined2 uStack_55;
  short sStack_53;
  undefined1 auStack_4f [4];
  undefined4 uStack_4b;
  
  iVar3 = iRamb402e9d1;
  puVar2 = puRamb402e9cd;
  func_0x0cbbb510(&uStack_5c,0,0x15,uRamb402e9d5);
  FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17540,param_3);
  iVar1 = iRam201492e0;
  if ((iVar3 == 0) || (param_3 < 7)) {
    uStack_5c._0_1_ = 0x1f;
  }
  else {
    uVar12 = 0;
    *(undefined2 *)(iRam201492e0 + 0x14) = 0;
    do {
      uVar10 = *(ushort *)(iVar1 + 0x14);
      uVar6 = uVar10 + 1;
      uVar7 = uVar6 & 0xffff;
      *(short *)(iVar1 + 0x14) = (short)uVar6;
      *(undefined2 *)(iVar1 + (uint)uVar10 * 2 + 0x16) = *(undefined2 *)(iVar3 + uVar12 * 10);
      if (0xef < uVar7) break;
      uVar12 = uVar12 + 1;
    } while ((uVar12 & 0xffff) < param_3);
    fVar16 = (float)FUN_0cb15494(iVar1 + 0x16,uVar7,0x32);
    fVar17 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),10);
    fVar18 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),0x5a);
    iVar1 = iRam201492e0;
    sStack_57 = (ushort)(0.0 < fVar16 + 0.5) * (short)(int)(fVar16 + 0.5);
    uVar12 = (uint)(0.0 < fVar17 + 0.5) * (int)(fVar17 + 0.5);
    sStack_53 = (ushort)(0.0 < fVar18 + 0.5) * (short)(int)(fVar18 + 0.5);
    uStack_55 = (undefined2)uVar12;
    iVar9 = 1;
    uVar10 = 0;
    fVar17 = 0.0;
    puVar13 = (ushort *)(iRam201492e0 + 0x16);
    while (iVar9 < (int)(*(ushort *)(iRam201492e0 + 0x14) - 1)) {
      puVar13 = puVar13 + 1;
      iVar9 = iVar9 + 1;
      if ((float)*puVar13 <= fVar16 * 1.5) {
        uVar10 = uVar10 + 1;
        fVar17 = fVar17 + (float)*puVar13;
      }
    }
    if (uVar10 != 0) {
      fVar17 = fVar17 / (float)uVar10;
    }
    uVar6 = (uint)(0.0 < fVar17 + 0.5) * (int)(fVar17 + 0.5);
    iVar9 = param_3 * 10 + iVar3;
    uVar14 = *(undefined4 *)(iVar9 + -8);
    uStack_5c._1_2_ = (undefined2)uVar6;
    uVar5 = *(undefined4 *)(iVar9 + -4);
    uStack_5c._0_1_ = 0x1e;
    auStack_4f = (undefined1  [4])uVar14;
    uStack_4b = uVar5;
    func_0x0cbbb510((ushort *)(iRam201492e0 + 0x16),0,0x1e0);
    *(undefined2 *)(iVar1 + 0x14) = 0;
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17550,*(undefined4 *)(iVar3 + 6),*(undefined4 *)(iVar3 + 2),
                 *(undefined4 *)(iVar3 + 6),uVar14,uVar5);
    uVar19 = FUN_0ca9d35c(fVar16);
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17554,uVar6 & 0xffff,uVar19);
    uVar19 = FUN_0ca9d35c(fVar18);
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17558,uVar12 & 0xffff,uVar19);
  }
  puVar4 = puVar2;
  puVar15 = &uStack_5c;
  do {
    puVar11 = puVar15;
    puVar8 = puVar4;
    uVar5 = puVar11[1];
    puVar15 = puVar11 + 2;
    *puVar8 = *puVar11;
    puVar8[1] = uVar5;
    puVar4 = puVar8 + 2;
  } while (puVar15 != (undefined4 *)(auStack_4f + 3));
  puVar8[2] = *puVar15;
  *(undefined1 *)(puVar8 + 3) = *(undefined1 *)(puVar11 + 3);
  return puVar2;
}


