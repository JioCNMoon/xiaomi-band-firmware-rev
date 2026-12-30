// FUN_0c2327a6 @ 0xc2327a6  (thumb)

void FUN_0c2327a6(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  ushort *puVar4;
  int unaff_r9;
  int iVar5;
  bool bVar6;
  
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = param_2;
  puVar4 = (ushort *)(param_2 + unaff_r6 * 4);
  do {
    iVar5 = param_1 + param_4 * 4;
    iVar3 = *(int *)(iVar5 + 0xb5c);
    uVar2 = *(ushort *)(unaff_r7[1] + iVar3 * 4);
    if (param_4 < unaff_r5) {
      iVar5 = *(int *)(iVar5 + 0xb60);
      uVar1 = *(ushort *)(unaff_r7[1] + iVar5 * 4);
      if ((uVar2 <= uVar1) &&
         ((uVar1 != uVar2 ||
          (*(byte *)(param_1 + iVar3 + unaff_r9) < *(byte *)(param_1 + iVar5 + unaff_r9)))))
      goto LAB_0c2327fa;
      iVar3 = param_4 + 1;
      uVar2 = *puVar4;
      bVar6 = uVar2 == uVar1;
      if (uVar1 <= uVar2) goto LAB_0c2327d0;
LAB_0c232802:
      iVar5 = *unaff_r7;
      iVar3 = param_3;
      goto LAB_0c232804;
    }
LAB_0c2327fa:
    uVar1 = *puVar4;
    bVar6 = uVar1 == uVar2;
    iVar5 = iVar3;
    iVar3 = param_4;
    if (uVar1 < uVar2) goto LAB_0c232802;
LAB_0c2327d0:
    if ((bVar6) && (*(byte *)(unaff_r4 + unaff_r9) <= *(byte *)(param_1 + iVar5 + unaff_r9)))
    goto LAB_0c232802;
    *(int *)(param_1 + param_3 * 4 + 0xb5c) = iVar5;
    param_4 = iVar3 << 1;
    param_3 = iVar3;
  } while (unaff_r5 + iVar3 * -2 < 0 == SBORROW4(unaff_r5,iVar3 * 2));
  iVar5 = *unaff_r7;
LAB_0c232804:
  *(int *)(param_1 + iVar3 * 4 + 0xb5c) = iVar5;
  return;
}


