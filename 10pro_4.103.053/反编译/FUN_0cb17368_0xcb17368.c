// FUN_0cb17368 @ 0xcb17368  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0cb17368(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined4 uStack_50;
  short sStack_4b;
  undefined2 uStack_49;
  short sStack_47;
  undefined1 auStack_43 [4];
  undefined4 uStack_3f;
  
  func_0x0cbbb510(&uStack_50,0,0x15);
  FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17540,param_3);
  iVar1 = iRam201492e0;
  if ((param_2 == 0) || (param_3 < 7)) {
    uStack_50._0_1_ = 0x1f;
  }
  else {
    uVar10 = 0;
    *(undefined2 *)(iRam201492e0 + 0x14) = 0;
    do {
      uVar8 = *(ushort *)(iVar1 + 0x14);
      uVar4 = uVar8 + 1;
      uVar5 = uVar4 & 0xffff;
      *(short *)(iVar1 + 0x14) = (short)uVar4;
      *(undefined2 *)(iVar1 + (uint)uVar8 * 2 + 0x16) = *(undefined2 *)(param_2 + uVar10 * 10);
      if (0xef < uVar5) break;
      uVar10 = uVar10 + 1;
    } while ((uVar10 & 0xffff) < param_3);
    fVar14 = (float)FUN_0cb15494(iVar1 + 0x16,uVar5,0x32);
    fVar15 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),10);
    fVar16 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),0x5a);
    iVar1 = iRam201492e0;
    sStack_4b = (ushort)(0.0 < fVar14 + 0.5) * (short)(int)(fVar14 + 0.5);
    uVar10 = (uint)(0.0 < fVar15 + 0.5) * (int)(fVar15 + 0.5);
    sStack_47 = (ushort)(0.0 < fVar16 + 0.5) * (short)(int)(fVar16 + 0.5);
    uStack_49 = (undefined2)uVar10;
    iVar7 = 1;
    uVar8 = 0;
    fVar15 = 0.0;
    puVar11 = (ushort *)(iRam201492e0 + 0x16);
    while (iVar7 < (int)(*(ushort *)(iRam201492e0 + 0x14) - 1)) {
      puVar11 = puVar11 + 1;
      iVar7 = iVar7 + 1;
      if ((float)*puVar11 <= fVar14 * 1.5) {
        uVar8 = uVar8 + 1;
        fVar15 = fVar15 + (float)*puVar11;
      }
    }
    if (uVar8 != 0) {
      fVar15 = fVar15 / (float)uVar8;
    }
    uVar4 = (uint)(0.0 < fVar15 + 0.5) * (int)(fVar15 + 0.5);
    iVar7 = param_3 * 10 + param_2;
    uVar12 = *(undefined4 *)(iVar7 + -8);
    uStack_50._1_2_ = (undefined2)uVar4;
    uVar3 = *(undefined4 *)(iVar7 + -4);
    uStack_50._0_1_ = 0x1e;
    auStack_43 = (undefined1  [4])uVar12;
    uStack_3f = uVar3;
    func_0x0cbbb510((ushort *)(iRam201492e0 + 0x16),0,0x1e0);
    *(undefined2 *)(iVar1 + 0x14) = 0;
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17550,*(undefined4 *)(param_2 + 6),
                 *(undefined4 *)(param_2 + 2),*(undefined4 *)(param_2 + 6),uVar12,uVar3);
    uVar17 = FUN_0ca9d35c(fVar14);
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17554,uVar4 & 0xffff,uVar17);
    uVar17 = FUN_0ca9d35c(fVar16);
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17558,uVar10 & 0xffff,uVar17);
  }
  puVar2 = param_1;
  puVar13 = &uStack_50;
  do {
    puVar9 = puVar13;
    puVar6 = puVar2;
    uVar3 = puVar9[1];
    puVar13 = puVar9 + 2;
    *puVar6 = *puVar9;
    puVar6[1] = uVar3;
    puVar2 = puVar6 + 2;
  } while (puVar13 != (undefined4 *)(auStack_43 + 3));
  puVar6[2] = *puVar13;
  *(undefined1 *)(puVar6 + 3) = *(undefined1 *)(puVar9 + 3);
  return param_1;
}


