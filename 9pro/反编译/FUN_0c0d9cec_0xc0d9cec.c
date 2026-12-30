// FUN_0c0d9cec @ 0xc0d9cec  (thumb)

void FUN_0c0d9cec(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  
  uVar9 = *(uint *)(param_1 + 0x78);
  iVar6 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar2 = *(int *)(param_1 + 0x70);
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    puVar4 = *(undefined1 **)(param_3 + iVar1 * 4);
    iVar5 = *(int *)(param_2 + iVar1 * 4);
    puVar7 = puVar4 + iVar2;
    for (; puVar4 != puVar7; puVar4 = puVar4 + 1) {
      iVar3 = 0;
      iVar8 = iVar3;
      for (; iVar3 < (int)uVar9; iVar3 = iVar3 + 1) {
        iVar8 = iVar8 + (uint)*(byte *)(*(int *)(iVar6 + iVar3 * 4) + (uint)*(byte *)(iVar5 + iVar3)
                                       );
      }
      iVar5 = iVar5 + (uVar9 & ~((int)uVar9 >> 0x1f));
      *puVar4 = (char)iVar8;
    }
  }
  return;
}


