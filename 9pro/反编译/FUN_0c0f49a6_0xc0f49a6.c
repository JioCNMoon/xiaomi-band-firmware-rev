// FUN_0c0f49a6 @ 0xc0f49a6  (thumb)

void FUN_0c0f49a6(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 0x12;
  func_0x0c4349f0(iVar1 + 0xc,param_2,6);
  *(undefined2 *)(iVar1 + 0x12) = param_3;
  FUN_0c0f23e8(iVar1);
  return;
}


