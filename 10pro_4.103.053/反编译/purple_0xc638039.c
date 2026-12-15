// purple @ 0xc638039  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void purple(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = _DAT_0c638090;
  if (param_3 == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c63808c,_DAT_0c638088,_DAT_0c638084);
  func_0x0c637b9c(0);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x20),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x2c),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x28),1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*(undefined4 *)(iVar1 + 0x2c),1);
  return;
}


