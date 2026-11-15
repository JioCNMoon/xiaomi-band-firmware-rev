/* set_osahs_overflow_status @ 0xc41866c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_osahs_overflow_status(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  *_DAT_0c4186b0 = 0;
  iVar1 = func_0x0c4c8264(param_1,param_1);
  iVar2 = func_0x0c418d14();
  if ((iVar2 != 0) && (iVar1 == 7)) {
    func_0x0c130d74(4,uRam0c4186b4,uRam0c4186bc,uRam0c4186b8);
    iVar1 = func_0x0c6f1a08();
    if (iVar1 == 0) {
      func_0x0c417840(iVar2);
      return;
    }
    func_0x0c41835c(iVar1,iVar1);
    return;
  }
  return;
}

