// FUN_0c390370 @ 0xc390370  (thumb)

/* WARNING: Possible PIC construction at 0x0c390386: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c39038a) */

void FUN_0c390370(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*param_1 != 0) {
    FUN_0c1feff0();
    uVar1 = 0;
    *param_1 = 0;
    param_2 = extraout_r1;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    param_1 = (int *)param_1[1];
    param_4 = uVar1;
  }
  (*(code *)0x1c066089)(param_1,param_2,param_3,param_4);
  return;
}


