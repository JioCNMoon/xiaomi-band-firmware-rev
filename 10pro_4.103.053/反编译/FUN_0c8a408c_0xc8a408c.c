// FUN_0c8a408c @ 0xc8a408c  (thumb)

undefined4 FUN_0c8a408c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iStack_14;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb33c);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb33c);
  }
  else if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc338c,0x2ccc3368,0x2cdfb33c);
  }
  else {
    iStack_14 = 0;
    iVar1 = FUN_0c913564(uRam200eb214,param_1,&iStack_14);
    if (((iVar1 == 0) && (iStack_14 != 0)) && (*(int *)(iStack_14 + 0xc) != 0)) {
      if (*(int *)(iStack_14 + 0x44) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb33c,*(undefined2 *)(iStack_14 + 0x14));
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iStack_14 + 0x44) + 8);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a40ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
          return uVar2;
        }
        FUN_0ca4ef40(3,0,0x2ccc346c,0x2ccc3368,0x2cdfb33c);
      }
    }
  }
  return 0;
}


