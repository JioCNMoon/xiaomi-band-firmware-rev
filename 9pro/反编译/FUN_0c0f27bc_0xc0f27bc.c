// FUN_0c0f27bc @ 0xc0f27bc  (thumb)

void FUN_0c0f27bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(1,0x38);
  *(undefined4 *)(iVar1 + 0xc) = 0xb;
  *(undefined1 *)(iVar1 + 0x10) = 0xb;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  FUN_0c0f23e8();
  return;
}


