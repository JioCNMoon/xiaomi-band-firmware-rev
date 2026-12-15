// FUN_0c182af8 @ 0xc182af8  (thumb)

void FUN_0c182af8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c195dac(param_2);
  iVar2 = func_0x0c19615c(param_2);
  if (*(char *)(iVar2 + 0x84) == '\0') {
    if (*(int *)(iVar2 + 100) != 0) {
SUB_0c195bfc:
      (*(code *)0x2c6bd5)(param_1,param_2);
      return;
    }
  }
  else if (*(char *)(iVar2 + 0x84) == '\x01') {
    if (iVar1 != 0x1b) goto SUB_0c195bfc;
    if (*(int *)(iVar2 + 0x8c) == 0) {
      FUN_0c175ce8(3,0x2cbe106c,499,0x2cd8706c,0x2cbe10ac,0x1b);
    }
    else {
      uVar3 = func_0x0c195c44(param_2);
      (**(code **)(iVar2 + 0x8c))(iVar2,uVar3,*(undefined4 *)(iVar2 + 0x88));
      if (*(code **)(iVar2 + 0x90) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c182b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x88));
        return;
      }
    }
  }
  return;
}


