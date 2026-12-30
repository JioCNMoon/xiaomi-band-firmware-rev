// FUN_0c137340 @ 0xc137340  (thumb)

undefined4 FUN_0c137340(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffea;
  }
  if (((*(int *)(param_1 + 0x58) != 0) &&
      (puVar5 = (uint *)(param_2 & -*(int *)(param_1 + 8)), (param_2 & ~-*(int *)(param_1 + 8)) != 0
      )) && (uVar1 = *puVar5, uVar1 < *(uint *)(param_1 + 0x4c))) {
    uVar7 = uVar1 >> (*(uint *)(param_1 + 0x50) & 0xff);
    iVar6 = *(int *)(*(int *)(param_1 + 0x58) + uVar7 * 4);
    iVar2 = uVar1 - (uVar7 << (*(uint *)(param_1 + 0x50) & 0xff));
    if (iVar6 != 0) {
      iVar3 = iVar6 + iVar2 * 0xc;
      if ((puVar5 == *(uint **)(iVar3 + 4)) && (param_2 - (int)puVar5 < *(uint *)(iVar3 + 8))) {
        puVar4 = *(uint **)(iVar6 + iVar2 * 0xc);
        uVar1 = *puVar4;
        uVar7 = param_2 - ((int)puVar5 + *(int *)(param_1 + 0xc));
        iVar2 = uVar7 - uVar1 * (uVar7 / uVar1);
        FUN_0c136b10(puVar4,param_2 - iVar2,uVar1,iVar2,param_4);
        return 0;
      }
    }
  }
  return 0xffffffea;
}


