// charger_vbus_online_get @ 0xc040cde  (thumb)

void charger_vbus_online_get(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c069dfc(param_1 + 4);
  if (-1 < iVar1) {
    for (iVar1 = *(int *)(param_1 + 0x18); iVar1 + -0x14 != param_1; iVar1 = *(int *)(iVar1 + 4)) {
      func_0x0c47dce8(iVar1 + -0x14,param_2,(*param_2 + -1) * 0x18 + 0x20);
      if (*(short *)(iVar1 + 0xc) < 1) {
        FUN_0c03caf8(iVar1 + 0xc);
      }
      func_0x0c2fa58c(iVar1 + 8,1);
    }
    func_0x0c069e8c(param_1 + 4);
  }
  return;
}


