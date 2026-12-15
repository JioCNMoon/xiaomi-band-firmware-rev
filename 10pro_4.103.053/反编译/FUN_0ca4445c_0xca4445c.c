// FUN_0ca4445c @ 0xca4445c  (thumb)

int FUN_0ca4445c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined1 auStack_2c [20];
  
  *param_6 = 0;
  iVar1 = FUN_0ca444b8(param_1,auStack_2c,param_4,param_5,param_7,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca44368(auStack_2c,param_2,param_3);
    if (iVar1 != 0) {
      *param_6 = param_3;
      return 0;
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 1;
    }
    iVar1 = -1;
  }
  return iVar1;
}


