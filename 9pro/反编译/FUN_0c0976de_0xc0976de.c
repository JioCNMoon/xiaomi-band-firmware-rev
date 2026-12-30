// FUN_0c0976de @ 0xc0976de  (thumb)

void FUN_0c0976de(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_1 + 0x1450);
  iVar8 = *(int *)(param_1 + param_3 * 4 + 0xb5c);
  iVar4 = param_3 << 1;
  while (iVar3 = param_3 + 0x2d6, iVar4 <= iVar5) {
    iVar7 = param_1 + iVar4 * 4;
    iVar6 = *(int *)(iVar7 + 0xb5c);
    uVar1 = *(ushort *)(param_2 + iVar6 * 4);
    param_3 = iVar4;
    if (iVar4 < iVar5) {
      iVar7 = *(int *)(iVar7 + 0xb60);
      uVar2 = *(ushort *)(param_2 + iVar7 * 4);
      param_3 = iVar4 + 1;
      if (((uVar1 <= uVar2) && (param_3 = iVar4, uVar2 == uVar1)) &&
         (*(byte *)(iVar7 + param_1 + 0x1458) <= *(byte *)(iVar6 + param_1 + 0x1458))) {
        param_3 = iVar4 + 1;
      }
    }
    iVar4 = *(int *)(param_1 + param_3 * 4 + 0xb5c);
    uVar1 = *(ushort *)(param_2 + iVar8 * 4);
    uVar2 = *(ushort *)(param_2 + iVar4 * 4);
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 &&
        (*(byte *)(param_1 + iVar8 + 0x1458) <= *(byte *)(param_1 + iVar4 + 0x1458))))) break;
    *(int *)(param_1 + iVar3 * 4 + 4) = iVar4;
    iVar4 = param_3 << 1;
  }
  *(int *)(param_1 + iVar3 * 4 + 4) = iVar8;
  return;
}


