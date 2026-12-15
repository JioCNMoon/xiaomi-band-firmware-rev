// ke_task_schedule_patch @ 0xc1ceee8  (thumb)

undefined4 ke_task_schedule_patch(undefined4 param_1)

{
  int iVar1;
  char cStack_19;
  undefined1 auStack_18 [12];
  
  cStack_19 = '\0';
  iVar1 = FUN_0ca65968(param_1,auStack_18);
  if (0 < iVar1) {
    do {
      FUN_0c1d1438(0x200ce648,auStack_18,&cStack_19);
    } while (cStack_19 != '\0');
  }
  return 0;
}


