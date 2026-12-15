// FUN_0c3edb24 @ 0xc3edb24  (thumb)

/* WARNING: Possible PIC construction at 0x0c3edb3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3edb42) */
/* WARNING: Removing unreachable block (ram,0x0c3edb46) */

void FUN_0c3edb24(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x33];
  *param_1 = 0;
  param_1[1] = 0;
  if ((undefined4 *)param_1[0x34] == puVar1) {
    param_1[0x34] = puVar1;
  }
  else {
    param_1 = (undefined4 *)*puVar1;
    param_4 = 0;
  }
  (*(code *)0x1c05e259)(param_1,0,param_3,param_4);
  return;
}


