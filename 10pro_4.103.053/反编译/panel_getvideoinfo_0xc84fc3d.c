// panel_getvideoinfo @ 0xc84fc3d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_getvideoinfo(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c84fc74,_DAT_0c84fc70,_DAT_0c84fc6c);
    return;
  }
  if ((*(int *)(param_2 + 0x18) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 0x418), iVar1 == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c84fc4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x38))();
  return;
}


