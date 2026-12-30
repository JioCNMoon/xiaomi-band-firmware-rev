// FUN_0c4c19f8 @ 0xc4c19f8  (thumb)

void FUN_0c4c19f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c4c1738(uRam200ee280,param_3);
                    /* WARNING: Could not recover jumptable at 0x0c4c1a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x14))(0x200ee280,param_2);
  return;
}


