// FUN_0c825dec @ 0xc825dec  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c28e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8c28e8) */

void FUN_0c825dec(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (*(undefined4 **)(param_2 + 0x4c) != (undefined4 *)0x0) {
      (*(code *)0x1c02fdc5)(**(undefined4 **)(param_2 + 0x4c),&UNK_0c8c1cdd,param_3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe4cc);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffbe0);
  return;
}


