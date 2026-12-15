// FUN_0c532c24 @ 0xc532c24  (thumb)

void FUN_0c532c24(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x20), iVar1 == 0)) ||
     (iVar4 = *(int *)(iVar1 + 0x44), iVar4 < 1)) {
    return;
  }
  iVar5 = *(int *)(iVar1 + 0x48);
  if (0 < iVar5) {
    iVar6 = param_2 * iVar5;
    iVar7 = param_3 * iVar4;
    bVar8 = iVar6 - iVar7 != 0;
    if (bVar8 && iVar7 <= iVar6) {
      param_2 = (param_2 << 8) / iVar4;
    }
    else {
      param_3 = param_3 << 8;
    }
    uVar2 = (ushort)param_2;
    if (!bVar8 || iVar6 < iVar7) {
      uVar2 = (ushort)(param_3 / iVar5);
    }
    uVar3 = (uint)uVar2;
    if (uVar3 != *(uint *)(iVar1 + 0x50)) {
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      (*(code *)0x1c074089)(iVar1,uVar3);
      return;
    }
  }
  return;
}


