// set_setting_quality_18 @ 0xc3fda40  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fdae6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fdb60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fdab2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fdb64) */
/* WARNING: Removing unreachable block (ram,0x0c3fdaea) */
/* WARNING: Removing unreachable block (ram,0x0c3fdab6) */

undefined4 *
set_setting_quality_18(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uStack_50;
  undefined4 *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  uint uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar6 = param_1[1];
  uVar9 = (uint)*(byte *)(param_1 + 2);
  *puVar2 = 0x2cdab1c0;
  puVar2[1] = uVar6;
  if (-1 < (int)(uVar9 << 0x1f)) {
    uVar6 = param_1[3];
    uVar7 = param_1[4];
    puVar2[2] = param_1[2];
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    uVar9 = (uint)*(byte *)(param_1 + 5) << 0x1f;
    if (-1 < (int)uVar9) {
      uVar6 = param_1[6];
      uVar7 = param_1[7];
      puVar2[5] = param_1[5];
      puVar2[6] = uVar6;
      puVar2[7] = uVar7;
      return puVar2;
    }
    uVar11 = param_1[6];
    uVar6 = param_1[7];
    if (uVar11 < 0xb) {
      iVar3 = (int)puVar2 + 0x15;
      *(char *)(puVar2 + 5) = (char)(uVar11 << 1);
    }
    else {
      unaff_r8 = uVar6;
      if (0xffffffef < uVar11) goto LAB_0c3fdb02;
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar9);
      puVar2[5] = uVar9 | 1;
      puVar2[6] = uVar11;
      puVar2[7] = iVar3;
    }
    iVar8 = uVar11 + 1;
    goto SUB_0c595c58;
  }
  uVar11 = param_1[3];
  uVar6 = param_1[4];
  if (uVar11 < 0xb) {
    iVar3 = (int)puVar2 + 9;
    *(char *)(puVar2 + 2) = (char)(uVar11 << 1);
  }
  else {
    unaff_r9 = uVar6;
    if (0xffffffef < uVar11) {
LAB_0c3fdb02:
      uVar6 = 0xc3fdb07;
      uVar13 = FUN_0ca47fd4();
      puVar5 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
      puVar4 = (undefined4 *)uVar13;
      if (puVar4 == (undefined4 *)0x0) {
LAB_0c3fdb3c:
        puVar4 = (undefined4 *)puVar2[5];
        uVar6 = puVar2[6];
        uVar7 = puVar2[7];
        *param_1 = puVar4;
        param_1[1] = uVar6;
        param_1[2] = uVar7;
        return puVar4;
      }
      if (puVar5 == (undefined4 *)0x0) {
        return puVar4;
      }
      puVar12 = &uStack_40;
      *puVar5 = 0x2cdab1c0;
      puVar5[1] = puVar4[1];
      uVar10 = (uint)*(byte *)(puVar4 + 2);
      uStack_40 = uVar9;
      puStack_3c = param_1;
      puStack_38 = puVar2;
      uStack_34 = uVar11;
      puStack_30 = &uStack_20;
      uStack_2c = unaff_r8;
      uStack_28 = unaff_r9;
      uStack_24 = uVar6;
      if ((int)(uVar10 << 0x1f) < 0) {
        uVar9 = puVar4[3];
        uVar6 = puVar4[4];
        if (uVar9 < 0xb) {
          iVar3 = (int)puVar5 + 9;
          *(char *)(puVar5 + 2) = (char)(uVar9 << 1);
        }
        else {
          if (0xffffffef < uVar9) {
LAB_0c3fdbc8:
            uVar6 = 0xc3fdbcd;
            uVar14 = FUN_0ca47fd4();
            puVar2 = (undefined4 *)uVar14;
            if (puVar2 != (undefined4 *)0x0) {
              uStack_44 = uVar6;
              puStack_48 = puVar12;
              puStack_4c = puVar5;
              puVar12 = &uStack_50;
              uStack_50 = uVar10;
              if ((int)((uint)*(byte *)(puVar2 + 5) << 0x1f) < 0) {
                puVar4 = (undefined4 *)FUN_0c9c1eac(puVar2[7],puVar2[5] & 0xfffffffe);
                bVar1 = *(byte *)(puVar2 + 2);
              }
              else {
                bVar1 = *(byte *)(puVar2 + 2);
                puVar4 = puVar2;
              }
              if (-1 < (int)((uint)bVar1 << 0x1f)) {
                return puVar4;
              }
              uVar14 = CONCAT44(puVar2[2],puVar2[4]) & 0xfffffffeffffffff;
            }
            puVar12[3] = puVar12[3];
            puVar12[2] = puVar12[2];
            puVar2 = (undefined4 *)FUN_0c9c1e9c((int)uVar14,(int)(uVar14 >> 0x20));
            return puVar2;
          }
          uVar11 = uVar9 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c9c1e5c(uVar11);
          puVar5[2] = uVar11 | 1;
          puVar5[3] = uVar9;
          puVar5[4] = iVar3;
        }
        iVar8 = uVar9 + 1;
      }
      else {
        uVar6 = puVar4[3];
        uVar7 = puVar4[4];
        puVar5[2] = puVar4[2];
        puVar5[3] = uVar6;
        puVar5[4] = uVar7;
        uVar10 = (uint)*(byte *)(puVar4 + 5) << 0x1f;
        if (-1 < (int)uVar10) {
          param_1 = puVar5 + 5;
          puVar2 = puVar4;
          goto LAB_0c3fdb3c;
        }
        uVar9 = puVar4[6];
        uVar6 = puVar4[7];
        if (uVar9 < 0xb) {
          iVar3 = (int)puVar5 + 0x15;
          *(char *)(puVar5 + 5) = (char)(uVar9 << 1);
        }
        else {
          if (0xffffffef < uVar9) goto LAB_0c3fdbc8;
          uVar11 = uVar9 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c9c1e5c(uVar11);
          puVar5[5] = uVar11 | 1;
          puVar5[6] = uVar9;
          puVar5[7] = iVar3;
        }
        iVar8 = uVar9 + 1;
      }
      goto SUB_0c595c58;
    }
    uVar9 = uVar11 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar9);
    puVar2[2] = uVar9 | 1;
    puVar2[3] = uVar11;
    puVar2[4] = iVar3;
  }
  iVar8 = uVar11 + 1;
SUB_0c595c58:
  puVar2 = (undefined4 *)(*(code *)0x2768a1)(iVar3,uVar6,iVar8);
  return puVar2;
}


