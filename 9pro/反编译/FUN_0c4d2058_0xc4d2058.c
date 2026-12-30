// FUN_0c4d2058 @ 0xc4d2058  (thumb)

void FUN_0c4d2058(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)hula_hoop(0x124);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x124);
    puVar1[2] = &UNK_0c551261;
    puVar1[5] = &UNK_0c5511d1;
    puVar1[3] = &UNK_0c5511c5;
    uVar2 = refresh_pay_nfc_page_for_language();
    puVar1[1] = uVar2;
    FUN_0c4c734c(puVar1);
    puVar1[0x48] = param_1;
    *puVar1 = 0;
    *param_1 = puVar1;
  }
  return;
}


