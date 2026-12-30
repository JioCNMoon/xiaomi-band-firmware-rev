// FUN_0c0f467c @ 0xc0f467c  (thumb)

void FUN_0c0f467c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 5;
  func_0x0c4349f0(iVar1 + 0xc,param_2,0xf0);
  *(undefined1 *)(iVar1 + 0xfc) = param_3;
  FUN_0c0f23e8(iVar1);
  return;
}


