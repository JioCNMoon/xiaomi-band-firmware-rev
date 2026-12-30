// FUN_0c221090 @ 0xc221090  (thumb)

void FUN_0c221090(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint unaff_r4;
  uint uVar8;
  uint *puVar9;
  undefined8 uVar10;
  
  iVar1 = FUN_0c21ea38();
  if (*(int *)(iVar1 + 0x58) == 0) {
    return;
  }
  iVar1 = FUN_0c21ea38();
  iVar2 = FUN_0c21ea38();
  fusion_center_page_control_next(iVar2 + 0x34);
  iVar2 = FUN_0c21ea38();
  *(int *)(iVar1 + 100) = iVar2 + 0x6c;
  piVar5 = *(int **)(iVar2 + 0x70);
  *(int **)(iVar1 + 0x68) = piVar5;
  *piVar5 = iVar1 + 100;
  *(int *)(iVar2 + 0x70) = iVar1 + 100;
  iVar1 = FUN_0c21ea38();
  if (*(int *)(iVar1 + 0x50) != 0) {
    iVar1 = FUN_0c21ea38();
    font_manager_delete(iVar1 + 0x20);
  }
  iVar1 = FUN_0c21ea38();
  FUN_0c21cdc4(iVar1 + 0x34);
  uVar8 = 0;
  while( true ) {
    iVar1 = FUN_0c21ea38();
    uVar6 = *(uint *)(iVar1 + 0x58);
    if (uVar6 <= uVar8) {
      iVar1 = FUN_0c21ea38();
      iVar2 = *(int *)(iVar1 + 0x5c);
      iVar1 = FUN_0c21ea38();
      if (iVar2 != iVar1 + 0x60) {
        iVar1 = FUN_0c21ea38();
        cardBag(*(undefined4 *)(iVar1 + 0x5c));
      }
      iVar1 = FUN_0c21ea38();
      FUN_0c21cd8c(iVar1 + 0x34);
      iVar1 = FUN_0c21ea38();
      font_manager_check_resource(iVar1 + 0x20);
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      iVar1 = FUN_0c21ea38();
      *(undefined4 *)(iVar1 + 0x58) = 0;
      return;
    }
    iVar1 = FUN_0c21ea38();
    iVar1 = FUN_0c21ccbc(*(int *)(iVar1 + 0x5c) + uVar8 * 4);
    if (iVar1 != 0) break;
    uVar8 = uVar8 + 1;
  }
  iVar2 = 0;
  uVar10 = FUN_0c124180(0x2cb3ea70,0xa9);
  puVar4 = (uint *)((ulonglong)uVar10 >> 0x20);
  uVar3 = FUN_0c21ea38();
  addEventListener(uVar3,&UNK_0c2e0e9d);
  *puVar4 = uVar6;
  puVar4[1] = unaff_r4;
  puVar4[2] = (uint)uVar10;
  iVar1 = FUN_0c21ea38();
  fusion_center_page_control_next(iVar1 + 0x34);
  puVar9 = puVar4 + 3;
  if (iVar2 == 2) {
    iVar1 = FUN_0c21ea38();
    puVar4[3] = iVar1 + 0x7c;
    puVar7 = *(undefined4 **)(iVar1 + 0x80);
    puVar4[4] = (uint)puVar7;
    *puVar7 = puVar9;
    *(uint **)(iVar1 + 0x80) = puVar9;
    iVar1 = FUN_0c21ea38();
    if (*(int *)(iVar1 + 0x74) != iVar1 + 0x74) goto LAB_0c22119e;
    iVar1 = FUN_0c21ea38();
    puVar9 = (uint *)(iVar1 + 0x74);
  }
  iVar1 = FUN_0c21ea38();
  *puVar9 = iVar1 + 0x6c;
  puVar7 = *(undefined4 **)(iVar1 + 0x70);
  puVar9[1] = (uint)puVar7;
  *puVar7 = puVar9;
  *(uint **)(iVar1 + 0x70) = puVar9;
  iVar1 = FUN_0c21ea38();
  if (*(int *)(iVar1 + 0x50) != 0) {
    iVar1 = FUN_0c21ea38();
    font_manager_delete(iVar1 + 0x20);
    iVar1 = FUN_0c21ea38();
    FUN_0c21cdc4(iVar1 + 0x34);
    return;
  }
LAB_0c22119e:
  iVar1 = FUN_0c21ea38();
  FUN_0c21cdc4(iVar1 + 0x34);
  return;
}


