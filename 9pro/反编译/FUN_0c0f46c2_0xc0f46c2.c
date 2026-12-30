// FUN_0c0f46c2 @ 0xc0f46c2  (thumb)

void FUN_0c0f46c2(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r9;
  
  iVar1 = snapshot_create_qrcode(0);
  *(undefined4 *)(iVar1 + 4) = unaff_r9;
  *(undefined1 *)(iVar1 + 8) = 1;
  func_0x0c4349f0(iVar1 + 0xc);
  *(undefined1 *)(iVar1 + 0xfc) = param_3;
  *(undefined4 *)(iVar1 + 0x100) = param_4;
  FUN_0c0f23e8(iVar1);
  return;
}


