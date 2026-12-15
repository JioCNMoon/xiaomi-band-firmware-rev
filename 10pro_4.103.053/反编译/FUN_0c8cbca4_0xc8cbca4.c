// FUN_0c8cbca4 @ 0xc8cbca4  (thumb)

undefined4
FUN_0c8cbca4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfee7c);
  }
  else {
    iVar1 = FUN_0c8cb20c();
    if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c8cbcda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(param_1[1] + 0x40))(*param_1,param_1[3] + 0xc,param_3,param_4);
      return uVar2;
    }
  }
  return 0xffffffff;
}


