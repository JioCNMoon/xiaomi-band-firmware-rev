// FUN_0c650e5c @ 0xc650e5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c650e5c(undefined2 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int *piStack_c;
  
  piStack_c = param_3;
  if (0xd3 < unaff_r4) {
    *(undefined2 *)(unaff_r6 + 0xe) = param_1;
    FUN_0c130d20();
    piVar1 = (int *)aod_alarm_cb();
    return piVar1;
  }
  if (param_3 != (int *)0x0) {
    *_FUN_0c650e9c = *_FUN_0c650e9c - *param_3;
    aod_alarm_cb();
    piVar1 = (int *)FUN_0c652598();
    return piVar1;
  }
  return (int *)((int)(unaff_r8 * (int)&piStack_c + (int)param_3) * (int)&piStack_c + (int)param_3);
}


