// FUN_0ca451e0 @ 0xca451e0  (thumb)

int FUN_0ca451e0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  if ((((param_1 != 0) && (*(int *)(param_1 + 0x10) - 1U < 2)) && (param_2 != 0)) &&
     (*(int *)(param_2 + 0xc) << 0x1d < 0)) {
    uVar3 = *(uint *)(param_2 + 8) & 0x7fffffff;
    if (uVar3 == 0x7fffffff) {
      uVar3 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
      return 1;
    }
    if (param_4 == 0) {
      if (((param_1 == 0) || (1 < *(int *)(param_1 + 0x10) - 1U)) ||
         ((param_2 == 0 || (-1 < *(int *)(param_2 + 0xc) << 0x1d)))) {
        iVar1 = 0x16;
      }
      else {
        uVar3 = *(uint *)(param_2 + 8) & 0x7fffffff;
        if (uVar3 == 0x7fffffff) {
          uVar3 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
          return 1;
        }
        *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
        iVar1 = FUN_0ca456dc(param_2,&uStack_1c);
        iVar2 = FUN_0ca42b98(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca4573c(param_2,uStack_1c);
          if (iVar2 != 0) {
            iVar1 = -iVar2;
          }
        }
        else {
          FUN_0ca4573c(param_2,uStack_1c);
        }
      }
      return iVar1;
    }
    if (*(uint *)(param_4 + 8) < 1000000000) {
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
      iVar1 = FUN_0ca456dc(param_2,&uStack_1c);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca42968(param_1,param_3,param_4);
        if (-1 < iVar1) {
          iVar1 = FUN_0ca4573c(param_2,uStack_1c);
          return iVar1;
        }
        FUN_0ca4573c(param_2,uStack_1c);
        if (iVar1 != -0x6e) {
          return -iVar1;
        }
      }
      else {
        FUN_0ca4573c(param_2,uStack_1c);
        if (iVar1 != 0x6e) {
          return iVar1;
        }
      }
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
      return 0x6e;
    }
  }
  return 0x16;
}


