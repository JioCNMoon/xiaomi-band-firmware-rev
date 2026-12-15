// resource_manager_get_one_of_imgarray @ 0xc5efed9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resource_manager_get_one_of_imgarray
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c9c1e5c(param_3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
                    /* WARNING: Could not recover jumptable at 0x0c595e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e34)(uVar1,param_2,param_3,param_4);
  return;
}


