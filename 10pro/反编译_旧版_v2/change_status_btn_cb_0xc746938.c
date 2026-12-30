// change_status_btn_cb @ 0xc746938  (FUN_0c3a2658)

void change_status_btn_cb(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 4) {
    func_0x0c748218();
    *param_1 = *param_2;
    return;
  }
  if (param_3 != 0x10) {
    if (param_3 != 2) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return;
    }
    func_0x0c748218();
    *(undefined2 *)((int)param_1 + 2) = *(undefined2 *)param_2;
    return;
  }
  uVar2 = param_2[2];
  uVar1 = param_2[1];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


