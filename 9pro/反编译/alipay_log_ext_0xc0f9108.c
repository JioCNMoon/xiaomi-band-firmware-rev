// alipay_log_ext @ 0xc0f9108  (thumb)

void alipay_log_ext(int param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x3c);
  uVar2 = piVar3[2];
  if (uVar2 < piVar3[1] + 1U) {
    if (0x7ffffffe < uVar2) {
      uVar2 = 0;
      param_1 = func_0x0c0f9154(param_1,0x2c64a920);
    }
    iVar1 = alipay_ble_write(*(undefined4 *)(param_1 + 0x34),*piVar3);
    piVar3[2] = uVar2 << 1;
    *piVar3 = iVar1;
  }
  iVar1 = piVar3[1];
  piVar3[1] = iVar1 + 1;
  *(undefined1 *)(*piVar3 + iVar1) = param_2;
  return;
}


