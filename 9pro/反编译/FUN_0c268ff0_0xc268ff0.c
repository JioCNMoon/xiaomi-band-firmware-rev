// FUN_0c268ff0 @ 0xc268ff0  (thumb)

int FUN_0c268ff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c474846(*param_1,0x2c6b9694,param_3,param_4,param_4);
  if (iVar1 != 0) {
    uVar2 = interconnect_state_clear(param_1);
    if (uVar2 < 3) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c1c073c(param_1,2);
    }
  }
  return iVar1;
}


