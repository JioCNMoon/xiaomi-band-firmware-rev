// panel_getvideoinfo_5 @ 0xc84fc3c  (thumb)

void panel_getvideoinfo_5(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310,0x2cdefe70);
    return;
  }
  if ((*(int *)(param_2 + 0x18) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 0x418), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c84fc4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x38))();
    return;
  }
  return;
}


