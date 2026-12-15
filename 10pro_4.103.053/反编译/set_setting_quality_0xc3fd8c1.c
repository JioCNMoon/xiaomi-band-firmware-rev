// set_setting_quality @ 0xc3fd8c1  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fd922: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fd926) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * set_setting_quality(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint extraout_r3;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar13 = auStack_38 + 0x20;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar9 = *(undefined4 *)(param_1 + 8);
  bVar1 = *(byte *)(param_1 + 0xc);
  *puVar2 = 0x2cdab1e4;
  puVar2[1] = uVar5;
  puVar2[2] = uVar9;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar9 = *(undefined4 *)(param_1 + 0x14);
    puVar2[3] = *(undefined4 *)(param_1 + 0xc);
    puVar2[4] = uVar5;
    puVar2[5] = uVar9;
    return puVar2;
  }
  puVar11 = *(undefined4 **)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  if (puVar11 < (undefined4 *)0xb) {
    iVar3 = (int)puVar2 + 0xd;
    *(char *)(puVar2 + 3) = (char)((int)puVar11 << 1);
  }
  else {
    uVar15 = (undefined4 *)0xffffffee < puVar11;
    uVar14 = puVar11 == (undefined4 *)0xffffffef;
    if ((undefined4 *)0xffffffef < puVar11) {
      uVar16 = func_0x0ca47fd4();
      puVar6 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      puVar4 = (undefined4 *)uVar16;
      puVar10 = puVar2;
      uVar9 = uVar5;
      if (param_1 != 0) {
        if (puVar6 == (undefined4 *)0x0) {
          return puVar4;
        }
        uStack_1c = 0xc3fd93b;
        puVar13 = auStack_38;
        *puVar6 = 0x2cdab1e4;
        uVar9 = puVar4[2];
        puVar6[1] = puVar4[1];
        puVar6[2] = uVar9;
        if (-1 < (int)((uint)*(byte *)(puVar4 + 3) << 0x1f)) {
          puVar2 = (undefined4 *)puVar4[3];
          uVar5 = puVar4[4];
          uVar9 = puVar4[5];
          puVar6[3] = puVar2;
          puVar6[4] = uVar5;
          puVar6[5] = uVar9;
          return puVar2;
        }
        puVar10 = (undefined4 *)puVar4[4];
        uVar15 = (undefined4 *)0x9 < puVar10;
        uVar14 = puVar10 == (undefined4 *)0xa;
        uVar9 = puVar4[5];
        iStack_30 = param_1;
        puStack_2c = puVar2;
        puStack_28 = puVar11;
        puStack_24 = auStack_38 + 0x20;
        uStack_20 = uVar5;
      }
      uVar5 = uVar9;
      if ((bool)uVar15 && !(bool)uVar14) {
        if ((undefined4 *)0xffffffef < puVar10) {
          uVar16 = func_0x0ca47fd4();
          uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
          puVar2 = (undefined4 *)uVar16;
          if (param_1 == 0) {
            iVar3 = (int)puVar2 << (extraout_r3 & 0xff);
            puVar12 = puVar13;
          }
          else {
            *(undefined1 **)(puVar13 + -4) = puVar13;
            if (-1 < (int)((uint)*(byte *)(puVar2 + 3) << 0x1f)) {
              return puVar2;
            }
            iVar3 = puVar2[5];
            uVar8 = puVar2[3] & 0xfffffffe;
            puVar12 = *(undefined1 **)(puVar13 + -4);
          }
          *(undefined4 *)(puVar13 + -4) = 0xc3fd9bb;
          *(undefined1 **)(puVar13 + -8) = puVar12;
          puVar2 = (undefined4 *)func_0x0c9c1e9c(iVar3,uVar8);
          return puVar2;
        }
        *(undefined4 **)(puVar13 + 4) = puVar6;
        iVar3 = func_0x0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
        iVar7 = *(int *)(puVar13 + 4);
        *(uint *)(iVar7 + 0xc) = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
        *(undefined4 **)(iVar7 + 0x10) = puVar10;
        *(int *)(iVar7 + 0x14) = iVar3;
      }
      else {
        iVar3 = (int)puVar6 + 0xd;
        *(char *)(puVar6 + 3) = (char)((int)puVar10 << 1);
      }
      goto SUB_0c595c58;
    }
    iVar3 = func_0x0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
    puVar2[3] = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
    puVar2[4] = puVar11;
    puVar2[5] = iVar3;
  }
  puVar10 = puVar11;
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)(*_DAT_0c595c5c)(iVar3,uVar5,(int)puVar10 + 1);
  return puVar2;
}


