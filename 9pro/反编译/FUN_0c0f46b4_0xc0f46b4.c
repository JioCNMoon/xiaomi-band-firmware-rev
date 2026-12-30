// FUN_0c0f46b4 @ 0xc0f46b4  (thumb)

void FUN_0c0f46b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 1;
  func_0x0c4349f0(iVar1 + 0xc,param_2,0xf0);
  *(char *)(iVar1 + 0xfc) = (char)param_3;
  *(undefined4 *)(iVar1 + 0x100) = param_4;
  FUN_0c0f23e8(iVar1);
  return;
}


