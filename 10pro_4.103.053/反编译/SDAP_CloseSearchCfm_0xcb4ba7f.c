// SDAP_CloseSearchCfm @ 0xcb4ba7f  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SDAP_CloseSearchCfm(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0ca56f8c(*_LAB_0ca57ff8,param_1,param_3,_LAB_0ca57ff8,param_4);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0ca40254();
    *puVar2 = 0xc;
    return 0;
  }
  return iVar1;
}


