// FUN_0c3b35dc @ 0xc3b35dc  (thumb)

void FUN_0c3b35dc(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c1d7994(param_1,0xc4335dd,param_3,param_4,param_4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + 4), iVar1 != 0)) {
    nfc_nfcid_crack_sector_callback(iVar1,(int)param_2);
  }
  return;
}


