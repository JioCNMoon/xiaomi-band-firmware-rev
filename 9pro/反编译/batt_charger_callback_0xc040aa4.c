// batt_charger_callback @ 0xc040aa4  (thumb)

int batt_charger_callback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r5;
  int iVar2;
  
  if ((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 0x1c), unaff_r5 == 0)) {
    func_0x0c064b8a(0x2c5d9cd8,0x137,0,param_4,param_4);
  }
  iVar2 = unaff_r5 + 4;
  iVar1 = func_0x0c069dfc(iVar2);
  if (-1 < iVar1) {
    if (*(short *)(unaff_r5 + 0x14) < 1) {
      func_0x0c069d9c(iVar2);
      func_0x0c0707a4(unaff_r5);
      iVar1 = 0;
    }
    else {
      *(undefined1 *)(unaff_r5 + 0x16) = 1;
      func_0x0c069e8c(iVar2);
    }
  }
  return iVar1;
}


