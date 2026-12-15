// FUN_0c7aa99c @ 0xc7aa99c  (thumb)

undefined4 FUN_0c7aa99c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c7aa924();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7aa9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x20))(param_1,param_2);
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc9a570,0x2cc9a444,0x2cde4110);
  return 0;
}


