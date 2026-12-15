// FUN_0c27e260 @ 0xc27e260  (thumb)

int FUN_0c27e260(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint unaff_r4;
  uint uVar9;
  uint *puVar10;
  undefined8 uVar11;
  
  iVar2 = FUN_0c27bb18();
  if (*(int *)(iVar2 + 0x5c) == 0) {
    return iVar2;
  }
  iVar2 = FUN_0c27bb18();
  iVar3 = FUN_0c27bb18();
  FUN_0c2799f4(iVar3 + 0x38);
  iVar3 = FUN_0c27bb18();
  *(int *)(iVar2 + 0x68) = iVar3 + 0x70;
  piVar6 = *(int **)(iVar3 + 0x74);
  *(int **)(iVar2 + 0x6c) = piVar6;
  *piVar6 = iVar2 + 0x68;
  *(int *)(iVar3 + 0x74) = iVar2 + 0x68;
  iVar3 = FUN_0c27bb18();
  if (*(int *)(iVar3 + 0x54) != 0) {
    iVar3 = FUN_0c27bb18();
    FUN_0c279bdc(iVar3 + 0x20);
  }
  iVar3 = FUN_0c27bb18();
  FUN_0c279a10(iVar3 + 0x38);
  uVar9 = 0;
  while( true ) {
    iVar3 = FUN_0c27bb18();
    uVar7 = *(uint *)(iVar3 + 0x5c);
    if (uVar7 <= uVar9) {
      iVar2 = FUN_0c27bb18();
      iVar3 = *(int *)(iVar2 + 0x60);
      iVar2 = FUN_0c27bb18();
      if (iVar3 != iVar2 + 100) {
        iVar2 = FUN_0c27bb18();
        FUN_0c27ae14(*(undefined4 *)(iVar2 + 0x60));
      }
      iVar2 = FUN_0c27bb18();
      FUN_0c2799d8(iVar2 + 0x38);
      iVar2 = FUN_0c27bb18();
      FUN_0c279bc0(iVar2 + 0x20);
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x60) = 0;
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x5c) = 0;
      return iVar2;
    }
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0c279908(*(int *)(iVar3 + 0x60) + uVar9 * 4);
    if (iVar3 != 0) break;
    uVar9 = uVar9 + 1;
  }
  iVar3 = 0;
  uVar11 = FUN_0ca3dfe4(0x2cbe5d7c,0xa9);
  puVar5 = (uint *)((ulonglong)uVar11 >> 0x20);
  bVar1 = (&stack0x00000058)[iVar2];
  uVar4 = FUN_0c27bb18();
  FUN_0c279ac8(uVar4,0xc27e06d);
  *puVar5 = uVar7;
  puVar5[1] = unaff_r4;
  puVar5[2] = (uint)uVar11;
  iVar2 = FUN_0c27bb18();
  FUN_0c2799f4(iVar2 + 0x38);
  puVar10 = puVar5 + 3;
  if (iVar3 == 2) {
    iVar2 = FUN_0c27bb18();
    puVar5[3] = iVar2 + 0x80;
    puVar8 = *(undefined4 **)(iVar2 + 0x84);
    puVar5[4] = (uint)puVar8;
    *puVar8 = puVar10;
    *(uint **)(iVar2 + 0x84) = puVar10;
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x78) != iVar2 + 0x78) goto LAB_0c27e370;
    iVar2 = FUN_0c27bb18();
    puVar10 = (uint *)(iVar2 + 0x78);
  }
  iVar2 = FUN_0c27bb18();
  *puVar10 = iVar2 + 0x70;
  puVar8 = *(undefined4 **)(iVar2 + 0x74);
  puVar10[1] = (uint)puVar8;
  *puVar8 = puVar10;
  *(uint **)(iVar2 + 0x74) = puVar10;
  iVar2 = FUN_0c27bb18();
  if (*(int *)(iVar2 + 0x54) != 0) {
    iVar2 = FUN_0c27bb18();
    FUN_0c279bdc(iVar2 + 0x20);
  }
LAB_0c27e370:
  iVar2 = FUN_0c27bb18();
  iVar2 = FUN_0ca458a8(iVar2 + 0x38);
  if (iVar2 == 0) {
    return 0;
  }
  uVar11 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(uint *)((int)((ulonglong)uVar11 >> 0x20) * 2) = (uint)bVar1;
  iVar2 = FUN_0ca45934((int)uVar11,0);
  return -iVar2;
}


