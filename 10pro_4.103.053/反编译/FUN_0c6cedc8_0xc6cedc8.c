// FUN_0c6cedc8 @ 0xc6cedc8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cedd8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ceddc) */
/* WARNING: Removing unreachable block (ram,0x0c6cedf4) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */
/* WARNING: Removing unreachable block (ram,0x0c6cedea) */

void FUN_0c6cedc8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x7c) = param_2;
  if (param_2 != 0) {
    (*(code *)0x1c029299)(param_2,0x2000,param_3,param_4,param_4);
    return;
  }
  return;
}


