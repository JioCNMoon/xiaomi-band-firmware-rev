// set_setting_quality_7 @ 0xc3fd180  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fd1de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fd1e2) */

undefined4 * set_setting_quality_7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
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
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(param_1 + 4);
    uVar9 = (uint)*(byte *)(param_1 + 8) << 0x1f;
    *puVar1 = 0x2cdab34c;
    puVar1[1] = uVar7;
    if ((int)uVar9 < 0) {
      puVar11 = *(undefined4 **)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(param_1 + 0x10);
      uVar7 = uVar8;
      puVar10 = puVar11;
      if (puVar11 < (undefined4 *)0xb) {
        iVar2 = (int)puVar1 + 9;
        *(char *)(puVar1 + 2) = (char)((int)puVar11 << 1);
      }
      else {
        uVar16 = (undefined4 *)0xffffffee < puVar11;
        uVar15 = puVar11 == (undefined4 *)0xffffffef;
        if (puVar11 < (undefined4 *)0xfffffff0) {
          iVar2 = FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
          puVar1[2] = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          puVar1[3] = puVar11;
          puVar1[4] = iVar2;
        }
        else {
          uVar14 = 0xc3fd1f5;
          uVar17 = FUN_0ca47fd4();
          puVar4 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
          puVar3 = (undefined4 *)uVar17;
          puVar10 = puVar1;
          puVar13 = &stack0xffffffe8;
          if (param_1 != 0) {
            if (puVar4 == (undefined4 *)0x0) {
              return puVar3;
            }
            puVar13 = auStack_38;
            *puVar4 = 0x2cdab34c;
            puVar4[1] = puVar3[1];
            uVar9 = (uint)*(byte *)(puVar3 + 2) << 0x1f;
            if (-1 < (int)uVar9) {
              puVar1 = (undefined4 *)puVar3[2];
              uVar7 = puVar3[3];
              uVar8 = puVar3[4];
              puVar4[2] = puVar1;
              puVar4[3] = uVar7;
              puVar4[4] = uVar8;
              return puVar1;
            }
            puVar10 = (undefined4 *)puVar3[3];
            uVar7 = puVar3[4];
            iStack_30 = param_1;
            puStack_2c = puVar1;
            puStack_28 = puVar11;
            puStack_24 = &stack0xffffffe8;
            uStack_20 = uVar8;
            uStack_1c = uVar14;
            if (puVar10 < (undefined4 *)0xb) {
              iVar2 = (int)puVar4 + 9;
              *(char *)(puVar4 + 2) = (char)((int)puVar10 << 1);
              goto SUB_0c595c58;
            }
            uVar16 = (undefined4 *)0xffffffee < puVar10;
            uVar15 = puVar10 == (undefined4 *)0xffffffef;
          }
          if ((bool)uVar16 && !(bool)uVar15) {
            uVar7 = 0xc3fd26f;
            uVar17 = FUN_0ca47fd4();
            uVar6 = (uint)((ulonglong)uVar17 >> 0x20);
            puVar1 = (undefined4 *)uVar17;
            if (param_1 == 0) {
              iVar2 = (int)puVar1 << (uVar9 & 0xff);
              puVar12 = puVar13;
            }
            else {
              *(undefined1 **)(puVar13 + -4) = puVar13;
              if (-1 < (int)((uint)*(byte *)(puVar1 + 2) << 0x1f)) {
                return puVar1;
              }
              iVar2 = puVar1[4];
              uVar6 = puVar1[2] & 0xfffffffe;
              puVar12 = *(undefined1 **)(puVar13 + -4);
            }
            *(undefined4 *)(puVar13 + -4) = uVar7;
            *(undefined1 **)(puVar13 + -8) = puVar12;
            puVar1 = (undefined4 *)FUN_0c9c1e9c(iVar2,uVar6);
            return puVar1;
          }
          *(undefined4 **)(puVar13 + 4) = puVar4;
          iVar2 = FUN_0c9c1e5c((uint)(puVar10 + 4) & 0xfffffff0);
          iVar5 = *(int *)(puVar13 + 4);
          *(uint *)(iVar5 + 8) = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
          *(undefined4 **)(iVar5 + 0xc) = puVar10;
          *(int *)(iVar5 + 0x10) = iVar2;
        }
      }
SUB_0c595c58:
      puVar1 = (undefined4 *)(*(code *)0x2768a1)(iVar2,uVar7,(int)puVar10 + 1);
      return puVar1;
    }
    uVar7 = *(undefined4 *)(param_1 + 0xc);
    uVar8 = *(undefined4 *)(param_1 + 0x10);
    puVar1[2] = *(undefined4 *)(param_1 + 8);
    puVar1[3] = uVar7;
    puVar1[4] = uVar8;
  }
  return puVar1;
}


