// FUN_0c123866 @ 0xc123866  (thumb)

undefined4 FUN_0c123866(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_5 == 1) {
    uVar3 = *(uint *)(param_1 + 0x50);
    iVar2 = *(int *)(param_1 + 0x54);
  }
  else {
    if (param_5 != 2) goto LAB_0c123874;
    uVar3 = *(uint *)(param_1 + 0x40);
    iVar2 = *(int *)(param_1 + 0x44);
  }
  bVar4 = CARRY4(param_3,uVar3);
  param_3 = param_3 + uVar3;
  param_4 = param_4 + iVar2 + (uint)bVar4;
LAB_0c123874:
  if ((param_4 < 0) ||
     (iVar2 = *(int *)(param_1 + 0x44), bVar4 = *(uint *)(param_1 + 0x40) < param_3,
     (int)((iVar2 - param_4) - (uint)bVar4) < 0 !=
     (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar4)))) {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 0x50) = param_3;
    *(int *)(param_1 + 0x54) = param_4;
    uVar1 = 0;
  }
  return uVar1;
}


