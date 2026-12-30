// vigor_remind_set_def_settings @ 0xc608434  (FUN_0c3a2658)

void vigor_remind_set_def_settings
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = func_0x0c609a48(param_1,0xffffffff,0,param_4,param_4);
  iVar1 = iRam200de78c;
  if (iRam200de78c != 0) {
    uVar3 = func_0x0c12bc8c(2);
    func_0x0c12b9ac(uVar3,0x2cb3a534,iVar1);
    func_0x0c12bc8c(2);
    func_0x0c12b678();
  }
  uVar3 = func_0x0c12bc8c(2);
  func_0x0c12b9ac(uVar3,0x2ccbbf4c,uVar2);
  func_0x0c12bc8c(2);
  func_0x0c12b678();
  func_0x0c6090bc(param_1,0xfffffffe);
  return;
}


