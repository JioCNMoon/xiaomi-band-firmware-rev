// FUN_0c0f27c4 @ 0xc0f27c4  (thumb)

void FUN_0c0f27c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(1,0x38);
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  *(undefined1 *)(iVar1 + 0x10) = 0xb;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  FUN_0c0f23e8();
  return;
}


