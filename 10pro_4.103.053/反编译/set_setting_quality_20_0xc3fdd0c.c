// set_setting_quality_20 @ 0xc3fdd0c  (thumb)

/* WARNING: Instruction at (ram,0x0c3fde1e) overlaps instruction at (ram,0x0c3fde1c)
    */

undefined4 *
set_setting_quality_20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 **ppuVar9;
  undefined4 ***pppuVar10;
  uint uVar11;
  undefined4 ****ppppuVar12;
  undefined4 ***pppuVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined4 ***pppuStack_44;
  undefined4 **ppuStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    uVar7 = param_1[1];
    pppuVar10 = (undefined4 ***)((uint)*(byte *)(param_1 + 2) << 0x1f);
    *puVar1 = 0x2cdab178;
    puVar1[1] = uVar7;
    if ((int)pppuVar10 < 0) {
      uVar11 = param_1[3];
      uVar7 = param_1[4];
      if (uVar11 < 0xb) {
        iVar2 = (int)puVar1 + 9;
        *(char *)(puVar1 + 2) = (char)(uVar11 << 1);
      }
      else {
        if (0xffffffef < uVar11) {
          uVar15 = FUN_0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
          puVar3 = (undefined4 *)uVar15;
          if (puVar3 != (undefined4 *)0x0) {
            if (puVar5 == (undefined4 *)0x0) {
              return puVar3;
            }
            ppppuVar12 = (undefined4 ****)&ppuStack_40;
            *puVar5 = 0x2cdab178;
            puVar5[1] = puVar3[1];
            if ((int)((uint)*(byte *)(puVar3 + 2) << 0x1f) < 0) {
              uVar14 = puVar3[3];
              uVar7 = puVar3[4];
              ppuStack_40 = pppuVar10;
              puStack_3c = puVar1;
              puStack_38 = param_1;
              uStack_34 = uVar11;
              puStack_30 = &uStack_20;
              if (uVar14 < 0xb) {
                iVar2 = (int)puVar5 + 9;
                *(char *)(puVar5 + 2) = (char)(uVar14 << 1);
              }
              else {
                if (0xffffffef < uVar14) {
                  pppuVar10 = (undefined4 ***)0xc3fddfb;
                  puVar1 = (undefined4 *)FUN_0ca47fd4();
                  if (puVar1 != (undefined4 *)0x0) {
                    pppuStack_44 = ppppuVar12;
                    ppppuVar12 = &pppuStack_44;
                    if (-1 < (int)((uint)*(byte *)(puVar1 + 2) << 0x1f)) {
                      return puVar1;
                    }
                  }
                  uVar11 = puVar1[2];
                  uVar7 = puVar1[4];
                  pppuVar13 = *ppppuVar12;
                  *ppppuVar12 = pppuVar10;
                  ppppuVar12[-1] = pppuVar13;
                  puVar1 = (undefined4 *)FUN_0c9c1e9c(uVar7,uVar11 & 0xfffffffe);
                  return puVar1;
                }
                uVar11 = uVar14 + 0x10 & 0xfffffff0;
                iVar2 = FUN_0c9c1e5c(uVar11);
                puVar5[2] = uVar11 | 1;
                puVar5[3] = uVar14;
                puVar5[4] = iVar2;
              }
              puVar1 = (undefined4 *)func_0x0c595c58(iVar2,uVar7,uVar14 + 1);
              puVar5[5] = puVar3[5];
              return puVar1;
            }
            pppuVar10 = (undefined4 ***)(puVar5 + 2);
            puVar1 = puVar5;
            param_1 = puVar3;
          }
          ppuVar4 = (undefined4 **)puVar3[2];
          ppuVar6 = (undefined4 **)puVar3[3];
          ppuVar9 = (undefined4 **)puVar3[4];
          *pppuVar10 = ppuVar4;
          pppuVar10[1] = ppuVar6;
          pppuVar10[2] = ppuVar9;
          puVar1[5] = param_1[5];
          return ppuVar4;
        }
        uVar14 = uVar11 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar14);
        puVar1[2] = uVar14 | 1;
        puVar1[3] = uVar11;
        puVar1[4] = iVar2;
      }
      func_0x0c595c58(iVar2,uVar7,uVar11 + 1);
    }
    else {
      uVar7 = param_1[3];
      uVar8 = param_1[4];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar7;
      puVar1[4] = uVar8;
    }
    puVar1[5] = param_1[5];
  }
  return puVar1;
}


