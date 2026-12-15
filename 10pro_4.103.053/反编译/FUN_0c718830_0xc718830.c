// FUN_0c718830 @ 0xc718830  (thumb)

void FUN_0c718830(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 auStack_3c [36];
  
  if (param_4 == 0) {
    FUN_0ca3dfe4(0x2cc7d76c,0xd3,0);
  }
  else {
    if (*(code **)(param_4 + 0x10) == (code *)0x0) {
      return;
    }
    if (param_3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c718872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_4 + 0x10))(param_1,0xffffff9c,0);
      return;
    }
    if (param_2 != 0) {
      FUN_0c7187ac(param_2,auStack_3c);
      (**(code **)(param_4 + 0x10))(param_1,0,auStack_3c);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc7d888,0x2cc452d0,0x2cc7d8a4);
  return;
}


