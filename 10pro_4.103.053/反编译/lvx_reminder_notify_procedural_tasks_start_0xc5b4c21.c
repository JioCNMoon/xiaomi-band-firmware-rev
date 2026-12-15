// lvx_reminder_notify_procedural_tasks_start @ 0xc5b4c21  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_reminder_notify_procedural_tasks_start(void)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  piVar1 = _DAT_0c5b4c74;
  if (*_DAT_0c5b4c74 < 0) {
    auStack_14[0] = 0;
    iVar2 = func_0x0c287824(_DAT_0c5b4c7c,0,auStack_14,3,0);
    *piVar1 = iVar2;
    iVar2 = *_DAT_0c5b4c78;
    piVar1 = _DAT_0c5b4c78;
  }
  else {
    iVar2 = *_DAT_0c5b4c78;
    piVar1 = _DAT_0c5b4c78;
  }
  if (iVar2 < 0) {
    auStack_14[0] = 0;
    _DAT_0c5b4c78 = piVar1;
    iVar2 = func_0x0c287824(_DAT_0c5b4c80,0,auStack_14,3,0);
    *piVar1 = iVar2;
    return 0;
  }
  _DAT_0c5b4c78 = piVar1;
  return 0;
}


