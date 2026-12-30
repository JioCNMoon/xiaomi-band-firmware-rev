// FUN_0c232794 @ 0xc232794  (thumb)

void FUN_0c232794(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  iVar5 = *(int *)(param_1 + 0xb60);
  if (1 < unaff_r5) {
    iVar3 = 2;
    puVar6 = (ushort *)(param_2 + iVar5 * 4);
    do {
      iVar7 = param_1 + iVar3 * 4;
      iVar4 = *(int *)(iVar7 + 0xb5c);
      uVar2 = *(ushort *)(param_2 + iVar4 * 4);
      if (iVar3 < unaff_r5) {
        iVar7 = *(int *)(iVar7 + 0xb60);
        uVar1 = *(ushort *)(param_2 + iVar7 * 4);
        if ((uVar2 <= uVar1) &&
           ((uVar1 != uVar2 ||
            (*(byte *)(param_1 + iVar4 + 0x1458) < *(byte *)(param_1 + iVar7 + 0x1458)))))
        goto LAB_0c2327fa;
        iVar4 = iVar3 + 1;
        uVar2 = *puVar6;
        bVar8 = uVar2 == uVar1;
        if (uVar2 < uVar1) break;
      }
      else {
LAB_0c2327fa:
        uVar1 = *puVar6;
        bVar8 = uVar1 == uVar2;
        iVar7 = iVar4;
        iVar4 = iVar3;
        if (uVar1 < uVar2) break;
      }
      if ((bVar8) && (*(byte *)(param_1 + iVar5 + 0x1458) <= *(byte *)(param_1 + iVar7 + 0x1458)))
      break;
      *(int *)(param_1 + param_3 * 4 + 0xb5c) = iVar7;
      iVar3 = iVar4 << 1;
      param_3 = iVar4;
    } while (unaff_r5 + iVar4 * -2 < 0 == SBORROW4(unaff_r5,iVar4 * 2));
  }
  *(int *)(param_1 + param_3 * 4 + 0xb5c) = iVar5;
  return;
}


