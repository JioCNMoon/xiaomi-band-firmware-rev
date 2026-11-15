// app_ctrl_center_reset_default_order @ 0xc780cd0  (FUN_0c3a2658)

int app_ctrl_center_reset_default_order(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c13903c(0xc);
  if (iVar1 != 0) {
    iVar2 = func_0x0c12a288(iVar1,0);
    if (-1 < iVar2) {
      return iVar1;
    }
    func_0x0c138ff8(iVar1);
  }
  return 0;
}


