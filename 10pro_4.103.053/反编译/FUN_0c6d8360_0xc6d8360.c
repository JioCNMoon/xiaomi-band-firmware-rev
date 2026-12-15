// FUN_0c6d8360 @ 0xc6d8360  (thumb)

void FUN_0c6d8360(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c597408();
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc6ef18,0x2cc6f35c,0x2cdd2c48);
    FUN_0ca4ef40(6,0,0x2cc6f2a4,0x2cc6f35c,0x2cdd2bdc);
    FUN_0c6d848c(*puVar1);
    (**(code **)(puVar1[2] + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x0c6d83a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(puVar1[2] + 0x24))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd2c48);
  return;
}


