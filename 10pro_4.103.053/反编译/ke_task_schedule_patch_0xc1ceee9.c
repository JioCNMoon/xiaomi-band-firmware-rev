// ke_task_schedule_patch @ 0xc1ceee9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ke_task_schedule_patch(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cStack_19;
  undefined1 auStack_18 [12];
  
  cStack_19 = '\0';
  iVar2 = func_0x0ca65968(param_1,auStack_18);
  uVar1 = _DAT_0c1cef1c;
  if (0 < iVar2) {
    do {
      func_0x0c1d1438(uVar1,auStack_18,&cStack_19);
    } while (cStack_19 != '\0');
  }
  return 0;
}


