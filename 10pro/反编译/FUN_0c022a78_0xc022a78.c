// FUN_0c022a78 @ 0xc022a78  (thumb)

undefined4 FUN_0c022a78(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c028ce8();
  if (param_1 == 0) {
    uRam40000070 = uRam40000070 & 0xffff8fff;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022a90;
    }
    uRam40000070 = uRam40000070 & 0xffff8fff | 0x1000;
  }
  uVar1 = 0;
LAB_0c022a90:
  FUN_0c028cf6();
  return uVar1;
}


