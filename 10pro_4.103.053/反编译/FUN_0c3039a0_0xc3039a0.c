// FUN_0c3039a0 @ 0xc3039a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c3039f2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3039f6) */

void FUN_0c3039a0(int *param_1,int param_2,int param_3)

{
  param_1[1] = 0;
  if (param_2 != 0x3e) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(undefined4 *)(*param_1 + 0x18) = 0x3e;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)();
  }
  if (param_3 != 0x1d0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(undefined4 *)(*param_1 + 0x18) = 0x1d0;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  (*(code *)0x2767f5)(param_1,0,0x1d0);
  return;
}


