// FUN_0c0f495a @ 0xc0f495a  (thumb)

void FUN_0c0f495a(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 ushort param_5)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,param_5 + 0x110);
  *(undefined1 *)(iVar1 + 8) = 0x11;
  *(undefined4 *)(iVar1 + 4) = param_1;
  func_0x0c4349f0(iVar1 + 0xc,param_2,6);
  *(undefined2 *)(iVar1 + 0x12) = param_3;
  *(ushort *)(iVar1 + 0x14) = param_5;
  func_0x0c4349f0(iVar1 + 0x16,param_4,(uint)param_5);
  FUN_0c0f23e8(iVar1);
  return;
}


