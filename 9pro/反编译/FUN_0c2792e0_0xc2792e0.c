// FUN_0c2792e0 @ 0xc2792e0  (thumb)

undefined4 *
FUN_0c2792e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = FUN_0c474846(*param_1,0x2c6b9848,param_3,param_4,param_4), iVar1 == 0)) {
    iVar2 = interconnect_state_clear(param_1);
    for (iVar1 = 0; iVar2 != iVar1; iVar1 = iVar1 + 1) {
      FUN_0c1c073c(param_1,iVar1);
      puVar3 = (undefined4 *)FUN_0c2792e0();
      if (puVar3 != (undefined4 *)0x0) {
        return puVar3;
      }
    }
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}


