// FUN_0c0f259a @ 0xc0f259a  (thumb)

void FUN_0c0f259a(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(1,0x38);
  func_0x0c4349f0(iVar1 + 4,param_2,6);
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined1 *)(iVar1 + 0x14) = 0;
  *(undefined1 *)(iVar1 + 0x15) = param_3;
  FUN_0c0f23e8(iVar1);
  return;
}


