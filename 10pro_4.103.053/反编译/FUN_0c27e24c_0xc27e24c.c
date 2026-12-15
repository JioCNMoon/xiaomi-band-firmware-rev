// FUN_0c27e24c @ 0xc27e24c  (thumb)

int FUN_0c27e24c(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r5;
  uint *puVar11;
  undefined8 uVar12;
  
  FUN_0ca3dfe4(0x2cbe5d7c,0x1ef);
  bVar1 = (&stack0xfffffff8)[unaff_r5];
  iVar3 = FUN_0c27bb18();
  if (*(int *)(iVar3 + 0x5c) == 0) {
    return iVar3;
  }
  iVar3 = FUN_0c27bb18();
  iVar4 = FUN_0c27bb18();
  FUN_0c2799f4(iVar4 + 0x38);
  iVar4 = FUN_0c27bb18();
  *(int *)(iVar3 + 0x68) = iVar4 + 0x70;
  piVar7 = *(int **)(iVar4 + 0x74);
  *(int **)(iVar3 + 0x6c) = piVar7;
  *piVar7 = iVar3 + 0x68;
  *(int *)(iVar4 + 0x74) = iVar3 + 0x68;
  iVar4 = FUN_0c27bb18();
  if (*(int *)(iVar4 + 0x54) != 0) {
    iVar4 = FUN_0c27bb18();
    FUN_0c279bdc(iVar4 + 0x20);
  }
  iVar4 = FUN_0c27bb18();
  FUN_0c279a10(iVar4 + 0x38);
  uVar10 = 0;
  while( true ) {
    iVar4 = FUN_0c27bb18();
    uVar8 = *(uint *)(iVar4 + 0x5c);
    if (uVar8 <= uVar10) {
      iVar3 = FUN_0c27bb18();
      iVar4 = *(int *)(iVar3 + 0x60);
      iVar3 = FUN_0c27bb18();
      if (iVar4 != iVar3 + 100) {
        iVar3 = FUN_0c27bb18();
        FUN_0c27ae14(*(undefined4 *)(iVar3 + 0x60));
      }
      iVar3 = FUN_0c27bb18();
      FUN_0c2799d8(iVar3 + 0x38);
      iVar3 = FUN_0c27bb18();
      FUN_0c279bc0(iVar3 + 0x20);
      iVar3 = FUN_0c27bb18();
      *(undefined4 *)(iVar3 + 0x60) = 0;
      iVar3 = FUN_0c27bb18();
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      return iVar3;
    }
    iVar4 = FUN_0c27bb18();
    iVar4 = FUN_0c279908(*(int *)(iVar4 + 0x60) + uVar10 * 4);
    if (iVar4 != 0) break;
    uVar10 = uVar10 + 1;
  }
  iVar4 = 0;
  uVar12 = FUN_0ca3dfe4(0x2cbe5d7c,0xa9);
  puVar6 = (uint *)((ulonglong)uVar12 >> 0x20);
  bVar2 = (&stack0x00000050)[iVar3];
  uVar5 = FUN_0c27bb18();
  FUN_0c279ac8(uVar5,0xc27e06d);
  *puVar6 = uVar8;
  puVar6[1] = (uint)bVar1;
  puVar6[2] = (uint)uVar12;
  iVar3 = FUN_0c27bb18();
  FUN_0c2799f4(iVar3 + 0x38);
  puVar11 = puVar6 + 3;
  if (iVar4 == 2) {
    iVar3 = FUN_0c27bb18();
    puVar6[3] = iVar3 + 0x80;
    puVar9 = *(undefined4 **)(iVar3 + 0x84);
    puVar6[4] = (uint)puVar9;
    *puVar9 = puVar11;
    *(uint **)(iVar3 + 0x84) = puVar11;
    iVar3 = FUN_0c27bb18();
    if (*(int *)(iVar3 + 0x78) != iVar3 + 0x78) goto LAB_0c27e370;
    iVar3 = FUN_0c27bb18();
    puVar11 = (uint *)(iVar3 + 0x78);
  }
  iVar3 = FUN_0c27bb18();
  *puVar11 = iVar3 + 0x70;
  puVar9 = *(undefined4 **)(iVar3 + 0x74);
  puVar11[1] = (uint)puVar9;
  *puVar9 = puVar11;
  *(uint **)(iVar3 + 0x74) = puVar11;
  iVar3 = FUN_0c27bb18();
  if (*(int *)(iVar3 + 0x54) != 0) {
    iVar3 = FUN_0c27bb18();
    FUN_0c279bdc(iVar3 + 0x20);
  }
LAB_0c27e370:
  iVar3 = FUN_0c27bb18();
  iVar3 = FUN_0ca458a8(iVar3 + 0x38);
  if (iVar3 == 0) {
    return 0;
  }
  uVar12 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(uint *)((int)((ulonglong)uVar12 >> 0x20) * 2) = (uint)bVar2;
  iVar3 = FUN_0ca45934((int)uVar12,0);
  return -iVar3;
}


