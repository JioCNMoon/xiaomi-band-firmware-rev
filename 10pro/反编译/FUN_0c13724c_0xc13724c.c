// FUN_0c13724c @ 0xc13724c  (thumb)

int FUN_0c13724c(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 == 0) {
    iVar6 = FUN_0c1371c4(param_1,param_3);
  }
  else {
    if ((((param_1 != 0) && (*(int *)(param_1 + 0x58) != 0)) &&
        (puVar4 = (uint *)(-*(int *)(param_1 + 8) & param_2),
        (param_2 & ~-*(int *)(param_1 + 8)) != 0)) &&
       (uVar5 = *puVar4, uVar5 < *(uint *)(param_1 + 0x4c))) {
      uVar2 = uVar5 >> (*(uint *)(param_1 + 0x50) & 0xff);
      iVar8 = *(int *)(*(int *)(param_1 + 0x58) + uVar2 * 4);
      iVar6 = uVar5 - (uVar2 << (*(uint *)(param_1 + 0x50) & 0xff));
      if (iVar8 != 0) {
        iVar3 = iVar8 + iVar6 * 0xc;
        if (((puVar4 == *(uint **)(iVar3 + 4)) && (param_2 - (int)puVar4 < *(uint *)(iVar3 + 8))) &&
           (iVar3 = FUN_0c1371c4(param_1,param_3), iVar3 != 0)) {
          uVar5 = **(uint **)(iVar8 + iVar6 * 0xc);
          if (uVar5 <= param_3) {
            param_3 = uVar5;
          }
          func_0x0c4c8db0(iVar3,param_2,param_3);
          if (*(int *)(param_1 + 0x58) == 0) {
            return iVar3;
          }
          puVar4 = (uint *)(param_2 & -*(int *)(param_1 + 8));
          if ((param_2 & ~-*(int *)(param_1 + 8)) == 0) {
            return iVar3;
          }
          uVar5 = *puVar4;
          if (*(uint *)(param_1 + 0x4c) <= uVar5) {
            return iVar3;
          }
          uVar2 = uVar5 >> (*(uint *)(param_1 + 0x50) & 0xff);
          iVar6 = *(int *)(*(int *)(param_1 + 0x58) + uVar2 * 4);
          iVar8 = uVar5 - (uVar2 << (*(uint *)(param_1 + 0x50) & 0xff));
          if (iVar6 == 0) {
            return iVar3;
          }
          iVar7 = iVar6 + iVar8 * 0xc;
          if (puVar4 != *(uint **)(iVar7 + 4)) {
            return iVar3;
          }
          if (*(uint *)(iVar7 + 8) <= param_2 - (int)puVar4) {
            return iVar3;
          }
          puVar1 = *(uint **)(iVar6 + iVar8 * 0xc);
          uVar5 = *puVar1;
          uVar2 = param_2 - ((int)puVar4 + *(int *)(param_1 + 0xc));
          FUN_0c136b10(puVar1,param_2 - (uVar2 - uVar5 * (uVar2 / uVar5)));
          return iVar3;
        }
      }
    }
    iVar6 = 0;
  }
  return iVar6;
}


