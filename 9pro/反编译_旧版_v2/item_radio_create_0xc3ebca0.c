// item_radio_create @ 0xc3ebca0  (thumb)

undefined4 item_radio_create(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = func_0x0c071170(8);
  if (iVar1 == 0) {
    uVar2 = func_0x0c100968(param_1,0x2c7596df);
  }
  else {
    func_0x0c1d920c();
    piVar3 = (int *)func_0x0c10a58c(param_1,4,1);
    *piVar3 = iVar1;
    func_0x0c10889c(param_1,0xfff0b9d8,0x2c7594f5);
    func_0x0c476750(param_1,0xfffffffe);
    func_0x0c108804(param_1,iVar1);
    func_0x0c0ffe22(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
    func_0x0c0ffd9e(param_1,1);
    nfc_nfcid_get_card_switcher_time_callback(param_1);
    func_0x0c0ffd16(param_1,0xfffffffe);
    uVar2 = 1;
  }
  return uVar2;
}


