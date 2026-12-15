// set_setting_quality @ 0xc3fdd0d  (thumb)

/* WARNING: Instruction at (ram,0x0c3fde1e) overlaps instruction at (ram,0x0c3fde1c)
    */

undefined4 *
set_setting_quality(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *extraout_r3;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 **ppuVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 2);
    uVar6 = param_1[1];
    *puVar2 = 0x2cdab178;
    puVar2[1] = uVar6;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      uVar9 = param_1[3];
      uVar6 = param_1[4];
      if (uVar9 < 0xb) {
        iVar3 = (int)puVar2 + 9;
        *(char *)(puVar2 + 2) = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) {
          uVar13 = func_0x0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
          puVar4 = (undefined4 *)uVar13;
          puVar8 = extraout_r3;
          if (puVar4 != (undefined4 *)0x0) {
            if (puVar5 == (undefined4 *)0x0) {
              return puVar4;
            }
            ppuVar10 = &puStack_40;
            *puVar5 = 0x2cdab178;
            puVar5[1] = puVar4[1];
            if ((int)((uint)*(byte *)(puVar4 + 2) << 0x1f) < 0) {
              uVar12 = puVar4[3];
              uVar6 = puVar4[4];
              puStack_3c = puVar2;
              puStack_38 = param_1;
              uStack_34 = uVar9;
              if (uVar12 < 0xb) {
                iVar3 = (int)puVar5 + 9;
                *(char *)(puVar5 + 2) = (char)(uVar12 << 1);
                puStack_30 = (undefined1 *)&uStack_20;
              }
              else {
                if (0xffffffef < uVar12) {
                  puStack_30 = (undefined1 *)&uStack_20;
                  puVar2 = (undefined4 *)func_0x0ca47fd4();
                  if (puVar2 != (undefined4 *)0x0) {
                    ppuVar10 = &puStack_44;
                    puStack_44 = (undefined1 *)&puStack_40;
                    if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
                      return puVar2;
                    }
                  }
                  uVar9 = puVar2[2];
                  uVar6 = puVar2[4];
                  puVar11 = *ppuVar10;
                  *ppuVar10 = (undefined1 *)0xc3fddfb;
                  ppuVar10[-1] = puVar11;
                  puVar2 = (undefined4 *)func_0x0c9c1e9c(uVar6,uVar9 & 0xfffffffe);
                  return puVar2;
                }
                uVar9 = uVar12 + 0x10 & 0xfffffff0;
                puStack_30 = (undefined1 *)&uStack_20;
                iVar3 = func_0x0c9c1e5c(uVar9);
                puVar5[2] = uVar9 | 1;
                puVar5[3] = uVar12;
                puVar5[4] = iVar3;
              }
              puVar2 = (undefined4 *)func_0x0c595c58(iVar3,uVar6,uVar12 + 1);
              puVar5[5] = puVar4[5];
              return puVar2;
            }
            puVar8 = puVar5 + 2;
            puVar2 = puVar5;
            param_1 = puVar4;
          }
          puVar5 = (undefined4 *)puVar4[2];
          uVar6 = puVar4[3];
          uVar7 = puVar4[4];
          *puVar8 = puVar5;
          puVar8[1] = uVar6;
          puVar8[2] = uVar7;
          puVar2[5] = param_1[5];
          return puVar5;
        }
        uVar12 = uVar9 + 0x10 & 0xfffffff0;
        iVar3 = func_0x0c9c1e5c(uVar12);
        puVar2[2] = uVar12 | 1;
        puVar2[3] = uVar9;
        puVar2[4] = iVar3;
      }
      func_0x0c595c58(iVar3,uVar6,uVar9 + 1);
    }
    else {
      uVar6 = param_1[3];
      uVar7 = param_1[4];
      puVar2[2] = param_1[2];
      puVar2[3] = uVar6;
      puVar2[4] = uVar7;
    }
    puVar2[5] = param_1[5];
  }
  return puVar2;
}


