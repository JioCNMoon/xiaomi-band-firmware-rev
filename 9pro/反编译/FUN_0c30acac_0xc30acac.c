// FUN_0c30acac @ 0xc30acac  (thumb)

uint FUN_0c30acac(byte *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(param_2 + 0x78) != 3) {
    FUN_0c06b0e8(6,0x2c6f37b7);
    FUN_0c30241c(0x2c6f156c,0x572);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0xdc4);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xdc8);
  iVar1 = FUN_0c30abe4(param_2,param_3);
  if ((((iVar4 == param_2) || (iVar3 == param_2)) || (param_4 != 0)) ||
     ((0 < param_5 || (uVar2 = 0, iVar1 == 0)))) {
    if (*(int *)(param_2 + 0x78) == 3) {
      FUN_0c308ca4(param_1,param_3);
      *param_1 = *param_1 | 0x40;
      FUN_0c3085bc(param_2,param_1);
      if (iVar4 == param_2) {
        *param_1 = *param_1 | 4;
      }
      uVar2 = FUN_0c42eca4(param_1,param_3,0,iVar3 == param_2,param_5);
      uVar2 = ~uVar2 >> 0x1f;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


