// FUN_0c3b35b8 @ 0xc3b35b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b35b8(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c1d7994(param_1,_FUN_0c3b35d8,param_3,param_4,param_4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4), iVar1 != 0)) {
    nfccard_add_more_byd_key_success(iVar1,(int)param_2);
  }
  return;
}


