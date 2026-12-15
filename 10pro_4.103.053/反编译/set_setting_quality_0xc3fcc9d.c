// set_setting_quality @ 0xc3fcc9d  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fccfa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fccfe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * set_setting_quality(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_38 [4];
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar11 = auStack_38 + 0x20;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar1 = *(byte *)(param_1 + 8);
  uVar6 = *(undefined4 *)(param_1 + 4);
  *puVar2 = 0x2cdab3dc;
  puVar2[1] = uVar6;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    return puVar2;
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (uVar9 < 0xb) {
    iVar3 = (int)puVar2 + 9;
    *(char *)(puVar2 + 2) = (char)(uVar9 << 1);
  }
  else {
    if (0xffffffef < uVar9) {
      uVar7 = 0xc3fcd11;
      uVar12 = func_0x0ca47fd4();
      puVar5 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      puVar4 = (undefined4 *)uVar12;
      if (param_1 == 0) {
LAB_0c3fcd8c:
        if (param_1 == 0) {
          return puVar4;
        }
        *(undefined1 **)(puVar11 + -4) = puVar11;
        if ((int)((uint)*(byte *)(puVar4 + 2) << 0x1f) < 0) {
          uVar9 = puVar4[2];
          uVar6 = puVar4[4];
          uVar10 = *(undefined4 *)(puVar11 + -4);
          *(undefined4 *)(puVar11 + -4) = uVar7;
          *(undefined4 *)(puVar11 + -8) = uVar10;
          puVar2 = (undefined4 *)func_0x0c9c1e9c(uVar6,uVar9 & 0xfffffffe);
          return puVar2;
        }
        return puVar4;
      }
      if (puVar5 == (undefined4 *)0x0) {
        return puVar4;
      }
      uStack_1c = 0xc3fcd11;
      puVar11 = auStack_38;
      *puVar5 = 0x2cdab3dc;
      puVar5[1] = puVar4[1];
      if (-1 < (int)((uint)*(byte *)(puVar4 + 2) << 0x1f)) {
        puVar2 = (undefined4 *)puVar4[2];
        uVar6 = puVar4[3];
        uVar7 = puVar4[4];
        puVar5[2] = puVar2;
        puVar5[3] = uVar6;
        puVar5[4] = uVar7;
        return puVar2;
      }
      uVar8 = puVar4[3];
      uVar7 = puVar4[4];
      iStack_30 = param_1;
      puStack_2c = puVar2;
      uStack_28 = uVar9;
      uStack_20 = uVar6;
      if (uVar8 < 0xb) {
        iVar3 = (int)puVar5 + 9;
        *(char *)(puVar5 + 2) = (char)(uVar8 << 1);
        puStack_24 = auStack_38 + 0x20;
      }
      else {
        if (0xffffffef < uVar8) {
          uVar7 = 0xc3fcd8b;
          puStack_24 = auStack_38 + 0x20;
          puVar4 = (undefined4 *)func_0x0ca47fd4();
          goto LAB_0c3fcd8c;
        }
        uVar9 = uVar8 + 0x10 & 0xfffffff0;
        puStack_34 = puVar5;
        puStack_24 = auStack_38 + 0x20;
        iVar3 = func_0x0c9c1e5c(uVar9);
        puStack_34[2] = uVar9 | 1;
        puStack_34[3] = uVar8;
        puStack_34[4] = iVar3;
      }
      goto SUB_0c595c58;
    }
    uVar8 = uVar9 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c9c1e5c(uVar8);
    puVar2[2] = uVar8 | 1;
    puVar2[3] = uVar9;
    puVar2[4] = iVar3;
  }
  uVar7 = uVar6;
  uVar8 = uVar9;
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)(*_DAT_0c595c5c)(iVar3,uVar7,uVar8 + 1);
  return puVar2;
}


