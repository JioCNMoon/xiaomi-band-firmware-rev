// romfs_open @ 0xc6dfd21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void romfs_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  func_0x0ca4ef40(6,0,_DAT_0c6dfd78,_DAT_0c6dfd74,_DAT_0c6dfd70,param_3,param_5);
  if (*(code **)(*_DAT_0c6dfd7c + 0x30) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6dfd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*_DAT_0c6dfd7c + 0x30))(param_2,param_3,param_4,param_5);
  return;
}


