// romfs_dup @ 0xc6dfe21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void romfs_dup(undefined4 param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  
  func_0x0ca4ef40(6,0,_LAB_0c6dfe5c,_LAB_0c6dfe58,_LAB_0c6dfe54,param_2);
  UNRECOVERED_JUMPTABLE = *(code **)(*_LAB_0c6dfe60 + 0x34);
  *(undefined1 *)(*_LAB_0c6dfe60 + 0x17) = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6dfe4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


