// motion_state @ 0xc252718  (FUN_0c3a2658)

undefined4 motion_state(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c254d9c(param_2);
  if (iVar1 != 0) {
    iVar2 = func_0x0c25fd00(*param_1,iVar1);
    if (iVar2 != 0) {
      *param_1 = iVar2;
      return 0;
    }
    (*pcRam200c9aec)(iVar1);
  }
  return 0x1b;
}


