// FUN_0ca5d52c @ 0xca5d52c  (thumb)

undefined4 FUN_0ca5d52c(int param_1,int param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfe4f0,0x3d,0);
  }
  else if (*(int *)(param_1 + 8) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 8) + 0x48);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xffffffa1;
    }
                    /* WARNING: Could not recover jumptable at 0x0ca5d542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  FUN_0ca3dfe4(0x2ccfe4f0,0x41);
  return 0xffffffa1;
}


