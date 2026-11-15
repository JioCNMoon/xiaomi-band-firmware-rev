// button_ok_event_cb @ 0xc8c6298  (FUN_0c3a2658)

void button_ok_event_cb(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0ca00ad8(*(undefined4 *)(param_1 + 0x14),0x8000,param_3,param_4,param_4);
  uVar2 = 0x2cbab0a0;
  if (iVar1 != 0) {
    uVar2 = 0x2cb96a90;
  }
  *param_2 = uVar2;
  return;
}


