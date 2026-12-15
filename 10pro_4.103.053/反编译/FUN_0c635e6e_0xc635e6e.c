// FUN_0c635e6e @ 0xc635e6e  (thumb)

void FUN_0c635e6e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 in_d7;
  
  uRam200d9ac0 = in_d7;
  uRam200d9ae4 = param_3;
  uRam200d9ae8 = param_3;
  uRam200d9b08 = in_d7;
  FUN_0c8a991c(0x53000a);
  FUN_0c8a991c(0x530009);
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c635e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x4c))(iVar1,6);
    return;
  }
  return;
}


