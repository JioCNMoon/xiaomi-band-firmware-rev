// FUN_0c8d3e30 @ 0xc8d3e30  (thumb)

/* WARNING: Possible PIC construction at 0x0c8c28e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8c28e8) */

void FUN_0c8d3e30(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffbe0);
    return;
  }
  if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
    (*(code *)0x1c02fdc5)(**(undefined4 **)(param_1 + 0x4c),&UNK_0c8c1cdd,param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe4cc);
  return;
}


