// FUN_0c6d95d0 @ 0xc6d95d0  (thumb)

void FUN_0c6d95d0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_2 != 0) {
    uVar6 = 0;
    do {
      uVar4 = (uint)(*(ushort *)(param_3 + uVar6 * 2) >> 2);
      uVar1 = (uint)(*(ushort *)(param_3 + 2 + uVar6 * 2) >> 2);
      uVar3 = *(undefined4 *)(param_1 + uVar4 * 4);
      *(undefined4 *)(param_1 + uVar4 * 4) = *(undefined4 *)(param_1 + uVar1 * 4);
      *(undefined4 *)(param_1 + uVar1 * 4) = uVar3;
      iVar5 = uVar4 * 4 + 4;
      iVar2 = uVar1 * 4 + 4;
      uVar3 = *(undefined4 *)(param_1 + iVar5);
      uVar6 = uVar6 + 2;
      *(undefined4 *)(param_1 + iVar5) = *(undefined4 *)(param_1 + iVar2);
      *(undefined4 *)(param_1 + iVar2) = uVar3;
    } while (uVar6 < param_2);
    return;
  }
  return;
}


