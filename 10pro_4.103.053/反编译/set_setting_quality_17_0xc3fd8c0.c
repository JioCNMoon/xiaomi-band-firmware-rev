// set_setting_quality_17 @ 0xc3fd8c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fd922: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fd926) */

undefined4 * set_setting_quality_17(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  undefined1 auStack_38 [8];
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar8 = *(undefined4 *)(param_1 + 8);
    uVar9 = (uint)*(byte *)(param_1 + 0xc) << 0x1f;
    *puVar1 = 0x2cdab1e4;
    puVar1[1] = uVar4;
    puVar1[2] = uVar8;
    if ((int)uVar9 < 0) {
      puVar11 = *(undefined4 **)(param_1 + 0x10);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      if (puVar11 < (undefined4 *)0xb) {
        iVar2 = (int)puVar1 + 0xd;
        *(char *)(puVar1 + 3) = (char)((int)puVar11 << 1);
      }
      else {
        uVar16 = (undefined4 *)0xffffffee < puVar11;
        uVar15 = puVar11 == (undefined4 *)0xffffffef;
        if (puVar11 < (undefined4 *)0xfffffff0) {
          iVar2 = FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
          puVar1[3] = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          puVar1[4] = puVar11;
          puVar1[5] = iVar2;
        }
        else {
          uVar14 = 0xc3fd93b;
          uVar17 = FUN_0ca47fd4();
          puVar5 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
          puVar3 = (undefined4 *)uVar17;
          puVar10 = puVar1;
          uVar8 = uVar4;
          puVar13 = &stack0xffffffe8;
          if (param_1 != 0) {
            if (puVar5 == (undefined4 *)0x0) {
              return puVar3;
            }
            puVar13 = auStack_38;
            *puVar5 = 0x2cdab1e4;
            uVar8 = puVar3[2];
            puVar5[1] = puVar3[1];
            puVar5[2] = uVar8;
            uVar9 = (uint)*(byte *)(puVar3 + 3) << 0x1f;
            if (-1 < (int)uVar9) {
              puVar1 = (undefined4 *)puVar3[3];
              uVar4 = puVar3[4];
              uVar8 = puVar3[5];
              puVar5[3] = puVar1;
              puVar5[4] = uVar4;
              puVar5[5] = uVar8;
              return puVar1;
            }
            puVar10 = (undefined4 *)puVar3[4];
            uVar16 = (undefined4 *)0x9 < puVar10;
            uVar15 = puVar10 == (undefined4 *)0xa;
            uVar8 = puVar3[5];
            iStack_30 = param_1;
            puStack_2c = puVar1;
            puStack_28 = puVar11;
            puStack_24 = &stack0xffffffe8;
            uStack_20 = uVar4;
            uStack_1c = uVar14;
          }
          uVar4 = uVar8;
          puVar11 = puVar10;
          if ((bool)uVar16 && !(bool)uVar15) {
            if ((undefined4 *)0xffffffef < puVar10) {
              uVar4 = 0xc3fd9bb;
              uVar17 = FUN_0ca47fd4();
              uVar7 = (uint)((ulonglong)uVar17 >> 0x20);
              puVar1 = (undefined4 *)uVar17;
              if (param_1 == 0) {
                iVar2 = (int)puVar1 << (uVar9 & 0xff);
                puVar12 = puVar13;
              }
              else {
                *(undefined1 **)(puVar13 + -4) = puVar13;
                if (-1 < (int)((uint)*(byte *)(puVar1 + 3) << 0x1f)) {
                  return puVar1;
                }
                iVar2 = puVar1[5];
                uVar7 = puVar1[3] & 0xfffffffe;
                puVar12 = *(undefined1 **)(puVar13 + -4);
              }
              *(undefined4 *)(puVar13 + -4) = uVar4;
              *(undefined1 **)(puVar13 + -8) = puVar12;
              puVar1 = (undefined4 *)FUN_0c9c1e9c(iVar2,uVar7);
              return puVar1;
            }
            *(undefined4 **)(puVar13 + 4) = puVar5;
            iVar2 = FUN_0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
            iVar6 = *(int *)(puVar13 + 4);
            *(uint *)(iVar6 + 0xc) = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
            *(undefined4 **)(iVar6 + 0x10) = puVar10;
            *(int *)(iVar6 + 0x14) = iVar2;
          }
          else {
            iVar2 = (int)puVar5 + 0xd;
            *(char *)(puVar5 + 3) = (char)((int)puVar10 << 1);
          }
        }
      }
      puVar1 = (undefined4 *)(*(code *)0x2768a1)(iVar2,uVar4,(int)puVar11 + 1);
      return puVar1;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x14);
    puVar1[3] = *(undefined4 *)(param_1 + 0xc);
    puVar1[4] = uVar4;
    puVar1[5] = uVar8;
  }
  return puVar1;
}


