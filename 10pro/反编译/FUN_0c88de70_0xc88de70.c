// FUN_0c88de70 @ 0xc88de70  (thumb)

undefined4 *
FUN_0c88de70(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r5;
  int unaff_r7;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  *param_4 = *param_3;
  param_4[1] = uVar5;
  param_4[2] = uVar6;
  bVar1 = *(byte *)(unaff_r7 + 0x14);
  if ((bVar1 & 1) == 0) {
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x14);
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x18);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
    if (uVar8 < 0xb) {
      *(char *)(unaff_r7 + 0x4c) = (char)(uVar8 << 1);
      iVar4 = unaff_r7 + 0x4d;
    }
    else {
      if (0xffffffef < uVar8) {
        heapcheck();
        return param_4 + -1;
      }
      uVar10 = uVar8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c689664(uVar10);
      *(uint *)(unaff_r7 + 0x4c) = uVar10 | 1;
      *(uint *)(unaff_r7 + 0x50) = uVar8;
      *(int *)(unaff_r7 + 0x54) = iVar4;
    }
    func_0x0c4c7d80(iVar4,uVar5,uVar8 + 1);
  }
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    bVar11 = *(byte *)(unaff_r7 + 0x4c) & 1;
    bVar9 = *(byte *)(unaff_r7 + 0x40) & 1;
  }
  else {
    bVar9 = 0;
    bVar11 = 0;
    *puVar2 = 0x2cdb1f18;
    puVar2[1] = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar7 = *(undefined4 *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    puVar2[2] = uVar5;
    puVar2[3] = uVar6;
    puVar2[4] = uVar7;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x50);
    uVar6 = *(undefined4 *)(unaff_r7 + 0x54);
    puVar2[5] = *(undefined4 *)(unaff_r7 + 0x4c);
    puVar2[6] = uVar5;
    puVar2[7] = uVar6;
    *(undefined4 *)(unaff_r7 + 0x4c) = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
  }
  *(undefined4 **)(unaff_r7 + 0x30) = puVar2;
  FUN_0c88e374(*(undefined4 *)(unaff_r7 + 4),(int *)(unaff_r7 + 0x20));
  piVar3 = *(int **)(unaff_r7 + 0x30);
  if (piVar3 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))();
  }
  if (bVar11 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
  if (bVar9 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}


