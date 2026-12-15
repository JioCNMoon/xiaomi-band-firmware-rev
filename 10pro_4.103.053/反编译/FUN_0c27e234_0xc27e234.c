// FUN_0c27e234 @ 0xc27e234  (thumb)

int FUN_0c27e234(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r5;
  uint *puVar11;
  undefined8 uVar12;
  
  iVar6 = *(int *)(*(int *)(param_1 + -0xc) + 0x10);
  if (iVar6 != 0) {
    *(int *)(*(int *)(param_1 + -0xc) + 0x10) = iVar6 + -1;
    if (*(code **)(param_1 + -4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c27e248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar6 = (**(code **)(param_1 + -4))(param_1 + -0x2c);
      return iVar6;
    }
    return param_1;
  }
  FUN_0ca3dfe4(0x2cbe5d7c,0x1ef);
  bVar1 = (&stack0xfffffff8)[unaff_r5];
  iVar6 = FUN_0c27bb18();
  if (*(int *)(iVar6 + 0x5c) == 0) {
    return iVar6;
  }
  iVar6 = FUN_0c27bb18();
  iVar3 = FUN_0c27bb18();
  FUN_0c2799f4(iVar3 + 0x38);
  iVar3 = FUN_0c27bb18();
  *(int *)(iVar6 + 0x68) = iVar3 + 0x70;
  piVar7 = *(int **)(iVar3 + 0x74);
  *(int **)(iVar6 + 0x6c) = piVar7;
  *piVar7 = iVar6 + 0x68;
  *(int *)(iVar3 + 0x74) = iVar6 + 0x68;
  iVar3 = FUN_0c27bb18();
  if (*(int *)(iVar3 + 0x54) != 0) {
    iVar3 = FUN_0c27bb18();
    FUN_0c279bdc(iVar3 + 0x20);
  }
  iVar3 = FUN_0c27bb18();
  FUN_0c279a10(iVar3 + 0x38);
  uVar10 = 0;
  while( true ) {
    iVar3 = FUN_0c27bb18();
    uVar8 = *(uint *)(iVar3 + 0x5c);
    if (uVar8 <= uVar10) {
      iVar6 = FUN_0c27bb18();
      iVar3 = *(int *)(iVar6 + 0x60);
      iVar6 = FUN_0c27bb18();
      if (iVar3 != iVar6 + 100) {
        iVar6 = FUN_0c27bb18();
        FUN_0c27ae14(*(undefined4 *)(iVar6 + 0x60));
      }
      iVar6 = FUN_0c27bb18();
      FUN_0c2799d8(iVar6 + 0x38);
      iVar6 = FUN_0c27bb18();
      FUN_0c279bc0(iVar6 + 0x20);
      iVar6 = FUN_0c27bb18();
      *(undefined4 *)(iVar6 + 0x60) = 0;
      iVar6 = FUN_0c27bb18();
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      return iVar6;
    }
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0c279908(*(int *)(iVar3 + 0x60) + uVar10 * 4);
    if (iVar3 != 0) break;
    uVar10 = uVar10 + 1;
  }
  iVar3 = 0;
  uVar12 = FUN_0ca3dfe4(0x2cbe5d7c,0xa9);
  puVar5 = (uint *)((ulonglong)uVar12 >> 0x20);
  bVar2 = (&stack0x00000050)[iVar6];
  uVar4 = FUN_0c27bb18();
  FUN_0c279ac8(uVar4,0xc27e06d);
  *puVar5 = uVar8;
  puVar5[1] = (uint)bVar1;
  puVar5[2] = (uint)uVar12;
  iVar6 = FUN_0c27bb18();
  FUN_0c2799f4(iVar6 + 0x38);
  puVar11 = puVar5 + 3;
  if (iVar3 == 2) {
    iVar6 = FUN_0c27bb18();
    puVar5[3] = iVar6 + 0x80;
    puVar9 = *(undefined4 **)(iVar6 + 0x84);
    puVar5[4] = (uint)puVar9;
    *puVar9 = puVar11;
    *(uint **)(iVar6 + 0x84) = puVar11;
    iVar6 = FUN_0c27bb18();
    if (*(int *)(iVar6 + 0x78) != iVar6 + 0x78) goto LAB_0c27e370;
    iVar6 = FUN_0c27bb18();
    puVar11 = (uint *)(iVar6 + 0x78);
  }
  iVar6 = FUN_0c27bb18();
  *puVar11 = iVar6 + 0x70;
  puVar9 = *(undefined4 **)(iVar6 + 0x74);
  puVar11[1] = (uint)puVar9;
  *puVar9 = puVar11;
  *(uint **)(iVar6 + 0x74) = puVar11;
  iVar6 = FUN_0c27bb18();
  if (*(int *)(iVar6 + 0x54) != 0) {
    iVar6 = FUN_0c27bb18();
    FUN_0c279bdc(iVar6 + 0x20);
  }
LAB_0c27e370:
  iVar6 = FUN_0c27bb18();
  iVar6 = FUN_0ca458a8(iVar6 + 0x38);
  if (iVar6 == 0) {
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(uint *)((int)((ulonglong)uVar12 >> 0x20) * 2) = (uint)bVar2;
  iVar6 = FUN_0ca45934((int)uVar12,0);
  return -iVar6;
}


