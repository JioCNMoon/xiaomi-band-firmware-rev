// mifind_destroy_instance @ 0xc3fe211  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe2b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fe3bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fe282: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe3c0) */
/* WARNING: Removing unreachable block (ram,0x0c3fe2ba) */
/* WARNING: Removing unreachable block (ram,0x0c3fe286) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
mifind_destroy_instance(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint extraout_r3;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined1 auStack_150 [4];
  undefined4 *puStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined4 *puStack_b8;
  uint uStack_b4;
  undefined1 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)func_0x0c9c1e5c(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = *(undefined4 *)(param_1 + 4);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = 0x2cdab0a0;
  puVar2[1] = uVar6;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_1 + 0xc);
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 9;
      *(char *)(puVar2 + 2) = (char)(uVar10 << 1);
    }
    else {
      unaff_r9 = uVar6;
      if (0xffffffef < uVar10) goto LAB_0c3fe2d2;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = func_0x0c9c1e5c(uVar9);
      puVar2[2] = uVar9 | 1;
      puVar2[3] = uVar10;
      puVar2[4] = iVar3;
    }
    iVar8 = uVar10 + 1;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    uVar7 = *(undefined4 *)(param_1 + 0x10);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
      uVar6 = *(undefined4 *)(param_1 + 0x18);
      uVar7 = *(undefined4 *)(param_1 + 0x1c);
      puVar2[5] = *(undefined4 *)(param_1 + 0x14);
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      return puVar2;
    }
    uVar10 = *(uint *)(param_1 + 0x18);
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    if (uVar10 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar10 << 1);
    }
    else {
      unaff_r8 = uVar6;
      if (0xffffffef < uVar10) {
LAB_0c3fe2d2:
        uVar13 = func_0x0ca47fd4();
        puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
        puVar4 = (undefined4 *)uVar13;
        if (puVar5 == (undefined4 *)0x0) {
          return puVar4;
        }
        uStack_a4 = 0xc3fe2d7;
        *puVar5 = 0x2cdab0a0;
        puVar5[1] = puVar4[1];
        iStack_bc = param_1;
        puStack_b8 = puVar2;
        uStack_b4 = uVar10;
        uStack_ac = unaff_r8;
        uStack_a8 = unaff_r9;
        if ((int)((uint)*(byte *)(puVar4 + 2) << 0x1f) < 0) {
          uVar10 = puVar4[3];
          uVar6 = puVar4[4];
          if (uVar10 < 0xb) {
            iVar3 = (int)puVar5 + 9;
            *(char *)(puVar5 + 2) = (char)(uVar10 << 1);
            puStack_b0 = (undefined1 *)&uStack_20;
          }
          else {
            puStack_b0 = (undefined1 *)&uStack_20;
            if (0xffffffef < uVar10) goto LAB_0c3fe398;
            uVar9 = uVar10 + 0x10 & 0xfffffff0;
            puStack_b0 = (undefined1 *)&uStack_20;
            iVar3 = func_0x0c9c1e5c(uVar9);
            puVar5[2] = uVar9 | 1;
            puVar5[3] = uVar10;
            puVar5[4] = iVar3;
          }
          func_0x0c595c58(iVar3,uVar6,uVar10 + 1);
          bVar1 = *(byte *)(puVar4 + 5);
        }
        else {
          uVar6 = puVar4[3];
          uVar7 = puVar4[4];
          puVar5[2] = puVar4[2];
          puVar5[3] = uVar6;
          puVar5[4] = uVar7;
          bVar1 = *(byte *)(puVar4 + 5);
          puStack_b0 = (undefined1 *)&uStack_20;
        }
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          puVar2 = (undefined4 *)puVar4[5];
          uVar6 = puVar4[6];
          uVar7 = puVar4[7];
          puVar5[5] = puVar2;
          puVar5[6] = uVar6;
          puVar5[7] = uVar7;
          return puVar2;
        }
        uVar10 = puVar4[6];
        uVar6 = puVar4[7];
        if (uVar10 < 0xb) {
          iVar3 = (int)puVar5 + 0x15;
          *(char *)(puVar5 + 5) = (char)(uVar10 << 1);
        }
        else {
          if (0xffffffef < uVar10) {
LAB_0c3fe398:
            puVar2 = (undefined4 *)func_0x0ca47fd4();
            uStack_144 = 0xc3fe39d;
            puVar11 = auStack_150;
            uVar10 = (uint)*(byte *)(puVar2 + 5);
            iVar3 = uVar10 << 0x1f;
            if (iVar3 < 0) {
              uVar9 = puVar2[5];
              uVar6 = puVar2[7];
              uVar7 = 0xc3fe3c1;
              puVar12 = puVar11;
            }
            else {
              if (-1 < (int)((uint)*(byte *)(puVar2 + 2) << 0x1f)) {
                return puVar2;
              }
              uVar9 = puVar2[2];
              uVar6 = puVar2[4];
              uVar7 = 0xc3fe39d;
              uVar10 = extraout_r3;
              puVar11 = auStack_c0;
              puVar12 = auStack_140;
            }
            puStack_14c = puVar5;
            puStack_148 = auStack_c0;
            *(undefined4 *)(puVar12 + -4) = uVar7;
            *(undefined1 **)(puVar12 + -8) = puVar11;
            puVar2 = (undefined4 *)func_0x0c9c1e9c(uVar6,uVar9 & 0xfffffffe,iVar3,uVar10);
            return puVar2;
          }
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
      puVar2[5] = uVar9 | 1;
      puVar2[6] = uVar10;
      puVar2[7] = iVar3;
    }
    iVar8 = uVar10 + 1;
  }
SUB_0c595c58:
                    /* WARNING: Could not recover jumptable at 0x0c595c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (undefined4 *)(*_DAT_0c595c5c)(iVar3,uVar6,iVar8);
  return puVar2;
}


