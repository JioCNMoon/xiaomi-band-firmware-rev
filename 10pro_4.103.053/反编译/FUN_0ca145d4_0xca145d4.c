// FUN_0ca145d4 @ 0xca145d4  (thumb)

int FUN_0ca145d4(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_30 [12];
  
  uVar2 = param_1[2];
  param_2 = param_2 & 0x3ff;
  uVar7 = *param_3;
  uVar8 = param_3[1];
  uVar6 = uVar2;
  if (param_2 <= uVar2) {
    uVar6 = param_2;
  }
  iVar5 = *param_1;
  iVar9 = param_1[1];
  if (uVar6 != 0) {
    uVar2 = 0;
    do {
      uVar3 = uVar6 - uVar2;
      uVar4 = uVar3;
      if (7 < uVar3) {
        uVar4 = 8;
      }
      if ((*(uint *)(*(int *)(iVar5 + 0x68) + 0x20) <= uVar7) ||
         (*(uint *)(*(int *)(iVar5 + 0x68) + 0x1c) < uVar4 + uVar8 + uVar2)) {
        return -0x54;
      }
      iVar1 = FUN_0ca14018(iVar5,0,iVar5,uVar3,uVar7,uVar8 + uVar2,auStack_30,uVar4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0ca4ed90(auStack_30,iVar9 + uVar2,uVar4);
      uVar2 = uVar2 + uVar4;
      if (iVar1 != 0) {
        if (-1 < iVar1) {
          return 2;
        }
        return 1;
      }
    } while (uVar2 < uVar6);
    uVar2 = param_1[2];
  }
  if (param_2 == uVar2) {
    return 0;
  }
  if (param_2 <= uVar2) {
    return 2;
  }
  return 1;
}


