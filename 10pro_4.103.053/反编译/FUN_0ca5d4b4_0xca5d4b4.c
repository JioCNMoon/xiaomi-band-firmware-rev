// FUN_0ca5d4b4 @ 0xca5d4b4  (thumb)

undefined4 FUN_0ca5d4b4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfe4cc,0x3c,0);
  }
  else {
    param_4 = *(int *)(param_1 + 8);
    if (param_4 != 0) {
      if (*(code **)(param_4 + 0x24) == (code *)0x0) {
        return 0xffffffa1;
      }
                    /* WARNING: Could not recover jumptable at 0x0ca5d4ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_4 + 0x24))();
      return uVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccfe4cc,0x40,param_4);
  return 0xffffffa1;
}


