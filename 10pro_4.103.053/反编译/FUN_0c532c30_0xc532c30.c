// FUN_0c532c30 @ 0xc532c30  (thumb)

void FUN_0c532c30(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_1 + 0x48);
  if (0 < iVar3) {
    iVar4 = param_2 * iVar3;
    iVar5 = param_3 * param_4;
    bVar6 = iVar4 - iVar5 != 0;
    if (bVar6 && iVar5 <= iVar4) {
      param_2 = (param_2 << 8) / param_4;
    }
    else {
      param_3 = param_3 << 8;
    }
    uVar1 = (ushort)param_2;
    if (!bVar6 || iVar4 < iVar5) {
      uVar1 = (ushort)(param_3 / iVar3);
    }
    uVar2 = (uint)uVar1;
    if (uVar2 != *(uint *)(param_1 + 0x50)) {
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      (*(code *)0x1c074089)(param_1,uVar2);
      return;
    }
  }
  return;
}


