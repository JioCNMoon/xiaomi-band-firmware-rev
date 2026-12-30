// FUN_0c7aac98 @ 0xc7aac98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0c7aac98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 *unaff_r9;
  
  if (param_1 == 0) {
    FUN_0c7a64a4(3,_asciicircum,0x2cc8b158,0x13e);
  }
  else {
    iVar1 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x20));
    uVar2 = charger_chg_proc_plot(iVar1 + 1,0x36);
    func_0x0c4c7f10(uVar2,*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c1b8848();
    *(undefined4 *)*unaff_r9 = uVar2;
  }
  return param_1 != 0;
}


