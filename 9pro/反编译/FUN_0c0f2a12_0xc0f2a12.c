// FUN_0c0f2a12 @ 0xc0f2a12  (thumb)

void FUN_0c0f2a12(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = snapshot_create_qrcode(2,0x14,param_3,param_4,param_4);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined1 *)(iVar1 + 10) = 2;
  *(undefined1 *)(iVar1 + 0xc) = param_1;
  FUN_0c0f23e8();
  return;
}


