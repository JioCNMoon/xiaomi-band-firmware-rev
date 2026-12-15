// romfs_dup @ 0xc6dfe20  (thumb)

void romfs_dup(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc7185c,0x2cc6f468,0x2cdd3460,param_2);
  puVar1 = (undefined4 *)(iRam20109588 + 0x34);
  *(undefined1 *)(iRam20109588 + 0x17) = 0;
  if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6dfe4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar1)();
    return;
  }
  return;
}


