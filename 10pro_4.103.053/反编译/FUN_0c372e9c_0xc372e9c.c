// FUN_0c372e9c @ 0xc372e9c  (thumb)

undefined4 FUN_0c372e9c(undefined4 param_1,short *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  sVar1 = *param_2;
  if (sVar1 == 1) {
    iVar3 = 0;
  }
  else if (sVar1 == 2) {
    iVar3 = 1;
  }
  else if (sVar1 == 3) {
    iVar3 = 2;
  }
  else if (sVar1 == 4) {
    iVar3 = 3;
  }
  else {
    if (sVar1 != 6) {
      return 0xffffffff;
    }
    iVar3 = 4;
  }
                    /* WARNING: Could not recover jumptable at 0x0c372ed6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar3 * 8 + 0x2cda2404))();
  return uVar2;
}


