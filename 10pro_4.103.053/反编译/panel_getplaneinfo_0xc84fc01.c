// panel_getplaneinfo @ 0xc84fc01  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_getplaneinfo(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84fc38,_DAT_0c84fc34,_DAT_0c84fc30);
    return;
  }
  if ((*(int *)(param_1 + 0x48) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x418), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c84fc0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x3c))();
  return;
}


