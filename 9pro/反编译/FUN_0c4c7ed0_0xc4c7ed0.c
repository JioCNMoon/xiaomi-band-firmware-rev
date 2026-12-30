// FUN_0c4c7ed0 @ 0xc4c7ed0  (thumb)

void FUN_0c4c7ed0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)hula_hoop(0xa0);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0xa0);
    puVar1[2] = &UNK_0c5474f9;
    puVar1[5] = &UNK_0c5474ad;
    puVar1[3] = &UNK_0c5474a1;
    uVar2 = refresh_pay_nfc_page_for_language();
    puVar1[1] = uVar2;
    FUN_0c4c734c(puVar1);
    puVar1[0x27] = param_1;
    *puVar1 = 0;
    *(undefined4 **)(param_1 + 4) = puVar1;
  }
  return;
}


