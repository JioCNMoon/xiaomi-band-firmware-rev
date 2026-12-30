// FUN_0c0dd42c @ 0xc0dd42c  (thumb)

void FUN_0c0dd42c(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  
  iVar3 = *param_4;
  iVar10 = *(int *)(param_2 + 4) + *(int *)(param_1 + 0x1c4);
  uVar9 = (uint)*(byte *)(iVar10 + 0x96);
  bVar1 = *(byte *)(iVar10 + 0x8c);
  puVar8 = (undefined4 *)(param_3 + -4);
  for (iVar10 = 0; iVar10 < *(int *)(param_1 + 0x138); iVar10 = iVar10 + uVar9) {
    puVar7 = *(undefined1 **)(iVar3 + iVar10 * 4);
    puVar8 = puVar8 + 1;
    puVar6 = puVar7 + *(int *)(param_1 + 0x70);
    puVar4 = (undefined1 *)*puVar8;
    while (puVar7 < puVar6) {
      puVar5 = puVar4 + 1;
      uVar2 = *puVar4;
      puVar11 = puVar7 + bVar1;
      for (; puVar4 = puVar5, puVar7 != puVar11; puVar7 = puVar7 + 1) {
        *puVar7 = uVar2;
      }
    }
    if (1 < uVar9) {
      FUN_0c0cea54(iVar3,iVar10,iVar3,iVar10 + 1,uVar9 - 1,*(undefined4 *)(param_1 + 0x70));
    }
  }
  return;
}


