// FUN_0c4e1070 @ 0xc4e1070  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e1070(undefined4 param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  undefined1 auStack_9 [9];
  
  auStack_9[0] = 3;
  if (param_3 == '\0') {
    FUN_0c4e4524(0x2c7bb948,0x24,auStack_9,1);
  }
  else {
    iVar1 = FUN_0c4e0e30(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0c4e4dc0(0x2c7bb8f0,_FUN_0c4e10e8,0x2c7bb49d,0x2c7bc3e4,0x161);
      FUN_0c4e4524(0x2c7bb920,0x24,auStack_9,1);
      miwear_sar_fsm_default_cb();
    }
  }
  return;
}


