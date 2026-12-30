// FUN_0c096d74 @ 0xc096d74  (thumb)

void FUN_0c096d74(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  FUN_0c0958b8();
  iVar2 = FUN_0c095bd4();
  FUN_0c094f54(iVar2 + 0x14);
LAB_0c096d88:
  while( true ) {
    iVar2 = FUN_0c095bd4();
    iVar3 = FUN_0c095bd4();
    if (*(int *)(iVar3 + 0x48) != iVar2 + 0x48) break;
LAB_0c096e00:
    iVar2 = FUN_0c095bd4();
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + 1;
    piVar5 = (int *)FUN_0c095bd4();
    iVar2 = FUN_0c095bd4();
    iVar2 = FUN_0c03d79c(piVar5 + 1,iVar2 + 0x14);
    if (iVar2 != 0) {
      FUN_0c064b8a(0x2c623bcb,0x316,0);
      goto LAB_0c096e2e;
    }
    iVar2 = FUN_0c095bd4();
    *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + -1;
  }
  iVar2 = FUN_0c095bd4();
  iVar3 = *(int *)(iVar2 + 0x48);
  iVar2 = FUN_0c095bd4();
  if (iVar3 == iVar2 + 0x50) {
    iVar2 = FUN_0c095bd4();
    iVar3 = *(int *)(iVar2 + 0x50);
    iVar2 = FUN_0c095bd4();
    if (iVar3 == iVar2 + 0x48) {
      iVar2 = FUN_0c095bd4();
      uVar6 = *(uint *)(iVar2 + 0x30);
      iVar2 = FUN_0c095bd4();
      if (*(int *)(iVar2 + 0x34) + 1U >> 1 <= uVar6) goto LAB_0c096e00;
    }
  }
  iVar2 = FUN_0c095bd4();
  piVar5 = *(int **)(iVar2 + 0x48);
  iVar2 = FUN_0c095bd4();
  if (piVar5 == (int *)(iVar2 + 0x40)) {
    iVar2 = FUN_0c095bd4();
    data_ephemeris_update(iVar2 + 4);
    iVar2 = FUN_0c095bd4();
    FUN_0c094f70(iVar2 + 0x14);
    return;
  }
LAB_0c096e2e:
  iVar2 = *piVar5;
  *(int *)piVar5[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar5[1];
  *piVar5 = (int)piVar5;
  piVar5[1] = (int)piVar5;
  iVar2 = FUN_0c095bd4();
  if (piVar5 == (int *)(iVar2 + 0x50)) {
    iVar2 = FUN_0c095bd4();
    uVar6 = *(uint *)(iVar2 + 0x30);
    iVar2 = FUN_0c095bd4();
    if (*(int *)(iVar2 + 0x34) + 1U >> 1 <= uVar6) {
      iVar2 = FUN_0c095bd4();
      *piVar5 = iVar2 + 0x48;
      iVar2 = FUN_0c095bd4();
      puVar4 = *(undefined4 **)(iVar2 + 0x4c);
      piVar5[1] = (int)puVar4;
      *puVar4 = piVar5;
      iVar2 = FUN_0c095bd4();
      *(int **)(iVar2 + 0x4c) = piVar5;
      goto LAB_0c096d88;
    }
    iVar2 = FUN_0c095bd4();
    iVar3 = FUN_0c095bd4();
    if (*(int *)(iVar3 + 0x58) == iVar2 + 0x58) goto LAB_0c096d88;
    iVar2 = FUN_0c095bd4();
    *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + 1;
    iVar2 = FUN_0c095bd4();
    piVar5 = *(int **)(iVar2 + 0x58);
    iVar2 = *piVar5;
    *(int *)piVar5[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar5[1];
    *piVar5 = (int)piVar5;
    piVar5[1] = (int)piVar5;
    iVar2 = FUN_0c095bd4();
    iVar3 = FUN_0c095bd4();
    if (*(int *)(iVar3 + 0x58) != iVar2 + 0x58) {
      iVar2 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x50) = iVar2 + 0x48;
      iVar2 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
      iVar2 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      **(int **)(iVar3 + 0x54) = iVar2 + 0x50;
      iVar2 = FUN_0c095bd4();
      iVar3 = FUN_0c095bd4();
      *(int *)(iVar3 + 0x4c) = iVar2 + 0x50;
      iVar2 = FUN_0c095bd4();
      if (*(int *)(iVar2 + 0x2c) != 0) {
        iVar2 = FUN_0c095bd4();
        data_ephemeris_update(iVar2 + 4);
      }
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = FUN_0c095bd4();
  FUN_0c094f70(iVar2 + 0x14);
  (*(code *)piVar5[-3])(piVar5 + -3);
  FUN_0c094f54(piVar5[-1] + 0x48);
  piVar5[-3] = 0;
  *piVar5 = piVar5[-1] + 0x40;
  puVar4 = *(undefined4 **)(piVar5[-1] + 0x44);
  piVar5[1] = (int)puVar4;
  *puVar4 = piVar5;
  *(int **)(piVar5[-1] + 0x44) = piVar5;
  FUN_0c09ba60(piVar5[-1] + 0x60);
  FUN_0c094f70(piVar5[-1] + 0x48);
  iVar2 = FUN_0c095bd4();
  FUN_0c094f54(iVar2 + 0x14);
  if (bVar1) {
    iVar2 = FUN_0c095bd4();
    *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
  }
  goto LAB_0c096d88;
}


