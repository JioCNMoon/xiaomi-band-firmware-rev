// FUN_0c0de7f8 @ 0xc0de7f8  (thumb)

void FUN_0c0de7f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  iVar9 = *(int *)(param_1 + 0x1cc);
  bVar15 = *(char *)(param_1 + 0x58) != '\x01';
  if (bVar15) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0x1fe;
  }
  *(uint *)(iVar9 + 0x1c) = (uint)!bVar15;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))
                    (param_1,1,iVar7 + 0x100,*(undefined4 *)(param_1 + 0x78));
  iVar11 = *(int *)(iVar9 + 0x14);
  *(undefined4 *)(iVar9 + 0x18) = uVar1;
  piVar12 = (int *)(iVar9 + 0x1c);
  for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x78); iVar8 = iVar8 + 1) {
    piVar12 = piVar12 + 1;
    iVar4 = *piVar12;
    iVar11 = iVar11 / iVar4;
    if (iVar7 != 0) {
      *(int *)(*(int *)(iVar9 + 0x18) + iVar8 * 4) =
           *(int *)(*(int *)(iVar9 + 0x18) + iVar8 * 4) + 0xff;
    }
    puVar6 = *(undefined1 **)(*(int *)(iVar9 + 0x18) + iVar8 * 4);
    iVar13 = 0;
    iVar10 = (iVar4 + -1) * 2;
    iVar14 = (iVar4 + 0xfe) / iVar10;
    iVar2 = 0;
    do {
      while (iVar14 < iVar2) {
        iVar13 = iVar13 + 1;
        iVar14 = (iVar13 * 0x1fe + iVar4 + 0xfe) / iVar10;
      }
      puVar6[iVar2] = (char)iVar13 * (char)iVar11;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x100);
    if (iVar7 != 0) {
      puVar3 = puVar6 + 0xff;
      puVar5 = puVar6;
      do {
        puVar5 = puVar5 + -1;
        *puVar5 = *puVar6;
        puVar3 = puVar3 + 1;
        *puVar3 = puVar6[0xff];
      } while (puVar6 + -0xff != puVar5);
    }
  }
  return;
}


