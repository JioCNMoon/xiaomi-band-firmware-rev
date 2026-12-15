// lvx_reminder_notify_procedural_tasks_finish @ 0xc5ba6d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * lvx_reminder_notify_procedural_tasks_finish(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = _DAT_0c5ba728;
  uVar1 = _DAT_0c5ba72c;
  if (param_1[3] == 1) {
    param_1[3] = 0;
    func_0x0c5b4824(param_1[6],uVar1);
    if (param_1[4] != 0) {
      func_0x0c5613e4();
    }
    func_0x0ca4ef40(6,0,_DAT_0c5ba734,_DAT_0c5ba730,3);
  }
  if (param_1[4] != 0) {
    func_0x0c561020(param_1 + 5);
  }
  func_0x0c5b4c9c(param_1);
  func_0x0c9c1eac(param_1,0x38);
  return param_1;
}


