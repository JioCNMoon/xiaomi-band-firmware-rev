// FUN_0c25f9cc @ 0xc25f9cc  (FUN_0c3a2658)

undefined4 FUN_0c25f9cc(code *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  code *extraout_r1;
  uint extraout_r1_00;
  
  *(char *)(param_4 + 4) = (char)param_1;
  (*param_1)();
  (*extraout_r1)();
  if ((int)extraout_r1_00 >> 0x1d == 0) {
    uVar1 = 0x2b;
  }
  else {
    uVar1 = func_0x0c25cde4((int)extraout_r1_00 >> 0x1d,extraout_r1_00 & 0xffff);
  }
  return uVar1;
}


