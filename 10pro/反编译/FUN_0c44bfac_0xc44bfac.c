// FUN_0c44bfac @ 0xc44bfac  (thumb)

void FUN_0c44bfac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x10) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  iVar1 = func_0x0c4c81c0(uRam20110128,1);
  if ((iVar1 != 0) || (iVar1 = func_0x0c4c81c0(uRam20110124,1), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cb98774,0x2cb9859c,0x2cd1f574,param_4);
    deviceunreg(1);
  }
  return;
}


