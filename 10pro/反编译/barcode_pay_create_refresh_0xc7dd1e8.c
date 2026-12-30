// barcode_pay_create_refresh @ 0xc7dd1e8  (thumb)

void barcode_pay_create_refresh(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda6b14;
    puVar1[1] = uVar2;
  }
  return;
}


