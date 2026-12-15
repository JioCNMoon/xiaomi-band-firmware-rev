// FUN_0c17396e @ 0xc17396e  (thumb)

undefined4 FUN_0c17396e(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_3 - 1;
  if (uVar3 == param_2) {
    param_1[1] = uVar3;
    if ((uint)param_1[2] >> 1 < uVar3) {
      return 1;
    }
  }
  else {
    iVar2 = param_1[3];
    iVar1 = iVar2 * param_2 + *param_1;
    FUN_0c17a208(iVar1,iVar1 + iVar2,iVar2 * ((param_3 - param_2) + -1));
    uVar3 = param_1[1] - 1;
    param_1[1] = uVar3;
    if ((uint)param_1[2] >> 1 < uVar3) {
      return 1;
    }
  }
  if ((char)param_1[4] == '\0') {
    FUN_0c175ce8(2,0x2cbe036c,0x8c,0x2cd865ec,0x2cbe03a0);
  }
  else {
    iVar1 = FUN_0c17a358(*param_1,uVar3 * param_1[3]);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      param_1[2] = uVar3;
      if (uVar3 < (uint)param_1[1]) {
        param_1[1] = uVar3;
      }
      return 1;
    }
  }
  return 1;
}


