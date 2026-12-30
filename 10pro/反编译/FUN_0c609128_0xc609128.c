// FUN_0c609128 @ 0xc609128  (thumb)

void FUN_0c609128(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  iVar11 = *(int *)(param_1 + 0xc);
  iVar3 = iVar11;
  if (0 < param_2) {
    iVar3 = **(int **)(param_1 + 0x14);
  }
  puVar10 = (undefined8 *)(param_2 * 0x10 + iVar3);
  bVar13 = (int)param_3 < 0;
  if (bVar13) {
    param_3 = ~param_3;
  }
  puVar12 = (undefined8 *)(iVar11 + -0x10);
  if (bVar13) {
    puVar9 = puVar10 + param_3 * 2;
  }
  else {
    puVar9 = puVar12 + param_3 * -2;
  }
  puVar7 = puVar10;
  puVar2 = puVar9;
  if (puVar10 < puVar9) {
    do {
      puVar6 = puVar2 + -2;
      puVar4 = puVar7 + 2;
      uVar14 = *puVar7;
      *puVar7 = *puVar2;
      uVar1 = *(undefined1 *)(puVar7 + 1);
      *(undefined1 *)(puVar7 + 1) = *(undefined1 *)(puVar2 + 1);
      *puVar2 = uVar14;
      *(undefined1 *)(puVar2 + 1) = uVar1;
      puVar7 = puVar4;
      puVar2 = puVar6;
    } while (puVar4 < puVar6);
  }
  if (puVar9 + 2 < puVar12) {
    puVar9 = puVar9 + 4;
    puVar7 = (undefined8 *)(iVar11 + -0x20);
    do {
      uVar14 = puVar9[-2];
      puVar9[-2] = puVar7[2];
      uVar1 = *(undefined1 *)(puVar9 + -1);
      bVar13 = puVar9 < puVar7;
      *(undefined1 *)(puVar9 + -1) = *(undefined1 *)(puVar7 + 3);
      puVar9 = puVar9 + 2;
      puVar7[2] = uVar14;
      *(undefined1 *)(puVar7 + 3) = uVar1;
      puVar7 = puVar7 + -2;
    } while (bVar13);
  }
  if (puVar10 < puVar12) {
    puVar12 = (undefined8 *)(iVar11 + -0x20);
    do {
      uVar5 = *(undefined4 *)puVar10;
      uVar8 = *(undefined4 *)((int)puVar10 + 4);
      *puVar10 = puVar12[2];
      uVar1 = *(undefined1 *)(puVar10 + 1);
      *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar12 + 3);
      *(undefined4 *)(puVar12 + 2) = uVar5;
      *(undefined4 *)((int)puVar12 + 0x14) = uVar8;
      *(undefined1 *)(puVar12 + 3) = uVar1;
      bVar13 = puVar10 + 2 < puVar12;
      puVar12 = puVar12 + -2;
      puVar10 = puVar10 + 2;
    } while (bVar13);
  }
  return;
}


