// redraw_barcode @ 0xc0faad0  (thumb)

void redraw_barcode(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c0fe956(param_1,param_2,0x17);
  if ((*(byte *)(puVar1 + 2) & 0xf) == 0) {
    puVar1 = (undefined4 *)nfc_tap_pay_success(param_1,param_2,0x2c77a397);
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0xc); param_2 < puVar2; puVar2 = puVar2 + -4) {
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar2 + -2);
    *puVar2 = puVar2[-4];
    puVar2[1] = puVar2[-3];
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  uVar3 = puVar1[1];
  *param_2 = *puVar1;
  param_2[1] = uVar3;
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(puVar1 + 2);
  return;
}


