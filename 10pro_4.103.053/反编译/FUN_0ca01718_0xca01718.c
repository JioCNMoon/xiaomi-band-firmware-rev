// FUN_0ca01718 @ 0xca01718  (thumb)

int FUN_0ca01718(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x18);
  uVar3 = iVar6 - 1U & param_3;
  lVar9 = FUN_0ca03e3c();
  uVar2 = *(uint *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x1c);
  lVar10 = FUN_0ca9dcb8(param_3,(int)param_3 >> 0x1f);
  lVar10 = lVar9 + lVar10;
  uVar5 = (undefined4)((ulonglong)lVar10 >> 0x20);
  lVar11 = FUN_0ca9dcb8((param_4 + uVar2) - 1 & -uVar2,
                        iVar4 + ((int)param_4 >> 0x1f) + (uint)CARRY4(param_4,uVar2) + -1 +
                        (uint)(param_4 + uVar2 != 0) & -iVar4 - (uint)(uVar2 != 0));
  lVar11 = lVar11 + lVar9;
  iVar7 = (int)((ulonglong)lVar11 >> 0x20);
  iVar4 = FUN_0ca42be8(uVar2);
  if (iVar4 == 0) {
    return -0xc;
  }
  if (iVar6 - uVar3 != 0) {
    iVar1 = FUN_0ca03dd4(param_1,iVar4,(int)lVar10,uVar5,1);
    if (iVar1 < 0) goto LAB_0ca017e0;
    func_0x0cbbb510((*(int *)(param_1 + 0x18) - iVar6) + uVar3 + iVar4,0,iVar6 - uVar3);
    iVar1 = FUN_0ca03e08(param_1,iVar4,(int)lVar10,uVar5,1);
    if (iVar1 < 0) goto LAB_0ca017e0;
    lVar10 = lVar10 + 1;
  }
  iStack_2c = (int)((ulonglong)lVar10 >> 0x20);
  func_0x0cbbb510(iVar4,0,(*(int *)(param_1 + 0x18) - iVar6) + uVar3);
  bVar8 = (uint)lVar10 < (uint)lVar11;
  if ((int)((iStack_2c - iVar7) - (uint)bVar8) < 0 !=
      (SBORROW4(iStack_2c,iVar7) != SBORROW4(iStack_2c - iVar7,(uint)bVar8))) {
    do {
      iVar1 = FUN_0ca03e08(param_1,iVar4,(int)lVar10,(int)((ulonglong)lVar10 >> 0x20),1);
      if (iVar1 < 0) goto LAB_0ca017e0;
      lVar9 = lVar10 + 1;
      lVar10 = lVar10 + 1;
    } while (lVar11 != lVar9);
  }
  iVar1 = 0;
LAB_0ca017e0:
  FUN_0ca42c48(iVar4);
  return iVar1;
}


