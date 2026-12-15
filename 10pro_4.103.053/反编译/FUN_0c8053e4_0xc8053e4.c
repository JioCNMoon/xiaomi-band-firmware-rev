// FUN_0c8053e4 @ 0xc8053e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c80542e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c805432) */

void FUN_0c8053e4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((*(int *)(param_1 + 0x170) != 0) && ((int)(uint)(param_3 == 0) <= param_4)) {
    *(int *)(param_1 + 0x180) = param_3;
    *(int *)(param_1 + 0x184) = param_4;
    *(int *)(param_1 + 0x178) = param_3;
    *(int *)(param_1 + 0x17c) = param_4;
    FUN_0c9012d4();
    FUN_0c2789f0();
    FUN_0c280bc0(*(undefined4 *)(param_1 + 0x170),0xc804ea1,1000,0,1000,0);
    (*(code *)0x1c065829)(param_1 + 0x7c,param_3);
    return;
  }
  return;
}


