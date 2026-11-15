// alipay_index_19_key @ 0xc0f4604  (thumb)

void alipay_index_19_key(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 2;
  *(undefined1 *)(iVar1 + 0xc) = param_2;
  FUN_0c0f23e8();
  return;
}


