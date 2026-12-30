// barcode_pay_active @ 0xc0ef274  (thumb)

void barcode_pay_active(int *param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(*param_1 + 0x2c) + 0x74);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return;
}


