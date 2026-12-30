// FUN_0c4cfbf8 @ 0xc4cfbf8  (thumb)

void FUN_0c4cfbf8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uStack_22;
  undefined1 auStack_20 [16];
  
  puVar1 = (undefined4 *)hula_hoop(0x148);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar1,0,0x148);
    puVar1[2] = &UNK_0c5506fd;
    puVar1[5] = &UNK_0c54f9fd;
    puVar1[3] = &UNK_0c54f9f1;
    uVar2 = refresh_pay_nfc_page_for_language();
    puVar1[1] = uVar2;
    FUN_0c4c734c(puVar1);
    *puVar1 = 0;
    puVar1[0x51] = param_1;
    *param_1 = puVar1;
    uStack_22 = 0x10;
    iVar3 = FUN_0c0e948c(0x2c7afab4,auStack_20,&uStack_22);
    if (iVar3 != 0) {
      FUN_0c4c7314(param_1,0);
      return;
    }
    FUN_0c4c7314(param_1,1);
  }
  return;
}


