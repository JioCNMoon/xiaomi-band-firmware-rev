// ResultType_ERROR_NETWORK @ 0xc633868  (FUN_0c3a2658)

undefined4 ResultType_ERROR_NETWORK(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    func_0x0c2ef804(param_1,auStack_18);
    uVar2 = 0;
  }
  return uVar2;
}


