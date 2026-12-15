// onShow @ 0xc64ca61  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onShow(int param_1)

{
  undefined4 uVar1;
  
  func_0x0c64c924(param_1 + 0x20,0);
  if (*(int *)(param_1 + 0x68) == 0) {
    uVar1 = func_0x0c596ed8(_DAT_0c64ca98,60000,param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
  }
  func_0x0c596148();
                    /* WARNING: Could not recover jumptable at 0x0c596470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596474)(*(undefined4 *)(param_1 + 0x68));
  return;
}


