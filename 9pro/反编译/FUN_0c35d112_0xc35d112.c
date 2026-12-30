// FUN_0c35d112 @ 0xc35d112  (thumb)

int * FUN_0c35d112(ulonglong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ulonglong uVar2;
  
  if (*(int *)((int)param_1 + 4) == 3) {
    uVar2 = load_sleeptime_data((int)param_1[3],param_1 + 1,param_3,3,param_4);
    piVar1 = (int *)uVar2;
    *param_1 = uVar2;
    if ((int)(uVar2 >> 0x20) == 6) {
      piVar1 = (int *)0x0;
    }
    else if (0xfffffff4ffffffff < uVar2) {
      *piVar1 = *piVar1 + 1;
    }
  }
  else {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


