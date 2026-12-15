// set_setting_quality @ 0xc3fda41  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fdae6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fdbec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fdab2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fdbf0) */
/* WARNING: Removing unreachable block (ram,0x0c3fdaea) */
/* WARNING: Removing unreachable block (ram,0x0c3fdab6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  int iVar8;
  undefined4 extraout_r3;
  uint uVar9;
  uint uVar10;
  undefined1 **ppuVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 **ppuVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  undefined1 *apuStack_58 [6];
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = param_1[1];
  bVar1 = *(byte *)(param_1 + 2);
  *puVar2 = 0x2cdab1c0;
  puVar2[1] = uVar6;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    uVar6 = param_1[3];
    uVar7 = param_1[4];
    puVar2[2] = param_1[2];
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    if (-1 < (int)((uint)*(byte *)(param_1 + 5) << 0x1f)) {
      uVar6 = param_1[6];
      uVar7 = param_1[7];
      puVar2[5] = param_1[5];
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      return puVar2;
    }
    uVar10 = param_1[6];
    uVar6 = param_1[7];
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar10 << 1);
    }
    else {
      unaff_r8 = uVar6;
      if (0xffffffef < uVar10) goto LAB_0c3fdb02;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar9);
      puVar2[5] = uVar9 | 1;
      puVar2[6] = uVar10;
      puVar2[7] = iVar3;
    }
    iVar8 = uVar10 + 1;
    goto SUB_0c595c58;
  }
  uVar10 = param_1[3];
  uVar6 = param_1[4];
  if (uVar10 < 0xb) {
    iVar3 = (int)puVar2 + 9;
    *(char *)(puVar2 + 2) = (char)(uVar10 << 1);
  }
  else {
    unaff_r9 = uVar6;
    if (0xffffffef < uVar10) {
LAB_0c3fdb02:
      uVar14 = func_0x0ca47fd4();
      puVar5 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
      puVar4 = (undefined4 *)uVar14;
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c3fdb3c;
      if (puVar5 == (undefined4 *)0x0) {
        return puVar4;
      }
      uStack_24 = 0xc3fdb07;
      *puVar5 = 0x2cdab1c0;
      puVar5[1] = puVar4[1];
      puStack_3c = param_1;
      puStack_38 = puVar2;
      uStack_34 = uVar10;
      uStack_2c = unaff_r8;
      uStack_28 = unaff_r9;
      if ((int)((uint)*(byte *)(puVar4 + 2) << 0x1f) < 0) {
        uVar10 = puVar4[3];
        uVar6 = puVar4[4];
        if (uVar10 < 0xb) {
          iVar3 = (int)puVar5 + 9;
          *(char *)(puVar5 + 2) = (char)(uVar10 << 1);
          puStack_30 = (undefined1 *)&uStack_20;
LAB_0c3fdb5c:
          func_0x0c595c58(iVar3,uVar6,uVar10 + 1);
          bVar1 = *(byte *)(puVar4 + 5);
          goto joined_r0x0c3fdb68;
        }
        puStack_30 = (undefined1 *)&uStack_20;
        if (uVar10 < 0xfffffff0) {
          uVar9 = uVar10 + 0x10 & 0xfffffff0;
          puStack_30 = (undefined1 *)&uStack_20;
          iVar3 = func_0x0c9c1e5c(uVar9);
          puVar5[2] = uVar9 | 1;
          puVar5[3] = uVar10;
          puVar5[4] = iVar3;
          goto LAB_0c3fdb5c;
        }
LAB_0c3fdbc8:
        uVar14 = func_0x0ca47fd4();
        uVar10 = (uint)((ulonglong)uVar14 >> 0x20);
        puVar2 = (undefined4 *)uVar14;
        uVar6 = 0;
        ppuVar12 = (undefined1 **)auStack_40;
        if (puVar2 != (undefined4 *)0x0) {
          apuStack_58[5] = (undefined1 *)0xc3fdbcd;
          apuStack_58[4] = auStack_40;
          apuStack_58[3] = (undefined1 *)puVar5;
          ppuVar11 = apuStack_58 + 2;
          apuStack_58[2] = (undefined1 *)extraout_r3;
          if ((int)((uint)*(byte *)(puVar2 + 5) << 0x1f) < 0) {
            uVar6 = puVar2[7];
            uVar10 = puVar2[5] & 0xfffffffe;
            puVar13 = (undefined1 *)0xc3fdbf1;
            ppuVar12 = ppuVar11;
            goto SUB_0c9c1eac;
          }
          if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
            return puVar2;
          }
          uVar6 = puVar2[4];
          uVar10 = puVar2[2] & 0xfffffffe;
          ppuVar12 = ppuVar11;
        }
        ppuVar11 = (undefined1 **)ppuVar12[2];
        puVar13 = ppuVar12[3];
        ppuVar12 = ppuVar12 + 4;
SUB_0c9c1eac:
        ppuVar12[-1] = puVar13;
        ppuVar12[-2] = (undefined1 *)ppuVar11;
        puVar2 = (undefined4 *)func_0x0c9c1e9c(uVar6,uVar10);
        return puVar2;
      }
      uVar6 = puVar4[3];
      uVar7 = puVar4[4];
      puVar5[2] = puVar4[2];
      puVar5[3] = uVar6;
      puVar5[4] = uVar7;
      bVar1 = *(byte *)(puVar4 + 5);
      puStack_30 = (undefined1 *)&uStack_20;
joined_r0x0c3fdb68:
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        param_1 = puVar5 + 5;
        puVar2 = puVar4;
LAB_0c3fdb3c:
        puVar4 = (undefined4 *)puVar2[5];
        uVar6 = puVar2[6];
        uVar7 = puVar2[7];
        *param_1 = puVar4;
        param_1[1] = uVar6;
        param_1[2] = uVar7;
        return puVar4;
      }
      uVar10 = puVar4[6];
      uVar6 = puVar4[7];
      if (uVar10 < 0xb) {
        iVar3 = (int)puVar5 + 0x15;
        *(char *)(puVar5 + 5) = (char)(uVar10 << 1);
      }
      else {
        if (0xffffffef < uVar10) goto LAB_0c3fdbc8;
        uVar9 = uVar10 + 0x10 & 0xfffffff0;
        iVar3 = func_0x0c9c1e5c(uVar9);
        puVar5[5] = uVar9 | 1;
        puVar5[6] = uVar10;
        puVar5[7] = iVar3;
      }
      iVar8 = uVar10 + 1;
      goto SUB_0c595c58;
    }
    uVar9 = uVar10 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar9);
    puVar2[2] = uVar9 | 1;
    puVar2[3] = uVar10;
    puVar2[4] = iVar3;
  }
  iVar8 = uVar10 + 1;
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)(*_DAT_0c595c5c)(iVar3,uVar6,iVar8);
  return puVar2;
}


