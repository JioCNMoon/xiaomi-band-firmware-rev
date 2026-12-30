// FUN_0c0f48d8 @ 0xc0f48d8  (thumb)

void FUN_0c0f48d8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,param_3 * 0x50 + 0x110,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 8) = 0xf;
  *(char *)(iVar1 + 0xc) = (char)param_3;
  func_0x0c4349f0(iVar1 + 0xd,param_2,param_3 * 0x50);
  FUN_0c0f23e8(iVar1);
  return;
}


