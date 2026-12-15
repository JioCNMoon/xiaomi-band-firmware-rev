// FUN_0c2ae7b0 @ 0xc2ae7b0  (thumb)

int FUN_0c2ae7b0(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  uVar2 = param_4;
  if ((param_5 == 0) && (uVar2 = param_4 | param_3, uVar2 == 0)) {
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = FUN_0ca46f2c(*(undefined4 *)(param_1 + 0x10),0x2ccd8730,param_3,uVar2,param_4);
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  iVar1 = FUN_0ca47358(iVar1,param_3,param_5);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1 << 1;
}


