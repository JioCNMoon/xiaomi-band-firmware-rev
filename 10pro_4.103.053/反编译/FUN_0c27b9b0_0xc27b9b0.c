// FUN_0c27b9b0 @ 0xc27b9b0  (thumb)

int * FUN_0c27b9b0(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint unaff_r4;
  uint uVar10;
  uint *puVar11;
  undefined8 uVar12;
  
  iVar3 = FUN_0c27bb18();
  piVar4 = (int *)(iVar3 + 0x88);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = 1;
  if (iVar3 != 0) {
    return piVar4;
  }
  FUN_0c27bae0();
  FUN_0c27cc04();
  piVar4 = (int *)FUN_0c27bb18();
  if (piVar4[0x17] == 0) {
    return piVar4;
  }
  iVar3 = FUN_0c27bb18();
  iVar5 = FUN_0c27bb18();
  FUN_0c2799f4(iVar5 + 0x38);
  iVar5 = FUN_0c27bb18();
  *(int *)(iVar3 + 0x68) = iVar5 + 0x70;
  piVar4 = *(int **)(iVar5 + 0x74);
  *(int **)(iVar3 + 0x6c) = piVar4;
  *piVar4 = iVar3 + 0x68;
  *(int *)(iVar5 + 0x74) = iVar3 + 0x68;
  iVar5 = FUN_0c27bb18();
  if (*(int *)(iVar5 + 0x54) != 0) {
    iVar5 = FUN_0c27bb18();
    FUN_0c279bdc(iVar5 + 0x20);
  }
  iVar5 = FUN_0c27bb18();
  FUN_0c279a10(iVar5 + 0x38);
  uVar10 = 0;
  while( true ) {
    iVar5 = FUN_0c27bb18();
    uVar8 = *(uint *)(iVar5 + 0x5c);
    if (uVar8 <= uVar10) {
      iVar3 = FUN_0c27bb18();
      iVar5 = *(int *)(iVar3 + 0x60);
      iVar3 = FUN_0c27bb18();
      if (iVar5 != iVar3 + 100) {
        iVar3 = FUN_0c27bb18();
        FUN_0c27ae14(*(undefined4 *)(iVar3 + 0x60));
      }
      iVar3 = FUN_0c27bb18();
      FUN_0c2799d8(iVar3 + 0x38);
      iVar3 = FUN_0c27bb18();
      FUN_0c279bc0(iVar3 + 0x20);
      iVar3 = FUN_0c27bb18();
      *(undefined4 *)(iVar3 + 0x60) = 0;
      piVar4 = (int *)FUN_0c27bb18();
      piVar4[0x17] = 0;
      return piVar4;
    }
    iVar5 = FUN_0c27bb18();
    iVar5 = FUN_0c279908(*(int *)(iVar5 + 0x60) + uVar10 * 4);
    if (iVar5 != 0) break;
    uVar10 = uVar10 + 1;
  }
  iVar5 = 0;
  uVar12 = FUN_0ca3dfe4(0x2cbe5d7c,0xa9);
  puVar7 = (uint *)((ulonglong)uVar12 >> 0x20);
  bVar1 = (&stack0x00000058)[iVar3];
  uVar6 = FUN_0c27bb18();
  FUN_0c279ac8(uVar6,&UNK_0c27e06d);
  *puVar7 = uVar8;
  puVar7[1] = unaff_r4;
  puVar7[2] = (uint)uVar12;
  iVar3 = FUN_0c27bb18();
  FUN_0c2799f4(iVar3 + 0x38);
  puVar11 = puVar7 + 3;
  if (iVar5 == 2) {
    iVar3 = FUN_0c27bb18();
    puVar7[3] = iVar3 + 0x80;
    puVar9 = *(undefined4 **)(iVar3 + 0x84);
    puVar7[4] = (uint)puVar9;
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
  if (iVar3 != 0) {
    uVar12 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
    *(uint *)((int)((ulonglong)uVar12 >> 0x20) * 2) = (uint)bVar1;
    iVar3 = FUN_0ca45934((int)uVar12,0);
    return (int *)-iVar3;
  }
  return (int *)0x0;
}


