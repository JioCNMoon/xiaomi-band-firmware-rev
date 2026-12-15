// FUN_0c8a3fcc @ 0xc8a3fcc  (thumb)

undefined4 FUN_0c8a3fcc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  int iVar4;
  int aiStack_1c [2];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca5968,0x2ccc3368,0x2cdfb348);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3374,0x2ccc3368,0x2cdfb348);
  }
  else {
    iVar3 = param_1;
    iVar4 = param_2;
    FUN_0ca4ef40(6,0,0x2ccc3420,0x2ccc3368,0x2cdfb348,param_1,param_2);
    aiStack_1c[0] = 0;
    iVar1 = FUN_0c913564(uRam200eb214,param_1,aiStack_1c);
    if (((iVar1 == 0) && (aiStack_1c[0] != 0)) && (*(int *)(aiStack_1c[0] + 0xc) != 0)) {
      if (*(int *)(aiStack_1c[0] + 0x44) == 0) {
        FUN_0ca4ef40(3,0,0x2ccc33cc,0x2ccc3368,0x2cdfb348,*(undefined2 *)(aiStack_1c[0] + 0x14),
                     iVar4);
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(aiStack_1c[0] + 0x44) + 4);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c8a401a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*UNRECOVERED_JUMPTABLE)(param_2);
          return uVar2;
        }
        FUN_0ca4ef40(3,0,0x2ccc3444,0x2ccc3368,0x2cdfb348,iVar3,iVar4);
      }
    }
  }
  return 0;
}


