// lavender @ 0xc637f59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lavender(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _DAT_0c637ff0;
  if (param_3 == 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c637ff8,_DAT_0c637ff4,_DAT_0c637fec);
  if (*(int *)(iVar1 + 0x30) == 0) {
    uVar2 = func_0x0c596ed8(_DAT_0c638004,3000,0);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    func_0x0c595e68(uVar2,0);
  }
  else {
    func_0x0c596470(*(int *)(iVar1 + 0x30));
    func_0x0c596148(*(undefined4 *)(iVar1 + 0x30));
  }
  func_0x0c597040(*(undefined4 *)(iVar1 + 0x30),1);
  func_0x0ca4ef40(6,0,_DAT_0c638000,_DAT_0c637ff4,_DAT_0c637ffc,*(undefined4 *)(iVar1 + 0x30));
  *(undefined1 *)(iVar1 + 0x34) = 1;
  func_0x0c637b9c(0);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x20),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x2c),1);
  func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x28),1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(*(undefined4 *)(iVar1 + 0x2c),1);
  return;
}


