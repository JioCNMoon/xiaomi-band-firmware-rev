// FUN_0cb17348 @ 0xcb17348  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0cb17348(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  ushort *puVar11;
  undefined4 *unaff_r7;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 uStack_70;
  short sStack_6b;
  undefined2 uStack_69;
  short sStack_67;
  undefined1 uStack_64;
  undefined1 auStack_63 [4];
  undefined4 uStack_5f;
  
  iVar3 = iRamb402e9d1;
  puVar2 = puRamb402e9cd;
  if (param_3 != (undefined4 *)0x0) {
    func_0x0cbbb510(&uStack_70,0,0x15,uRamb402e9d5);
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17540,param_3);
    iVar1 = iRam201492e0;
    if ((iVar3 == 0) || (param_3 < (undefined4 *)0x7)) {
      uStack_70._0_1_ = 0x1f;
    }
    else {
      uVar10 = 0;
      *(undefined2 *)(iRam201492e0 + 0x14) = 0;
      do {
        uVar9 = *(ushort *)(iVar1 + 0x14);
        uVar6 = uVar9 + 1;
        uVar7 = uVar6 & 0xffff;
        *(short *)(iVar1 + 0x14) = (short)uVar6;
        *(undefined2 *)(iVar1 + (uint)uVar9 * 2 + 0x16) = *(undefined2 *)(iVar3 + uVar10 * 10);
        if (0xef < uVar7) break;
        uVar10 = uVar10 + 1;
      } while ((undefined4 *)(uVar10 & 0xffff) < param_3);
      fVar12 = (float)FUN_0cb15494(iVar1 + 0x16,uVar7,0x32);
      fVar13 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),10);
      fVar14 = (float)FUN_0cb15494(iRam201492e0 + 0x16,*(undefined2 *)(iRam201492e0 + 0x14),0x5a);
      iVar1 = iRam201492e0;
      sStack_6b = (ushort)(0.0 < fVar12 + 0.5) * (short)(int)(fVar12 + 0.5);
      uVar10 = (uint)(0.0 < fVar13 + 0.5) * (int)(fVar13 + 0.5);
      sStack_67 = (ushort)(0.0 < fVar14 + 0.5) * (short)(int)(fVar14 + 0.5);
      uStack_69 = (undefined2)uVar10;
      iVar8 = 1;
      uVar9 = 0;
      fVar13 = 0.0;
      puVar11 = (ushort *)(iRam201492e0 + 0x16);
      while (iVar8 < (int)(*(ushort *)(iRam201492e0 + 0x14) - 1)) {
        puVar11 = puVar11 + 1;
        iVar8 = iVar8 + 1;
        if ((float)*puVar11 <= fVar12 * 1.5) {
          uVar9 = uVar9 + 1;
          fVar13 = fVar13 + (float)*puVar11;
        }
      }
      if (uVar9 != 0) {
        fVar13 = fVar13 / (float)uVar9;
      }
      uVar6 = (uint)(0.0 < fVar13 + 0.5) * (int)(fVar13 + 0.5);
      iVar8 = (int)param_3 * 10 + iVar3;
      uVar5 = *(undefined4 *)(iVar8 + -8);
      uStack_70._1_2_ = (undefined2)uVar6;
      uVar4 = *(undefined4 *)(iVar8 + -4);
      uStack_70._0_1_ = 0x1e;
      auStack_63 = (undefined1  [4])uVar5;
      uStack_5f = uVar4;
      func_0x0cbbb510((ushort *)(iRam201492e0 + 0x16),0,0x1e0);
      *(undefined2 *)(iVar1 + 0x14) = 0;
      FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17550,*(undefined4 *)(iVar3 + 6),*(undefined4 *)(iVar3 + 2),
                   *(undefined4 *)(iVar3 + 6),uVar5,uVar4);
      uVar15 = FUN_0ca9d35c(fVar12);
      FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17554,uVar6 & 0xffff,uVar15);
      uVar15 = FUN_0ca9d35c(fVar14);
      FUN_0c561638(2,0x2ce1b39a,_FUN_0cb17558,uVar10 & 0xffff,uVar15);
    }
    unaff_r4 = &uStack_70;
    param_3 = puVar2;
    do {
      uVar4 = *unaff_r4;
      uVar5 = unaff_r4[1];
      unaff_r4 = unaff_r4 + 2;
      *param_3 = uVar4;
      param_3[1] = uVar5;
      param_3 = param_3 + 2;
    } while (unaff_r4 != (undefined4 *)(auStack_63 + 3));
    *param_3 = *unaff_r4;
    unaff_r7 = puVar2;
  }
  *(undefined1 *)(param_3 + 1) = *(undefined1 *)(unaff_r4 + 1);
  return unaff_r7;
}


