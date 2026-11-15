/* set_time_mid_align @ 0xc9e82fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
set_time_mid_align(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c60c1b4(param_1,1,_DAT_0c9e8320,param_4,param_4);
  if (*(char *)(iVar1 + 5) != '\0') {
    func_0x0c60b8b8(param_1,uRam0c9e8324);
  }
  return 0;
}

