// FUN_0c022ab0 @ 0xc022ab0  (thumb)

undefined4 FUN_0c022ab0(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c028ce8();
  if (param_1 == 0) {
    uRam40000180 = uRam40000180 & 0xffff8fff;
  }
  else {
    if (param_1 != 1) {
      uVar1 = 1;
      goto LAB_0c022acc;
    }
    uRam40000180 = uRam40000180 & 0xffff8fff | 0x1000;
  }
  uVar1 = 0;
LAB_0c022acc:
  FUN_0c028cf6();
  return uVar1;
}


