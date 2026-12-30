// FUN_0c022a40 @ 0xc022a40  (thumb)

undefined4 FUN_0c022a40(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c028ce8();
  if (param_1 == 0) {
    uRam40000070 = uRam40000070 & 0xfffffc7f;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022a58;
    }
    uRam40000070 = uRam40000070 & 0xfffffc7f | 0x80;
  }
  uVar1 = 0;
LAB_0c022a58:
  FUN_0c028cf6();
  return uVar1;
}


