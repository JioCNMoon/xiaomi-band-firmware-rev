// FUN_0c804e6c @ 0xc804e6c  (thumb)

/* WARNING: Possible PIC construction at 0x0c804e8a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c804e8e) */

void FUN_0c804e6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_0c280a18();
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    (*(code *)0x1c065829)(param_1 + 0x7c,0,0,0,param_4);
    return;
  }
  return;
}


