// lvx_reminder_notify_procedural_tasks_finish @ 0xc5b938d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * lvx_reminder_notify_procedural_tasks_finish(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_1 = _DAT_0c5b9438;
  if (*(char *)((int)param_1 + 0x27) != '\0') {
    func_0x0ca4ef40(6,0,_DAT_0c5b9440,_DAT_0c5b943c);
    func_0x0c5b4824(param_1[0xf],_DAT_0c5b9444,2);
    if ((code *)param_1[0x10] != (code *)0x0) {
      (*(code *)param_1[0x10])(3,5,0,0,param_1[0x12]);
      iVar2 = param_1[4];
      goto joined_r0x0c5b93f0;
    }
    func_0x0ca4ef40(3,0,_DAT_0c5b9450,_DAT_0c5b943c);
  }
  iVar2 = param_1[4];
joined_r0x0c5b93f0:
  if (iVar2 == 1) {
    func_0x0ca4ef40(6,0,_DAT_0c5b9448,_DAT_0c5b943c);
    uVar1 = _DAT_0c5b9444;
    *(char *)(param_1 + 3) = *(char *)(param_1 + 3) + '\x01';
    param_1[4] = 0;
    func_0x0c5b4824(param_1[8],uVar1);
    if (param_1[6] == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c5b944c,_DAT_0c5b943c);
    }
    else {
      func_0x0c5613e4();
    }
  }
  if (param_1[6] != 0) {
    func_0x0c561020(param_1 + 7);
  }
  func_0x0c5b4c9c(param_1);
  func_0x0c9c1eac(param_1,0x50);
  return param_1;
}


