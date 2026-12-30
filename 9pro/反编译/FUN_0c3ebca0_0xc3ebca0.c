// FUN_0c3ebca0 @ 0xc3ebca0  (thumb)

undefined4 FUN_0c3ebca0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_0c071170(8);
  if (iVar1 == 0) {
    uVar2 = FUN_0c100968(param_1,0x2c7596df);
  }
  else {
    FUN_0c1d920c();
    piVar3 = (int *)FUN_0c10a58c(param_1,4,1);
    *piVar3 = iVar1;
    FUN_0c10889c(param_1,0xfff0b9d8,0x2c7594f5);
    FUN_0c476750(param_1,0xfffffffe);
    FUN_0c108804(param_1,iVar1);
    FUN_0c0ffe22(param_1,0xfffffffe);
    update_status_bar(param_1,0xfff0b9d8);
    FUN_0c0ffd9e(param_1,1);
    nfc_nfcid_get_card_switcher_time_callback(param_1);
    FUN_0c0ffd16(param_1,0xfffffffe);
    uVar2 = 1;
  }
  return uVar2;
}


