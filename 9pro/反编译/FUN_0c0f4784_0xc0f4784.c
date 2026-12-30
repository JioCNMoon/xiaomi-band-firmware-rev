// FUN_0c0f4784 @ 0xc0f4784  (thumb)

void FUN_0c0f4784(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(0,0x110);
  *(undefined1 *)(iVar1 + 8) = 9;
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined1 *)(iVar1 + 0xc) = 1;
  *(undefined1 *)(iVar1 + 0xd) = param_2;
  FUN_0c0f23e8();
  return;
}


