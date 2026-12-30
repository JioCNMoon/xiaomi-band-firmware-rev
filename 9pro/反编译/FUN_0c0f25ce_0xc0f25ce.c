// FUN_0c0f25ce @ 0xc0f25ce  (thumb)

void FUN_0c0f25ce(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(1,param_4 * 0x20 + 0x38);
  func_0x0c4349f0(iVar1 + 4,param_2,6);
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  *(undefined1 *)(iVar1 + 0x10) = 8;
  *(short *)(iVar1 + 0x14) = (short)param_4;
  func_0x0c4349f0(iVar1 + 0x18,param_3,param_4 * 0x20);
  FUN_0c0f23e8(iVar1);
  return;
}


