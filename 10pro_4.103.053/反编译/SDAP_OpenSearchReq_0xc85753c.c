// SDAP_OpenSearchReq @ 0xc85753c  (thumb)

int SDAP_OpenSearchReq(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0ca56f8c(uRam20133f48,param_1,param_3,0x20133f48,param_4);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = 0xc;
  return 0;
}


