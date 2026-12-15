// FUN_0c70f188 @ 0xc70f188  (thumb)

undefined4 FUN_0c70f188(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  FUN_0ca4ef40(6,0,0x2cc7a9f8,0x2cc7b4b4,0x2cdd5f7c,param_1);
  iVar1 = func_0x0c597140(param_1,0x2cc7aa0c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c70f104();
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c70f1c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(iVar1 + 0x34))();
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc48ff4,0x2cc7b4b4,0x2cdd5f7c,uVar2);
  }
  return 0;
}


