// mifind_destroy_instance_4 @ 0xc3fe210  (thumb)

/* WARNING: Possible PIC construction at 0x0c3fe2b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fe330: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3fe282: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3fe334) */
/* WARNING: Removing unreachable block (ram,0x0c3fe2ba) */
/* WARNING: Removing unreachable block (ram,0x0c3fe286) */

undefined4 * mifind_destroy_instance_4(int param_1)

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
  undefined8 uVar11;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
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
      if (0xffffffef < uVar10) {
LAB_0c3fe2d2:
        uVar11 = FUN_0ca47fd4();
        puVar5 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
        puVar2 = (undefined4 *)uVar11;
        if (puVar5 == (undefined4 *)0x0) {
          return puVar2;
        }
        *puVar5 = 0x2cdab0a0;
        puVar5[1] = puVar2[1];
        if ((int)((uint)*(byte *)(puVar2 + 2) << 0x1f) < 0) {
          uVar10 = puVar2[3];
          uVar6 = puVar2[4];
          if (uVar10 < 0xb) {
            iVar3 = (int)puVar5 + 9;
            *(char *)(puVar5 + 2) = (char)(uVar10 << 1);
          }
          else {
            if (0xffffffef < uVar10) goto LAB_0c3fe398;
            uVar9 = uVar10 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar9);
            puVar5[2] = uVar9 | 1;
            puVar5[3] = uVar10;
            puVar5[4] = iVar3;
          }
          iVar8 = uVar10 + 1;
        }
        else {
          uVar6 = puVar2[3];
          uVar7 = puVar2[4];
          puVar5[2] = puVar2[2];
          puVar5[3] = uVar6;
          puVar5[4] = uVar7;
          if (-1 < (int)((uint)*(byte *)(puVar2 + 5) << 0x1f)) {
            puVar4 = (undefined4 *)puVar2[5];
            uVar6 = puVar2[6];
            uVar7 = puVar2[7];
            puVar5[5] = puVar4;
            puVar5[6] = uVar6;
            puVar5[7] = uVar7;
            return puVar4;
          }
          uVar10 = puVar2[6];
          uVar6 = puVar2[7];
          if (uVar10 < 0xb) {
            iVar3 = (int)puVar5 + 0x15;
            *(char *)(puVar5 + 5) = (char)(uVar10 << 1);
          }
          else {
            if (0xffffffef < uVar10) {
LAB_0c3fe398:
              puVar2 = (undefined4 *)FUN_0ca47fd4();
              if ((int)((uint)*(byte *)(puVar2 + 5) << 0x1f) < 0) {
                puVar5 = (undefined4 *)FUN_0c9c1eac(puVar2[7],puVar2[5] & 0xfffffffe);
                bVar1 = *(byte *)(puVar2 + 2);
              }
              else {
                bVar1 = *(byte *)(puVar2 + 2);
                puVar5 = puVar2;
              }
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                puVar2 = (undefined4 *)FUN_0c9c1e9c(puVar2[4],puVar2[2] & 0xfffffffe);
                return puVar2;
              }
              return puVar5;
            }
            uVar9 = uVar10 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar9);
            puVar5[5] = uVar9 | 1;
            puVar5[6] = uVar10;
            puVar5[7] = iVar3;
          }
          iVar8 = uVar10 + 1;
        }
        goto SUB_0c595c58;
      }
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar9);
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
      if (0xffffffef < uVar10) goto LAB_0c3fe2d2;
      uVar9 = uVar10 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar9);
      puVar2[5] = uVar9 | 1;
      puVar2[6] = uVar10;
      puVar2[7] = iVar3;
    }
    iVar8 = uVar10 + 1;
  }
SUB_0c595c58:
  puVar2 = (undefined4 *)(*(code *)0x2768a1)(iVar3,uVar6,iVar8);
  return puVar2;
}


