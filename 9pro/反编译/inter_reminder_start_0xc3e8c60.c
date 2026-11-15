// inter_reminder_start @ 0xc3e8c60  (thumb)

void inter_reminder_start(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == -1) {
    param_2 = -2;
  }
  func_0x0c106ea8();
  while (iVar1 = func_0x0c10a3b0(param_1,param_2), iVar1 != 0) {
    iVar1 = func_0x0c0fff02(param_1,0xfffffffe);
    if (iVar1 != 0) {
      (*param_3)(param_1,param_4);
    }
    func_0x0c0ffd16(param_1,0xfffffffe);
  }
  return;
}


