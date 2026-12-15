// support_AOD_3 @ 0xc728d24  (thumb)

void support_AOD_3(undefined4 param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cc81dfc,0x2cc805e4,0x2cdd7d90);
  iVar1 = func_0x0c597408(param_1);
  *(undefined4 *)(iVar1 + 0x40) = 2;
  *(undefined1 *)(iVar1 + 0x3c) = 0;
  FUN_0c728a2c();
                    /* WARNING: Could not recover jumptable at 0x0c728d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x4c) + 0x28))(*(int *)(iVar1 + 0x4c),1);
  return;
}


