// romfs_open @ 0xc6dfd20  (thumb)

void romfs_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  FUN_0ca4ef40(6,0,0x2cc717e8,0x2cc6f468,0x2cdd3494,param_3,param_5);
  if (*(code **)(iRam20109588 + 0x30) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6dfd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam20109588 + 0x30))(param_2,param_3,param_4,param_5);
    return;
  }
  return;
}


