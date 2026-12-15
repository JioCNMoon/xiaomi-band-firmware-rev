// FUN_0c9696f8 @ 0xc9696f8  (thumb)

void FUN_0c9696f8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x75,param_2,1);
  if (-1 < iVar1) {
    FUN_0ca545cc(10000);
                    /* WARNING: Could not recover jumptable at 0x0c96972c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x75,param_2,1);
    return;
  }
  return;
}


