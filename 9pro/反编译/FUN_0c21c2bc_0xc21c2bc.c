// FUN_0c21c2bc @ 0xc21c2bc  (thumb)

int FUN_0c21c2bc(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c1bba44(param_1,0x80);
  FUN_0c1bbaba(param_1,0x20);
  uVar1 = FUN_0c21c294(param_1);
  uVar2 = FUN_0c21c294(param_1);
  FUN_0c1bba44(uVar2,0x40000);
  *param_4 = uVar2;
  *param_5 = uVar1;
  uVar2 = FUN_0c21c294(param_1);
  if (param_2 == 2) {
    FUN_0c1bea34(param_1,3);
    nfccard_add_more_byd_key_success(uVar2,0);
    uVar3 = 0x150;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 1) {
        FUN_0c1bea4c(param_1,3);
        nfc_nfcid_crack_sector_callback(uVar2,0x1e0);
        uVar3 = 0;
      }
      else {
        FUN_0c1bea4c(param_1,3);
        nfc_nfcid_crack_sector_callback(uVar2,0);
        uVar3 = 0x1e0;
      }
      nfc_nfcid_crack_sector_callback(uVar1,uVar3);
      goto LAB_0c21c32e;
    }
    FUN_0c1bea34(param_1,3);
    nfccard_add_more_byd_key_success(uVar2,0x150);
    uVar3 = 0;
  }
  nfccard_add_more_byd_key_success(uVar1,uVar3);
LAB_0c21c32e:
  FUN_0c1c2c40(uVar1,0);
  *(int *)(param_1 + 0x10) = param_2;
  *param_3 = uVar2;
  return param_1;
}


