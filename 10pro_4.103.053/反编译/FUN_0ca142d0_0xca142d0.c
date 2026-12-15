// FUN_0ca142d0 @ 0xca142d0  (thumb)

int FUN_0ca142d0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                code *param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_30 [3];
  
  uVar4 = *(int *)(*(int *)(param_1 + 0x68) + 0x1c) - 8;
  uVar3 = param_5 - 1;
  if (uVar3 < uVar4) {
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_0ca9dd88(uVar3 / uVar4 - 1);
    uVar4 = (uVar3 + (iVar1 + 2) * -4) / uVar4;
  }
  while( true ) {
    iVar1 = (*param_6)(param_7,param_4);
    uVar5 = uVar4 & 1;
    uVar3 = (2 - uVar5) * 4;
    if (iVar1 != 0) {
      return iVar1;
    }
    if (uVar4 == 0) break;
    if ((*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= param_4) ||
       (uVar2 = *(uint *)(*(int *)(param_1 + 0x68) + 0x1c), uVar2 <= uVar3 && uVar3 - uVar2 != 0)) {
      return -0x54;
    }
    iVar1 = FUN_0ca14018(param_1,param_2,param_3,uVar3,param_4,0,auStack_30,uVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = 0;
    if (uVar5 == 0) {
      iVar1 = (*param_6)(param_7,auStack_30[0]);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = 1;
    }
    param_4 = auStack_30[iVar1];
    uVar4 = (uVar4 - 2) + uVar5;
  }
  return 0;
}


