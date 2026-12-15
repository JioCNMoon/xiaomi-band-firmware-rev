// FUN_0c2ae5ec @ 0xc2ae5ec  (thumb)

undefined4 FUN_0c2ae5ec(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  
  if (param_5 == 1) {
    bVar2 = CARRY4(param_3,*(uint *)(param_1 + 0x50));
    param_3 = param_3 + *(uint *)(param_1 + 0x50);
    param_4 = param_4 + *(int *)(param_1 + 0x54) + (uint)bVar2;
  }
  else if (param_5 == 2) {
    bVar2 = CARRY4(param_3,*(uint *)(param_1 + 0x40));
    param_3 = param_3 + *(uint *)(param_1 + 0x40);
    param_4 = param_4 + *(int *)(param_1 + 0x44) + (uint)bVar2;
  }
  if ((-1 < param_4) &&
     (iVar1 = *(int *)(param_1 + 0x44), bVar2 = *(uint *)(param_1 + 0x40) < param_3,
     (int)((iVar1 - param_4) - (uint)bVar2) < 0 ==
     (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)bVar2)))) {
    *(uint *)(param_1 + 0x50) = param_3;
    *(int *)(param_1 + 0x54) = param_4;
    return 0;
  }
  return 1;
}


