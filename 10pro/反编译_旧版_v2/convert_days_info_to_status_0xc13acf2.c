// convert_days_info_to_status @ 0xc13acf2  (FUN_0c3a2658)

uint convert_days_info_to_status
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_4;
  uVar1 = func_0x0c10ff88(param_1 + 0x30,0x30a,auStack_14);
  uVar2 = func_0x0c10ff88(param_1 + 0x50,0x30a,auStack_14);
  return uVar2 | uVar1;
}


