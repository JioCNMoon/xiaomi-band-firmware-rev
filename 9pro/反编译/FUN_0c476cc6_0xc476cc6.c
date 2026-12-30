// FUN_0c476cc6 @ 0xc476cc6  (thumb)

void FUN_0c476cc6(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  puVar6 = *(uint **)(param_1 + 0xc);
  if (*puVar6 <= param_2) {
    param_2 = *puVar6;
  }
  uVar8 = puVar6[3];
  iVar10 = param_4;
  for (uVar4 = 0; param_2 != uVar4; uVar4 = uVar4 + 1) {
    iVar2 = *(int *)(param_3 + uVar4 * 4);
    iVar9 = *(int *)(uVar8 + 0xc);
    iVar1 = iVar9;
    if ((iVar2 <= iVar9) && (iVar1 = iVar2, iVar2 < *(int *)(uVar8 + 4))) {
      iVar1 = *(int *)(uVar8 + 4);
    }
    iVar2 = *(int *)(uVar8 + 8);
    if (iVar1 < iVar2) {
      iVar1 = FUN_0c0b5594(iVar1 - iVar2,*(int *)(uVar8 + 4) - iVar2);
      iVar1 = -iVar1;
    }
    else if (iVar2 < iVar1) {
      iVar1 = FUN_0c0b5594(iVar1 - iVar2,iVar9 - iVar2);
    }
    else {
      iVar1 = 0;
    }
    *(int *)(param_4 + uVar4 * 4) = iVar1;
    uVar8 = uVar8 + 0x18;
  }
  for (; uVar4 < *puVar6; uVar4 = uVar4 + 1) {
    *(undefined4 *)(param_4 + uVar4 * 4) = 0;
  }
  if (*(ushort **)(param_1 + 0x1c) != (ushort *)0x0) {
    puVar5 = *(ushort **)(param_1 + 0x1c);
    for (uVar4 = 0; uVar4 < *puVar6; uVar4 = uVar4 + 1) {
      for (uVar8 = 1; uVar8 < *puVar5; uVar8 = uVar8 + 1) {
        iVar2 = *(int *)(puVar5 + 2);
        iVar1 = *(int *)(param_4 + uVar4 * 4);
        iVar9 = *(int *)(iVar2 + uVar8 * 8);
        if (iVar1 < iVar9) {
          iVar3 = uVar8 * 8 + -8;
          iVar7 = *(int *)(iVar2 + iVar3 + 4);
          iVar3 = *(int *)(iVar2 + iVar3);
          iVar1 = FUN_0c0b52e8(iVar1 - iVar3,*(int *)(iVar2 + uVar8 * 8 + 4) - iVar7,iVar9 - iVar3,
                               iVar3,iVar10);
          *(int *)(param_4 + uVar4 * 4) = iVar1 + iVar7;
          break;
        }
      }
      puVar5 = puVar5 + 4;
    }
  }
  return;
}


