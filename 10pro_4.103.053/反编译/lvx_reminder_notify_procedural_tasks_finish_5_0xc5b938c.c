// lvx_reminder_notify_procedural_tasks_finish_5 @ 0xc5b938c  (thumb)

undefined4 * lvx_reminder_notify_procedural_tasks_finish_5(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x2cdbed44;
  if (*(char *)((int)param_1 + 0x27) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c);
    FUN_0c5b4824(param_1[0xf],0x2ce0a750,2);
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(3,5,0,0,param_1[0x12]);
      iVar1 = param_1[4];
      goto joined_r0x0c5b93f0;
    }
    FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
  }
  iVar1 = param_1[4];
joined_r0x0c5b93f0:
  if (iVar1 == 1) {
    FUN_0ca4ef40(6,0,0x2cc38a44,0x2cc3898c);
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + '\x01';
    param_1[4] = 0;
    FUN_0c5b4824(param_1[8],0x2ce0a750);
    if (param_1[6] == 0) {
      FUN_0ca4ef40(3,0,0x2cc38a58,0x2cc3898c);
    }
    else {
      FUN_0c5613e4();
    }
  }
  if (param_1[6] != 0) {
    FUN_0c561020(param_1 + 7);
  }
  FUN_0c5b4c9c(param_1);
  FUN_0c9c1eac(param_1,0x50);
  return param_1;
}


