// support_AOD @ 0xc728d25  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void support_AOD(undefined4 param_1)

{
  int iVar1;
  
  func_0x0ca4ef40(6,0,_DAT_0c728d68,_DAT_0c728d64,_DAT_0c728d60);
  iVar1 = func_0x0c597408(param_1);
  *(undefined4 *)(iVar1 + 0x40) = 2;
  *(undefined1 *)(iVar1 + 0x3c) = 0;
  func_0x0c728a2c();
                    /* WARNING: Could not recover jumptable at 0x0c728d5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 0x4c) + 0x28))(*(int *)(iVar1 + 0x4c),1);
  return;
}


