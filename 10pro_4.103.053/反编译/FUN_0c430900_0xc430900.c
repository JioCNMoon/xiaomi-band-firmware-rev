// FUN_0c430900 @ 0xc430900  (thumb)

void FUN_0c430900(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((char)param_1[0x2d] == '\x01') {
    FUN_0c45f594(1,0x2cc1cc28,0x2cc1cbec);
    func_0x0c595ea0(param_1[0x2c]);
    FUN_0c42fe30(param_1,param_2);
    cVar1 = (char)param_1[0x2d];
  }
  else {
    FUN_0c42fe30(param_1,param_2);
    cVar1 = (char)param_1[0x2d];
  }
  if (cVar1 != '\x01') {
    if (*(char *)((int)param_1 + 0xda) == '\0') {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c430936. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xa8))(param_1,0x2cbe7f20);
    return;
  }
  (*(code *)0x1c064fed)(param_1[0x2c]);
  return;
}


