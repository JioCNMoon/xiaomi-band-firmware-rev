// FUN_0c8cafb0 @ 0xc8cafb0  (thumb)

undefined4
FUN_0c8cafb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_1 != (int *)0x0) && (param_5 != 0)) {
    iVar1 = FUN_0c8cb678(*param_1,param_3);
    puVar3 = (undefined4 *)param_1[1];
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)*param_1;
    }
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfee7c);
    }
    else {
      iVar1 = FUN_0c8cb20c(puVar3,param_2);
      if (-1 < iVar1) {
                    /* WARNING: Could not recover jumptable at 0x0c8cbcda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(puVar3[1] + 0x40))(*puVar3,puVar3[3] + 0xc,param_3,param_4);
        return uVar2;
      }
    }
    return 0xffffffff;
  }
  FUN_0ca4ef40(3,0,0x2ccca9c0,0x2cc66bd0,0x2cdfebe4);
  return 0xffffffff;
}


