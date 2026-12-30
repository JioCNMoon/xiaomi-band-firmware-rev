// FUN_0c9b2acc @ 0xc9b2acc  (thumb)

void FUN_0c9b2acc(int *param_1)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2ccadba8,0x2ccad3b4,0x2cdbbd54,param_1[2],param_1);
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    FUN_0c130d20(6,0x2ccadba8,0x2ccad3b4,0x2cdbbd28,param_1[2],param_1);
    if (*(char *)((int)param_1 + 0x1d) != '\0') {
      iVar1 = *param_1;
      *(int *)param_1[1] = iVar1;
      *(int *)(iVar1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
      *param_1 = (int)piRam2013f440;
      param_1[1] = 0x2013f440;
      piRam2013f440[1] = (int)param_1;
      piRam2013f440 = param_1;
      FUN_0c9b0e0c(1);
      FUN_0c9b01c0(1);
      FUN_0c9b14b4();
      FUN_0c9b1a98();
      FUN_0c9b0360();
    }
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  aod_alarm_cb(param_1);
  return;
}


