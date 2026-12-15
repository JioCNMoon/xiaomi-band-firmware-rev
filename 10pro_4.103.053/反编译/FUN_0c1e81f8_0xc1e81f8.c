// FUN_0c1e81f8 @ 0xc1e81f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c200a70: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c200a74) */

void FUN_0c1e81f8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined8 uVar15;
  
  iVar1 = ps_record_2(1,0x58);
  if (iVar1 != 0) {
    FUN_0c20031c();
    *param_1 = iVar1;
    return;
  }
  uVar15 = FUN_0ca3dfe4(0x2cbcfed4,0x3b6,0);
  puVar5 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar1 = (int)uVar15;
  uVar6 = coprocessor_movefromRt(0xc,6,5,in_cr4,in_cr12);
  uVar7 = *(uint *)(iVar1 + 0x10);
  iVar3 = *(int *)(iVar1 + 0x14);
  if (CARRY4(uVar6 * 8,uVar7)) {
    iVar3 = iVar3 + 1;
  }
  *(uint *)(iVar1 + 0x10) = uVar6 * 8 + uVar7;
  *(uint *)(iVar1 + 0x14) = iVar3 + (uVar6 >> 0x1d);
  uVar11 = (uVar7 << 0x17) >> 0x1a;
  puVar10 = (undefined4 *)(iVar1 + 0x18);
  if ((uVar7 & 0x1f8) == 0) {
    if (0x3f < uVar6) {
      puVar12 = (undefined4 *)((uVar6 - 0x40 & 0xffffffc0) + 0x40 + (int)puVar5);
      do {
        puVar14 = puVar5 + 0x10;
        puVar9 = puVar10;
        do {
          uVar13 = *puVar5;
          uVar2 = puVar5[1];
          uVar4 = puVar5[2];
          uVar8 = puVar5[3];
          puVar5 = puVar5 + 4;
          *puVar9 = uVar13;
          puVar9[1] = uVar2;
          puVar9[2] = uVar4;
          puVar9[3] = uVar8;
          puVar9 = puVar9 + 4;
        } while (puVar5 != puVar14);
        FUN_0c200348(iVar1,puVar10);
      } while (puVar5 != puVar12);
      uVar6 = uVar6 & 0x3f;
      puVar5 = puVar12;
    }
  }
  else {
    uVar7 = 0x40 - uVar11;
    puVar10 = (undefined4 *)((int)puVar10 + uVar11);
    if (uVar7 <= uVar6) goto SUB_0c595e30;
  }
  uVar7 = uVar6;
SUB_0c595e30:
  (*(code *)0x2766a1)(puVar10,puVar5,uVar7);
  return;
}


