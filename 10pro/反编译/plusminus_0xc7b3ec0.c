// plusminus @ 0xc7b3ec0  (thumb)

void plusminus(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c7b3e28(1,0x2cc8cb98,0x2cc8d188,0xab,0x2cc8d138,0x2cc8d188);
  iVar1 = FUN_0c7a20a0(param_1,param_2);
  if (iVar1 != 0) {
    charger_chg_proc_algostop(param_1,param_2);
    return;
  }
  FUN_0c7b3dfc(3,0x2cc8d1a0,0x2cc8d188,0xad);
  charger_chg_proc_algostop(param_1,param_2);
  return;
}


