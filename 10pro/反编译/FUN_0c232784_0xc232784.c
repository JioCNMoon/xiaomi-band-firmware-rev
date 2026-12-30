// FUN_0c232784 @ 0xc232784  (thumb)

void FUN_0c232784(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar6 = *(int *)(param_1 + 0x1450);
  iVar7 = *(int *)(param_1 + 0xb60);
  iVar3 = 1;
  if (1 < iVar6) {
    iVar4 = 2;
    puVar8 = (ushort *)(param_2 + iVar7 * 4);
    do {
      iVar9 = param_1 + iVar4 * 4;
      iVar5 = *(int *)(iVar9 + 0xb5c);
      uVar2 = *(ushort *)(param_2 + iVar5 * 4);
      if (iVar4 < iVar6) {
        iVar9 = *(int *)(iVar9 + 0xb60);
        uVar1 = *(ushort *)(param_2 + iVar9 * 4);
        if ((uVar2 <= uVar1) &&
           ((uVar1 != uVar2 ||
            (*(byte *)(param_1 + iVar5 + 0x1458) < *(byte *)(param_1 + iVar9 + 0x1458)))))
        goto LAB_0c2327fa;
        iVar5 = iVar4 + 1;
        uVar2 = *puVar8;
        bVar10 = uVar2 == uVar1;
        if (uVar2 < uVar1) break;
      }
      else {
LAB_0c2327fa:
        uVar1 = *puVar8;
        bVar10 = uVar1 == uVar2;
        iVar9 = iVar5;
        iVar5 = iVar4;
        if (uVar1 < uVar2) break;
      }
      if ((bVar10) && (*(byte *)(param_1 + iVar7 + 0x1458) <= *(byte *)(param_1 + iVar9 + 0x1458)))
      break;
      *(int *)(param_1 + iVar3 * 4 + 0xb5c) = iVar9;
      iVar4 = iVar5 << 1;
      iVar3 = iVar5;
    } while (iVar6 + iVar5 * -2 < 0 == SBORROW4(iVar6,iVar5 * 2));
  }
  *(int *)(param_1 + iVar3 * 4 + 0xb5c) = iVar7;
  return;
}


