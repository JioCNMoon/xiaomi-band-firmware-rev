// alipay_nfc_ble_disconnect @ 0xc057328  (thumb)

uint alipay_nfc_ble_disconnect(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  iVar1 = send_cmd_with_status_to_remote(param_2);
  iVar3 = 0xf33333;
  if (*(char *)(iVar1 * 0xc + 0x200b49d5) == '\0') {
    iVar3 = 0xeccccd;
  }
  if (param_1 < 0xc) {
    fVar4 = (((float)(longlong)(iVar3 + -0x800000) / 1.3) *
            (float)*(ushort *)(param_1 * 2 + 0x2c5dea78)) /
            (float)*(ushort *)((param_1 + 1) * 2 + 0x2c5dea78);
    uVar2 = ((uint)(0.0 < fVar4) * (int)fVar4 + 0x800000) * 0x100 >> 0x10;
  }
  else {
    uVar2 = 0xffff;
  }
  return uVar2;
}


