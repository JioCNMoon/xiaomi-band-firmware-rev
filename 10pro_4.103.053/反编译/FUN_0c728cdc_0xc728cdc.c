// FUN_0c728cdc @ 0xc728cdc  (thumb)

void FUN_0c728cdc(undefined4 param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc81ddc,0x2cc805e4,0x2cdd7da4);
  iVar1 = func_0x0c597408(param_1);
  *(undefined4 *)(iVar1 + 0x40) = 3;
  *(undefined1 *)(iVar1 + 0x3d) = 0;
  FUN_0c728a2c();
                    /* WARNING: Could not recover jumptable at 0x0c728d16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x4c) + 0x28))(*(int *)(iVar1 + 0x4c),0);
  return;
}


