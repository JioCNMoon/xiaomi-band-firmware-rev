// FUN_0c287968 @ 0xc287968  (thumb)

void FUN_0c287968(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  
  if (param_3 == (undefined4 *)(param_4 + unaff_r4 * 8)) {
    piVar1 = *(int **)(param_1 + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == 0)) {
      *piVar1 = 0x82;
    }
  }
  else {
    *param_3 = param_2;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 4) = 2;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 8;
  }
  return;
}


