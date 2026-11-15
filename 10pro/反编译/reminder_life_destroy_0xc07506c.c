// reminder_life_destroy @ 0xc07506c  (FUN_0c3a2658)

void reminder_life_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c07493c(param_1,0x1c05c9e9,0x1c05ca0d,param_4,param_4);
  if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar1 == 0)) {
    (**(code **)(param_1 + 0x14))(param_1,0);
  }
  return;
}


