// FUN_0c7387b0 @ 0xc7387b0  (thumb)

void FUN_0c7387b0(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 auStack_20 [8];
  
  if ((param_3 != (int *)0x0) && (param_1 == 0x12)) {
    (**(code **)(*param_3 + 0x24))(auStack_20,*param_3,2,0);
    func_0x0c596508(param_3 + 0xb,auStack_20[0]);
    (**(code **)(*param_3 + 0x24))(auStack_20,*param_3,4,0);
    func_0x0c596508(param_3 + 0x13,auStack_20[0]);
    (**(code **)(*param_3 + 0x24))(auStack_20,*param_3,5,0);
    func_0x0c596508(param_3 + 0x1b,auStack_20[0]);
    if ((code *)param_3[1] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c738824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)param_3[1])(0,param_2,param_3[2]);
      return;
    }
    return;
  }
  return;
}


