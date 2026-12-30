// CMD_ACTIVATE_FIND @ 0xc022a08  (thumb)

undefined4 CMD_ACTIVATE_FIND(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c028ce8();
  if (param_1 == 0) {
    uRam40000070 = uRam40000070 & 0xffffffe3;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022a20;
    }
    uRam40000070 = uRam40000070 & 0xffffffe3 | 4;
  }
  uVar1 = 0;
LAB_0c022a20:
  FUN_0c028cf6();
  return uVar1;
}


