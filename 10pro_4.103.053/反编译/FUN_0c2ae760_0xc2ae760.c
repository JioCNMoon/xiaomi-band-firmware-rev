// FUN_0c2ae760 @ 0xc2ae760  (thumb)

uint FUN_0c2ae760(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return 0xfffffffe;
  }
  iVar2 = *(int *)(param_4 + 0x24);
  if (iVar2 == 0) {
    iVar2 = FUN_0ca46f2c(*(undefined4 *)(param_4 + 0x10),0x2ccd8730);
    *(int *)(param_4 + 0x24) = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  FUN_0ca47e70(iVar2);
  uVar1 = FUN_0ca471b0(param_1,param_3 * param_2,iVar2);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  FUN_0ca47e80(iVar2);
  return uVar1;
}


