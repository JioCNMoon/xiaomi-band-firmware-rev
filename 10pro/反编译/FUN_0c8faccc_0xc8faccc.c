// FUN_0c8faccc @ 0xc8faccc  (thumb)

void FUN_0c8faccc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  *unaff_r4 = param_4;
  if (param_1 != 0) {
    unaff_r4[0x9b] = param_1;
    FUN_0c688864(param_1,unaff_r4[0x9c] - param_1);
  }
  iVar1 = unaff_r4[0x97];
  if (iVar1 != 0) {
    unaff_r4[0x98] = iVar1;
    FUN_0c688864(iVar1,unaff_r4[0x99] - iVar1);
  }
  nfc_nfcid_capability_set_callback();
  FUN_0c688864();
  return;
}


