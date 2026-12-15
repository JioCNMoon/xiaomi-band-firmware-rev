// panel_getplaneinfo_5 @ 0xc84fc00  (thumb)

void panel_getplaneinfo_5(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbc49c,0x2ccbb310,0x2cdefe7c);
    return;
  }
  if ((*(int *)(param_1 + 0x48) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x418), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c84fc0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x3c))();
    return;
  }
  return;
}


