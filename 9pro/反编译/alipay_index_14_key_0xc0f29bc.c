// alipay_index_14_key @ 0xc0f29bc  (thumb)

void alipay_index_14_key(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c434888(param_3);
  iVar2 = snapshot_create_qrcode(2,iVar1 + 0x15);
  func_0x0c4349f0(iVar2 + 4,param_1,6);
  *(undefined2 *)(iVar2 + 0xc) = param_2;
  *(undefined1 *)(iVar2 + 10) = 1;
  *(int *)(iVar2 + 0x10) = iVar1 + 1;
  func_0x0c4349c0(iVar2 + 0x14,0,iVar1 + 1,1,param_4);
  func_0x0c0669b4(iVar2 + 0x14,param_3);
  FUN_0c0f23e8(iVar2);
  return;
}


