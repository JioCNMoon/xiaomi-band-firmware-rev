//  @ 0xc4fbb38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4fbb38(int *param_1)

{
  FUN_0c5014cc(param_1,0x2c7c2eb2,0x10);
  if (*param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5002c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*_DAT_0c5002cc)(param_1[2],0);
    return;
  }
  return;
}


