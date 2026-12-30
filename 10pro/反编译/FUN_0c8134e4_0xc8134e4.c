// FUN_0c8134e4 @ 0xc8134e4  (thumb)

void FUN_0c8134e4(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined1 *unaff_r4;
  int *piVar7;
  uint *puVar8;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = unaff_r5 + 1;
  if (uVar10 < 0xb) {
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    *(char *)(unaff_r7 + 0x34) = (char)((uVar10 & 0x7f) << 1);
  }
  else {
    uVar9 = unaff_r5 + 0x11U & 0xfffffff0;
    unaff_r4 = (undefined1 *)FUN_0c689664(uVar9);
    *(uint *)(unaff_r7 + 0x34) = uVar9 | 1;
    *(uint *)(unaff_r7 + 0x38) = uVar10;
    *(undefined1 **)(unaff_r7 + 0x3c) = unaff_r4;
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f)) {
    unaff_r4 = (undefined1 *)(unaff_r7 + 0x35);
  }
  *unaff_r4 = 0x5f;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x3c) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r8 + 0x44);
  }
  else {
    iVar3 = unaff_r8 + 0x3d;
  }
  func_0x0c4c7d80(unaff_r4 + 1,iVar3);
  unaff_r4[uVar10] = 0;
  puVar2 = (undefined4 *)FUN_0c15cf50(unaff_r7 + 0x34,0);
  uVar4 = puVar2[1];
  uVar5 = puVar2[2];
  *(undefined4 *)(unaff_r7 + 0x18) = *puVar2;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
  }
  FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  *unaff_r6 = 0;
  piVar7 = *(int **)(unaff_r7 + 8);
  if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c15ca60(piVar7);
  }
  puVar8 = *(uint **)(unaff_r7 + 0xc);
  if (puVar8 != (uint *)0x0) {
    puVar6 = *(uint **)(unaff_r7 + 0x10);
    if (puVar8 != puVar6) {
      do {
        while (puVar1 = puVar6 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar6 = puVar1;
          if (puVar8 == puVar1) goto LAB_0c813406;
        }
        FUN_0c688864(puVar6[-1],*puVar1 & 0xfffffffe);
        puVar6 = puVar1;
      } while (puVar8 != puVar1);
LAB_0c813406:
      puVar6 = *(uint **)(unaff_r7 + 0xc);
    }
    *(uint **)(unaff_r7 + 0x10) = puVar8;
    FUN_0c688864(puVar6,*(int *)(unaff_r7 + 0x14) - (int)puVar6);
  }
  return;
}


