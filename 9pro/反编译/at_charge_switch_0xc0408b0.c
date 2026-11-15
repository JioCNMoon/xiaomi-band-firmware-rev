// at_charge_switch @ 0xc0408b0  (thumb)

int at_charge_switch(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  if ((param_1 != 0) && (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 != 0)) goto LAB_0c0408c8;
  uVar2 = 0x1dc;
  while( true ) {
    func_0x0c064b8a(0x2c5d9c4e,uVar2,0);
LAB_0c0408c8:
    iVar1 = func_0x0c069dfc(unaff_r5 + 0x10);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(undefined1 *)(unaff_r5 + 0x23) = 1;
    if (*(char *)(unaff_r5 + 0x20) != '\0') {
      func_0x0c069e8c(unaff_r5 + 0x10);
      return iVar1;
    }
    iVar1 = FUN_0c03fbc8(unaff_r5);
    if (-1 < iVar1) break;
    uVar2 = 0x1fa;
  }
  return 0;
}


