// FUN_0ca1fb74 @ 0xca1fb74  (thumb)

undefined4 FUN_0ca1fb74(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9800,0xae,0);
  }
  else {
    if (param_2 == 0) {
      return 0xffffffea;
    }
    param_4 = *(int *)(param_1 + 0x14);
    if (param_4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1fb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(param_4 + 0x2c))();
      return uVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccf9800,0xb6,param_4);
  return 0xffffffea;
}


