// FUN_0c6c1fcc @ 0xc6c1fcc  (thumb)

void FUN_0c6c1fcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd151c);
  }
  else {
    iVar1 = func_0x0c595db0(param_2);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6c1ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x28))(*(int *)(iRam20108e18 + 0xc),iVar1);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc6b620,0x2cbd1080,0x2cdd151c);
  }
  return;
}


